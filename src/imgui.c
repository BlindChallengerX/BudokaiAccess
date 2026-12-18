/*
 * The port's own screens (Dragon HUB, Tag Team, Online, Hero Mode, help
 * pop-ups...) are not game pictures: from port 1.5 they are drawn with Dear
 * ImGui, which rexruntime.dll exports by name. Every piece of text goes
 * through ImDrawList::AddText (the font overload; the short overload and
 * ImGui's widgets call it), so hooking that one export sees all of it.
 *
 * The render thread collects one frame of text at a time; ImGui::NewFrame
 * publishes the finished frame for the mod thread (im_frame).
 */
#include "access.h"
#include <stdio.h>
#include <string.h>
#include <math.h>
#include <ctype.h>
#include "MinHook.h"

typedef struct { float x, y; } ImVec2;
typedef void (__cdecl *addtext_fn)(void *self, void *font, float size, const ImVec2 *pos, uint32_t col,
                                   const char *b, const char *e, float wrap, const void *clip);
typedef void (__cdecl *newframe_fn)(void);
typedef void (__cdecl *addrect_fn)(void *self, const ImVec2 *a, const ImVec2 *b, uint32_t col, float rounding, int flags, float thick);

static addtext_fn o_addtext;
static newframe_fn o_newframe;
static addrect_fn o_addrect;
static void *g_addtext_target, *g_newframe_target, *g_addrect_target;

/* The port's highlighted row: style::Highlight frames the row's stripe with a
 * thin turquoise rectangle, IM_COL32(165, 244, 230, 170). */
#define HL_COL 0xaae6f4a5u
typedef struct { void *list; float x0, x1, y0, y1; } HlRect;
#define HL_MAX 8
static HlRect g_hl_build[HL_MAX], g_hl_done[HL_MAX];
static int g_nhl_build, g_nhl_done;

/* Two frames: the one being drawn and the last finished one. */
static ImText g_build[IM_MAX], g_done[IM_MAX];
static int g_nbuild, g_ndone;
static volatile LONG g_frame_no;
static CRITICAL_SECTION g_lock;
static int g_ready;
volatile LONG g_imlog_left;

enum { K_TEXT, K_ROW, K_ROW_SEL, K_ROW_OFF };   /* kinds of line, see kind_of */
static int kind_of(uint32_t col);

/* Outlined titles are drawn a dozen times or more, a pixel apart: keep one copy,
 * with the row colour if any of the draws had one (Hero Mode fills a frame otherwise). */
static int repeat_draw(void *self, const char *b, size_t n, const ImVec2 *pos, uint32_t col) {
    for (int i = g_nbuild - 1; i >= 0 && i >= g_nbuild - 40; i--) {
        ImText *t = &g_build[i];
        if (t->list != self || strncmp(t->s, b, n) || t->s[n] || !pos || fabsf(t->y - pos->y) > 4 || fabsf(t->x - pos->x) > 4) continue;
        int k = kind_of(col), kt = kind_of(t->col);
        if (k != K_TEXT && (kt == K_TEXT || k == K_ROW_SEL)) t->col = col;
        return 1;
    }
    return 0;
}

static void __cdecl h_addtext(void *self, void *font, float size, const ImVec2 *pos, uint32_t col,
                              const char *b, const char *e, float wrap, const void *clip) {
    InterlockedIncrement(&g_inflight);
    if (b && g_nbuild < IM_MAX && (col >> 24) != 0) {
        size_t n = e ? (size_t)(e - b) : strlen(b);
        if (n > 0 && n < IM_TEXT && !repeat_draw(self, b, n, pos, col)) {
            ImText *t = &g_build[g_nbuild++];
            memcpy(t->s, b, n); t->s[n] = 0;
            t->x = pos ? pos->x : 0; t->y = pos ? pos->y : 0;
            t->col = col; t->size = size; t->list = self;
        }
    }
    o_addtext(self, font, size, pos, col, b, e, wrap, clip);
    InterlockedDecrement(&g_inflight);
}

static void __cdecl h_addrect(void *self, const ImVec2 *a, const ImVec2 *b, uint32_t col, float rounding, int flags, float thick) {
    InterlockedIncrement(&g_inflight);
    if (col == HL_COL && a && b && g_nhl_build < HL_MAX) {
        HlRect *r = &g_hl_build[g_nhl_build++];
        r->list = self; r->x0 = a->x; r->x1 = b->x; r->y0 = a->y; r->y1 = b->y;
    }
    o_addrect(self, a, b, col, rounding, flags, thick);
    InterlockedDecrement(&g_inflight);
}

/* Pictures (ImDrawList::AddImage): only their centres, for screens drawn from
 * disc pictures (the Legend of Hercule difficulty board). ImTextureRef is 16
 * bytes, so it comes by pointer. */
typedef struct { float x, y; } ImgAt;
#define IMG_MAX 96
static ImgAt g_img_build[IMG_MAX], g_img_done[IMG_MAX];
static int g_nimg_build, g_nimg_done;
static void *g_addimage_target;

/* The port draws a pad button as a piece of the game's button sheet, with its label to the right
 * (game_style.cpp, Glyph): the ratio of the piece's left and right edges tells which button. */
typedef struct { float x0, x1, y, h; int id; } BtnAt;
#define BTN_MAX 32
static BtnAt g_btn_build[BTN_MAX], g_btn_done[BTN_MAX], g_btn[BTN_MAX];
static int g_nbtn_build, g_nbtn_done, g_nbtn;
static const struct { const char *name; float l, r, t, b; } k_btn_src[] = {
    { "LB", 4, 56, 2, 46 }, { "LT", 74, 108, 2, 46 }, { "RB", 126, 178, 2, 46 }, { "RT", 194, 233, 2, 46 },
    { "Y", 249, 284, 2, 46 }, { "B", 297, 332, 2, 46 }, { "A", 346, 381, 2, 46 }, { "X", 393, 428, 2, 46 },
    { "View button", 76, 127, 1, 46 }, { "Start", 10, 47, 4, 32 },
};
static int btn_of(const ImVec2 *a, const ImVec2 *b, const ImVec2 *ua, const ImVec2 *ub) {
    if (!ua || !ub || ub->x <= 0 || ub->y <= 0 || b->y <= a->y) return -1;
    float rx = ua->x / ub->x, ry = ua->y / ub->y, shape = (b->x - a->x) / (b->y - a->y);
    for (int i = 0; i < (int)(sizeof k_btn_src / sizeof k_btn_src[0]); i++)
        if (fabsf(rx - k_btn_src[i].l / k_btn_src[i].r) < 0.002f && fabsf(ry - k_btn_src[i].t / k_btn_src[i].b) < 0.002f &&
            fabsf(shape - (k_btn_src[i].r - k_btn_src[i].l) / (k_btn_src[i].b - k_btn_src[i].t)) < 0.05f) return i;
    return -1;
}
static void (__cdecl *o_addimage)(void *, void *, const ImVec2 *, const ImVec2 *, const ImVec2 *, const ImVec2 *, uint32_t);
static void __cdecl h_addimage(void *self, void *tex, const ImVec2 *a, const ImVec2 *b, const ImVec2 *ua, const ImVec2 *ub, uint32_t col) {
    InterlockedIncrement(&g_inflight);
    if (a && b && g_nimg_build < IMG_MAX) {
        ImgAt *m = &g_img_build[g_nimg_build++];
        m->x = (a->x + b->x) * 0.5f; m->y = (a->y + b->y) * 0.5f;
    }
    int id = a && b && g_nbtn_build < BTN_MAX ? btn_of(a, b, ua, ub) : -1;
    if (id >= 0) {
        BtnAt *g = &g_btn_build[g_nbtn_build++];
        g->x0 = a->x; g->x1 = b->x; g->y = (a->y + b->y) * 0.5f; g->h = b->y - a->y; g->id = id;
    }
    o_addimage(self, tex, a, b, ua, ub, col);
    InterlockedDecrement(&g_inflight);
}

