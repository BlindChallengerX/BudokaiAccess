/*
 * Dragon World: the Budokai 2 board (Gateway > Budokai 2 > Dragon World, drawn
 * by the port from the player's Budokai 2 disc; pasarela_b2.cpp). Nothing of
 * it is in guest memory and all its words are pictures, so this reads the
 * port's own globals in dbz3.exe and has the pictures written out in
 * board_text.h.
 *
 * Finding the globals: board_sigs.h has their addresses for port 1.5.7.2. For
 * any other dbz3.exe they are looked for by the code around their uses, two
 * finds agreeing. When that fails the board is followed from the port's log
 * only (story lines, turns and moves), and the mod says so once.
 *
 * What is spoken comes from comparing one look at the board with the one
 * before it, 16 ms earlier: the cursor (piece, then the space to go to), the
 * turn, pieces moving, appearing and losing life bars, pickups, the story
 * scene's line, the ally list, the pause menu, the prize card and Shenron.
 * Pieces still buried and items that have to be searched for are never said:
 * the screen doesn't show them either.
 *
 * Keys on the board: F5 / Shift+F5 go through what there is to reach, with
 * the way there; F6 says where you are and which ways lead on; F8 the turn,
 * the goal, the Dragon Balls and every fighter; F2 the window that is open.
 */
#include "access.h"
#include <math.h>
#include <stdarg.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "board_sigs.h"
#include "board_text.h"

/* ---------- finding the port's globals ---------- */
static uint8_t *g_exe;
static uint32_t g_rva[B_COUNT];
static int g_found = -1;                     /* -1 not looked yet, 0 no, 1 yes */

static int hexv(char c) { return c >= 'a' ? c - 'a' + 10 : c - '0'; }

static int sig_scan(void) {
    IMAGE_NT_HEADERS *nt = (IMAGE_NT_HEADERS *)(g_exe + ((IMAGE_DOS_HEADER *)g_exe)->e_lfanew);
    IMAGE_SECTION_HEADER *s = IMAGE_FIRST_SECTION(nt);
    uint8_t *lo = NULL; size_t len = 0;
    for (int i = 0; i < nt->FileHeader.NumberOfSections; i++)
        if (!memcmp(s[i].Name, ".text", 6)) { lo = g_exe + s[i].VirtualAddress; len = s[i].Misc.VirtualSize; }
    if (!lo || len < 1 << 20) return 0;
    enum { NS = sizeof k_board_sig / sizeof k_board_sig[0], ML = 96 };
    static uint8_t pat[NS][ML], any[NS][ML];
    static int plen[NS], anchor[NS], hits[NS], bucket[65536], nextsig[NS];
    static uint32_t val[NS];
    for (int i = 0; i < 65536; i++) bucket[i] = -1;
    for (int i = 0; i < NS; i++) {
        const char *c = k_board_sig[i].code;
        int n = 0;
        for (; c[0] && c[1] && n < ML; c += 2, n++) {
            any[i][n] = c[0] == '?';
            pat[i][n] = any[i][n] ? 0 : (uint8_t)(hexv(c[0]) << 4 | hexv(c[1]));
        }
        plen[i] = n; hits[i] = 0; anchor[i] = -1;
        /* looked up by two fixed bytes in a row */
        for (int k = 0; k + 2 <= n && anchor[i] < 0; k++)
            if (!any[i][k] && !any[i][k + 1]) anchor[i] = k;
        if (anchor[i] < 0) continue;
        int h = pat[i][anchor[i]] | pat[i][anchor[i] + 1] << 8;
        nextsig[i] = bucket[h]; bucket[h] = i;
    }
    for (size_t p = ML; p + ML < len; p++)
        for (int i = bucket[lo[p] | lo[p + 1] << 8]; i >= 0; i = nextsig[i]) {
            const uint8_t *q = lo + p - anchor[i];
            int k = 0;
            while (k < plen[i] && (any[i][k] || q[k] == pat[i][k])) k++;
            if (k < plen[i]) continue;
            int32_t d; memcpy(&d, q + k_board_sig[i].at, 4);
            val[i] = (uint32_t)(q - g_exe) + (uint32_t)k_board_sig[i].at + (uint32_t)k_board_sig[i].next + (uint32_t)d;
            hits[i]++;
        }
    int ok = 0;
    for (int w = 0; w < B_COUNT; w++) {
        uint32_t best = 0; int votes = 0;
        for (int i = 0; i < NS; i++) {
            if (k_board_sig[i].what != w || hits[i] != 1) continue;
            int v = 0;
            for (int j = 0; j < NS; j++) v += k_board_sig[j].what == w && hits[j] == 1 && val[j] == val[i];
            if (v > votes) { votes = v; best = val[i]; }
        }
        g_rva[w] = votes >= 2 && best < nt->OptionalHeader.SizeOfImage - 256 ? best : 0;
        if (g_rva[w]) ok++;
        else log_line("board: global %d not found (%d votes)", w, votes);
    }
    int same = 1;
    for (int w = 0; w < B_COUNT; w++) same &= g_rva[w] == k_board_rva[w];
    log_line("board: %d of %d globals found by their code%s", ok, (int)B_COUNT, same ? ", all where 1.5.7.2 has them" : "");
    return ok == B_COUNT;
}

static int find_globals(void) {
    if (g_found >= 0) return g_found;
    g_exe = (uint8_t *)GetModuleHandleW(NULL);
    IMAGE_NT_HEADERS *nt = (IMAGE_NT_HEADERS *)(g_exe + ((IMAGE_DOS_HEADER *)g_exe)->e_lfanew);
    wchar_t force[MAX_PATH];                /* test: an empty file board_scan.txt makes it look by code */
    swprintf(force, MAX_PATH, L"%lsboard_scan.txt", g_mod_dir);
    if (nt->FileHeader.TimeDateStamp == BOARD_EXE_TIME && nt->OptionalHeader.SizeOfImage == BOARD_EXE_SIZE &&
        GetFileAttributesW(force) == INVALID_FILE_ATTRIBUTES) {
        for (int i = 0; i < B_COUNT; i++) g_rva[i] = k_board_rva[i];
        g_found = 1;
    } else {
        DWORD t = GetTickCount();
        g_found = sig_scan();
        log_line("board: looked for the port's board in %lu ms: %s", GetTickCount() - t, g_found ? "found" : "not found");
    }
    return g_found;
}

static int rd(const void *from, void *to, size_t n) {      /* the port may free a list while we read it */
    SIZE_T got = 0;
    return ReadProcessMemory(GetCurrentProcess(), from, to, n, &got) && got == n;
}
static int gi(int what) { return *(volatile int *)(g_exe + g_rva[what]); }
static int gb(int what) { return *(volatile uint8_t *)(g_exe + g_rva[what]); }

/* a std::vector: copies up to max elements, returns how many it has (-1: not a list of that size) */
static int vec_at(const uint8_t *at, size_t elem, void *out, int max) {
    uint8_t *v[2];
    if (!rd(at, v, sizeof v)) return -1;
    if (v[0] == v[1]) return 0;
    if (!v[0] || v[1] < v[0] || (size_t)(v[1] - v[0]) % elem || (size_t)(v[1] - v[0]) / elem > 4096) return -1;
    int n = (int)((size_t)(v[1] - v[0]) / elem), take = n < max ? n : max;
    return rd(v[0], out, elem * (size_t)take) ? n : -1;
}

