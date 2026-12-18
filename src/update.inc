/* Updating the game port and Budokai 3 Access (included by launch.c).
 *
 * Every start, before the game (so no file is in use), the launcher reads a
 * small update file from the mod's GitHub repository (UPDATE_URL; nightly
 * builds read the nightly branch's file, stable ones main's, see version.h).
 * It names the latest Budokai 3 Access release and the port version that release was
 * tested with, each with its download link and SHA-256:
 *
 *   { "mod_version": "1.3.0", "mod_url": "...zip", "mod_sha256": "...", "mod_notes": "...",
 *     "port_version": "1.5.7.2", "port_url": "...zip", "port_sha256": "...", "port_size": 226155033 }
 *
 * The port is only moved up to the tested version, never past it, so a port
 * release that changes something the mod reads does not reach players before
 * the mod has been checked against it. A port newer than the tested one
 * (updated by hand) is left alone.
 *
 * When either is newer, one Yes/No/Cancel box says what is out; Cancel skips
 * those versions (Budokai3Access\update.ini). The mod's settings menu can turn
 * the check off (update.ini, check=0).
 *
 * Port: its zip is checked against the SHA-256, unpacked into B3A-update\port
 * and every file moved over the game folder, the way the port's own notes say
 * to update ("unzip over the old version"); on its next start the port moves
 * its own old defaults and obsolete files aside. The zip holds no settings,
 * saves or mods. Files it replaces are renamed *.old first and put back if
 * anything fails, then deleted.
 *
 * Mod: same, but the running launcher is among the files, so after the swap
 * the new launcher is started with --updated and this one exits; the new one
 * deletes the .old files (B3A-update\old.txt) and the mod says "Budokai 3
 * Access updated to version X" (Budokai3Access\updated.txt).
 *
 * Test arguments: --update-url URL (another update file; http is fine),
 * --fake-version V / --fake-port V (pretend to be V), --update-only (stop
 * after the check), --no-update.
 */
#define UPDATE_URL L"https://raw.githubusercontent.com/BlindChallengerX/BudokaiAccess/" MOD_CHANNEL_W L"/update/budokai3.json"
#define RELEASES_PAGE L"github.com/BlindChallengerX/BudokaiAccess/releases"
#define PORT_PAGE L"github.com/novapowers0/DBZ-Budokai-3-HD-Collection/releases"
#define UPD_DIR L"B3A-update"            /* short: the port's zip has paths over 100 characters */

/* "1.5.7.2" or "v1.0.11" -> 0x0001000500070002 (16 bits a part, 4 parts) */
static unsigned long long ver_num(const char *s) {
    if (*s == 'v' || *s == 'V') s++;
    unsigned long long v = 0;
    for (int i = 0; i < 4; i++) {
        char *e;
        long x = strtol(s, &e, 10);
        if (e == s) x = 0;
        v = (v << 16) | (unsigned long long)(x & 0xffff);
        s = (*e == '.') ? e + 1 : e;
    }
    return v;
}

static void ver_str(unsigned long long v, wchar_t *out, size_t cap) {
    unsigned a = (unsigned)(v >> 48), b = (unsigned)(v >> 32) & 0xffff, c = (unsigned)(v >> 16) & 0xffff, d = (unsigned)v & 0xffff;
    if (d) swprintf(out, cap, L"%u.%u.%u.%u", a, b, c, d);
    else swprintf(out, cap, L"%u.%u.%u", a, b, c);
}

/* The JSON string after "key" (searched from p on), unescaped into out as
 * UTF-8. Returns the position after it, or NULL. */