/* Legend of Hercule difficulty board (pasarela.cpp): the three options are drawn
 * one after another, centred on one x, a row apart, the chosen one last.
 * Returns its row (0 top) in the last frame, or -1. */
int im_b1_dif(void) {
    if (!g_ready || !g_addimage_target) return -1;
    ImgAt m[IMG_MAX];
    EnterCriticalSection(&g_lock);
    int n = g_nimg_done;
    memcpy(m, g_img_done, sizeof(ImgAt) * (size_t)n);
    LeaveCriticalSection(&g_lock);
    int found = -1;
    for (int i = 0; i + 2 < n; i++) {
        if (fabsf(m[i].x - m[i + 1].x) > 3 || fabsf(m[i].x - m[i + 2].x) > 3) continue;
        float y0 = m[i].y, y1 = m[i + 1].y, y2 = m[i + 2].y;
        float lo = fminf(y0, fminf(y1, y2)), hi = fmaxf(y0, fmaxf(y1, y2)), mid = y0 + y1 + y2 - lo - hi;
        float g1 = mid - lo, g2 = hi - mid;
        if (g1 < 10 || g2 < 10 || fabsf(g1 - g2) > 0.25f * g1) continue;
        found = y2 == lo ? 0 : y2 == hi ? 2 : 1;
    }
    return found;
}

static void __cdecl h_newframe(void) {
    InterlockedIncrement(&g_inflight);
    EnterCriticalSection(&g_lock);
    memcpy(g_done, g_build, sizeof(ImText) * (size_t)g_nbuild);
    g_ndone = g_nbuild;
    memcpy(g_hl_done, g_hl_build, sizeof(HlRect) * (size_t)g_nhl_build);
    g_nhl_done = g_nhl_build;
    g_nhl_build = 0;
    memcpy(g_img_done, g_img_build, sizeof(ImgAt) * (size_t)g_nimg_build);
    g_nimg_done = g_nimg_build;
    g_nimg_build = 0;
    memcpy(g_btn_done, g_btn_build, sizeof(BtnAt) * (size_t)g_nbtn_build);
    g_nbtn_done = g_nbtn_build;
    g_nbtn_build = 0;
    InterlockedIncrement(&g_frame_no);
    LeaveCriticalSection(&g_lock);
    g_nbuild = 0;
    o_newframe();
    InterlockedDecrement(&g_inflight);
}

/* Copies the last finished frame; returns how many texts (0 if none). */
static HlRect g_hl[HL_MAX];
static int g_nhl;

int im_frame(ImText *out, int max, LONG *frame_no) {
    if (!g_ready) return 0;
    EnterCriticalSection(&g_lock);
    int n = g_ndone < max ? g_ndone : max;
    memcpy(out, g_done, sizeof(ImText) * (size_t)n);
    memcpy(g_hl, g_hl_done, sizeof g_hl);
    g_nhl = g_nhl_done;
    memcpy(g_btn, g_btn_done, sizeof g_btn);
    g_nbtn = g_nbtn_done;
    if (frame_no) *frame_no = g_frame_no;
    LeaveCriticalSection(&g_lock);
    return n;
}

int im_ready(void) { return g_ready; }

void im_init(void) {
    HMODULE rt = GetModuleHandleW(L"rexruntime.dll");
    if (!rt) { log_line("imgui: no rexruntime.dll"); return; }
    g_addtext_target = (void *)GetProcAddress(rt, "?AddText@ImDrawList@@QEAAXPEAUImFont@@MAEBUImVec2@@IPEBD2MPEBUImVec4@@@Z");
    g_newframe_target = (void *)GetProcAddress(rt, "?NewFrame@ImGui@@YAXXZ");
    g_addrect_target = (void *)GetProcAddress(rt, "?AddRect@ImDrawList@@QEAAXAEBUImVec2@@0IMHM@Z");
    if (!g_addtext_target || !g_newframe_target) { log_line("imgui: exports not found (port too old?)"); return; }
    InitializeCriticalSection(&g_lock);
    if (MH_CreateHook(g_addtext_target, (void *)h_addtext, (void **)&o_addtext) != MH_OK ||
        MH_CreateHook(g_newframe_target, (void *)h_newframe, (void **)&o_newframe) != MH_OK) {
        log_line("imgui: hooks failed"); return;
    }
    MH_EnableHook(g_addtext_target);
    MH_EnableHook(g_newframe_target);
    if (g_addrect_target && MH_CreateHook(g_addrect_target, (void *)h_addrect, (void **)&o_addrect) == MH_OK) MH_EnableHook(g_addrect_target);
    else g_addrect_target = NULL;
    g_addimage_target = (void *)GetProcAddress(rt, "?AddImage@ImDrawList@@QEAAXUImTextureRef@@AEBUImVec2@@111I@Z");
    if (g_addimage_target && MH_CreateHook(g_addimage_target, (void *)h_addimage, (void **)&o_addimage) == MH_OK) MH_EnableHook(g_addimage_target);
    else g_addimage_target = NULL;
    g_ready = 1;
    log_line("imgui: text hooks on");
}

void im_shutdown(void) {
    if (!g_ready) return;
    g_ready = 0;
    MH_DisableHook(g_addtext_target);
    MH_DisableHook(g_newframe_target);
    MH_RemoveHook(g_addtext_target);
    MH_RemoveHook(g_newframe_target);
    if (g_addrect_target) { MH_DisableHook(g_addrect_target); MH_RemoveHook(g_addrect_target); }
    if (g_addimage_target) { MH_DisableHook(g_addimage_target); MH_RemoveHook(g_addimage_target); }
}