/* ---------- one look at the board ---------- */
#define MAXP 64
#define MAXO 128
#define MAXS 160
typedef struct {
    int c, idx, side, bars, bars_max, hp_max, space, hp, moves, moves_turn;
    uint8_t out, mine, rival, hidden;
    int mark, slot, slot_prev, stun;
    uint8_t cloud, pad[3];
    int atk, def, ki_b2, hp_b2;
    uint8_t rest[0xEC - 0x50];
} Piece;
typedef struct { int space, type, val; uint8_t visible, buried, done, placed; uint8_t flags[24]; } Item;
typedef struct { float x, y; int nb[4]; int type, dest, cond, arena, music; uint8_t fight, pad[3]; } Space;
_Static_assert(sizeof(Piece) == 0xEC && sizeof(Item) == 0x28 && sizeof(Space) == 0x30, "board layouts");

#define MAXL 40
typedef struct {
    int ok;
    int stage, state, enemy, sel, dest, turn, db, radar;
    int np, no, ns, nballs;
    Piece p[MAXP]; Item o[MAXO]; Space s[MAXS];
    int balls[8][2];
    int menu, menusel, yn, view, prize;
    int pick, pickcur, conf, nlist, list[MAXL], nmark, mark[8];
    int scene, sceneno, step, pic, who, voice;
    int nmsg, msg[2];
    int shen, wish, nwish, wishes[64], shenno;
    int pj, pr;                                  /* the two about to fight, -1 = nobody */
    int script, busy;
} Look;
static Look A, B;                               /* this look and the one before */

static int look(Look *L) {
    memset(L, 0, sizeof *L);
    L->stage = gi(B_STAGE); L->state = gi(B_STATE); L->enemy = gb(B_ENEMY); L->sel = gi(B_SEL); L->dest = gi(B_DEST);
    L->turn = gi(B_TURN); L->db = gi(B_DB) & 0x7f; L->radar = gb(B_RADAR);
    L->np = vec_at(g_exe + g_rva[B_F], sizeof(Piece), L->p, MAXP);
    L->no = vec_at(g_exe + g_rva[B_OBJ], sizeof(Item), L->o, MAXO);
    L->ns = vec_at(g_exe + g_rva[B_SPACES], sizeof(Space), L->s, MAXS);
    L->nballs = vec_at(g_exe + g_rva[B_BALLS], 8, L->balls, 8);
    if (L->stage < 0 || L->stage > 8 || L->np < (L->state == 1) || L->np > MAXP || L->no < 0 || L->no > MAXO || L->ns < 2 || L->ns > MAXS ||
        L->nballs < 0 || L->nballs > 8) return 0;
    for (int i = 0; i < L->np; i++)
        if (L->p[i].c < 0 || L->p[i].c > 54 || L->p[i].space < 0 || L->p[i].space >= L->ns) return 0;
    if (L->sel < 0 || L->sel >= L->np) L->sel = 0;
    if (L->dest >= L->ns) L->dest = -1;
    L->menu = gi(B_MENU); L->menusel = gi(B_MENUSEL); L->yn = gi(B_YN); L->view = gb(B_VIEW); L->prize = gi(B_PRIZE);
    /* the ally list: g_cand without the ones already on the board */
    L->pick = gi(B_PICK); L->pickcur = gi(B_PICKCUR); L->conf = gi(B_CONF);
    if (L->pick > 0) {
        int cand[MAXL], n = vec_at(g_exe + g_rva[B_CAND], 4, cand, MAXL);
        for (int i = 0; i < n && i < MAXL; i++)
            if (cand[i] >= 0 && cand[i] < L->np && L->p[cand[i]].out) L->list[L->nlist++] = cand[i];
        L->nmark = vec_at(g_exe + g_rva[B_MARKED], 4, L->mark, 8);
        if (L->nmark < 0 || L->nmark > 8) L->nmark = 0;
    }
    /* story scene: g_esc, offsets from pasarela_b2.cpp's struct Escena */
    const uint8_t *e = g_exe + g_rva[B_SCENE];
    L->scene = e[0]; L->sceneno = gi(B_SCENENO); L->pic = -1; L->who = -1; L->voice = -1;
    if (L->scene) {
        size_t st = *(const volatile size_t *)(e + 0x50);
        int v[64], n = vec_at(e + 0x20, 4, v, 64);
        L->step = st < 64 ? (int)st : 63;
        if (n > L->step) L->pic = v[L->step];
        n = vec_at(e + 0x60, 4, v, 64);
        if (L->pic >= 0 && n > L->pic) L->who = v[L->pic];   /* faces go by picture: scene 216 only shows its lines 5 and 6 */
        if (e[2]) {                              /* a drawn panel: no faces listed, 0 is only a filler */
            if (L->who == 0) L->who = -1;
            /* from the scene's script: whose mouth it moves, whose face it shows */
            int j = gi(B_PENDJ), r = gi(B_PENDR);
            j = j >= 0 && j < L->np ? L->p[j].c : -1; r = r >= 0 && r < L->np ? L->p[r].c : -1;
            for (size_t i = 0; i < sizeof k_b2who / sizeof k_b2who[0]; i++) {
                const B2Who *w = &k_b2who[i];
                if (w->scene != L->sceneno || L->step >= w->n) continue;
                int c = w->who[L->step], one = -1;
                for (int k = 0; k < w->n && one < 0; k++) one = w->who[k];
                L->who = c == -2 ? r : c == -3 ? (j == one ? r : r == one ? j : -1) : c;
                break;
            }
        }
        n = vec_at(e + 0x78, 4, v, 64);
        if (n > L->step) L->voice = v[L->step];
    }
    int msg[16][2], n = vec_at(g_exe + g_rva[B_MSGS], 8, msg, 16);
    L->nmsg = n > 0 ? n : 0;
    if (L->nmsg) { L->msg[0] = msg[0][0]; L->msg[1] = msg[0][1]; }
    L->shen = gi(B_SHEN); L->wish = gi(B_WISH); L->shenno = gb(B_SHENNO);
    n = L->state == 4 ? vec_at(g_exe + g_rva[B_WISHES], 4, L->wishes, 64) : 0;
    L->nwish = n > 64 ? 64 : n < 0 ? 0 : n;
    L->pj = gi(B_PENDJ); L->pr = gi(B_PENDR);
    if (L->pj >= L->np || L->pr >= L->np || L->pr < 0) L->pj = -1;
    uint8_t *h[2];
    L->script = rd(g_exe + g_rva[B_HILOS], h, sizeof h) && h[0] != h[1];
    L->busy = L->script || L->pj >= 0 || L->scene || L->nmsg || L->pick > 0 || L->menu || L->view || L->prize > 0 || gi(B_CARPET) >= 0;
    return L->ok = 1;
}

/* ---------- words ---------- */
static const char *const k_name[55] = {
    "Goku", "Kid Gohan", "Teen Gohan", "Vegeta", "Krillin", "Trunks", "Piccolo", "Tien", "Yamcha", "Raditz", "Nappa",
    "Captain Ginyu", "Recoome", "Zarbon", "Dodoria", "Frieza", "Android 16", "Android 17", "Android 18", "Android 19",
    "Cell", "Hercule", "Saibaman", "Cell Jr.", "Great Saiyaman", "Dr. Gero", "Goten", "Kid Trunks", "Gohan", "Majin Buu",
    "Super Buu", "Kid Buu", "Dabura", "Videl", "Majin Vegeta", "Supreme Kai", "Gotenks", "Tiencha", "Vegito", "Gokule",
    "Kibitoshin", "Vegito", "Gokule", "Kibito", "Babidi", "Gotenks", "Tiencha", "Super Buu with Gotenks absorbed",
    "Super Buu with Gohan absorbed", "Super Buu with Vegeta absorbed", "Super Buu with Cell absorbed",
    "Super Buu with Frieza absorbed", "Super Buu with Tien and Yamcha absorbed", "someone", "someone" };
