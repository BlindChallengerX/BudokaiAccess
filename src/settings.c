/*
 * Mod settings menu: every Budokai 3 Access toggle in one list.
 *
 * F11 (controller: hold LB and click the left stick) opens and closes it.
 * Up / Down choose a setting, Left / Right change it (Enter or the A button
 * changes it too), Escape or the B button closes. While it is open the game
 * gets no controller or keyboard input (pad.c asks settings_blocking()), and
 * after it closes the game still gets nothing until every button and key the
 * player was holding is let go, so the closing press does not reach the game.
 *
 * Each setting is saved the moment it changes, in the files the older hotkeys
 * use (distance_sound.txt, guide_beep.txt, buttons.txt, sound_volume.txt),
 * settings.ini for the switches that have no hotkey, and update.ini for the
 * launcher's updater. The old hotkeys still work.
 */
#include "access.h"
#include <stdio.h>
#include <wchar.h>

extern volatile int g_beeps_on;

static volatile int g_open;
static volatile int g_hold;          /* closed, but keep the game's input blocked until all is let go */
static int g_idx;
static int g_hinted;

static void ini_path(wchar_t *p) { swprintf(p, MAX_PATH, L"%lsupdate.ini", g_mod_dir); }
/* ---------- switches ---------- */
static const struct { const wchar_t *key; int def, values; } k_opt[OPT_COUNT] = {
    [OPT_HEIGHT] = { L"height", 1, 2 }, [OPT_EDGE] = { L"ring_edge", 1, 2 }, [OPT_ULT] = { L"ultimate_tone", 1, 2 },
    [OPT_HEALTH] = { L"health_warnings", 1, 2 }, [OPT_ANNOUNCE] = { L"announcements", 1, 2 }, [OPT_COMMANDS] = { L"rush_fusion_calls", 1, 2 },
    [OPT_BOARD_STORY] = { L"dragon_world_story", 1, 3 },      /* 0 off, 1 all lines, 2 only the ones nobody speaks */
    [OPT_BOARD_ENEMY] = { L"dragon_world_enemy", 1, 2 }, [OPT_BOARD_HINTS] = { L"dragon_world_hints", 1, 2 },
};
static volatile int g_opt[OPT_COUNT];
static void opt_path(wchar_t *p) { swprintf(p, MAX_PATH, L"%lssettings.ini", g_mod_dir); }
void settings_load(void) {
    wchar_t p[MAX_PATH]; opt_path(p);
    for (int i = 0; i < OPT_COUNT; i++) {
        int v = (int)GetPrivateProfileIntW(L"settings", k_opt[i].key, k_opt[i].def, p);
        g_opt[i] = v >= 0 && v < k_opt[i].values ? v : k_opt[i].def;
    }
}
int opt_get(int which) { return g_opt[which]; }
static void opt_step(int which, int dir) {
    wchar_t p[MAX_PATH], v[8]; opt_path(p);
    g_opt[which] = (g_opt[which] + dir + k_opt[which].values) % k_opt[which].values;
    swprintf(v, 8, L"%d", g_opt[which]);
    WritePrivateProfileStringW(L"settings", k_opt[which].key, v, p);
}
int settings_once(const wchar_t *what) {
    wchar_t p[MAX_PATH]; opt_path(p);
    if (GetPrivateProfileIntW(L"done", what, 0, p)) return 0;
    WritePrivateProfileStringW(L"done", what, L"1", p);
    return 1;
}

static int updates_on(void) { wchar_t p[MAX_PATH]; ini_path(p); return GetPrivateProfileIntW(L"update", L"check", 1, p) != 0; }
static void updates_set(int on) { wchar_t p[MAX_PATH]; ini_path(p); WritePrivateProfileStringW(L"update", L"check", on ? L"1" : L"0", p); }

typedef struct {
    const wchar_t *name;
    void (*value)(wchar_t *out, size_t cap);
    void (*change)(int dir);
} Item;

static void v_dist(wchar_t *o, size_t n) { swprintf(o, n, L"%ls", fight_distance_name()); }
static void c_dist(int d) { fight_distance_step(d); fight_distance_sample(); }
static void v_beep(wchar_t *o, size_t n) { swprintf(o, n, L"%ls", g_beeps_on ? L"on" : L"off"); }
static void c_beep(int d) { (void)d; fight_set_beeps(!g_beeps_on); }
static void v_btn(wchar_t *o, size_t n) { swprintf(o, n, L"%ls", g_ps_buttons ? L"PlayStation" : L"Xbox"); }
static void c_btn(int d) { (void)d; buttons_set(!g_ps_buttons); }
static void v_vol(wchar_t *o, size_t n) { swprintf(o, n, L"%d percent", fight_get_volume()); }
static void c_vol(int d) { fight_volume_set(d); fight_tone(3, 440, 440, 0.12f, 0.2f, 0); }
static void v_upd(wchar_t *o, size_t n) { swprintf(o, n, L"%ls", updates_on() ? L"on" : L"off"); }
static void c_upd(int d) { (void)d; updates_set(!updates_on()); }

#define SWITCH(fn, which) \
    static void v_##fn(wchar_t *o, size_t n) { swprintf(o, n, L"%ls", opt_get(which) ? L"on" : L"off"); } \
    static void c_##fn(int d) { opt_step(which, d); }
