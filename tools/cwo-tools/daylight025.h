/* Native daylight only. The tick integrates milliseconds into a double, wraps
 * it to one day and publishes the adjacent float to lighting, ambient and HUD.
 * A conditional world refresh can replace that same pair. Resolve BOTH before
 * changing either. Dots below are relocations/member displacements, not RVAs. */
typedef struct {
    BYTE *tick, *refresh, *call, *callee;
    unsigned accumulator;
    int avx;
} daylight_sites;

static const char *const daylight_tick_pattern[2] = {
    "f30f5afef20f5e3d........488b9d........f20f58bb........660f28c7e8........"
    "f20f5cf8f20f1005........f20f58c70f57c9660f28d7f20fc2d101660f54c2660f55d7660f56d0"
    "660f1393........0f57c0f20f5ac2f30f1183........4889f90f28cee8........488b8d........0f28cee8........",
    "c5ca5ac6c5fb5e05........488b85........c5fb5880........c4e3790bc809c5fb5cc1c5fb580d........"
    "c5e857d2c5fbc2d201c4e3794bc120c5f91380........c5fb5ac0c5fa1180........"
    "4889f9c5f828cee8........488b8d........c5f828cee8........"
};
static const char *const daylight_refresh_pattern[2] = {
    "453bbc24........0f84........410fbf8424........85c07812980f57c0f30f2ac0f30f5e05........eb11f7d8"
    "0f57c0f30f2ac0f30f5905........f30f5af0f2410f11b424........0f28c6e8........f20f5cf0f20f1005........"
    "f20f58c6660f57c9660f28d6f20fc2d101660f54c2660f55d6660f56d00f57c0f20f5ac2f3410f118424........",
    "453bbc24........7467410fbf8424........85c0780f98c5f22ac0c5fa5e05........eb0ef7d8c5f22ac0c5fa5905........"
    "c5fa5ac0c4e3790bc809c5fb5cc9c5f35815........c5e157dbc5f3c2db01c4e3714bca30c4c17b118424........"
    "c5f35ac1c4c17a118424........"
};

static int daylight_i32(const BYTE *p) { int v; memcpy(&v, p, 4); return v; }

/* Search only the game's .text and require uniqueness even if a second copy
 * fails a semantic check. At this point no writable handle has been opened. */
static BYTE *daylight_unique(BYTE *text, size_t len, const char *signature)
{
    BYTE bytes[160], mask[160];
    size_t n = strlen(signature) / 2;
    BYTE *found = NULL;
    if (n > sizeof bytes || n > len) return NULL;
    for (size_t k = 0; k < n; k++) {
        const char *p = signature + 2*k;
        mask[k] = *p != '.';
        bytes[k] = mask[k] ? (BYTE)strtoul((char[]){p[0], p[1], 0}, NULL, 16) : 0;
    }
    for (size_t i = 0; i <= len - n; i++) {
        if (text[i] != bytes[0]) continue;
        size_t k = 1;
        while (k < n && (!mask[k] || bytes[k] == text[i+k])) k++;
        if (k != n) continue;
        if (found) return NULL;
        found = text + i;
    }
    return found;
}