static const char *json_str(const char *p, const char *key, char *out, size_t cap) {
    char k[64];
    snprintf(k, sizeof k, "\"%s\"", key);
    const char *q = strstr(p, k);
    out[0] = 0;
    if (!q) return NULL;
    q += strlen(k);
    while (*q == ' ' || *q == '\t' || *q == '\r' || *q == '\n') q++;
    if (*q++ != ':') return NULL;
    while (*q == ' ' || *q == '\t' || *q == '\r' || *q == '\n') q++;
    if (*q != '"') {                              /* a number */
        size_t o = 0;
        while (*q && (isdigit((unsigned char)*q) || *q == '.') && o + 1 < cap) out[o++] = *q++;
        out[o] = 0;
        return o ? q : NULL;
    }
    q++;
    size_t o = 0;
    while (*q && *q != '"') {
        unsigned c = (unsigned char)*q++;
        if (c == '\\' && *q) {
            char e = *q++;
            if (e == 'n') c = '\n';
            else if (e == 'r') c = '\r';
            else if (e == 't') c = '\t';
            else if (e == 'u') {
                unsigned u = 0;
                for (int i = 0; i < 4 && isxdigit((unsigned char)*q); i++, q++)
                    u = u * 16 + (unsigned)(isdigit((unsigned char)*q) ? *q - '0' : tolower((unsigned char)*q) - 'a' + 10);
                char t[3]; int n = 0;
                if (u < 0x80) t[n++] = (char)u;
                else if (u < 0x800) { t[n++] = (char)(0xC0 | (u >> 6)); t[n++] = (char)(0x80 | (u & 0x3F)); }
                else { t[n++] = (char)(0xE0 | (u >> 12)); t[n++] = (char)(0x80 | ((u >> 6) & 0x3F)); t[n++] = (char)(0x80 | (u & 0x3F)); }
                for (int i = 0; i < n && o + 1 < cap; i++) out[o++] = t[i];
                continue;
            } else c = (unsigned char)e;
        }
        if (o + 1 < cap) out[o++] = (char)c;
    }
    out[o] = 0;
    return *q ? q + 1 : q;
}

static wchar_t *widen(const char *s) {
    int n = MultiByteToWideChar(CP_UTF8, 0, s, -1, NULL, 0);
    wchar_t *w = malloc((size_t)(n > 0 ? n : 1) * sizeof *w);
    if (w) { w[0] = 0; MultiByteToWideChar(CP_UTF8, 0, s, -1, w, n); }
    return w;
}

/* ---------- speech for progress (the screen reader, through the mod's Prism) ---------- */
typedef PrismConfig (*fn_cfg)(void);
typedef PrismContext *(*fn_pinit)(PrismConfig *);
typedef PrismBackend *(*fn_best)(PrismContext *);
typedef PrismError (*fn_binit)(PrismBackend *);
typedef PrismError (*fn_out)(PrismBackend *, const char *, bool);
static PrismBackend *g_pbe;
static fn_out g_pout;

static void say_init(void) {
    wchar_t dll[MAX_PATH];
    swprintf(dll, MAX_PATH, L"%lsBudokai3Access\\prism.dll", g_dir);
    HMODULE h = LoadLibraryExW(dll, NULL, LOAD_WITH_ALTERED_SEARCH_PATH);
    if (!h) return;
    fn_cfg cfg = (fn_cfg)GetProcAddress(h, "prism_config_init");
    fn_pinit init = (fn_pinit)GetProcAddress(h, "prism_init");
    fn_best best = (fn_best)GetProcAddress(h, "prism_registry_acquire_best");
    fn_binit binit = (fn_binit)GetProcAddress(h, "prism_backend_initialize");
    g_pout = (fn_out)GetProcAddress(h, "prism_backend_output");
    if (!cfg || !init || !best || !binit || !g_pout) { g_pout = NULL; return; }
    PrismConfig c = cfg();
    PrismContext *ctx = init(&c);
    if (ctx) g_pbe = best(ctx);
    if (g_pbe) binit(g_pbe);
}

static void say(const char *text) {
    if (g_pbe && g_pout) g_pout(g_pbe, text, true);
}

/* ---------- downloads ---------- */
static HINTERNET open_url(HINTERNET *net, const wchar_t *src, DWORD timeout_ms) {
    *net = InternetOpenW(L"Budokai3Access-launcher", INTERNET_OPEN_TYPE_PRECONFIG, NULL, NULL, 0);
    if (!*net) return NULL;
    if (timeout_ms) {
        InternetSetOptionW(*net, INTERNET_OPTION_CONNECT_TIMEOUT, &timeout_ms, sizeof timeout_ms);
        InternetSetOptionW(*net, INTERNET_OPTION_RECEIVE_TIMEOUT, &timeout_ms, sizeof timeout_ms);
    }
    DWORD fl = INTERNET_FLAG_RELOAD | INTERNET_FLAG_NO_CACHE_WRITE | INTERNET_FLAG_PRAGMA_NOCACHE |
               (wcsncmp(src, L"https:", 6) ? 0 : INTERNET_FLAG_SECURE);
    return InternetOpenUrlW(*net, src, NULL, 0, fl, 0);
}