static const char *const k_stage[9] = {
    "Stage 1, Saiyan saga", "Stage 2, Frieza on Earth", "Stage 3, Namek", "Stage 4, the androids and Cell",
    "Stage 5, Buu's revival", "Stage 6, Babidi and Majin Buu", "Stage 7, the time chamber", "Stage 8, the city", "Stage 9, Kid Buu" };
static const char *const k_arena[13] = { "Plains", "City street", "Time chamber", "Tournament", "Red Ribbon Base", "Snowy mountains",
    "Kami's temple", "Islands", "Namek", "Plains", "City street", "Red Ribbon Base", "Snowy mountains" };
static const char *const k_cond[6] = { "Defeat the enemy!", "Health level drops by half! Watch the health gauge!",
    "Ki is down to zero! Fight with zero Ki!", "Health keeps dropping! Defeat the enemy before it runs out!",
    "Ki keeps dropping! Watch your Ki consumption!", "You can't be defensive here! Keep attacking!" };
static const char *const k_cond_short[6] = { "", "fights here start at half health", "fights here start with no ki",
    "health drains in fights here", "ki drains in fights here", "no guarding in fights here" };
/* what an item is called while it lies on the board */
static const char *const k_item[10] = { "Dragon Ball", "attack boost", "attack loss", "defense boost", "defense loss", "extra moves",
    "trap that costs a health bar", "skill capsule", "zenie", "Dragon Radar" };

static const char *goal_text(int stage, int k) {
    static const struct { short stage, lo; const char *t; } m[] = {
        { 0, 0, "Get the Dragon Balls before Nappa!" }, { 1, 0, "Defeat Frieza!" }, { 1, 3, "Defeat Frieza!" }, { 2, 0, "Defeat Frieza!" },
        { 3, 0, "Defeat Dr. Gero!" }, { 3, 3, "Defeat the Androids!" }, { 3, 181, "Defeat Cell!" },
        { 4, 0, "Defeat the Supreme Kai?!" }, { 4, 3, "Prevent Buu's Resurrection! Get to where Buu's Cocoon is!" },
        { 4, 71, "Prevent Buu's Resurrection! Get to Buu's Cocoon before the Kili meter gets full. 3 battles fill up the meter." },
        { 5, 0, "Defeat Babidi!" }, { 5, 3, "Defeat Majin Buu!" },
        { 6, 0, "Defeat Majin Buu!" }, { 6, 14, "Defeat Majin Buu within 10 turns!" },
        { 7, 0, "Defeat Majin Buu! Get the Potaras from Supreme Kai!" }, { 7, 23, "Defeat Majin Buu! Meet Vegeta to Fuse using the Potaras!" },
        { 8, 0, "Defeat Majin Buu for good!" } };
    for (size_t i = 0; i < sizeof m / sizeof m[0]; i++)
        if (m[i].stage == stage && k >= m[i].lo && k <= m[i].lo + 2) return m[i].t;
    return NULL;
}
static const char *scene_line(int scene, int pic) {
    for (size_t i = 0; i < sizeof k_b2line / sizeof k_b2line[0]; i++)
        if (k_b2line[i].scene == scene && k_b2line[i].pic == pic) return k_b2line[i].text;
    return NULL;
}
const char *board_skill_name(int id) { return id > 0 && id < 520 && k_b2skill[id].name[0] ? k_b2skill[id].name : NULL; }
/* the whole card: front (what it does, how, who) and, with notes, its back */
int board_skill_card(int id, char *out, size_t cap, int notes) {
    if (!board_skill_name(id)) return 0;
    const B2Skill *k = &k_b2skill[id];
    const char *part[4] = { k->effect, k->use, k->who, notes ? k->notes : "" };
    size_t n = 0;
    out[0] = 0;
    for (int i = 0; i < 4 && n + 1 < cap; i++)
        if (part[i][0]) n += (size_t)snprintf(out + n, cap - n, "%s%s%s%s", n ? " " : "", i == 3 ? "Notes: " : "", part[i],
                                              strchr("!?.", part[i][strlen(part[i]) - 1]) ? "" : ".");
    return 1;
}
static void wish_name(int k, char *out, size_t cap) {
    static const char *const a[11] = { "Babidi's Spaceship Portal", "Bulma's Costume 2", "Bulma's Costume 3", "Bulma's Costume 4",
        "Bulma's Costume 5", "Bulma's Costume 6", "Fusion, Tiencha", "Potara, Vegito, for Vegeta", "Potara, Gokule, for Goku",
        "Potara, Gokule, for Hercule", "Potara, Kibitoshin" };
    static const char *const b[29] = { "Goku", "Teen Gohan", "Gohan", "Goten", "Vegeta", "Kid Trunks", "Trunks", "Piccolo", "Krillin", "Tien",
        "Yamcha", "Great Saiyaman", "Hercule", "Videl", "Supreme Kai", "Raditz", "Nappa", "Recoome", "Captain Ginyu", "Frieza", "Android 16",
        "Android 17", "Android 18", "Dr. Gero", "Cell", "Dabura", "Majin Buu", "Super Buu", "Kid Buu" };
    if (k >= 0 && k < 11) snprintf(out, cap, "%s", a[k]);
    else if (k >= 11 && k < 40) snprintf(out, cap, "Breakthrough, %s", b[k - 11]);
    else snprintf(out, cap, "Wish %d", k + 1);
}
static const char *const k_shen[6] = { "I shall grant you any one thing from among these.", "Very well, I understand.",
    "To wish for more is beyond my power to grant.", "It is beyond my power to grant that wish, Goku.",
    "You have collected all 7 Dragon Balls, but I cannot grant you a wish, Goku.", "I must go now. I shall wait for you to call on me again." };

static void say(int interrupt, const char *fmt, ...) {
    char buf[1600];
    va_list ap; va_start(ap, fmt); vsnprintf(buf, sizeof buf, fmt, ap); va_end(ap);
    speak_utf8(buf, interrupt);
}
static int hints(void) { return opt_on(OPT_BOARD_HINTS); }
static int ones(int v) { return __builtin_popcount((unsigned)v); }

static int on_board(const Piece *p) { return !p->out && !p->hidden && p->space > 0; }

/* a piece's name, numbered once a second one of the same has shown up (Saibamen). A number
 * is given when a piece appears and stays its own to the end of the stage. */