/* imdump: log every text of the last frame with position and colour. */
void im_dump(void) {
    static ImText f[IM_MAX];
    LONG no = 0;
    int n = im_frame(f, IM_MAX, &no);
    log_line("imgui frame %ld: %d texts", no, n);
    for (int i = 0; i < n; i++)
        log_line("  [%d] list %p at %.0f,%.0f col %08x size %.0f: %s", i, f[i].list, f[i].x, f[i].y, f[i].col, f[i].size, f[i].s);
    for (int i = 0; i < g_nhl; i++) log_line("  stripe list %p x %.0f..%.0f y %.0f..%.0f", g_hl[i].list, g_hl[i].x0, g_hl[i].x1, g_hl[i].y0, g_hl[i].y1);
}

/* ---------- reader ----------
 * A frame's texts become lines: repeats are dropped (outlined titles are
 * drawn a dozen times, shifted by a pixel). Lines that continue one another
 * (same draw list and size, next line down) form a paragraph, since wrapped
 * descriptions are drawn line by line.
 * A line is spoken once it has been up for a moment and forgotten once it is
 * gone, like the game text in text.c; the new lines of one paragraph are
 * spoken together, so a box whose last line stays (the HUB's "Rank: ...")
 * only says what changed. A spot on screen whose text keeps changing (a
 * timer, a counter) goes quiet for a while. */
typedef struct { const char *s; void *list; float x, y, size; int para; int kind; int off; int stripe, wait; char btn[32]; } Line;

/* Menu rows of the port's screens are drawn by its style::MenuText in fixed
 * colours (top half of the letters): the highlighted row, an ordinary row, a
 * row that can't be chosen. Ordinary rows aren't read as they appear; the
 * highlighted one is read when it changes. */
static int kind_of(uint32_t col) {
    if (col == 0xffe7d202u) return K_ROW_SEL;   /* IM_COL32(2, 210, 231, 255) */
    if (col == 0xffc3b228u) return K_ROW;       /* IM_COL32(40, 178, 195, 255) */
    if (col == 0xebac9e96u) return K_ROW_OFF;   /* IM_COL32(150, 158, 172, 235) */
    /* style::MenuTextB3 (1.5.6: Dragon Tactics, Hero Mode panels): top half yellow when
     * highlighted, white otherwise, grey when off; drawn over a dark outline. */
    if (col == 0xff40e8ffu) return K_ROW_SEL;   /* IM_COL32(255, 232, 64, 255) */
    if (col == 0xffffffffu) return K_ROW;
    if (col == 0xffbcb0aau) return K_ROW_OFF;   /* IM_COL32(170, 176, 188, 255) */
    return K_TEXT;
}

/* "A", or "LB RB" for two in a row: the buttons drawn right before a label, "" if none */
static void buttons_before(float x, float y, float size, char *out, size_t cap) {
    out[0] = 0;
    float edge = x, mid = y + size * 0.5f;
    for (int step = 0; step < 3; step++) {
        int hit = -1;
        for (int i = 0; i < g_nbtn && hit < 0; i++)
            if (fabsf(g_btn[i].y - mid) < g_btn[i].h * 0.35f && g_btn[i].x1 <= edge + 3 && edge - g_btn[i].x1 < g_btn[i].h * 0.45f) hit = i;
        if (hit < 0) return;
        char t[64];
        snprintf(t, sizeof t, "%s%s%s", k_btn_src[g_btn[hit].id].name, out[0] ? " " : "", out);
        snprintf(out, cap, "%.*s", (int)cap - 1, t);
        edge = g_btn[hit].x0;
    }
}