/* GET src into buf (NUL-terminated). 1 on HTTP 200 with a body. */
static int http_get(const wchar_t *src, char *buf, size_t cap) {
    HINTERNET net = NULL;
    HINTERNET url = open_url(&net, src, 8000);
    size_t n = 0;
    DWORD got = 0, status = 0, len = sizeof status;
    if (url) HttpQueryInfoW(url, HTTP_QUERY_STATUS_CODE | HTTP_QUERY_FLAG_NUMBER, &status, &len, NULL);
    if (url && status == 200)
        while (n + 1 < cap && InternetReadFile(url, buf + n, (DWORD)(cap - 1 - n), &got) && got) n += got;
    else if (url) logw(L"update check: HTTP %lu", status);
    else logw(L"update check: no connection (%lu)", GetLastError());
    buf[n] = 0;
    if (url) InternetCloseHandle(url);
    if (net) InternetCloseHandle(net);
    return status == 200 && n > 0;
}

/* Download src to path, hashing as it goes (hex = SHA-256). With a label, a
 * rising tick and a spoken percentage for every tenth. */
static int download(const wchar_t *src, const wchar_t *path, char *hex, const char *label) {
    int ok = 0;
    HINTERNET net = NULL;
    HINTERNET url = open_url(&net, src, 30000);
    DWORD status = 0, slen = sizeof status;
    if (url) HttpQueryInfoW(url, HTTP_QUERY_STATUS_CODE | HTTP_QUERY_FLAG_NUMBER, &status, &slen, NULL);
    if (url && status != 200) { logw(L"download: HTTP %lu", status); InternetCloseHandle(url); url = NULL; }
    FILE *f = url ? _wfopen(path, L"wb") : NULL;
    BCRYPT_ALG_HANDLE alg = NULL; BCRYPT_HASH_HANDLE h = NULL;
    if (f && BCryptOpenAlgorithmProvider(&alg, BCRYPT_SHA256_ALGORITHM, NULL, 0) == 0 && BCryptCreateHash(alg, &h, NULL, 0, NULL, 0, 0) == 0) {
        wchar_t lenbuf[32] = L""; DWORD lb = sizeof lenbuf, idx = 0, got = 0;
        unsigned long long total = 0, done = 0;
        if (HttpQueryInfoW(url, HTTP_QUERY_CONTENT_LENGTH, lenbuf, &lb, &idx)) total = wcstoull(lenbuf, NULL, 10);
        int tenth = 0;
        static unsigned char buf[1 << 16];
        for (;;) {
            if (!InternetReadFile(url, buf, sizeof buf, &got)) { logw(L"download read failed (%lu)", GetLastError()); break; }
            if (!got) { ok = 1; break; }
            if (fwrite(buf, 1, got, f) != got) { logw(L"download: disk write failed"); break; }
            BCryptHashData(h, buf, got, 0);
            done += got;
            if (label && total && (int)(done * 10 / total) > tenth) {
                tenth = (int)(done * 10 / total);
                if (tenth < 10) {
                    Beep(400 + 60 * tenth, 60);
                    char m[96]; snprintf(m, sizeof m, "%d percent", tenth * 10);
                    say(m);
                }
            }
        }
        if (ok && total && done != total) { logw(L"download: got %llu of %llu bytes", done, total); ok = 0; }
        logw(L"downloaded %llu bytes", done);
        unsigned char dig[32];
        if (ok && BCryptFinishHash(h, dig, 32, 0) == 0) for (int i = 0; i < 32; i++) sprintf(hex + 2 * i, "%02x", dig[i]);
        else ok = 0;
    } else if (url) logw(L"download could not start (%lu)", GetLastError());
    if (h) BCryptDestroyHash(h);
    if (alg) BCryptCloseAlgorithmProvider(alg, 0);
    if (f) fclose(f);
    if (url) InternetCloseHandle(url);
    if (net) InternetCloseHandle(net);
    return ok;
}