static int s_num[MAXP], s_num_stage = -1;
static void number_pieces(const Look *L) {
    if (L->stage != s_num_stage || L->state == 0) { memset(s_num, 0, sizeof s_num); s_num_stage = L->stage; }
    for (int i = 0; i < L->np; i++) {
        if (s_num[i] || !on_board(&L->p[i])) continue;
        int most = 0;
        for (int k = 0; k < L->np; k++) if (s_num[k] > most && L->p[k].c == L->p[i].c && L->p[k].mine == L->p[i].mine) most = s_num[k];
        s_num[i] = most + 1;
    }
}
static const char *pname(const Look *L, int i) {
    static char buf[4][80]; static int b;
    if (i < 0 || i >= L->np) return "someone";
    int c = L->p[i].c, same = 0;
    for (int k = 0; k < L->np; k++) same += s_num[k] && L->p[k].c == c && L->p[k].mine == L->p[i].mine;
    if (same < 2 || !s_num[i]) return k_name[c];
    b = (b + 1) & 3;
    snprintf(buf[b], sizeof buf[b], "%s %d", k_name[c], s_num[i]);
    return buf[b];
}

static const char *dir_word(float dx, float dy) {
    float ax = fabsf(dx), ay = fabsf(dy);
    if (ax < 1 && ay < 1) return "here";
    if (ay < 0.4f * ax) return dx > 0 ? "right" : "left";
    if (ax < 0.4f * ay) return dy > 0 ? "down" : "up";
    return dy > 0 ? (dx > 0 ? "down right" : "down left") : (dx > 0 ? "up right" : "up left");
}
static const char *dir_between(const Look *L, int from, int to) {
    return dir_word(L->s[to].x - L->s[from].x, L->s[to].y - L->s[from].y);
}

static int count_at(const Look *L, int space, int mine) {
    int n = 0;
    for (int i = 0; i < L->np; i++) n += on_board(&L->p[i]) && L->p[i].space == space && !!L->p[i].mine == mine;
    return n;
}

/* Shortest way for one of your pieces, in path[]. An enemy's space stops you and a space takes
 * two of your fighters, so those are walked around if at all possible. -1 = no way. */
static int route(const Look *L, int from, int to, int *path, int max) {
    if (from <= 0 || to <= 0 || from >= L->ns || to >= L->ns) return -1;
    if (from == to) return 0;
    for (int strict = 1; strict >= 0; strict--) {
        int prev[MAXS], q[MAXS], h = 0, t = 0;
        for (int i = 0; i < L->ns; i++) prev[i] = -1;
        prev[from] = from; q[t++] = from;
        while (h < t && prev[to] < 0) {
            int a = q[h++];
            for (int k = 0; k < 4; k++) {
                int v = L->s[a].nb[k];
                if (v <= 0 || v >= L->ns || prev[v] >= 0) continue;
                if (strict && v != to && (count_at(L, v, 0) || count_at(L, v, 1) >= 2)) continue;
                prev[v] = a; q[t++] = v;
            }
        }
        if (prev[to] < 0) continue;
        int n = 0;
        for (int v = to; v != from; v = prev[v]) n++;
        int k = n;
        for (int v = to; v != from; v = prev[v]) if (--k < max) path[k] = v;
        return n;
    }
    return -1;
}

/* "3 steps: right, right, up" */
static void route_words(const Look *L, int from, int to, char *out, size_t cap) {
    int path[40], n = route(L, from, to, path, 40);
    if (n < 0) { snprintf(out, cap, "no way there from here"); return; }
    if (n == 0) { snprintf(out, cap, "right here"); return; }
    size_t len = (size_t)snprintf(out, cap, "%d step%s: ", n, n == 1 ? "" : "s");
    int at = from;
    for (int i = 0; i < n && i < 40 && len + 16 < cap; i++) {
        len += (size_t)snprintf(out + len, cap - len, "%s%s", i ? ", " : "", dir_between(L, at, path[i]));
        at = path[i];
    }
}

/* append, with a comma between parts */
static void add(char *out, size_t cap, const char *fmt, ...) {
    size_t n = strlen(out);
    if (n && n + 2 < cap) { strcpy(out + n, ", "); n += 2; }
    va_list ap; va_start(ap, fmt); vsnprintf(out + n, cap - n, fmt, ap); va_end(ap);
}
/* append as it is */
static void app(char *out, size_t cap, const char *fmt, ...) {
    size_t n = strlen(out);
    va_list ap; va_start(ap, fmt); vsnprintf(out + n, cap - n, fmt, ap); va_end(ap);
}

static const char *bars(int n) {
    static char b[4][24]; static int i;
    i = (i + 1) & 3;
    snprintf(b[i], sizeof b[i], "%d health bar%s", n, n == 1 ? "" : "s");
    return b[i];
}

static int ball_at(const Look *L, int space) {
    for (int i = 0; i < L->nballs; i++) if (L->balls[i][0] == space) return L->balls[i][1];
    return -1;
}
/* lying on the board for all to see */
static int item_seen(const Look *L, int i) {
    const Item *o = &L->o[i];
    return o->placed && !o->done && o->space > 0 && o->space < L->ns && o->type >= 0 && o->type < 10 && (o->type != 0 || ball_at(L, o->space) >= 0);
}
static void item_words(const Look *L, int i, char *out, size_t cap) {
    const Item *o = &L->o[i];
    if (o->type == 0) snprintf(out, cap, "the %d-star Dragon Ball", ball_at(L, o->space) + 1);
    else if (o->type == 8) snprintf(out, cap, "%d zenie", o->val * 100);
    else snprintf(out, cap, "%s", k_item[o->type]);
}

/* who and what is on a space (me = the piece asking, left out); "empty" when nothing */
static void space_words(const Look *L, int sp, int me, char *out, size_t cap, int arena) {
    out[0] = 0;
    for (int i = 0; i < L->np; i++)
        if (i != me && on_board(&L->p[i]) && L->p[i].space == sp)
            add(out, cap, "%s%s, %s%s", pname(L, i), L->p[i].mine ? ", ally" : ", enemy", bars(L->p[i].bars), L->p[i].cloud ? ", dazed" : "");
    for (int i = 0; i < L->no; i++)
        if (L->o[i].space == sp && item_seen(L, i)) { char w[64]; item_words(L, i, w, sizeof w); add(out, cap, "%s", w); }
    const Space *s = &L->s[sp];
    if (s->type == 2) add(out, cap, "Dende, gives a health bar");
    if (s->type == 3 && s->dest > 0 && s->dest < L->ns) add(out, cap, "Mr. Popo's carpet to space %d, %s", s->dest, dir_between(L, sp, s->dest));
    if (!out[0]) snprintf(out, cap, me >= 0 && L->p[me].space == sp ? "nothing else here" : "empty");
    if (s->cond >= 1 && s->cond <= 5) add(out, cap, "%s", k_cond_short[s->cond]);
    if (arena && s->arena >= 0 && s->arena < 13) add(out, cap, "fights here are at %s", k_arena[s->arena]);
}

static int piece_hp(const Piece *p) { return p->hp_b2 >= 0 ? p->hp_b2 : p->hp > 0 ? p->hp : p->hp_max; }

/* "Goku, 3 health bars, 2 moves, space 5" */
static void piece_words(const Look *L, int i, char *out, size_t cap, int full) {
    const Piece *p = &L->p[i];
    snprintf(out, cap, "%s, %s", pname(L, i), bars(p->bars));
    if (full && p->hp_max > 0 && piece_hp(p) < p->hp_max) add(out, cap, "%d percent left in this one", (piece_hp(p) * 100 + p->hp_max / 2) / p->hp_max);
    if (p->mine) add(out, cap, "%d move%s", p->moves, p->moves == 1 ? "" : "s");
    if (full && p->atk != 100) add(out, cap, "attack %d percent", p->atk);      /* 100 = normal */
    if (full && p->def != 100) add(out, cap, "defense %d percent", p->def);
    if (p->cloud) add(out, cap, "dazed");
    add(out, cap, "space %d", p->space);
}