static DWORD g_sel_seen;           /* when a highlighted row was last on screen */
static int build_lines(ImText *f, int n, Line *l, int maxl) {
    int nl = 0;
    /* each text once, with the strongest row colour any of its draws had */
    for (int i = 0; i < n && nl < maxl; i++) {
        ImText *t = &f[i];
        if (!strcmp(t->s, "Debug") || !strcmp(t->s, "BETA") || !strcmp(t->s, "?")) continue;          /* ImGui's implicit window; a tag */
        int kind = kind_of(t->col), dup = 0, stripes = 0, inside = 0, row_high = 0;
        for (int i2 = 0; i2 < g_nhl; i2++)                         /* the highlight stripe */
            if (g_hl[i2].list == t->list) {
                stripes++;
                if (t->y >= g_hl[i2].y0 - 2 && t->y <= g_hl[i2].y1 && t->x >= g_hl[i2].x0 - 2 && t->x <= g_hl[i2].x1) {   /* tabs share a height */
                    inside = 1;
                    row_high |= g_hl[i2].y1 - g_hl[i2].y0 <= t->size * 2;
                }
            }
        /* Hero Mode's creator draws its rows in plain colours: in a stripe one row high,
         * every text is the highlighted row ("Body", "Goku"). */
        if (inside && (kind != K_TEXT || row_high)) { kind = K_ROW_SEL; }
        /* With a stripe up, the highlight colour outside it is a heading (Laboratory's
         * "Hit", "Startup"...). */
        else if (stripes && kind == K_ROW_SEL) kind = K_TEXT;
        int off = t->col == 0xebac9e96u;
        for (int j = 0; j < nl && !dup; j++)
            if (!strcmp(l[j].s, t->s)) {
                dup = 1;
                if (kind == K_ROW_SEL || (kind != K_TEXT && l[j].kind == K_TEXT)) l[j].kind = kind;
                l[j].off |= off;
                l[j].stripe |= inside;
            }
        if (dup) continue;
        l[nl].s = t->s; l[nl].list = t->list; l[nl].x = t->x; l[nl].y = t->y; l[nl].size = t->size; l[nl].kind = kind; l[nl].off = off;
        l[nl].stripe = inside; l[nl].wait = 0;
        buttons_before(t->x, t->y, t->size, l[nl].btn, sizeof l[nl].btn);
        nl++;
    }
    /* a button drawn as a letter in a circle (Survivors' "X  Reroll 25") belongs to the label on its right */
    for (int k = 0; k < nl; k++) {
        if (strlen(l[k].s) > 2 || !isupper((unsigned char)l[k].s[0]) || !strstr(" A B X Y LB RB LT RT LS RS ", l[k].s) || l[k].kind == K_ROW_SEL) continue;
        for (int j = 0; j < nl; j++)
            if (l[j].list == l[k].list && !l[j].btn[0] && strlen(l[j].s) > 2 && l[j].x > l[k].x && l[j].x - l[k].x < l[k].size * 4 &&
                fabsf(l[j].y + l[j].size * 0.5f - l[k].y - l[k].size * 0.5f) < l[k].size * 0.5f) {
                snprintf(l[j].btn, sizeof l[j].btn, "%s", !strcmp(l[k].s, "LS") ? "Left stick" : !strcmp(l[k].s, "RS") ? "Right stick" : l[k].s);
                l[k].s = "";
                break;
            }
    }
    { int m = 0; for (int k = 0; k < nl; k++) if (l[k].s[0]) { if (m != k) l[m] = l[k]; m++; } nl = m; }
    /* A row highlighted by its colour alone, or any row just after a screen opens, must
     * stay so for a moment: screens open with rows flashing highlighted (Laboratory). */
    {
        static struct { char s[64]; DWORD first, last; } c[16];
        static DWORD open_at;
        DWORD now = GetTickCount();
        if (now - g_sel_seen > 300) open_at = now;
        int opening = now - open_at < 250;
        for (int k = 0; k < nl; k++) {
            if (l[k].kind != K_ROW_SEL || (l[k].stripe && !opening)) continue;
            int i, freei = -1;
            for (i = 0; i < 16; i++) {
                if (c[i].s[0] && now - c[i].last > 100) c[i].s[0] = 0;
                if (c[i].s[0] && !strncmp(c[i].s, l[k].s, 63)) break;
                if (freei < 0 && !c[i].s[0]) freei = i;
            }
            if (i == 16) {
                if (freei < 0) freei = 0;
                i = freei; snprintf(c[i].s, sizeof c[i].s, "%s", l[k].s); c[i].first = now;
            }
            c[i].last = now;
            if (now - c[i].first < 80) { l[k].kind = K_ROW; l[k].wait = 1; }
        }
    }
    /* A row colour only makes a row when a highlighted row of that list and size is up
     * (the transform selector's "Ki to transform" line uses the row colour too). */
    for (int k = 0; k < nl; k++) {
        if ((l[k].kind != K_ROW && l[k].kind != K_ROW_OFF) || l[k].wait) continue;
        int list = 0;
        for (int j = 0; j < nl && !list; j++) list = (l[j].kind == K_ROW_SEL || l[j].wait) && l[j].list == l[k].list && l[j].size == l[k].size;
        if (!list) l[k].kind = K_TEXT;
    }
    /* paragraphs: text lines that continue one another (left edges or middles line up), and a
     * value to the right of its label ("Health ... 100"); menu rows stand alone */
    int para = -1;
    for (int k = 0; k < nl; k++) {
        Line *last = k ? &l[k - 1] : NULL;
        float gap = last ? l[k].y - last->y : 0;
        int joins = last && last->kind == K_TEXT && l[k].kind == K_TEXT && last->list == l[k].list &&
                    last->size == l[k].size && l[k].size > 0 && gap > l[k].size * 0.5f && gap < l[k].size * 1.9f;
        if (joins) {
            float left = fabsf(l[k].x - last->x), mid = fabsf(l[k].x - last->x + ((float)strlen(l[k].s) - (float)strlen(last->s)) * l[k].size * 0.25f);
            joins = left < l[k].size * 1.5f || mid < l[k].size * 3;
        } else joins = last && last->kind == K_TEXT && l[k].kind == K_TEXT && last->list == l[k].list && l[k].size > 0 &&
                       fabsf(gap) < l[k].size * 0.35f && l[k].x > last->x && strlen(l[k].s) <= 24;
        if (l[k].btn[0] || (last && last->btn[0])) joins = 0;
        if (!joins) para++;
        l[k].para = para;
    }
    return nl;
}

/* The HUB's rows are pictures; the description under them names the row. */
static const struct { const char *start, *name, *also; } k_rows[] = {
    { "Tag Team, Online, quick battle", "HUB" },          /* main menu row */
    { "Teams of 2 or 3 fighters", "Tag Team" },
    { "Play against another person over the internet", "Online" },
    { "A fight right away against the computer", "Quick Battle" },
    { "Tower, Time Towers", "Tower" },
    { "Survival, Survival with shop", "Survival" },
    { "Kumite, Boss Kumite", "Kumite" },
    { "Each fighter's rank", "Ranking" },
    { "Practice against a dummy", "Laboratory" },
    { "Stories and missions from Budokai 2", "Gateway" },
    /* Gateway's Budokai 1 and 2 rows start the same way; only the HUB's says "and pick" */
    { "Needs your copy of Dragon Ball Z Budokai", "Legend of Hercule, not available", "Press A and pick its ISO" },
    { "Mr. Satan's story at the Cell Games", "Legend of Hercule" },   /* HUB row, Budokai 1 disc found */
    { "A hundred missions by saga", "Mission 100" },
    { "Your own hero and story", "Hero Mode" },
    { "Auto chess with the Budokai 3 fighters", "Dragon Tactics" },   /* 1.5.6 */
    /* Tag Team's first screen */
    { "Your team against the computer's", "1 P versus computer" },
    { "Two players, each picks a team", "1 P versus 2 P" },
    { "Watch two teams of your choice", "Computer versus computer" },
};

/* Lines that come back over and over: the HUB's status line under every row
 * ("Rank: Kyu 5 (0 PE)") and button legends (LT Previous, RT Next...). Said
 * the first time, then at most every 30 seconds (F2 reads them any time).
 * An entry ending in a space is a prefix. */
static const char *k_tails[] = { "Rank: ", "Previous", "Next", "Close", "Don't show again", "Finish", "BETA", "EXPERIMENTAL", "Preparing the ",
                                 "Select", "Confirm", "Back" };   /* the ship's button legend */
#define NTAILS (sizeof k_tails / sizeof k_tails[0])
static DWORD g_tail_said[NTAILS];

static int tail_quiet(const char *line) {
    DWORD now = GetTickCount();
    for (size_t i = 0; i < NTAILS; i++) {
        size_t n = strlen(k_tails[i]);
        int match = k_tails[i][n - 1] == ' ' ? !strncmp(line, k_tails[i], n) : !strcmp(line, k_tails[i]);
        if (!match) continue;
        if (g_tail_said[i] && now - g_tail_said[i] < 30000) return 1;
        g_tail_said[i] = now;
        return 0;
    }
    return 0;
}

/* 1.5.6 character select form picker (LT/RT, tagteam_panel.cpp DrawFormPick): start the
 * fight already transformed. Its chip reads "Normal", "Form 2 - Ki 2.0" (form 2, its ki
 * cost) or "Form 5 > 0 - Missing capsule 31" (form 5 asked for, the fight starts in form 0
 * because that transformation capsule is not in the chosen skill list; also "Not at
 * start", "No table", "No model"). Said in plain words, the capsule by name. */