SWITCH(height, OPT_HEIGHT)
SWITCH(edge, OPT_EDGE)
SWITCH(ult, OPT_ULT)
SWITCH(health, OPT_HEALTH)
SWITCH(ann, OPT_ANNOUNCE)
SWITCH(cmds, OPT_COMMANDS)
SWITCH(foes, OPT_BOARD_ENEMY)
SWITCH(hints, OPT_BOARD_HINTS)
static void v_story(wchar_t *o, size_t n) {
    static const wchar_t *const w[3] = { L"off", L"every line", L"only lines without a voice" };
    swprintf(o, n, L"%ls", w[opt_get(OPT_BOARD_STORY)]);
}
static void c_story(int d) { opt_step(OPT_BOARD_STORY, d); }

static const Item k_items[] = {
    { L"Fight distance sound", v_dist, c_dist },
    { L"Opponent height in the distance sound", v_height, c_height },
    { L"Ring edge knock", v_edge, c_edge },
    { L"Ultimate meter tone", v_ult, c_ult },
    { L"Health warnings", v_health, c_health },
    { L"Fight announcements", v_ann, c_ann },
    { L"Dragon Rush, Fusion and Potara calls", v_cmds, c_cmds },
    { L"Dragon Universe guide beep", v_beep, c_beep },
    { L"Dragon World story text", v_story, c_story },
    { L"Dragon World enemy moves", v_foes, c_foes },
    { L"Dragon World button hints", v_hints, c_hints },
    { L"Button names", v_btn, c_btn },
    { L"Mod sound volume", v_vol, c_vol },
    { L"Check for updates when starting", v_upd, c_upd },
};
#define NITEMS (int)(sizeof k_items / sizeof k_items[0])

static void say_item(const wchar_t *prefix, int with_pos) {
    wchar_t val[64], line[256];
    k_items[g_idx].value(val, 64);
    if (with_pos) swprintf(line, 256, L"%ls%ls: %ls. %d of %d", prefix, k_items[g_idx].name, val, g_idx + 1, NITEMS);
    else swprintf(line, 256, L"%ls%ls: %ls", prefix, k_items[g_idx].name, val);
    speak(line, 1);
}

static void say_value(void) {
    wchar_t val[64];
    k_items[g_idx].value(val, 64);
    speak(val, 1);
}

int settings_is_open(void) { return g_open; }

int settings_blocking(void) {
    if (g_open) return 1;
    if (g_hold) {
        /* every key and button the player held when the menu closed is up again? */
        static const int keys[] = { VK_RETURN, VK_ESCAPE, VK_SPACE, VK_BACK, VK_UP, VK_DOWN, VK_LEFT, VK_RIGHT, VK_F11 };
        int held = pad_raw_buttons(NULL) != 0;
        for (unsigned i = 0; i < sizeof keys / sizeof keys[0]; i++) if (GetAsyncKeyState(keys[i]) < 0) held = 1;
        if (!held) g_hold = 0;
    }
    return g_hold;
}

static void open_menu(int by_pad) {
    g_open = 1;
    g_hold = 0;
    say_item(L"Mod settings. ", 1);
    if (!g_hinted) {
        g_hinted = 1;
        if (by_pad) speakf(0, "Up and down on the D-pad choose, left and right change, %s button closes.", btn_name("B"));
        else speak(L"Up and down arrows choose, left and right change, F11 or Escape closes.", 0);
    }
    log_line("settings menu opened");
}

static void close_menu(void) {
    g_open = 0;
    g_hold = 1;
    speak(L"Settings closed", 1);
    log_line("settings menu closed");
}

void settings_toggle(int by_pad) {
    if (g_open) close_menu();
    else open_menu(by_pad);
}

static void move(int d) {
    g_idx = (g_idx + d + NITEMS) % NITEMS;
    say_item(L"", 1);
}

static void change(int d) {
    k_items[g_idx].change(d);
    say_value();
}

/* Called every 16 ms from the mod thread. */
void settings_poll(void) {
    static int kprev[8];
    static uint16_t pprev;
    static int lsprev;
    int16_t ly = 0;
    uint16_t pad = pad_raw_buttons(&ly), pdown = pad & ~pprev;
    pprev = pad;
    int ls = ly > 20000 ? 1 : ly < -20000 ? -1 : 0;
    int lsdown = ls != lsprev ? ls : 0;
    lsprev = ls;
    if (!g_open || !game_has_focus()) {
        for (int i = 0; i < 8; i++) kprev[i] = 0;
        return;
    }
    /* keyboard: arrows (Shift+arrows are the D-pad, read from the pad below), Enter, Escape */
    static const int keys[] = { VK_UP, VK_DOWN, VK_LEFT, VK_RIGHT, VK_RETURN, VK_ESCAPE };
    int shift = GetAsyncKeyState(VK_SHIFT) < 0;
    int kdown[8] = { 0 };
    for (int i = 0; i < 6; i++) {
        int d = GetAsyncKeyState(keys[i]) < 0;
        kdown[i] = d && !kprev[i] && !(shift && i < 4);
        kprev[i] = d;
    }
    if (kdown[5] || (pdown & 0x2000)) { close_menu(); return; }         /* Escape, B */
    if (kdown[0] || (pdown & 0x1) || lsdown == 1) move(-1);              /* up */
    else if (kdown[1] || (pdown & 0x2) || lsdown == -1) move(1);         /* down */
    else if (kdown[2] || (pdown & 0x4)) change(-1);                      /* left */
    else if (kdown[3] || (pdown & 0x8) || kdown[4] || (pdown & 0x1000)) change(1);   /* right, Enter, A */
}