/* ---------- files ---------- */
typedef struct { wchar_t *rel; int had_old, placed; } upd_file;
static upd_file *g_uf;
static int g_nuf, g_cuf;

static void list_files(const wchar_t *dir, size_t base_len) {
    wchar_t q[1024];
    WIN32_FIND_DATAW fd;
    swprintf(q, 1024, L"%ls\\*", dir);
    HANDLE h = FindFirstFileW(q, &fd);
    if (h == INVALID_HANDLE_VALUE) return;
    do {
        if (!wcscmp(fd.cFileName, L".") || !wcscmp(fd.cFileName, L"..")) continue;
        wchar_t sub[1024];
        swprintf(sub, 1024, L"%ls\\%ls", dir, fd.cFileName);
        if (fd.dwFileAttributes & FILE_ATTRIBUTE_DIRECTORY) { list_files(sub, base_len); continue; }
        if (g_nuf == g_cuf) {
            int nc = g_cuf ? g_cuf * 2 : 512;
            upd_file *n = realloc(g_uf, (size_t)nc * sizeof *n);
            if (!n) continue;
            g_uf = n; g_cuf = nc;
        }
        g_uf[g_nuf].rel = _wcsdup(sub + base_len);
        g_uf[g_nuf].had_old = g_uf[g_nuf].placed = 0;
        if (g_uf[g_nuf].rel) g_nuf++;
    } while (FindNextFileW(h, &fd));
    FindClose(h);
}

static void files_free(void) {
    for (int i = 0; i < g_nuf; i++) free(g_uf[i].rel);
    g_nuf = 0;
}

static void remove_tree(const wchar_t *dir) {
    wchar_t q[1024];
    WIN32_FIND_DATAW fd;
    swprintf(q, 1024, L"%ls\\*", dir);
    HANDLE h = FindFirstFileW(q, &fd);
    if (h != INVALID_HANDLE_VALUE) {
        do {
            if (!wcscmp(fd.cFileName, L".") || !wcscmp(fd.cFileName, L"..")) continue;
            wchar_t sub[1024];
            swprintf(sub, 1024, L"%ls\\%ls", dir, fd.cFileName);
            if (fd.dwFileAttributes & FILE_ATTRIBUTE_DIRECTORY) remove_tree(sub);
            else { SetFileAttributesW(sub, FILE_ATTRIBUTE_NORMAL); DeleteFileW(sub); }
        } while (FindNextFileW(h, &fd));
        FindClose(h);
    }
    RemoveDirectoryW(dir);
}

/* Unzip zip into dir with Windows' own tar. 1 when it worked. */
static int unzip(const wchar_t *zip, const wchar_t *dir) {
    wchar_t tar[MAX_PATH], sysroot[MAX_PATH], line[3 * 1024];
    GetEnvironmentVariableW(L"SystemRoot", sysroot, MAX_PATH);
    swprintf(tar, MAX_PATH, L"%ls\\System32\\tar.exe", sysroot);
    swprintf(line, sizeof line / sizeof *line, L"\"%ls\" -xf \"%ls\" -C \"%ls\"", tar, zip, dir);
    STARTUPINFOW si = { sizeof si };
    PROCESS_INFORMATION pi;
    DWORD code = 1;
    if (CreateProcessW(tar, line, NULL, NULL, FALSE, CREATE_NO_WINDOW, NULL, dir, &si, &pi)) {
        WaitForSingleObject(pi.hProcess, 900000);
        GetExitCodeProcess(pi.hProcess, &code);
        CloseHandle(pi.hThread); CloseHandle(pi.hProcess);
    }
    if (code) logw(L"unzip failed (tar exit %lu)", code);
    return code == 0;
}

/* Move every unpacked file into the game folder, keeping what it replaces as
 * .old. On failure everything done so far is undone and 0 is returned. */