extern const char *capsule_name(int id);
static int form_chip(const char *t, char *out, size_t cap) {
    if (!strcmp(t, "Normal")) { snprintf(out, cap, "Start in normal form"); return 1; }
    int want = 0, got = -1, n = 0;
    if (sscanf(t, "Form %d%n", &want, &n) != 1) return 0;
    const char *r = t + n;
    if (sscanf(r, " > %d%n", &got, &n) == 1) r += n;
    const char *info = strstr(r, " - ");
    info = info ? info + 3 : "";
    char start[80];
    if (got < 0) snprintf(start, sizeof start, "Start in form %d", want);
    else if (got == 0) snprintf(start, sizeof start, "Form %d not available, you start in normal form", want);
    else snprintf(start, sizeof start, "Form %d not available, you start in form %d", want, got);
    int c = 0; float ki = 0;
    if (sscanf(info, "Missing capsule %d", &c) == 1) {
        const char *name = capsule_name(c);
        if (name) snprintf(out, cap, "%s. Put %s in this skill list to use it", start, name);
        else snprintf(out, cap, "%s. Its transformation capsule (number %d) is not in this skill list", start, c);
    } else if (sscanf(info, "Ki %f", &ki) == 1) snprintf(out, cap, "%s, ki %g", start, ki);
    else if (!strcmp(info, "Not at start")) snprintf(out, cap, "%s. This form can't be used at the start", start);
    else if (info[0]) snprintf(out, cap, "%s. %s", start, info);
    else snprintf(out, cap, "%s", start);
    return 1;
}

/* "<  10 s  >" (an option's value with its arrows) -> "10 s" */
static int is_value(const char *s) { return s[0] == '<' && s[1] == ' '; }
static void clean_value(const char *s, char *out, size_t cap) {
    while (*s == '<' || *s == ' ') s++;
    snprintf(out, cap, "%s", s);
    size_t n = strlen(out);
    while (n && (out[n - 1] == '>' || out[n - 1] == ' ')) out[--n] = 0;
}

static const char *row_name(const char *text) {
    for (size_t i = 0; i < sizeof k_rows / sizeof k_rows[0]; i++)
        if (!strncmp(text, k_rows[i].start, strlen(k_rows[i].start)) && (!k_rows[i].also || strstr(text, k_rows[i].also)))
            return k_rows[i].name;
    return NULL;
}

static int is_row_label(const char *text) {
    for (size_t i = 0; i < sizeof k_rows / sizeof k_rows[0]; i++)
        if (!_stricmp(text, k_rows[i].name)) return 1;
    return 0;
}

#define IV 96
typedef struct { char s[IM_TEXT]; DWORD first, last; int spoken; int slot; int para; int kind; char btn[32]; } IVis;
static IVis g_iv[IV];
/* Spots on screen (rounded height): how many new texts lately, quiet until. */
typedef struct { int key; int count; DWORD since, quiet_until; } Slot;
static Slot g_slots[32];
static int g_im_mute;
static char g_last_row[64];
static DWORD g_row_seen;           /* when a row description was last on screen */
static char g_sel[IM_TEXT];        /* highlighted menu row last spoken, as drawn */
#define NSEL 16
static struct { char s[IM_TEXT]; void *list; float x, y; DWORD seen; } g_sels[NSEL];   /* highlighted rows on screen */
static DWORD g_sel_said;

/* Is the cursor on one of the port's rows (its description is up)? */
int im_row_on(void) { return g_ready && GetTickCount() - g_row_seen < 100; }
/* Was a port row or screen up in the last ms milliseconds? (screens fade between rows) */
int im_port_recent(DWORD ms);
/* Is one of the port's own menus up (a highlighted row on screen)? */
int im_menu_on(void) { return g_ready && GetTickCount() - g_sel_seen < 150; }
int im_port_recent(DWORD ms) {
    DWORD now = GetTickCount();
    return g_ready && (now - g_sel_seen < ms || now - g_row_seen < ms);
}

void im_mute(int on) { g_im_mute = on; }

/* Dragon Tactics (port 1.5.6) runs a hidden World Tournament fight behind its board:
 * the fight readers stay quiet while it is open. On from its title; off once its
 * screens are gone (the HUB's row descriptions are back, or no port text for 20 s:
 * it shows a black screen for a few seconds between loading and its menu). */
static int g_tactics;
static int g_surv;                 /* Dragon Budokai Survivors is open: it hides a fight behind it too */
static DWORD g_any_text_at;
int im_tactics_on(void) { return g_ready && (g_tactics || g_surv); }
static void tactics_track(const Line *l, int nl, DWORD now) {
    int title = 0;
    for (int k = 0; k < nl; k++)
        if (!strncmp(l[k].s, "Dragon Tactics", 14) && l[k].size >= 30) title = 1;
    if (nl) g_any_text_at = now;
    if (title && !g_tactics) { g_tactics = 1; log_line("imgui: Dragon Tactics open"); }
    else if (g_tactics && (now - g_row_seen < 100 || now - g_any_text_at > 20000)) { g_tactics = 0; log_line("imgui: Dragon Tactics closed"); }
}

/* ---------- Dragon Budokai Survivors ----------
 * In a run the port redraws a clock, a health number, kills and a streak all the time: those stay
 * quiet (the port itself announces each minute). Health is said once it falls below half and a quarter.
 * On a level up the card under the cursor is read whole, the others when the cursor gets there. */