static int daylight_resolve(BYTE *text, size_t len, const BYTE *rdata, size_t rlen, int avx, daylight_sites *sites)
{
    BYTE *t = daylight_unique(text, len, daylight_tick_pattern[avx]);
    BYTE *s = daylight_unique(text, len, daylight_refresh_pattern[avx]);
    if (!t || !s) return 0;
    /* Both versions: cvt(dt); divide by the native 24-minute day; reload
     * world from this stack slot; add [world+clock]. Same slot is passed to
     * the second stock call after publishing the float. */
    uintptr_t divisor = (uintptr_t)(t + 12) + daylight_i32(t + 8);
    const double cycle_ms = 1440000.0;
    if (rlen < 8 || divisor < (uintptr_t)rdata || divisor - (uintptr_t)rdata > rlen - 8 ||
        memcmp((void *)divisor, &cycle_ms, 8)) return 0;
    size_t tn = strlen(daylight_tick_pattern[avx])/2, sn = strlen(daylight_refresh_pattern[avx])/2;
    BYTE *call = t + tn - 5;
    int field = daylight_i32(t + 23);
    if (field <= 0 || field > INT_MAX-8 || (field & 7) ||
        daylight_i32(t + (avx ? 64 : 80)) != field ||
        daylight_i32(t + (avx ? 76 : 95)) != field + 8 ||
        daylight_i32(s + (avx ? 95 : 72)) != field || daylight_i32(s + sn - 4) != field + 8 ||
        daylight_i32(t + 15) != daylight_i32(call - (avx ? 8 : 7)) ||
        (avx ? 10 + s[9] : 14LL + daylight_i32(s + 10)) != (long long)sn) return 0;
    uintptr_t dest = (uintptr_t)(call + 5) + daylight_i32(call + 1);
    if (dest < (uintptr_t)text || dest - (uintptr_t)text >= len) return 0;
    *sites = (daylight_sites){t + 21, s + 8, call, (BYTE *)dest, (unsigned)field, avx};
    return 1;
}

/* Local, per-launch mapping. The panel supplies a fresh GUID only to an owned
 * allowed launch. No PID scan, persistent setting, chat sniffing or relay. */
typedef struct { LONG state, request, applied; } daylight_control;
static daylight_control *daylight_ctl;
static unsigned daylight_field;
static void (*daylight_stock_step)(BYTE *, float);

static void daylight_step(BYTE *world, float dt)
{
    LONG request = InterlockedCompareExchange(&daylight_ctl->request, 0, 0);
    if (request == 1 || request == 2) {
        double phase = request == 1 ? 0.5 : 0.0;
        float visible = (float)phase;
        memcpy(world + daylight_field, &phase, sizeof phase);
        memcpy(world + daylight_field + sizeof phase, &visible, sizeof visible);
        InterlockedExchange(&daylight_ctl->applied, request);
    }
    daylight_stock_step(world, dt);
}

static int daylight_install(BYTE *game, daylight_sites *sites)
{
    /* The only edits besides the project's verified E8 hook: ADDsd -> MOVsd
     * (hold the native accumulator) and JE -> JMP past the clock-only refresh.
     * For the near JE, 90 E9 preserves the original rel32 and end address.
     * Commit the opcode pairs as single aligned DWORD compare-exchanges. */
    BYTE *relay = pm_alloc_near(game, 0x1000);
    if (!relay) return 0;
    volatile LONG *tw = (volatile LONG *)((uintptr_t)sites->tick & ~(uintptr_t)3);
    volatile LONG *sw = (volatile LONG *)((uintptr_t)sites->refresh & ~(uintptr_t)3);
    unsigned ti = (unsigned)((uintptr_t)sites->tick & 3), si = (unsigned)((uintptr_t)sites->refresh & 3);
    LONG t0 = *tw, s0 = *sw, t1 = t0, s1 = s0;
    if (((BYTE *)&t0)[ti] != 0x58 || ((BYTE *)&s0)[si] != (sites->avx ? 0x74 : 0x0f) ||
        (!sites->avx && (si == 3 || ((BYTE *)&s0)[si+1] != 0x84))) goto fail;
    ((BYTE *)&t1)[ti] = 0x10;
    ((BYTE *)&s1)[si] = sites->avx ? 0xeb : 0x90;
    if (!sites->avx) ((BYTE *)&s1)[si+1] = 0xe9;
    DWORD tp, sp, unused;
    if (!VirtualProtect((void *)tw, 4, PAGE_EXECUTE_READWRITE, &tp)) goto fail;
    if (!VirtualProtect((void *)sw, 4, PAGE_EXECUTE_READWRITE, &sp)) {
        VirtualProtect((void *)tw, 4, tp, &unused);
        goto fail;
    }
    int wired = 0;
    if (InterlockedCompareExchange(tw, t1, t0) == t0) {
        if (InterlockedCompareExchange(sw, s1, s0) == s0) {
            daylight_field = sites->accumulator;
            daylight_stock_step = (void (*)(BYTE *, float))sites->callee;
            pm_relay_init(relay, (void *)daylight_step);
            FlushInstructionCache(GetCurrentProcess(), relay, 16);
            wired = pm_patch_one(game, (unsigned)(sites->call-game), (unsigned)(sites->callee-game), relay);
            if (!wired) InterlockedCompareExchange(sw, s0, s1);
        }
        if (!wired) InterlockedCompareExchange(tw, t0, t1);
    }
    FlushInstructionCache(GetCurrentProcess(), (void *)sw, 4);
    FlushInstructionCache(GetCurrentProcess(), (void *)tw, 4);
    VirtualProtect((void *)sw, 4, sp, &unused);
    VirtualProtect((void *)tw, 4, tp, &unused);
    if (wired) return 1;
fail:
    VirtualFree(relay, 0, MEM_RELEASE);
    return 0;
}