/* ", 2 steps from Goku, up right": your piece nearest to a space */
static void near_words(const Look *L, int sp, char *out, size_t cap) {
    int best = -1, bn = 999, path[2];
    for (int i = 0; i < L->np; i++) {
        if (!on_board(&L->p[i]) || !L->p[i].mine) continue;
        int n = route(L, L->p[i].space, sp, path, 2);
        if (n >= 0 && n < bn) { bn = n; best = i; }
    }
    if (best < 0) out[0] = 0;
    else if (bn == 0) snprintf(out, cap, ", on %s's space", pname(L, best));
    else snprintf(out, cap, ", %d step%s from %s, %s", bn, bn == 1 ? "" : "s", pname(L, best), dir_between(L, L->p[best].space, sp));
}

/* ---------- state ---------- */
static int s_on;                                 /* in Dragon World, from the port's log */
static int s_readable;                           /* this look at the board made sense */
static int s_told;                               /* "can't be read" said */
static char s_window[1600];                      /* the window now open, for F2 */
static int s_poi = -1, s_poi_from = -1;
static DWORD s_search_at, s_scene_at, s_rest_at;
static int s_search_sp, s_intro_k;
static DWORD s_pend_at; static int s_card = -1;   /* the "Battle!" card: its condition once said */
static int s_turn = -1, s_sel = -1, s_moves = -1; /* what the last "your turn" words said */

static int fighting(void) { return task_running("[BTL] MAIN") || task_running("[PLY] MAIN"); }
int board_on(void) { return s_on && !fighting() && !port_native(); }
static DWORD s_read_at;                          /* when it last did: between two stages it doesn't for a moment */
int board_quiet(void) { return board_on() && (s_readable || (s_read_at && GetTickCount() - s_read_at < 4000)); }

static void window(const char *fmt, ...) {
    va_list ap; va_start(ap, fmt); vsnprintf(s_window, sizeof s_window, fmt, ap); va_end(ap);
}

/* results: fights, wins and losses of each fighter, from the port's progress file */
static void say_results(void) {
    static const int who[14] = { 0, 6, 4, 7, 28, 26, 27, 3, 5, 35, 24, 33, 21, 8 };
    char out[1200] = "", key[48];
    for (int i = 0; i < 14; i++) {
        snprintf(key, sizeof key, "tablero_b2_rk_a%d", i); long w = ship_progress(key, 0);
        snprintf(key, sizeof key, "tablero_b2_rk_b%d", i); long l = ship_progress(key, 0);
        if (w + l > 0) app(out, sizeof out, " %s: %ld bout%s, %ld won, %ld lost.", k_name[who[i]], w + l, w + l == 1 ? "" : "s", w, l);
    }
    window("Results.%s%s", out[0] ? out : " No bouts.", hints() ? " A goes on." : "");
    say(0, "%s", s_window);
}

/* ---------- log lines (ship.c hands them over) ---------- */
static const char *after(const char *line, const char *key) { const char *p = strstr(line, key); return p ? p + strlen(key) : NULL; }

static void forget(void) {
    memset(&B, 0, sizeof B);
    s_readable = 0; s_window[0] = 0; s_poi = -1; s_search_at = s_rest_at = 0;
    s_turn = s_sel = s_moves = -1;
}

void board_leave(void) {
    if (!s_on) return;
    s_on = 0;
    forget();
    log_line("board: left Dragon World");
}

void board_line(const char *line, int silent) {
    const char *p = after(line, "dbz3 tablero b2: ");
    if (!p) return;
    if (!strncmp(p, "entrada al Mundo Dragon", 23)) {
        s_on = 1; s_told = 0;
        forget();
        log_line("board: entered Dragon World");
        return;
    }
    if (!strncmp(p, "menu: salir del Mundo Dragon", 28)) { board_leave(); return; }
    if (silent) return;
    const char *q = after(p, " busca en la casilla ");
    if (q) { s_search_at = GetTickCount(); s_search_sp = atoi(q); return; }
    if (!strncmp(p, "combate: ", 9) && (q = strstr(p, ", condicion "))) {   /* a fight whose condition isn't the space's */
        int c = atoi(q + 12);
        if (g_found == 1 && c > 0 && c < 6 && c != s_card) say(0, "%s", k_cond[c]);
        return;
    }
    if (strstr(p, "Edit Skills nativo pedido")) { port_native_ask(); return; }
    if (strstr(p, "GAME OVER original: panel del ranking") || strstr(p, "resumen panel abierto")) { say_results(); return; }
    if (g_found) return;
    /* this port version's board can't be found: follow the log */
    int n = 0, st = 0;
    if (sscanf(p, "texto M %d paso %d", &n, &st) == 2 || sscanf(p, "texto P/T %d paso %d", &n, &st) == 2) {
        for (size_t i = 0; i < sizeof k_b2line / sizeof k_b2line[0]; i++)
            if (k_b2line[i].scene == n && st-- == 0) { say(1, "%s", k_b2line[i].text); break; }
    } else if (sscanf(p, "turno %d", &n) == 1 && !strchr(p, ':')) say(0, "Turn %d", n);
    else if ((q = strstr(p, " a la casilla ")) && strncmp(p, "Mr.", 3)) {
        const char *a = strstr(p, ": ");
        a = a && a < q ? a + 2 : p;
        say(0, "%.*s to space %d", (int)(q - a), a, atoi(q + 14));
    }
}

/* ---------- what changed ---------- */
static void say_dest(const Look *L, int interrupt) {
    char w[500];
    space_words(L, L->dest, L->sel, w, sizeof w, 0);
    say(interrupt, "%s, space %d: %s", dir_between(L, L->p[L->sel].space, L->dest), L->dest, w);
}
static void say_sel(const Look *L, int interrupt, const char *head) {
    char w[300];
    piece_words(L, L->sel, w, sizeof w, 0);
    say(interrupt, "%s%s", head, w);
    s_turn = L->turn; s_sel = L->sel; s_moves = L->p[L->sel].moves;
}

static void scene_poll(const Look *L, const Look *P) {
    int fresh = L->scene && (!P->scene || L->sceneno != P->sceneno);
    if (fresh) { s_scene_at = GetTickCount(); s_intro_k = 0; }
    if (!L->scene) { if (P->scene) s_window[0] = 0; return; }
    int mode = opt_get(OPT_BOARD_STORY);
    if (L->sceneno == 155) {                     /* the intro runs on its own: each text at its moment (frames at 60) */
        static const struct { short pic; int at; } t[4] = { { 14, 111 }, { 15, 1211 }, { 16, 1811 }, { 17, 2611 } };
        while (s_intro_k < 4 && GetTickCount() - s_scene_at >= (DWORD)t[s_intro_k].at * 1000 / 60) {
            const char *x = scene_line(155, t[s_intro_k].pic);
            if (x) { window("%s", x); if (mode) say(0, "%s%s", s_intro_k == 0 && hints() ? "Start skips the story. " : "", x); }
            s_intro_k++;
        }
        return;
    }
    if (!fresh && L->step == P->step && L->pic == P->pic) return;
    const char *x = L->pic >= 0 ? scene_line(L->sceneno, L->pic) : NULL;
    if (!x) { if (L->pic >= 0) log_line("board: scene %d line %d picture %d has no text", L->sceneno, L->step, L->pic); return; }
    const char *who = L->who >= 0 && L->who < 53 ? k_name[L->who] : NULL;
    window("%s%s%s", who ? who : "", who ? ": " : "", x);
    if (mode == 1 || (mode == 2 && L->voice < 0)) say(!fresh, "%s", s_window);
}