static int surv_hud, surv_cards;
static int surv_clock(const char *s) {
    return strlen(s) == 5 && isdigit((unsigned char)s[0]) && isdigit((unsigned char)s[1]) && s[2] == ':' && isdigit((unsigned char)s[3]) && isdigit((unsigned char)s[4]);
}
static void surv_track(const ImText *f, int n, DWORD now) {
    static int low;
    int hp = 0, max = 0, bar = 0, clock = -1, title = 0, cards = 0;
    for (int i = 0; i < n; i++) {
        int a, b, end = 0;
        if (!strcmp(f[i].s, "HP")) bar = 1;
        else if (surv_clock(f[i].s)) clock = atoi(f[i].s) * 60 + atoi(f[i].s + 3);
        else if (sscanf(f[i].s, "%d / %d%n", &a, &b, &end) == 2 && !f[i].s[end] && !max) { hp = a; max = b; }
        else if (!strcmp(f[i].s, "BUDOKAI SURVIVORS")) title = 1;
        else if (!strncmp(f[i].s, "Level up!", 9)) cards = 1;
    }
    surv_hud = bar && clock >= 0 && max > 0;
    surv_cards = surv_hud && cards;
    if ((title || surv_hud) && !g_surv) { g_surv = 1; log_line("imgui: Survivors open"); }
    else if (g_surv && !title && now - g_row_seen < 100) { g_surv = 0; log_line("imgui: Survivors closed"); }
    if (!surv_hud) { low = 0; return; }
    int is = hp * 4 <= max ? 2 : hp * 2 <= max ? 1 : 0;
    if (is > low && opt_on(OPT_HEALTH)) speakf(0, is == 2 ? "Health low, %d" : "Health below half, %d", hp);
    if (is != low && (is > low || hp * 8 > max * (low == 2 ? 3 : 5))) low = is;
}
/* the card under the cursor: everything drawn in its column, once each, in the order drawn */
static void surv_card(const ImText *f, int n, const Line *name, char *out, size_t cap) {
    float mid = name->x + (float)strlen(name->s) * name->size * 0.25f;
    size_t len = (size_t)snprintf(out, cap, "%s", name->s);
    for (int i = 0; i < n && len + 1 < cap; i++) {
        float dy = f[i].y - name->y;
        if (f[i].x < mid - name->size * 7 || f[i].x > mid + name->size * 6.5f || dy < -name->size * 2.5f || dy > name->size * 7.5f) continue;
        if (strstr(out, f[i].s)) continue;
        int wrap = out[len - 1] != '.' && f[i].s[0] >= 'a' && f[i].s[0] <= 'z';      /* the next line of a description */
        len += (size_t)snprintf(out + len, cap - len, "%s%s", wrap ? " " : out[len - 1] == '.' ? " " : ", ", f[i].s);
    }
}
static int surv_quiet_line(const Line *l) {
    if (surv_cards) return !l->btn[0];                       /* the buttons are said, the cards by surv_card */
    if (!surv_hud) return 0;
    if (!strcmp(l->s, "HP") || !strcmp(l->s, "Defeated") || !strncmp(l->s, "Streak", 6)) return 1;
    for (const char *c = l->s; *c; c++) if (isalpha((unsigned char)*c)) return 0;
    return 1;
}

/* Safety net: a highlighted row said more than 3 times in 2 seconds goes quiet for 10 seconds
 * (two texts fighting over one spot would otherwise repeat every frame). */
static int row_flood(const char *s, DWORD now) {
    static struct { char s[64]; DWORD since, quiet; int n; } h[8];
    int i, oldest = 0;
    for (i = 0; i < 8; i++) {
        if (!strncmp(h[i].s, s, 63)) break;
        if (h[i].since < h[oldest].since) oldest = i;
    }
    if (i == 8) { i = oldest; snprintf(h[i].s, sizeof h[i].s, "%s", s); h[i].since = now; h[i].n = 0; h[i].quiet = 0; }
    if (now < h[i].quiet) return 1;
    if (now - h[i].since > 2000) { h[i].since = now; h[i].n = 0; }
    if (++h[i].n > 3) { h[i].quiet = now + 10000; log_line("imgui: %s keeps repeating, quiet for now", s); return 1; }
    return 0;
}
const char *im_row(void) { return g_last_row; }

/* "Preparing fighters and enemies  12 / 53": said at the start and then each quarter of the way. */
static int progress_quiet(const char *s) {
    static char what[64];
    static int last = -1;
    static DWORD at;                 /* only while it is counting: the same line on a later screen is said */
    const char *p = strrchr(s, '/');
    if (!p || p == s) return 0;
    const char *d = p - (p[-1] == ' '), *end = d;
    while (d > s && d[-1] >= '0' && d[-1] <= '9') d--;
    int n = atoi(d), m = atoi(p + 1), len = (int)(d - s);
    if (d == end || m < 20 || len < 8 || len >= (int)sizeof what) return 0;
    int q = n * 4 / m;
    int counting = GetTickCount() - at < 3000;
    at = GetTickCount();
    if (counting && !strncmp(what, s, (size_t)len) && !what[len] && q == last) return 1;
    snprintf(what, sizeof what, "%.*s", len, s);
    last = q;
    return 0;
}

static int slot_of(const Line *p) {
    int key = (int)(p->y / 8) * 64 + (int)p->size;
    DWORD now = GetTickCount();
    int freei = 0;
    for (int i = 0; i < 32; i++) {
        if (g_slots[i].key == key && g_slots[i].since) return i;
        if (g_slots[i].since < g_slots[freei].since) freei = i;
    }
    g_slots[freei].key = key; g_slots[freei].count = 0; g_slots[freei].since = now; g_slots[freei].quiet_until = 0;
    return freei;
}

int im_any_text(void) {
    DWORD now = GetTickCount();
    for (int i = 0; i < IV; i++) if (g_iv[i].s[0] && now - g_iv[i].last < 300) return 1;
    return 0;
}

/* The same, apart from the name of the HUB row, which is part of the main menu. */
int im_screen_text(void) {
    DWORD now = GetTickCount();
    for (int i = 0; i < IV; i++) if (g_iv[i].s[0] && now - g_iv[i].last < 300 && strcmp(g_iv[i].s, "HUB")) return 1;
    return 0;
}

/* The port's "pick your ISO" file dialog (Gateway, HUB) opens on another thread,
 * owned by whatever window was in front: bring it forward and say so, or say how
 * to reach it. */
static BOOL CALLBACK find_dialog(HWND h, LPARAM out) {
    DWORD pid = 0;
    char cls[16];
    GetWindowThreadProcessId(h, &pid);
    if (pid == GetCurrentProcessId() && IsWindowVisible(h) && GetClassNameA(h, cls, sizeof cls) && !strcmp(cls, "#32770")) {
        *(HWND *)out = h;
        return FALSE;
    }
    return TRUE;
}

void im_dialog_poll(void) {
    static HWND said;
    static DWORD last;
    DWORD now = GetTickCount();
    if (now - last < 300) return;
    last = now;
    HWND h = NULL;
    EnumWindows(find_dialog, (LPARAM)&h);
    if (!h) { said = NULL; return; }
    if (h == said) return;
    said = h;
    if (GetForegroundWindow() != h) SetForegroundWindow(h);
    if (GetForegroundWindow() == h) speak_utf8("File window open: pick your PS2 disc image", 1);
    else speak_utf8("The file window for your PS2 disc is open behind other windows: press Alt+Tab to reach it", 1);
    log_line("imgui: ISO file window %s", GetForegroundWindow() == h ? "in front" : "behind");
}