static void enable_daylight(void)
{
    static int checked;
    if (checked) return;
    char token[33], name[64];
    if (GetEnvironmentVariableA("CWO_DAYLIGHT", token, sizeof token) != 32 ||
        strspn(token, "0123456789abcdef") != 32) { checked = 1; return; }
    HMODULE avx = GetModuleHandleA("cubeworld-avx2.dll"), baseline = GetModuleHandleA("cubeworld-baseline.dll");
    BYTE *game = (BYTE *)(avx ? avx : baseline);
    if (!game) return;
    checked = 1;
    snprintf(name, sizeof name, "Local\\CWO-Daylight-%s", token);
    HANDLE mapping = CreateFileMappingA(INVALID_HANDLE_VALUE, NULL, PAGE_READWRITE, 0, sizeof(daylight_control), name);
    if (!mapping) return;
    if (GetLastError() != ERROR_ALREADY_EXISTS)
        daylight_ctl = MapViewOfFile(mapping, FILE_MAP_WRITE, 0, 0, sizeof(daylight_control));
    if (!daylight_ctl) { CloseHandle(mapping); return; }
    /* Retain the named handle as well as the view until this game exits; the
     * panel opens it afresh for each command. */
    BYTE *text = NULL, *rdata = NULL;
    size_t len = 0, rlen = 0;
    IMAGE_NT_HEADERS *nt = (IMAGE_NT_HEADERS *)(game + ((IMAGE_DOS_HEADER *)game)->e_lfanew);
    if (!(avx && baseline) && nt->Signature == IMAGE_NT_SIGNATURE && nt->FileHeader.Machine == IMAGE_FILE_MACHINE_AMD64) {
        IMAGE_SECTION_HEADER *sec = IMAGE_FIRST_SECTION(nt);
        for (unsigned i = 0; i < nt->FileHeader.NumberOfSections; i++) {
            if (!memcmp(sec[i].Name, ".text\0\0\0", 8) && (sec[i].Characteristics & IMAGE_SCN_MEM_EXECUTE)) {
                if (text) { text = NULL; break; }
                text = game + sec[i].VirtualAddress; len = sec[i].Misc.VirtualSize;
            }
            if (!memcmp(sec[i].Name, ".rdata\0\0", 8)) { rdata = game + sec[i].VirtualAddress; rlen = sec[i].Misc.VirtualSize; }
        }
    }
    daylight_sites sites;
    int ok = text && rdata && daylight_resolve(text, len, rdata, rlen, avx != NULL, &sites) && daylight_install(game, &sites);
    InterlockedExchange(&daylight_ctl->state, ok ? 1 : -1);
    slog(ok ? "daylight: native phase held" : "daylight: unsupported or ambiguous native clock; keeping stock time");
}