static void pick_poll(const Look *L, const Look *P) {
    if (L->pick <= 0) { if (P->pick > 0) s_window[0] = 0; return; }
    int open = P->pick <= 0, cur = L->pickcur >= 0 && L->pickcur < L->nlist ? L->list[L->pickcur] : -1;
    if (cur < 0) return;
    int marked = 0;
    for (int i = 0; i < L->nmark; i++) marked |= L->mark[i] == cur;
    const char *n = k_name[L->p[cur].c];
    window("Choose %d all%s. %s, %d of %d%s", L->pick, L->pick == 1 ? "y" : "ies", n, L->pickcur + 1, L->nlist, marked ? ", chosen" : "");
    if (open) { say(0, "%s%s", s_window, hints() ? ". A chooses, B takes back" : ""); return; }
    if (L->conf >= 0 && P->conf < 0) { say(1, "%s chosen. Is this okay? %s", n, L->conf ? "No, wait a minute" : "This is okay"); return; }
    if (L->conf >= 0 && L->conf != P->conf) { say(1, "%s", L->conf ? "No, wait a minute" : "This is okay"); return; }
    if (L->pickcur != P->pickcur) say(1, "%s, %d of %d%s", n, L->pickcur + 1, L->nlist, marked ? ", chosen" : "");
    else if (L->nmark > P->nmark) say(1, "%s chosen, %d more", n, L->pick - L->nmark);
    else if (L->nmark < P->nmark) {
        int gone = P->mark[P->nmark - 1];
        say(1, "%s taken back", gone >= 0 && gone < L->np ? k_name[L->p[gone].c] : n);
    }
}

static void menu_poll(const Look *L, const Look *P) {
    static const char *const row[2] = { "Exit", "Restart Dragon World" };
    static const char *const ask[2] = { "Quit Dragon World mode? ", "Exit the current game and start over? " };
    int s = L->menusel ? 1 : 0;
    if (L->menu == P->menu && L->menusel == P->menusel && L->yn == P->yn) return;
    if (L->menu == 1) say(1, "%s%s, %d of 2", P->menu != 1 ? "Pause menu. " : "", row[s], s + 1);
    else if (L->menu == 2) say(1, "%s%s", P->menu != 2 ? ask[s] : "", L->yn ? "No" : "Yes");
    else if (P->menu) say(1, "Menu closed");
}

/* Shenron (pasarela_b2.cpp, state 4): the Dragon Balls light up, he rises, and after 25 seconds, or
 * at once with Start, he speaks. A goes on to the wishes. Nothing of this is in the log, so the clock
 * here runs beside the port's. */
static void shen_poll(const Look *L, const Look *P) {
    static DWORD t0, seen;
    static int part;                    /* scene lines said so far; 9 = he has spoken */
    static uint16_t held;
    DWORD now = GetTickCount();
    int in = P->ok && P->state == 4 && now - seen < 1000;
    uint16_t pad = pad_raw_buttons(NULL), hit = pad & (uint16_t)~held;
    int story = opt_get(OPT_BOARD_STORY) != 0;
    const char *go = hints() ? " A goes on." : "";
    held = pad; seen = now;
    if (!in) {
        t0 = now; part = 0; hit = 0;
        window("%s", "The seven Dragon Balls glow on the ground.");
        say(0, "%s%s", story ? s_window : "Shenron.", hints() ? " Start skips ahead." : "");
    }
    DWORD t = now - t0;
    if (L->shen == 0 && part < 9) {
        if (t >= 25000 || (t > 1500 && (hit & 0x10))) {
            part = 9;
            window("Shenron: You who have gathered the 7 Dragon Balls...%s", go);
            say(t < 25000, "%s", s_window);
        } else if (part == 0 && t > 10000) { part = 1; if (story) say(0, "A column of light shoots up into the sky."); }
        else if (part == 1 && t > 17000) { part = 2; if (story) say(0, "Shenron, the giant green dragon, rises through the mist."); }
    }
    if (in && L->shen == P->shen && L->wish == P->wish && L->shenno == P->shenno) return;
    if (L->shen) part = 9;
    if (L->shen && !L->nwish) {         /* every wish has been granted before */
        if (L->shen == 1 && (!in || P->shen != 1)) { window("Shenron: %s%s", k_shen[ship_progress("tablero_b2_shen_agotado", 0) ? 4 : 2], go); say(1, "%s", s_window); }
        else if (L->shen == 3 && P->shen != 3) { window("Shenron: %s%s", k_shen[5], hints() ? " Start goes on." : ""); say(0, "%s", s_window); }
        return;
    }
    char w[64] = "";
    if (L->wish >= 0 && L->wish < L->nwish) wish_name(L->wishes[L->wish], w, sizeof w);
    if (L->shen == 1 && (!in || P->shen != 1)) {
        window("Shenron: %s %s, %d of %d", k_shen[0], w, L->wish + 1, L->nwish);
        say(0, "%s%s", s_window, hints() ? ". A makes the wish" : "");
    } else if (L->shen == 1 && L->wish != P->wish) { window("%s, %d of %d", w, L->wish + 1, L->nwish); say(1, "%s", s_window); }
    else if (L->shen >= 2 && L->shenno && !P->shenno) say(1, "Shenron: %s", k_shen[3]);
    else if (L->shen == 2 && P->shen != 2) say(1, "Shenron: %s", k_shen[1]);
    else if (L->shen == 3 && P->shen != 3) { window("Shenron: %s%s", k_shen[5], go); say(0, "%s", s_window); }
}

static int s_coming;      /* a new piece is about to be said: the turn line waits for it */