static int install_files(const wchar_t *newdir) {
    files_free();
    list_files(newdir, wcslen(newdir) + 1);
    int bad = 0;
    for (int i = 0; i < g_nuf && !bad; i++) {
        wchar_t src[1024], dst[1024], old[1024];
        swprintf(src, 1024, L"%ls\\%ls", newdir, g_uf[i].rel);
        swprintf(dst, 1024, L"%ls%ls", g_dir, g_uf[i].rel);
        swprintf(old, 1024, L"%ls.old", dst);
        for (wchar_t *p = wcschr(dst + wcslen(g_dir), L'\\'); p; p = wcschr(p + 1, L'\\')) { *p = 0; CreateDirectoryW(dst, NULL); *p = L'\\'; }
        if (exists(dst)) {
            SetFileAttributesW(old, FILE_ATTRIBUTE_NORMAL);
            DeleteFileW(old);
            if (!MoveFileExW(dst, old, MOVEFILE_REPLACE_EXISTING)) {
                logw(L"update: could not move %ls aside (error %lu)", g_uf[i].rel, GetLastError());
                bad = 1; break;
            }
            g_uf[i].had_old = 1;
        }
        if (!MoveFileExW(src, dst, MOVEFILE_REPLACE_EXISTING | MOVEFILE_COPY_ALLOWED)) {
            logw(L"update: could not put %ls in place (error %lu)", g_uf[i].rel, GetLastError());
            bad = 1; break;
        }
        g_uf[i].placed = 1;
    }
    if (!bad) return 1;
    for (int j = 0; j < g_nuf; j++) {
        wchar_t dst[1024], old[1024];
        swprintf(dst, 1024, L"%ls%ls", g_dir, g_uf[j].rel);
        swprintf(old, 1024, L"%ls.old", dst);
        if (g_uf[j].had_old) MoveFileExW(old, dst, MOVEFILE_REPLACE_EXISTING);
        else if (g_uf[j].placed) DeleteFileW(dst);
    }
    logw(L"update: rolled back");
    return 0;
}

/* Delete the .old files of the last install_files; returns how many are still in use. */
static int delete_olds(void) {
    int left = 0;
    for (int j = 0; j < g_nuf; j++) {
        if (!g_uf[j].had_old) continue;
        wchar_t old[1024];
        swprintf(old, 1024, L"%ls%ls.old", g_dir, g_uf[j].rel);
        SetFileAttributesW(old, FILE_ATTRIBUTE_NORMAL);
        if (!DeleteFileW(old) && GetLastError() != ERROR_FILE_NOT_FOUND) left++;
    }
    return left;
}

/* Delete the .old files a finished mod update left (the old launcher may still be closing). */
static void update_cleanup(void) {
    wchar_t list[MAX_PATH], dir[MAX_PATH];
    swprintf(dir, MAX_PATH, L"%ls" UPD_DIR, g_dir);
    swprintf(list, MAX_PATH, L"%ls\\old.txt", dir);
    FILE *f = _wfopen(list, L"r");
    if (!f) { if (exists(dir)) remove_tree(dir); return; }   /* an update cut off halfway */
    static char keep[64][MAX_PATH * 2];
    int nk = 0, n = 0;
    char line[MAX_PATH * 2];
    while (fgets(line, sizeof line, f)) {
        size_t l = strlen(line);
        while (l && (line[l - 1] == '\n' || line[l - 1] == '\r')) line[--l] = 0;
        if (!l) continue;
        wchar_t *rel = widen(line), path[1024];
        swprintf(path, 1024, L"%ls%ls.old", g_dir, rel ? rel : L"");
        free(rel);
        int ok = 0;
        for (int t = 0; t < 30; t++) {
            if (DeleteFileW(path) || GetLastError() == ERROR_FILE_NOT_FOUND) { ok = 1; break; }
            Sleep(100);
        }
        if (ok) n++;
        else if (nk < 64) strcpy(keep[nk++], line);
    }
    fclose(f);
    if (!nk) remove_tree(dir);
    else if ((f = _wfopen(list, L"w"))) {
        for (int i = 0; i < nk; i++) fprintf(f, "%s\n", keep[i]);
        fclose(f);
    }
    logw(L"update: removed %d old file%ls%ls", n, n == 1 ? L"" : L"s", nk ? L" (some still in use; tried again next start)" : L"");
}