/* A line visible now that starts with this prefix, or NULL. */
const char *im_find(const char *prefix) {
    DWORD now = GetTickCount();
    size_t n = strlen(prefix);
    for (int i = 0; i < IV; i++) if (g_iv[i].s[0] && now - g_iv[i].last < 300 && !strncmp(g_iv[i].s, prefix, n)) return g_iv[i].s;
    return NULL;
}

static void say_para(const char *text) {
    const char *row = row_name(text);
    char buf[2048];
    if (row && (_stricmp(row, g_sel) || GetTickCount() - g_sel_said > 1500)) {   /* not when the row's own label was just read (ONLINE) */
        snprintf(g_last_row, sizeof g_last_row, "%s", row);
        snprintf(buf, sizeof buf, "%s. %s", row, text);
    } else snprintf(buf, sizeof buf, "%s", text);
    for (char *c = buf; *c; c++) if (*c == '\n') *c = ' ';
    log_line("imgui say: %s", buf);
    speak_utf8(buf, 0);
}

void im_poll(void) {
    static ImText f[IM_MAX];
    static Line l[IM_MAX];
    static LONG seen_frame;
    if (!g_ready) return;
    DWORD now = GetTickCount();
    LONG fno = 0;
    int n = im_frame(f, IM_MAX, &fno);
    if (fno != seen_frame) {
        seen_frame = fno;
        int nl = build_lines(f, n, l, IM_MAX);
        const char *desc_row = NULL;
        for (int k = 0; k < nl; k++) if (row_name(l[k].s)) { g_row_seen = now; desc_row = row_name(l[k].s); }
        tactics_track(l, nl, now);
        surv_track(f, n, now);
        /* Highlighted rows (a screen can have more than one: Tag Team's team slot and form
         * picker): say each one that changes, with its place among the rows of its list. */
        int said = 0;
        /* Dragon Budokai Survivors' title: its side panel is read the first time, after that just the row */
        static DWORD surv_seen, surv_quiet;
        for (int k = 0; k < nl; k++)
            if (!strcmp(l[k].s, "BUDOKAI SURVIVORS")) {
                if (surv_seen && now - surv_seen > 400) {
                    surv_quiet = now;
                    for (int i = 0; i < NSEL; i++) g_sels[i].s[0] = 0;
                }
                surv_seen = now;
                for (int j = 0; j < nl; j++) {       /* a row has other rows right above or below it */
                    int rows = 0;
                    for (int i = 0; i < nl; i++)
                        rows += i != j && l[i].kind == K_ROW && !l[i].wait && l[i].size == l[j].size &&
                                fabsf(l[i].x - l[j].x + ((float)strlen(l[i].s) - (float)strlen(l[j].s)) * l[j].size * 0.25f) < l[j].size * 2;
                    if ((l[j].kind == K_ROW_SEL || l[j].wait) && !rows) { l[j].kind = K_TEXT; l[j].wait = 0; }
                }
                break;
            }
        static int fresh[IM_MAX];                 /* highlighted rows new in this frame */
        for (int k = 0; k < nl; k++) {
            fresh[k] = 0;
            if (l[k].kind != K_ROW_SEL) continue;
            fresh[k] = 1;
            for (int i = 0; i < NSEL && fresh[k]; i++) fresh[k] = !(g_sels[i].s[0] && !strcmp(g_sels[i].s, l[k].s));
        }
        for (int k = 0; k < nl; k++)              /* first mark the ones still up, so two drawn at one spot keep each other */
            if (l[k].kind == K_ROW_SEL)
                for (int i = 0; i < NSEL; i++) if (g_sels[i].s[0] && !strcmp(g_sels[i].s, l[k].s)) g_sels[i].seen = now;
        for (int k = 0; k < nl; k++) {
            if (l[k].kind != K_ROW_SEL) continue;
            /* HUB page 2: Hero Mode flashes highlighted while the page turns to another row */
            if (desc_row && is_row_label(l[k].s) && _stricmp(desc_row, l[k].s)) continue;
            /* A port menu has other rows or a highlight stripe. A lone highlighted label is not
             * one (1.5.6 draws the list type, "Normal" / "Custom", over the character wheel). */
            int menu = l[k].stripe;
            for (int j = 0; j < nl && !menu; j++)
                menu = j != k && l[j].kind != K_TEXT && l[j].list == l[k].list && l[j].size == l[k].size;
            if (menu) g_sel_seen = now;
            int known = 0;
            for (int i = 0; i < NSEL && !known; i++) known = g_sels[i].s[0] && !strcmp(g_sels[i].s, l[k].s);
            if (known) continue;
            /* forget the list's highlights that are gone (moving back to a row says it again)
             * and what was at the same spot (rows are centred: compare centres, text width
             * guessed from its length), then take a free or the oldest entry */
            float cx = l[k].x + (float)strlen(l[k].s) * l[k].size * 0.25f;
            int slot = 0;
            for (int i = 0; i < NSEL; i++) {
                if (g_sels[i].s[0] && g_sels[i].seen != now && g_sels[i].list == l[k].list) g_sels[i].s[0] = 0;
                if (!g_sels[i].s[0] ? g_sels[slot].s[0] != 0 : g_sels[i].seen < g_sels[slot].seen && g_sels[slot].s[0]) slot = i;
            }
            snprintf(g_sels[slot].s, sizeof g_sels[slot].s, "%s", l[k].s);
            g_sels[slot].list = l[k].list; g_sels[slot].x = cx; g_sels[slot].y = l[k].y; g_sels[slot].seen = now;
            if (row_flood(l[k].s, now)) continue;
            /* Option rows (1.5.6 Dragon Tactics options): the name and "<  value  >" are two
             * texts on one row. Moving to the row says "name: value"; changing the value
             * says the new value alone. */
            int mate = -1;
            for (int j = 0; j < nl && mate < 0; j++)
                if (j != k && l[j].kind == K_ROW_SEL && l[j].list == l[k].list && fabsf(l[j].y - l[k].y) < 3 &&
                    is_value(l[j].s) != is_value(l[k].s)) mate = j;
            char val[IM_TEXT];
            if (mate >= 0 && is_value(l[k].s)) {
                if (fresh[mate] || g_im_mute) continue;           /* said with its name */
                clean_value(l[k].s, val, sizeof val);
                speakf(!said, "%s", val);
                said++;
                log_line("imgui value: %s", val);
                continue;
            }
            snprintf(g_sel, sizeof g_sel, "%s", l[k].s);
            g_sel_said = now;
            int nrows = 1, pos = 0, others = 0;
            for (int j = 0; j < nl; j++)
                if (j != k && (l[j].kind == K_ROW || l[j].kind == K_ROW_OFF) && l[j].list == l[k].list && l[j].size == l[k].size &&
                    !is_value(l[j].s) && fabsf(l[j].y - l[k].y) >= 3) {
                    nrows++; others++;
                    if (l[j].y < l[k].y - 1) pos++;
                }
            char say[IM_TEXT * 2];
            if (mate >= 0) {
                clean_value(l[mate].s, val, sizeof val);
                snprintf(say, sizeof say, "%s: %s", l[k].s, val);
            } else snprintf(say, sizeof say, "%s", l[k].s);
            if (!others && mate < 0) {                    /* the form picker chip */
                char t[IM_TEXT * 2];
                if (form_chip(say, t, sizeof t)) snprintf(say, sizeof say, "%s", t);
            }
            if (!strncmp(say, "MUSIC  ", 7)) {             /* 1.5.6 stage select: "MUSIC  Original", LB/RB change it */
                char t[IM_TEXT * 2];
                snprintf(t, sizeof t, "Music: %s", say + 7);
                snprintf(say, sizeof say, "%s", t);
            }
            char *dash = strstr(say, "- - -");             /* ONLINE's empty room code */
            if (dash) snprintf(dash, sizeof say - (size_t)(dash - say), "empty");
            if (g_im_mute || board_quiet() || hercule_skip_text(say) || (surv_hud && !strncmp(say, "Streak", 6))) continue;
            const char *off = l[k].off ? ", unavailable" : "";
            if (strspn(say, "0123456789") == strlen(say)) others = 0;     /* a highlighted total, not a row */
            /* ONLINE's progress list: "1 HOST OR JOIN" ... "4 FIGHT" */
            int step = say[0] >= '1' && say[0] <= '9' && say[1] == ' ' && say[0] - '0' == pos + 1;
            for (int j = 0; j < nl && step; j++)          /* every row numbered (1.5.6's "1 VS 1" is not a step) */
                if ((l[j].kind == K_ROW || l[j].kind == K_ROW_OFF) && l[j].list == l[k].list && l[j].size == l[k].size)
                    step = l[j].s[0] >= '1' && l[j].s[0] <= '9' && l[j].s[1] == ' ';
            if (surv_cards && strncmp(say, "Level up!", 9)) {
                char card[IM_TEXT * 4];
                surv_card(f, n, &l[k], card, sizeof card);
                speakf(!said, "%s", card);
            } else if (others && step) speakf(!said, "Step %d of %d, %s", pos + 1, nrows, say + 2);
            else if (others) speakf(!said, "%s%s, %d of %d", say, off, pos + 1, nrows);   /* the first change cuts off older speech */
            else speakf(!said, "%s%s", say, off);
            said++;
            log_line("imgui row: %s (%d of %d)", l[k].s, pos + 1, nrows);
        }
        for (int i = 0; i < NSEL; i++)        /* a selector that hides while the game scrolls stays quiet */
            if (g_sels[i].s[0] && now - g_sels[i].seen > 2000) g_sels[i].s[0] = 0;
        for (int k = 0; k < nl; k++) {
            int found = 0, freei = -1;
            for (int i = 0; i < IV; i++) {
                if (g_iv[i].s[0] && !strcmp(g_iv[i].s, l[k].s)) { g_iv[i].last = now; g_iv[i].para = l[k].para; found = 1; break; }
                if (freei < 0 && !g_iv[i].s[0]) freei = i;
            }
            if (found || freei < 0) continue;
            IVis *v = &g_iv[freei];
            snprintf(v->s, sizeof v->s, "%.*s", IM_TEXT - 1, l[k].s);
            v->first = v->last = now; v->slot = slot_of(&l[k]); v->para = l[k].para; v->kind = l[k].kind;
            snprintf(v->btn, sizeof v->btn, "%s", l[k].btn);
            v->spoken = v->kind != K_TEXT || is_row_label(v->s) || (surv_quiet && now - surv_quiet < 500) || surv_quiet_line(&l[k]);   /* rows: only the highlighted one is read, above */
        }
    }
    /* Lines ready to speak, in screen order (paragraph number), joined per paragraph. */
    int ready[IV], nr = 0;
    for (int i = 0; i < IV; i++) {
        IVis *v = &g_iv[i];
        if (!v->s[0]) continue;
        if (now - v->last > 400) { v->s[0] = 0; continue; }
        if (v->spoken || now - v->first < 120) continue;
        v->spoken = 1;
        if (progress_quiet(v->s)) continue;
        Slot *sl = &g_slots[v->slot];
        if (now - sl->since > 3000) { sl->since = now; sl->count = 0; }
        if (++sl->count > 4) sl->quiet_until = now + 5000;
        if (now < sl->quiet_until || g_im_mute) continue;
        ready[nr++] = i;
    }
    for (int a = 1; a < nr; a++)                      /* insertion sort by paragraph */
        for (int b = a; b > 0 && g_iv[ready[b]].para < g_iv[ready[b - 1]].para; b--) { int t = ready[b]; ready[b] = ready[b - 1]; ready[b - 1] = t; }
    char buf[2048];
    for (int a = 0; a < nr;) {
        int para = g_iv[ready[a]].para;
        buf[0] = 0;
        for (; a < nr && g_iv[ready[a]].para == para; a++) {
            if (board_quiet() || tail_quiet(g_iv[ready[a]].s) || hercule_skip_text(g_iv[ready[a]].s)) continue;
            if (g_iv[ready[a]].btn[0]) {                  /* "A: Retry" */
                snprintf(buf, sizeof buf, "%s: %s", g_iv[ready[a]].btn, g_iv[ready[a]].s);
                continue;
            }
            if (buf[0] && strlen(buf) + 1 < sizeof buf) strcat(buf, " ");
            strncat(buf, g_iv[ready[a]].s, sizeof buf - strlen(buf) - 1);
        }
        if (buf[0]) say_para(buf);
    }
}

/* F2: everything of the port's screens that is up now, in screen order. Returns how many lines. */
int im_read_all(int interrupt) {
    DWORD now = GetTickCount();
    int idx[IV], n = 0;
    for (int i = 0; i < IV; i++) if (g_iv[i].s[0] && now - g_iv[i].last < 400) idx[n++] = i;
    for (int a = 1; a < n; a++)
        for (int b = a; b > 0 && g_iv[idx[b]].para < g_iv[idx[b - 1]].para; b--) { int t = idx[b]; idx[b] = idx[b - 1]; idx[b - 1] = t; }
    for (int a = 0; a < n; a++) {
        char t[IM_TEXT + 40];
        snprintf(t, sizeof t, "%s%s%s", g_iv[idx[a]].btn, g_iv[idx[a]].btn[0] ? ": " : "", g_iv[idx[a]].s);
        speak_utf8(t, interrupt && !a);
    }
    return n;
}