static void pieces_poll(const Look *L, const Look *P) {
    s_coming = 0;
    int enemies = opt_on(OPT_BOARD_ENEMY);
    for (int i = 0; i < L->np && i < P->np; i++) {
        const Piece *a = &L->p[i], *b = &P->p[i];
        char w[160];
        int now = on_board(a), was = on_board(b);
        if (a->c != b->c && now) say(0, "%s becomes %s", k_name[b->c], k_name[a->c]);
        static DWORD came[MAXP];             /* a buried piece shows for a frame before its hidden flag is set */
        if (!now) { if (came[i]) { came[i] = 0; continue; } }
        else if (!was) { came[i] = GetTickCount() | 1; s_coming = 1; continue; }
        else if (came[i]) {
            if ((int)(GetTickCount() - came[i]) < 100) { s_coming = 1; continue; }
            came[i] = 0;
            s_search_at = 0;
            near_words(L, a->space, w, sizeof w);
            if (a->mine) say(0, "%s joins you on space %d", pname(L, i), a->space);
            else say(0, "%s appears on space %d%s", pname(L, i), a->space, w);
            continue;
        }
        if (!now && was) { if (a->out) say(0, "%s is out", pname(P, i)); continue; }
        if (!now) continue;
        if (a->space != b->space) {
            if (a->mine) {
                char sp[400];
                int picked = 0;                  /* what was lying here goes to the pickup lines below */
                space_words(L, a->space, i, sp, sizeof sp, 0);
                for (int k = 0; k < P->no && k < L->no; k++) picked |= P->o[k].space == a->space && item_seen(P, k) && L->o[k].done;
                if (picked && !strncmp(sp, "nothing", 7)) sp[0] = 0;
                say(0, "%s on space %d%s%s", pname(L, i), a->space, sp[0] ? ", " : "", sp);
            } else if (enemies) {
                near_words(L, a->space, w, sizeof w);
                say(0, "%s moves to space %d%s", pname(L, i), a->space, w);
            }
        }
        if (a->mine || enemies) {
            if (a->bars > b->bars) say(0, "%s gains a health bar, %d now", pname(L, i), a->bars);
            else if (a->bars < b->bars) say(0, "%s loses %s, %d left", pname(L, i), b->bars - a->bars == 1 ? "a health bar" : "health bars", a->bars);
            if (a->atk != b->atk) say(0, "%s: attack %+d, now %d percent", pname(L, i), a->atk - b->atk, a->atk);
            if (a->def != b->def) say(0, "%s: defense %+d, now %d percent", pname(L, i), a->def - b->def, a->def);
            if (a->moves_turn > b->moves_turn) say(0, "%s: %d moves each turn now", pname(L, i), a->moves_turn);
        }
    }
    /* pickups that don't show in the numbers above */
    for (int k = 0; k < L->no && k < P->no; k++) {
        const Item *o = &L->o[k];
        if (!o->done || P->o[k].done || o->type < 0 || o->type > 9) continue;
        int who = -1;
        for (int i = 0; i < L->np; i++) if (on_board(&L->p[i]) && L->p[i].space == o->space && !!L->p[i].mine == !L->enemy) who = i;
        if (who < 0) continue;
        int mine = L->p[who].mine;
        if (o->type == 0) {
            int n = ball_at(P, o->space);
            if (n < 0) continue;                 /* an empty hiding place */
            say(0, "%s %s the %d-star Dragon Ball!", pname(L, who), mine ? "finds" : "takes", n + 1);
        } else if (o->type == 7 && !mine) { if (enemies) say(0, "%s takes the skill capsule", pname(L, who)); }
        else if (o->type == 8 && mine) say(0, "%d zenie", o->val * 100);
        else if (o->type == 9 && mine) say(0, "Dragon Radar! It shows which way each Dragon Ball is");
        s_search_at = 0;
    }
    if (ones(L->db) > ones(P->db)) say(0, "%d of 7 Dragon Balls", ones(L->db));
}

/* every fighter on the board, yours first */
static void all_pieces(const Look *L, char *out, size_t cap) {
    for (int side = 1; side >= 0; side--)
        for (int i = 0; i < L->np; i++) {
            if (!on_board(&L->p[i]) || !!L->p[i].mine != side) continue;
            char w[300]; piece_words(L, i, w, sizeof w, 1);
            app(out, cap, " %s%s.", side ? "" : "Enemy ", w);
        }
}

static void prepare_words(const Look *L, char *out, size_t cap) {
    const char *g = goal_text(L->stage, 0);
    snprintf(out, cap, "%s. Goal: %s", k_stage[L->stage], g ? g : "");
}

/* the "Battle!" card: it comes up half a second after the two meet, once the story lines are over */
static void card_poll(const Look *L) {
    if (L->pj < 0) { s_pend_at = 0; if (s_card >= 0) { s_card = -1; s_window[0] = 0; } return; }
    if (!s_pend_at || L->scene || L->script) { s_pend_at = GetTickCount() | 1; return; }
    if (s_card >= 0 || (int)(GetTickCount() - s_pend_at) < 560) return;
    s_card = L->s[L->p[L->pr].space].cond;
    if (s_card < 0 || s_card > 5) s_card = 0;
    char n[80]; snprintf(n, sizeof n, "%s", pname(L, L->pj));
    window("Battle! %s versus %s. %s", n, pname(L, L->pr), k_cond[s_card]);
    say(0, "%s%s", s_window, hints() ? " A fights." : "");
}

static int playing(const Look *L) { return L->ok && L->state == 1 && !L->enemy && !L->busy; }

static void turn_poll(const Look *L, const Look *P) {
    int now = playing(L), was = playing(P);
    const Piece *me = &L->p[L->sel];
    if (s_coming) return;
    if (L->turn < s_turn) s_turn = -1;
    if (!now) { s_rest_at = 0; return; }
    if (L->turn != s_turn && !me->moves) return;                 /* a fight just ended the turn */
    if (L->turn != s_turn) {
        char h[40]; snprintf(h, sizeof h, "Turn %d. ", L->turn);
        say_sel(L, 0, h);
    } else if (was && L->sel != P->sel && me->moves == P->p[L->sel].moves && P->p[P->sel].moves == L->p[P->sel].moves) say_sel(L, 1, "");   /* the cursor */
    else if (L->sel != s_sel) say_sel(L, 0, "");                /* the port goes to the next fighter by itself */
    else if (me->moves != s_moves) {
        if (me->moves) say(0, "%d move%s left", me->moves, me->moves == 1 ? "" : "s");
        s_moves = me->moves;
    }
    if (L->dest > 0 && L->dest != P->dest) {
        say_dest(L, 1);
        s_rest_at = P->dest <= 0 ? GetTickCount() : 0;
    }
    if (L->dest <= 0) {
        s_rest_at = 0;
        if (was && P->dest > 0 && me->space == P->p[L->sel].space && me->moves == P->p[L->sel].moves) say_sel(L, 1, "Back. ");
    }
    static int hinted;                           /* the buttons, once a session, when the cursor rests */
    if (s_rest_at && !hinted && hints() && GetTickCount() - s_rest_at > 900) {
        hinted = 1;
        say(0, "D-pad chooses the way, A goes, X searches this space, B goes back");
    }
}