/* Is dbz3.exe running from this folder? (A running program cannot be opened for writing.) */
static int game_running(void) {
    wchar_t exe[MAX_PATH];
    swprintf(exe, MAX_PATH, L"%lsdbz3.exe", g_dir);
    HANDLE h = CreateFileW(exe, GENERIC_WRITE, 0, NULL, OPEN_EXISTING, 0, NULL);
    if (h != INVALID_HANDLE_VALUE) { CloseHandle(h); return 0; }
    return GetLastError() == ERROR_SHARING_VIOLATION;
}

/* ---------- the port ---------- */
static int port_update(const char *url, const char *sha, unsigned long long size, const wchar_t *wver) {
    wchar_t dir[MAX_PATH], zip[MAX_PATH], newdir[MAX_PATH], m[1024];
    swprintf(dir, MAX_PATH, L"%ls" UPD_DIR, g_dir);
    swprintf(zip, MAX_PATH, L"%ls\\port.zip", dir);
    swprintf(newdir, MAX_PATH, L"%ls\\port", dir);
    ULARGE_INTEGER freeb;
    if (size && GetDiskFreeSpaceExW(g_dir, &freeb, NULL, NULL) && freeb.QuadPart < size * 3) {
        swprintf(m, 1024, L"The game port could not be updated: the drive needs about %llu MB free and has %llu MB.",
                 size * 3 >> 20, freeb.QuadPart >> 20);
        fail(m);
        return 0;
    }
    remove_tree(dir);
    CreateDirectoryW(dir, NULL);
    CreateDirectoryW(newdir, NULL);
    wchar_t *wurl = widen(url);
    char hex[65] = "";
    logw(L"update: downloading the port from %ls", wurl ? wurl : L"?");
    say("Downloading the game port");
    int ok = wurl && download(wurl, zip, hex, "port");
    free(wurl);
    const wchar_t *why = NULL;
    if (!ok) why = L"the download failed. Check your internet connection.";
    else if (_stricmp(hex, sha)) { logw(L"update: port zip hash %hs, expected %hs", hex, sha); why = L"the download was damaged (its checksum does not match)."; }
    if (!why) {
        say("Download finished. Unpacking");
        wchar_t c1[MAX_PATH];
        swprintf(c1, MAX_PATH, L"%ls\\dbz3.exe", newdir);
        if (!unzip(zip, newdir) || !exists(c1)) why = L"the download could not be unzipped.";
    }
    DeleteFileW(zip);
    if (!why && game_running()) why = L"the game is running. Close it and start Budokai 3 Access again.";
    if (!why && !install_files(newdir)) why = L"a file could not be replaced. If the game is still running, close it and start Budokai 3 Access again.";
    if (why) {
        remove_tree(dir);
        swprintf(m, 1024, L"The game port could not be updated to %ls: %ls\n\nThe game starts with the version you have. "
                          L"You can also update it yourself: download the Windows zip from %ls and unzip it over the game folder.",
                 wver, why, PORT_PAGE);
        fail(m);
        return 0;
    }
    int left = delete_olds();
    logw(L"update: port %ls installed (%d files%ls)", wver, g_nuf, left ? L", some old files still in use" : L"");
    files_free();
    remove_tree(dir);
    return 1;
}