void board_poll(void) {
    if (!s_on) return;
    if (!find_globals()) {
        if (!s_told) { s_told = 1; speak(L"This version of the port moved the Dragon World board. Story lines and moves are read; the board itself needs an Access update.", 0); }
        return;
    }
    if (port_native()) { s_sel = -1; return; }   /* back from Edit Skills, your fighter is said again */
    if (fighting()) return;                      /* the board stands still meanwhile: what the fight changed is said after it */
    Look *L = &A, *P = &B;
    if (!look(L)) { s_readable = 0; return; }
    s_readable = 1; s_read_at = GetTickCount();
    number_pieces(L);

    scene_poll(L, P);
    if (L->nmsg && (L->nmsg != P->nmsg || L->msg[0] != P->msg[0] || L->msg[1] != P->msg[1])) {
        const char *g = goal_text(L->stage, L->msg[0]);
        if (!g) g = goal_text(L->stage, L->msg[1]);
        if (g) { window("To clear this stage: %s", g); say(0, "%s%s", s_window, hints() ? " A goes on." : ""); }
        else log_line("board: message %d %d of stage %d has no text", L->msg[0], L->msg[1], L->stage);
    }
    if (!L->nmsg && P->nmsg) s_window[0] = 0;
    pick_poll(L, P);
    menu_poll(L, P);
    if (L->prize > 0 && L->prize != P->prize) {
        char card[900];
        if (board_skill_card(L->prize, card, sizeof card, 0)) {
            const char *nm = board_skill_name(L->prize);
            window("New skill: %s%s %s", nm, strchr("!?.", nm[strlen(nm) - 1]) ? "" : ".", card);
            say(0, "%s%s", s_window, hints() ? " X turns the card over, A closes it" : "");
        } else say(0, "New skill");
    }
    if (L->prize <= 0 && P->prize > 0) s_window[0] = 0;
    if (L->state == 4) shen_poll(L, P);
    card_poll(L);

    int same = P->ok && P->stage == L->stage && P->np == L->np && P->no == L->no && P->state == 1;
    if (L->state == 0 && (!P->ok || P->state != 0 || P->stage != L->stage)) {
        prepare_words(L, s_window, sizeof s_window);
        say(0, "%s%s", s_window, hints() ? " A starts, Y goes back." : "");
    }
    if (L->state == 1 && P->ok && P->state == 0) s_window[0] = 0;
    if (P->ok && L->state == 2 && P->state != 2) say(0, "Stage complete!");
    if (P->ok && L->state == 3 && P->state != 3) say(0, "Game over%s", hints() ? ". A tries again, Y leaves" : "");
    if (L->state == 1) {
        if (same) {
            pieces_poll(L, P);
            if (L->enemy && !P->enemy && opt_on(OPT_BOARD_ENEMY)) say(0, "Enemy turn");
            if (L->view && !P->view) { char o[1500] = "Status."; all_pieces(L, o, sizeof o); say(1, "%s%s", o, hints() ? " Right trigger closes." : ""); }
            if (!L->view && P->view) say(1, "Status closed");
        }
        if (s_search_at && GetTickCount() - s_search_at > 250) {
            if (!L->scene && L->p[L->sel].space == s_search_sp) say(0, "Nothing here");
            s_search_at = 0;
        }
        turn_poll(L, P);
    }
    B = A;
}

/* ---------- keys ---------- */
typedef struct { int sp, steps; char w[200]; } Poi;
static int poi_cmp(const void *a, const void *b) {
    const Poi *x = a, *y = b;
    return x->steps != y->steps ? x->steps - y->steps : x->sp != y->sp ? x->sp - y->sp : strcmp(x->w, y->w);
}
static Poi s_q[MAXP + MAXO + MAXS];
static int s_nq;
static void poi_add(int sp, const char *fmt, ...) {
    if (s_nq >= (int)(sizeof s_q / sizeof s_q[0])) return;
    s_q[s_nq].sp = sp;
    va_list ap; va_start(ap, fmt); vsnprintf(s_q[s_nq].w, sizeof s_q[0].w, fmt, ap); va_end(ap);
    s_nq++;
}

static void poi_list(const Look *L, int from) {
    s_nq = 0;
    for (int i = 0; i < L->np; i++)
        if (i != L->sel && on_board(&L->p[i])) poi_add(L->p[i].space, "%s, %s, %s", pname(L, i), L->p[i].mine ? "ally" : "enemy", bars(L->p[i].bars));
    for (int i = 0; i < L->no; i++)
        if (item_seen(L, i)) { char w[64]; item_words(L, i, w, sizeof w); poi_add(L->o[i].space, "%s", w); }
    for (int s = 1; s < L->ns; s++) {
        if (L->s[s].type == 2) poi_add(s, "Dende, gives a health bar");
        else if (L->s[s].type == 3 && L->s[s].dest > 0 && L->s[s].dest < L->ns) poi_add(s, "Mr. Popo's carpet to space %d", L->s[s].dest);
    }
    if (L->radar)                                /* near enough, the radar's dot says exactly where */
        for (int i = 0; i < L->nballs; i++) {
            int sp = L->balls[i][0];
            if (sp <= 0 || sp >= L->ns) continue;
            float dx = L->s[sp].x - L->s[from].x, dy = L->s[sp].y - L->s[from].y;
            if (dx * dx + dy * dy <= 90000.0f) poi_add(sp, "%d-star Dragon Ball on the radar", L->balls[i][1] + 1);
        }
    if (L->stage == 4 && L->ns > 22) poi_add(22, "Buu's cocoon");
    int path[2];
    for (int i = 0; i < s_nq; i++) { int k = route(L, from, s_q[i].sp, path, 2); s_q[i].steps = k < 0 ? 999 : k; }
    qsort(s_q, (size_t)s_nq, sizeof s_q[0], poi_cmp);
}

static int ready(void) {
    if (s_readable && B.ok) return 1;
    speak(L"The board can't be read right now", 1);
    return 0;
}

void board_cycle(int dir) {
    const Look *L = &B;
    if (!ready()) return;
    if (L->state != 1) { board_read(); return; }
    int from = L->p[L->sel].space;
    poi_list(L, from);
    if (!s_nq) { speak(L"Nothing to reach", 1); return; }
    if (s_poi_from != from) s_poi = -1;
    s_poi_from = from;
    s_poi = s_poi < 0 ? (dir > 0 ? 0 : s_nq - 1) : (s_poi + dir + s_nq) % s_nq;
    char r[500];
    route_words(L, from, s_q[s_poi].sp, r, sizeof r);
    say(1, "%s, %s. %d of %d", s_q[s_poi].w, r, s_poi + 1, s_nq);
}

/* F6: where the chosen fighter stands and where each way leads */
void board_describe(void) {
    const Look *L = &B;
    if (!ready()) return;
    if (L->state != 1) { board_read(); return; }
    int sp = L->p[L->sel].space;
    char out[1500], w[400];
    space_words(L, sp, L->sel, w, sizeof w, 1);
    snprintf(out, sizeof out, "%s on space %d: %s.", pname(L, L->sel), sp, w);
    for (int k = 0; k < 4; k++) {
        int v = L->s[sp].nb[k];
        if (v <= 0 || v >= L->ns) continue;
        space_words(L, v, L->sel, w, sizeof w, 0);
        app(out, sizeof out, " %s, space %d: %s.", dir_between(L, sp, v), v, w);
    }
    say(1, "%s", out);
}

void board_status(void) {
    const Look *L = &B;
    if (!ready()) return;
    char out[1500], w[300];
    prepare_words(L, w, sizeof w);
    if (L->state != 1) { say(1, "%s", w); return; }
    snprintf(out, sizeof out, "Turn %d. %d of 7 Dragon Balls.", L->turn, ones(L->db));
    int from = L->p[L->sel].space;
    for (int i = 0; i < L->nballs && L->radar; i++) {
        int sp = L->balls[i][0];
        if (sp <= 0 || sp >= L->ns) continue;
        float dx = L->s[sp].x - L->s[from].x, dy = L->s[sp].y - L->s[from].y;
        app(out, sizeof out, " Radar: %d-star ball %s, %s.", L->balls[i][1] + 1, dx * dx + dy * dy > 90000.0f ? "far" : "near", dir_word(dx, dy));
    }
    all_pieces(L, out, sizeof out);
    app(out, sizeof out, " %s", w);
    say(1, "%s", out);
}

/* F2: the window or story line now up; on a prize, the whole card with its back */
void board_read(void) {
    const Look *L = &B;
    char card[1400];
    if (s_readable && L->prize > 0 && board_skill_card(L->prize, card, sizeof card, 1)) say(1, "%s. %s", board_skill_name(L->prize), card);
    else if (s_window[0]) say(1, "%s", s_window);
    else if (L->ok && L->state == 1) board_describe();
    else if (!im_read_all(1)) speak(L"Nothing to read", 1);
}