/* ---------- the mod ---------- */
/* Returns 1 if this launcher should exit (the updated one has been started). */
static int mod_update(const char *url, const char *sha, const wchar_t *wver, const wchar_t *pass_args) {
    wchar_t dir[MAX_PATH], zip[MAX_PATH], newdir[MAX_PATH], m[1024];
    swprintf(dir, MAX_PATH, L"%ls" UPD_DIR, g_dir);
    swprintf(zip, MAX_PATH, L"%ls\\mod.zip", dir);
    swprintf(newdir, MAX_PATH, L"%ls\\mod", dir);
    remove_tree(dir);
    CreateDirectoryW(dir, NULL);
    CreateDirectoryW(newdir, NULL);
    wchar_t *wurl = widen(url);
    char hex[65] = "";
    logw(L"update: downloading the mod from %ls", wurl ? wurl : L"?");
    int ok = wurl && download(wurl, zip, hex, NULL);
    free(wurl);
    const wchar_t *why = NULL;
    if (!ok) why = L"the download failed. Check your internet connection.";
    else if (sha[0] && _stricmp(hex, sha)) { logw(L"update: mod zip hash %hs, expected %hs", hex, sha); why = L"the download was damaged (its checksum does not match)."; }
    if (!why) {
        wchar_t c1[MAX_PATH], c2[MAX_PATH];
        swprintf(c1, MAX_PATH, L"%ls\\Play Budokai 3 Access.exe", newdir);
        swprintf(c2, MAX_PATH, L"%ls\\Budokai3Access\\Budokai3Access.dll", newdir);
        if (!unzip(zip, newdir) || !exists(c1) || !exists(c2)) why = L"the download could not be unzipped.";
    }
    DeleteFileW(zip);
    if (!why && game_running()) why = L"the game is running. Close it and start Budokai 3 Access again.";
    if (!why && !install_files(newdir)) why = L"a file could not be replaced. If the game is still running, close it and start Budokai 3 Access again.";
    if (why) {
        remove_tree(dir);
        swprintf(m, 1024, L"The Budokai 3 Access update could not be installed: %ls\n\n"
                          L"Budokai 3 Access %hs starts as before. You can also download the new version yourself from %ls.",
                 why, MOD_VERSION_PLAIN, RELEASES_PAGE);
        fail(m);
        return 0;
    }
    remove_tree(newdir);
    wchar_t p[MAX_PATH];
    swprintf(p, MAX_PATH, L"%ls\\old.txt", dir);
    FILE *f = _wfopen(p, L"w");
    if (f) {
        for (int j = 0; j < g_nuf; j++) if (g_uf[j].had_old) { char u[1024 * 3]; WideCharToMultiByte(CP_UTF8, 0, g_uf[j].rel, -1, u, sizeof u, NULL, NULL); fprintf(f, "%s\n", u); }
        fclose(f);
    }
    swprintf(p, MAX_PATH, L"%lsBudokai3Access\\updated.txt", g_dir);
    if ((f = _wfopen(p, L"w"))) { fprintf(f, "%ls\n", wver); fclose(f); }
    logw(L"update: Budokai 3 Access %ls installed (%d files)", wver, g_nuf);
    files_free();

    wchar_t self[MAX_PATH], args[5 * MAX_PATH];
    swprintf(self, MAX_PATH, L"%lsPlay Budokai 3 Access.exe", g_dir);
    swprintf(args, sizeof args / sizeof *args, L"\"%ls\" %ls --updated", self, pass_args);
    STARTUPINFOW si = { sizeof si };
    PROCESS_INFORMATION pi;
    if (!CreateProcessW(self, args, NULL, NULL, FALSE, 0, NULL, g_dir, &si, &pi)) {
        fail(L"Budokai 3 Access was updated. Please start Play Budokai 3 Access again.");
        return 1;
    }
    CloseHandle(pi.hThread); CloseHandle(pi.hProcess);
    return 1;
}

/* The whole check. cur_mod / cur_port: what this install has (or pretends to).
 * Returns 1 if this launcher should exit. */
static int update_run(const wchar_t *src, const char *cur_mod, unsigned long long cur_port, const wchar_t *pass_args) {
    static char json[65536];
    wchar_t ini[MAX_PATH];
    swprintf(ini, MAX_PATH, L"%lsBudokai3Access\\update.ini", g_dir);
    if (!GetPrivateProfileIntW(L"update", L"check", 1, ini)) { logw(L"update check: turned off in the mod's settings"); return 0; }
    if (!http_get(src, json, sizeof json)) { logw(L"update check: no answer"); return 0; }
    static char mver[64], murl[1024], msha[128], notes[4096], pver[64], purl[1024], psha[128], psize[32];
    json_str(json, "mod_version", mver, sizeof mver);
    json_str(json, "mod_url", murl, sizeof murl);
    json_str(json, "mod_sha256", msha, sizeof msha);
    json_str(json, "mod_notes", notes, sizeof notes);
    json_str(json, "port_version", pver, sizeof pver);
    json_str(json, "port_url", purl, sizeof purl);
    json_str(json, "port_sha256", psha, sizeof psha);
    json_str(json, "port_size", psize, sizeof psize);
    unsigned long long size = strtoull(psize, NULL, 10);

    wchar_t skip_mod[64] = L"", skip_port[64] = L"", wmod[64], wport[64], wcur_port[64];
    GetPrivateProfileStringW(L"update", L"skip", L"", skip_mod, 64, ini);
    GetPrivateProfileStringW(L"update", L"skip_port", L"", skip_port, 64, ini);
    swprintf(wmod, 64, L"%hs", mver[0] == 'v' ? mver + 1 : mver);
    ver_str(ver_num(pver), wport, 64);
    ver_str(cur_port, wcur_port, 64);

    int need_mod = mver[0] && murl[0] && ver_num(mver) > ver_num(cur_mod);
    int need_port = pver[0] && purl[0] && psha[0] && cur_port && ver_num(pver) > cur_port;
    if (need_mod && !wcscmp(skip_mod, wmod)) { logw(L"update check: Budokai 3 Access %ls skipped by the player", wmod); need_mod = 0; }
    if (need_port && !wcscmp(skip_port, wport)) { logw(L"update check: port %ls skipped by the player", wport); need_port = 0; }
    logw(L"update check: mod %hs (latest %hs), port %ls (tested %ls)%ls%ls", cur_mod, mver, wcur_port, wport,
         need_mod ? L", mod update" : L"", need_port ? L", port update" : L"");
    if (!need_mod && !need_port) return 0;

    if (strlen(notes) > 1500) strcpy(notes + 1497, "...");
    wchar_t *wnotes = widen(notes);
    static wchar_t m[4096];
    int n = swprintf(m, 4096, L"%ls", need_mod && need_port ? L"Updates are out for Budokai 3 Access and the game port.\n\n" : L"");
    if (need_mod)
        n += swprintf(m + n, 4096 - n, L"Budokai 3 Access %ls is out. You have %hs.\n", wmod, cur_mod);
    if (need_port)
        n += swprintf(m + n, 4096 - n, L"The game port %ls (by NovaPowers) is out, tested with the mod. You have %ls. The download is about %llu MB.\n",
                      wport, wcur_port, (size + (1 << 19)) >> 20);
    if (need_mod && wnotes && wnotes[0]) n += swprintf(m + n, 4096 - n, L"\nWhat's new in Budokai 3 Access:\n%ls\n", wnotes);
    swprintf(m + n, 4096 - n, L"\nUpdate now? Your saves, settings and mods are kept. Then the game starts.\n"
                              L"Yes: update now.\nNo: not now, ask again next time.\nCancel: skip %ls.",
             need_mod && need_port ? L"these versions" : L"this version");
    free(wnotes);
    int a = MessageBoxW(NULL, m, L"Budokai 3 Access update", MB_YESNOCANCEL | MB_ICONQUESTION);
    if (a == IDCANCEL) {
        if (need_mod) WritePrivateProfileStringW(L"update", L"skip", wmod, ini);
        if (need_port) WritePrivateProfileStringW(L"update", L"skip_port", wport, ini);
        logw(L"update: player skipped");
        return 0;
    }
    if (a != IDYES) { logw(L"update: player said not now"); return 0; }
    if (game_running()) {
        fail(L"The game is running. Close it, then start Budokai 3 Access again to update.");
        return 0;
    }
    say_init();
    if (need_port && port_update(purl, psha, size, wport)) {
        say("The game port is updated");
        if (!need_mod) MessageBoxW(NULL, L"The game port is updated. The game starts now.", L"Budokai 3 Access update", MB_OK | MB_ICONINFORMATION);
    }
    if (need_mod) return mod_update(murl, msha, wmod, pass_args);
    return 0;
}

/* Take "name" (and its value) out of a command line. */
static void strip_arg(wchar_t *cmd, const wchar_t *name, int has_value, wchar_t *value, int cap) {
    wchar_t *p = wcsstr(cmd, name);
    if (!p) return;
    wchar_t *e = p + wcslen(name);
    while (*e == L' ') e++;
    if (has_value) {
        wchar_t end = L' ';
        int i = 0;
        if (*e == L'"') { end = L'"'; e++; }
        while (*e && *e != end) { if (value && i < cap - 1) value[i++] = *e; e++; }
        if (value) value[i] = 0;
        if (*e) e++;
        while (*e == L' ') e++;
    }
    memmove(p, e, (wcslen(e) + 1) * sizeof *e);
}
