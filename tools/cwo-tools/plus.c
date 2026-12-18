/* plus-x64.dll - gameplay and world modifiers for Cube World Omega (x64).
 * (renamed from speedhack-x64.dll 10/25: the DLL outgrew the name -
 * it now also carries the wollay.win domain patch, the guard/seed/
 * flat patches and the PlotMe world generator; "plus" = CWO+.)
 * walkspeed.txt selects the local player's walking, swimming and flight multiplier (1..5).
 * The whole-game clock version is archived under patch-archive/v0.2.5-c5c08b24.
 * Optional in-memory patches, each armed by its own gate file next to THIS
 * dll (runtime rewrites of the loaded game module - no disk change):
 *   domainpatch.txt  - api host wollay.com -> target (custom-hosted legs)
 *   guardpatch.txt   - connection-keeper thresholds widened for speed
 *   seedpatch.txt    - terrain seed reseed: 12 hardcoded imm32 constants
 *                      of the landscape generator re-keyed from a master
 *                      seed (hex u32); deterministic world per server
 *   seedcmd.txt (out) - in-game "/seed <value>" chat sniffer: while the
 *                      seed gate is armed, the chat input buffer is
 *                      swept for the typed command and the raw value is
 *                      mirrored here; the panel polls it, reseeds and
 *                      relaunches the game (terrain is fixed at gen)
 *   resync.txt        - PAUSE-GATE POKE on demand (model switch, v24.46):
 *                      a content change temporarily UNDOES the two guard
 *                      rows that disable the client's replication_paused
 *                      silence path (row 6 jmp -> original jl, row 5's
 *                      widened threshold -> 100ms virtual) plus the
 *                      in-world keeper's reconnect compare (120001 ->
 *                      1001, the 19:53 recipe) - rows 5+6 restore at
 *                      0.4s flat (the latched pause is immune), the
 *                      compare holds until the EMU's "restore" token
 *                      (OnRehello: the keeper tripped; 2.5s backstop
 *                      for a token-less/hosted install), so the
 *                      starve's silence crossing reconnects in ~1.2s
 *                      and the login cycle runs un-poked (v24.80; the
 *                      full design history lives at the watcher).
 * Build: gcc -shared -O2 -o plus-x64.dll plus.c
 */
#include <windows.h>
#include <stdio.h>
#include <stdarg.h>

/* ---- module enumeration via PEB (no TlHelp/psapi headers needed) ---- */
typedef struct _LSA_UNICODE_STRING {
    USHORT Length, MaximumLength;
    WCHAR *Buffer;
} LSA_UNICODE_STRING;
typedef struct _LDR_ENTRY {
    void *Reserved1[2];
    void *DllBase;          /* +0x10 on x64? anchored below by scan */
    void *EntryPoint;
    ULONG SizeOfImage;
    LSA_UNICODE_STRING FullDllName;
    LSA_UNICODE_STRING BaseDllName;
} LDR_ENTRY;

static volatile LONG g_walk_level = 1;
static HMODULE g_self;
static char g_cfg[MAX_PATH];
static char g_log[MAX_PATH];

/* append-only boot/watch log next to THIS dll - tells us exactly how far the
 * hook machinery got when diagnosing "the speedhack does nothing". */
static void slog(const char *msg)
{
    FILE *f = fopen(g_log, "a");
    if (f) {
        SYSTEMTIME st;
        GetLocalTime(&st);
        fprintf(f, "%02u:%02u:%02u.%03u [%u] %s\n", st.wHour, st.wMinute, st.wSecond,
                st.wMilliseconds, (unsigned)GetCurrentProcessId(), msg);
        fclose(f);
    }
}

/* ---- domain patch (CUSTOM-HOSTED mode) ----
 * Armed by domainpatch.txt next to THIS dll (written by the panel only for
 * custom-hosted launches). While it exists, every committed private RW region
 * is scanned and each ASCII + UTF-16LE "wollay.com" is rewritten in-place to
 * the file's target (same length, default "wollay.win") so the game's
 * runtime-built API host lands on our box instead of wollay.com. Rescanned
 * periodically: the string may be (re)built after launch. */
static char g_dpath[MAX_PATH];
static char g_target[16];
static const BYTE src_a[10] = { 'w','o','l','l','a','y','.','c','o','m' };
static const BYTE src_w[20] = { 'w',0,'o',0,'l',0,'l',0,'a',0,'y',0,'.',0,'c',0,'o',0,'m',0 };
static volatile LONG g_dhits = 0;

/* ---- connection guard patch (desync kick at speed) ----
 * The client's connection keepers measure their silence/timeout thresholds
 * on the VIRTUAL clock this DLL serves (IAT-hooked QPC -> std::chrono), so
 * at N x speed every threshold fires N x sooner in wall time:
 *   server_silent     5001 ms  -> 1.0s real at 5x
 *   reconnect_started 20001 ms  -> 4.0s real at 5x (session teardown)
 *   login_timeout     45001 ms  -> 9.0s real at 5x
 *   "SERVER NOT RESPONDING" 15000 ms -> 3.0s real at 5x (UI)
 * Static RE (Ghidra, see docs/client-desync-guard-patching.md) located the
 * exact cmp instructions; the byte patterns are version-stable within the
 * 0.1.x family (verified across builds 69bc9c7e and 55ece943: identical
 * instruction bytes, only addresses shift). The patch widens only the imm32
 * threshold - same instruction length, nothing moves:
 *   5001   -> 60001   (0x0000EA60)
 *   20001  -> 120001  (0x0001D4C0)
 *   45001  -> 120001  (0x0001D4C0)
 *   15000  -> 60001   (0x0000EA60)
 * DECOMPILING the in-world keeper (69bc FUN_18016f2e0, keeper.c line 8179)
 * also exposed the REAL in-world trip at speed - replication_paused:
 *   sub rcx,[rbx+0xC8]          ; delta = virtual_now - last_heard_ns
 *   mov edx,0xB2D05E00          ; 3,000,000,000 ns = 3.0 s silence
 *   cmp rcx,rdx / jl +0x243     ; < 3s: skip; fallthrough: pause + world reset
 * The pause block zeroes the entity snapshot and sets character_state_pending
 * -> the 884B f0-03 manifest=1 re-request loop (the "zombie" session, rescue
 * #16/#33 ignored). At 5x the 3.0s virtual silence accrues in 0.6s wall time -
 * matching the observed trip after a ~1s 5x burst. Two rows handle it:
 *   A) imm32 widened 3.0s -> 4.29s (0xFFFFFFFF, the imm32 ceiling - partial)
 *   B) jl -> jmp: the SILENCE-triggered pause entry never fires at all
 *      (server-driven pause/reconnect paths are separate call sites; the
 *      widened 120s reconnect_started remains the genuine-outage net)
 * With a live server the new thresholds are never approached (responses
 * arrive in <1s); genuine outages are only detected later. Armed by
 * guardpatch.txt next to THIS dll (written by the panel for custom-hosted
 * launches); rescanned every ~2s so the patch also lands if the game module
 * loads after injection. */
static char g_gpath[MAX_PATH];
static volatile LONG g_ghits = 0;

typedef struct { const char *name; BYTE sig[24]; BYTE rep[24]; int len; int maxhits; } guard_sig;
static const guard_sig g_guards[] = {
    /* cmp rcx,5001 - server_silent (login + in-world keeper) */
    { "server_silent 5001->60001",
      { 0x48,0x81,0xF9,0x89,0x13,0x00,0x00 },
      { 0x48,0x81,0xF9,0x60,0xEA,0x00,0x00 }, 7, 4 },
    /* cmp rax,20001 - reconnect_started / teardown (both keepers) */
    { "reconnect 20001->120001",
      { 0x48,0x3D,0x21,0x4E,0x00,0x00 },
      { 0x48,0x3D,0xC0,0xD4,0x01,0x00 }, 6, 4 },
    /* cmp rax,45001 - login_timeout (both keepers) */
    { "login_timeout 45001->120001",
      { 0x48,0x3D,0xC9,0xAF,0x00,0x00 },
      { 0x48,0x3D,0xC0,0xD4,0x01,0x00 }, 6, 4 },
    /* cmp rax,15000 - "SERVER NOT RESPONDING" UI gate (in-world keeper) */
    { "not_responding 15000->60001",
      { 0x48,0x3D,0x98,0x3A,0x00,0x00 },
      { 0x48,0x3D,0x60,0xEA,0x00,0x00 }, 6, 4 },
    /* replication_paused silence gate (in-world keeper): sub rcx,[rbx+0xE0]
     * (0.1.10: 0xC8; 0.1.13: 0x100; 0.1.14 (d21906be): 0xE0; 0.2.0 (0920e9f0): 0xE0 UNCHANGED); mov edx,
     * 0xB2D05E00 - widen the 3.0s silence threshold to the imm32 ceiling
     * (4.29s virtual) as a partial backstop if the jump row misses. */
    { "repl_pause 3000000000->4294967295",
      { 0x48,0x2B,0x8B,0xC0,0x00,0x00,0x00,0xBA,0x00,0x5E,0xD0,0xB2 },
      { 0x48,0x2B,0x8B,0xC0,0x00,0x00,0x00,0xBA,0xFF,0xFF,0xFF,0xFF }, 12, 1 },
    /* replication_paused silence gate: jl +0x237 (0.1.10: +0x243; 0.1.13:
     * +0x244; 0.1.14 (d21906be): +0x237; 0.2.0 (0920e9f0): +0x237 UNCHANGED)
     * (skip-pause when delta < 3s) -> unconditional jmp to the same target -
     * the silence-based world-reset entry never fires (the compare row above
     * becomes dead code; kept for layered safety in case this displacement
     * ever changes). jmp rel32 = jl rel32 + 1 (instruction 1 byte shorter). */
    { "repl_pause jl->jmp (never silence-pause)",
      { 0x48,0x39,0xD1,0x0F,0x8C,0x31,0x02,0x00,0x00 },
      { 0x48,0x39,0xD1,0xE9,0x32,0x02,0x00,0x00,0x90 }, 9, 1 },
};

/* scan one committed region of the game module for the table's signatures;
 * executable image regions cannot be decommitted while loaded, so direct
 * access is safe (same reasoning as patch_region_img). Shared by the guard
 * table (static reps) and the seed table (reps derived at arm time). */
static SIZE_T sig_patch_region(const char *tag, const guard_sig *tab, int ntab, BYTE *base, SIZE_T size)
{
    SIZE_T hits = 0;
    int g;
    for (g = 0; g < ntab; g++) {
        const guard_sig *gs = &tab[g];
        BYTE *p = base;
        BYTE *end = base + size;
        int n = 0;
        while (p + gs->len <= end && n < gs->maxhits) {
            if (memcmp(p, gs->sig, (size_t)gs->len) == 0) {
                /* already patched? (idempotent rescan) */
                if (memcmp(p, gs->rep, (size_t)gs->len) != 0) {
                    DWORD old;
                    if (VirtualProtect(p, (SIZE_T)gs->len, PAGE_EXECUTE_READWRITE, &old)) {
                        memcpy(p, gs->rep, (size_t)gs->len);
                        VirtualProtect(p, (SIZE_T)gs->len, old, &old);
                        FlushInstructionCache(GetCurrentProcess(), p, gs->len);
                        hits++;
                        {
                            char b[96];
                            sprintf(b, "%s: %s @ %p", tag, gs->name, (void *)p);
                            slog(b);
                        }
                    }
                }
                n++;
            }
            p++;
        }
    }
    return hits;
}

/* expected per-signature totals in a stock 0.1.x module (RE-verified across
 * two builds): 2 + 2 + 2 + 1 + 1 + 1 = 9 patched instructions; once all have
 * landed the watcher stops scanning (the patch persists for the process
 * lifetime). The two repl_pause rows are 55ece-verified only (the 69bc
 * build's jump displacement is not yet byte-matched); a miss simply leaves
 * the stock gate in place. */
#define GUARD_HITS_TOTAL 9

/* scan the game module(s) for the table's signatures; returns hits THIS pass.
 * allMods=0: first loaded backend dll only (guard behavior, unchanged).
 * allMods=1: every loaded backend dll (seed scan - covers both the avx2 and
 * baseline modules being loaded). Each module's FULL PATH + base is logged
 * the first time it is seen - proves which instance got patched. */
static SIZE_T sig_patch_scan(const char *tag, const guard_sig *tab, int ntab, int scanData,
                             int allMods)
{
    /* the game code lives in the per-CPU backend dll, not the exe */
    static const char *mods[] = { "cubeworld-avx2.dll", "cubeworld-baseline.dll" };
    static HMODULE modseen[2];
    SIZE_T hits = 0;
    int i, scanned = 0;
    for (i = 0; i < 2; i++) {
        HMODULE gm = GetModuleHandleA(mods[i]);
        if (!gm) continue;             /* not loaded (yet) - watcher retries */
        if (gm != modseen[i]) {
            char p[MAX_PATH], b[MAX_PATH + 64];
            p[0] = 0;
            if (GetModuleFileNameA(gm, p, MAX_PATH))
                p[MAX_PATH - 1] = 0;
            sprintf(b, "%s: module[%d] %s base=%p", tag, i, p, (void *)gm);
            slog(b);
            modseen[i] = gm;
        }
        if (scanned && !allMods) break;   /* guard: first-found module only */
        {
            BYTE *base = (BYTE *)gm;
            IMAGE_DOS_HEADER *dos = (IMAGE_DOS_HEADER *)base;
            IMAGE_NT_HEADERS *nt;
            IMAGE_SECTION_HEADER *sec;
            WORD s;
            if (IsBadReadPtr(base, 0x100) || dos->e_magic != IMAGE_DOS_SIGNATURE) continue;
            nt = (IMAGE_NT_HEADERS *)(base + dos->e_lfanew);
            if (IsBadReadPtr(nt, sizeof *nt) || nt->Signature != IMAGE_NT_SIGNATURE) continue;
            sec = IMAGE_FIRST_SECTION(nt);
            for (s = 0; s < nt->FileHeader.NumberOfSections; s++) {
                int exec = (sec[s].Characteristics & IMAGE_SCN_MEM_EXECUTE) != 0;
                /* with scanData, also cover the module's small read-only data
                 * sections (.rdata holds the macro noise-seed doubles; the huge
                 * .tls template is skipped by the size cap). Image pages cannot
                 * be decommitted while the module is loaded, so the direct scan
                 * is safe; the per-site VirtualProtect lift handles the
                 * PAGE_READONLY protection. */
                int ok = exec ? sec[s].Misc.VirtualSize > 0x100
                    : (scanData && (sec[s].Characteristics & IMAGE_SCN_MEM_READ) &&
                       sec[s].Misc.VirtualSize > 0x100 &&
                       sec[s].Misc.VirtualSize <= 0x400000);
                if (ok) {
                    BYTE *sb = base + sec[s].VirtualAddress;
                    SIZE_T ss = sec[s].Misc.VirtualSize;
                    if (!IsBadReadPtr(sb, 0x20))
                        hits += sig_patch_region(tag, tab, ntab, sb, ss);
                }
            }
            scanned = 1;
        }
    }
    return hits;
}

/* ---- terrain seed patch (world reseed, per hosted server) ----
 * RE (Ghidra headless, 2026-10-23; .opencode-findings/terrain-landscape-seeds-2026-10-23.md):
 * the client's landscape generator (FUN_180433560, build 55ece943) derives
 * every region's tile hash from 12 hardcoded imm32 seed constants - one
 * primary region seed (regionId*0x165667b1 + K), six climate-field seeds,
 * one extra region field and four per-row field salts. The salts are shared
 * with the terrain orchestrator + consumers, so every copy must flip
 * together with the generator's: 17 instruction sites total, all add/lea
 * imm32 - only the imm32 changes, instruction length preserved, nothing
 * moves. Terrain is 100% client-side deterministic and the server never
 * validates it (the generator's only rejection paths are NaN/range
 * sanity checks on its OUTPUT), so re-keying the seed constants re-rolls
 * the whole map with zero emu-side change. TWO tiers of seeds:
 *   tier 2 - .rdata doubles (8411122/10432/7892/4394, slots 12..15):
 *     the coordinate OFFSETS of FUN_180433560's worley/noise fields -
 *     phase-shifting them re-keys heights and biomes, i.e. THE VISIBLE
 *     WORLD (verified empirically 2026-10-23: 17/17 tier-1 sites patched,
 *     world looked stock until tier 2 was identified).
 *   tier 1 - the 17 .text imm32 sites above (slots 0..11): per-tile
 *     detail/variant and edge-continuation rolls - same world shape,
 *     re-rolled decoration.
 *
 * seedpatch.txt next to THIS dll carries ONE master seed (hex u32; empty
 * or unparsable file = 0). All 16 constants are DERIVED from the master
 * with the engine's own avalanche ((h^h>>13)*0x4bf19f61, ^h>>16) keyed by
 * per-slot salts, so every field stays statistically independent: a
 * LITERAL constant-zero of all constants would collapse fields into
 * identical functions of the region/row id (a visibly repetitive map),
 * while master 0 derives a fully varied world. The panel writes the file
 * per launch from the server spec: every client joining the same hosted
 * server gets the same seed -> the same world; another hosted server can
 * play another map.
 *
 * Delivery mirrors the guard patch: runtime IN-MEMORY rewrite of the
 * loaded game module (no disk change; cwo+ and the auto-updater never see
 * it). One-shot per process: the master is read ONCE at arm time and once
 * the 17 sites are rewritten the stock byte patterns no longer exist, so
 * a mid-session edit of seedpatch.txt has no effect - the map is fixed at
 * launch. Every signature below is verified UNIQUE in build 55ece943
 * (1 hit each; the coincidental 0xfad18c3f bytes at 0xea568/0xea58c are
 * an "81 c6" add-r14d encoding and cannot match). On an unmatched build a
 * missed row simply leaves the stock constant in place. */
static char g_spath[MAX_PATH];
static char g_tpath[MAX_PATH];       /* seedtrace.txt - NaN tracer mode */
static char g_ffpath[MAX_PATH];       /* ftrace.txt - generator neuter mode */
static char g_cpath[MAX_PATH];        /* seedcmd.txt - /seed chat sniffer out */
static char g_fpath[MAX_PATH];        /* flatpatch.txt - flat test world gate */
static volatile LONG g_shits = 0;    /* patched sites (cumulative) */
static volatile LONG g_sarmed = 0;   /* master parsed + rep table built */
static volatile LONG g_srows = 0;    /* active rows (seeds + ftrace rows) */
static unsigned g_master = 0;
static int g_strace = 0;             /* seedtrace.txt seen at arm time */

/* ---- FLAT TEST WORLD (flatpatch.txt, RE 2026-10-25 v3, build 854fba2e) ----
 * ARCHITECTURE (v3, decoded 10/25 after the live z=0 incident - see the
 * v1/v2 post-mortems below): the terrain HEIGHT is the XMM0 RETURN of
 * the noise stage 0x113630 (ICF twin 0x4729B0) - NOT any value inside
 * the sampler wrapper 0x10C2A0/0x46D340 that patches v1/v2 targeted.
 * Data flow (all verified by disasm, tools\flatdeep*-01112.py):
 *   chunk build / physics / minimap -> sampler 0x10C2A0 (31 callers) /
 *   world-map builder -> sibling 0x46D340 (11 callers) -> each wrapper
 *   calls the stage TWICE (0x10CC28 + 0x10CC4D / 0x46DCC7 + 0x46DCEC)
 *   and returns the stage's xmm0 verbatim (callers do
 *   `vmovdqa xmm6,xmm0; vmovd [rbp+..],xmm0`). The stage has ONE ret
 *   funnel; its final composition is
 *     vmovss xmm1,[rsp+0x20]  ; the (mid-computation overwritten) param
 *     vsubss xmm1,xmm1,xmm2
 *     vmulss xmm0,xmm1,xmm0
 *     vaddss xmm0,xmm0,xmm2   ; <- FINAL height in xmm0
 *     vmovaps xmm6,[rsp+0xB0] ; restore block -> ret
 * V3 replaces those 18 bytes with
 *     mov eax,<const bits> ; vmovd xmm0,eax ; nop x9
 * so EVERY consumer of both samplers reads the constant while the whole
 * noise pipeline (incl. the stage's internal state/cache writes) still
 * runs untouched. Sig verified 2-hit unique (0x114153 + 0x4734D2,
 * tools\flatfix3_01112.py).
 * ENCODING LESSON (the v2 z=0 bug): vmovd xmm0,eax is opcode 6E
 * (C5 F9 6E C0). v2 used C5 F9 7E D0 = vmovd eax,xmm - the WRONG
 * DIRECTION - so the constant never entered the pipeline and the stage
 * received 0.5 (the blend-mask threshold) as its param, producing a
 * floor at z=0 (a perfectly valid height - no rejections, no hang).
 * v1 post-mortem: replacing the stage CALL with mov eax left xmm0 =
 * the stale vcmoltss mask (NaN as float) -> terrain_generation_rejected
 * spam -> stuck at "Loading...".
 * flatpatch.txt line 1 = height in meters (default 600.0, clamped to the
 * engine's validity range -256..66048; the sea plane is hardcoded at
 * z=500 - voxel reads at/below 500 read as water - so land-only flats
 * need height > 500). */
static volatile LONG g_fhits = 0;    /* flat patch hits (cumulative) */
static volatile LONG g_farmed = 0;   /* height parsed + rep table built */
static float g_flat_h = 600.0f;    /* > 500: the engine hardcodes its sea
                                      * plane at z=500 (voxel reads at/below
                                      * 500 become water), so land-only flat
                                      * worlds need height > 500 */
static guard_sig g_flattab[] = {
    /* the noise stage's final-composition window (byte-identical pair,
     * 2-hit unique; 0.1.12: main 0x114153 + twin 0x4734D2; 0.1.13
     * (9c5eb111): main 0x1141A3 + twin 0x476552; 0.1.14 (d21906be):
     * main 0x1167F3 + twin 0x4B8312, sigs unchanged).
     * SCOPE (v3.1, live 10/25): maxhits=1 = TERRAIN-ONLY. The scan is
     * strictly low->high, so the single slot always goes to the MAIN
     * stage 0x1141A3 (sampler 0x10C2A0: chunk grid, physics, minimap);
     * the TWIN 0x476552 stays STOCK. Reason: flattening the twin too
     * (the v3 2-hit build) degenerated the world builder's layout math
     * (sibling call right-angles into an idiv-dimension
     * expression) - houses generated "way too long" at 700. With the
     * twin stock the macro/world-map side keeps real noise: structures
     * lay out normally; the world MAP display shows stock terrain (a
     * known cosmetic mismatch - the walkable world is still flat). */
    { "flat_stage ret->const",
      { 0xC5,0xFA,0x10,0x4C,0x24,0x20,             /* vmovss xmm1,[rsp+0x20] */
        0xC5,0xF2,0x5C,0xCA,                       /* vsubss xmm1,xmm1,xmm2 */
        0xC5,0xF2,0x59,0xC0,                        /* vmulss xmm0,xmm1,xmm0 */
        0xC5,0xFA,0x58,0xC2,                        /* vaddss xmm0,xmm0,xmm2 */
      },
      { 0xB8,0x00,0x00,0x96,0x43,                  /* mov eax,<const bits> */
        0xC5,0xF9,0x6E,0xC0,                       /* vmovd xmm0,eax (6E!) */
        0x90,0x90,0x90,0x90,0x90,0x90,0x90,0x90,0x90 }, 18, 1 },
};
/* imm32 offset of the float bits inside rep (right after the B8) */
static const int g_flat_imm_off[1] = { 1 };

/* ---- PLOTME WORLD (plotmepatch.txt, RE 2026-10-25, build 854fba2e) ----
 * A Minecraft-PlotMe-style plot grid on the flat plain (custom legs only,
 * same policy as seedpatch/flatpatch). Gate file lines: 1 = height (also
 * drives flatpatch.txt - the flat v3 row arms the constant height),
 * 2 = plot size = the INSIDE GREEN, rounded UP to whole 32-block
 * engine chunks (default 64 = 4 chunks), 3 = border/curb width
 * (default 2; v24 - the street is chunk-forced: one full 32-block
 * chunk per strip, minus the two curbs).
 *
 * RE (tools\plotme0..8_01112.py; 0.1.13 = 9c5eb111 re-derivation 2026-10-26,
 * see the hooks[] table for the live RVAs - the 0x10/0xDE family drifted
 * +0x50): natural voxels are DERIVED per (x,y,z)
 * from column data, not stored - the terrain surface decider 0xDE830
 * (0.1.12: 0xDE7E0; 7 call sites: chunk mesh x4, central map sampler
 * 0xDE610 (0.1.12: 0xDE5C0), physics,
 * world-map builder) computes {rgb floats x3, MATERIAL byte at out+0xC};
 * a stored voxel is {R,G,B,MATERIAL}. Materials: 3 = WOOD (tree trunks
 * get an underwater color blend on mat 3), 5 = GRASS (biome surface
 * variant A), 9 = SNOW, 21 (0x15) = ROCK (steep-slope terrain), 20 =
 * WATER, 0 = AIR, and the mesher treats {0,10,20} as transparent.
 * Features (trees/rocks/stumps/grass tufts): presence query 0x2DABC0
 * (0.1.12: 0x2D8EE0)
 * (3 call sites, result in xmm0) + variant 0x114590 (0.1.12: 0x114540)
 * (43 call sites -
 * plotme9 byte-scan; the layout cluster, physics AND the chunk builder
 * all query it; presence float at out+0x4). Structures (houses/
 * landmarks/villages): presence query 0x114980 (0.1.12: 0x114930)
 * (16 call sites: the
 * 0xE-0xED layout cluster x10, physics x2, chunk builder x4; presence
 * floats at out+0x4 AND out+0x10). All are wrapped call-site-wide
 * (E8 redirect to a relay page near the module -> our C wrappers) so
 * EVERY consumer (mesh, physics, minimap, world map) agrees. As the
 * user's first test showed, some trees/rocks still spawn through
 * paths NO presence query gates - so the 5th hook is the VOXEL WRITER
 * 0x10E880 (0.1.12: 0x10E830) itself (28 call sites; (ctx, x, y, z, voxel*), r9d = world
 * z, effectively void): every write ABOVE the plain (z > ztop) is
 * vetoed (no write = air). Terrain, caves, water (z <= ztop) stay.
 *
 * The wrapper semantics:
 *  - surface: stock result, then the grid override for the top solid
 *    band (z in [ztop-2, ztop]): the chunk-aligned cell = green
 *    (mx < size && my < size) + ONE 32-block street strip; the street
 *    (mx/my in the strip, outside the curbs) -> ROAD material, the
 *    Chebyshev curb band of width curbw AROUND the green -> RING
 *    material (the raised white v18 curb sits on it at ztop+1),
 *    plot interior -> GREEN.
 *    Colors are ABSOLUTE out floats (out = 2 * wanted byte: the
 *    consumers convert byte = clamp(out*0.5, 0, 255) - confirmed in
 *    both the map sampler 0xDE5C0 and the chunk build path). v1's
 *    ratio-tints kept the stock biome color, which at height 850 is
 *    snow-biome GRAY - the user's "plots should be GREEN" report.
 *    Below the band: stock (dirt/stone depth profile). The decider is
 *    only invoked for SOLID voxels (the mesher skips {0,10,20} before
 *    calling), so the override can never create floating voxels.
 *  - writer: z > ztop -> skip the stock call (air); the sink-level
 *    kill for every above-surface feature/structure voxel.
 *  - featq: stock call, presence forced to 0 -> nothing spawns, and
 *    physics sees nothing either (same cache).
 *  - structq/structq2: stock call, the out struct's first 0x18 bytes
 *    zeroed -> "no structure here" for every caller.
 * The world map ALSO renders through 0xDE7E0 -> the map shows the
 * plot grid. Infinite by construction (pure per-position functions). */
static char g_pmpath[MAX_PATH];     /* plotmepatch.txt - plotme gate */
static char g_pmmat[MAX_PATH];     /* plotmemat.txt - material tuning (int/road/ring) */
static volatile LONG g_pmed = 0;     /* parsed + active */
static volatile LONG g_pmhits = 0;  /* call sites patched (cumulative) */
static int g_pm_size = 64;  /* v24: the INSIDE-GREEN size in blocks - rounded
                              * UP to a whole multiple of the engine's
                              * 32-block render chunk (min 32); default
                              * 64 = 2x2 chunks = the user's "4 chunks"
                              * per plot */
static int g_pm_curbw = 1;  /* v24.2 (user): the plot BORDER (curb ring)
                              * is a FIXED 1-block design constant - it
                              * wraps AROUND the green and the street
                              * fills the rest of the 1-chunk strip
                              * (30 blocks). v24 had reused plotmepatch
                              * line 4 (the OLD road width - 7 in the
                              * wild) as the curb width and rendered a
                              * 7-block border / 18-block street; the
                              * file value is IGNORED now (logged once). */
static int g_pm_ztop = 700;         /* (int)(height + 0.5) - the band center */
static int g_pm_mat_int = 4;        /* plot interior material (v8: 4 = engine dark green) */
static int g_pm_mat_road = 21;      /* road material (v8: 21 = gray rock, classic PlotMe) */
static int g_pm_mat_ring = 21;      /* plot ring material (tunable) */
static void *g_pm_page;             /* relay page (RWX, within +-1.75GB) */
static BYTE *g_pm_base;             /* game module base (v8 force-patch) */
static volatile LONG g_pm_abv = 0;  /* diagnostic: air-forced calls above plain */
static volatile LONG g_pm_veto = 0;/* diagnostic: writer vetoes (z > ztop) */
static volatile LONG g_pm_vmat[32]; /* diagnostic: vetoes per material id */
static volatile LONG g_pm_vseen[32];/* diagnostic: one first-see dump per material */
static volatile LONG g_pm_f2 = 0;  /* diagnostic: featq2 gate kills */
static volatile LONG g_pm_cancel = 0;  /* v24.1 diag: gallery build-ctx cancel sightings */
static volatile LONG g_pm_g1shot = 0; /* v24.1: one-shot cold gate serves (registered centers) */
static volatile LONG g_pm_gmark = 0;  /* v24.1: centers marked registered at the type re-query */
static volatile LONG g_pm_lod = 0;   /* v24.2: map-center LOD-cluster pure-stock passthroughs (writer+inner) */
static volatile LONG g_pm_cclr = 0; /* v24.3: LOD-cluster ctx CANCEL flags CLEARED (the abort-loop breaker) */
static volatile LONG g_pm_lodrgb = 0; /* v24.3: LOD-cluster voxels LIGHTENED for the map bake */
static volatile LONG g_pm_gbuild = 0; /* v24.12 diag: the mode-3 exhibit-build writes (z > ztop+2) */
static volatile LONG g_pm_wkill = 0; /* v24.15: the mode-3 water-voxel kills (mat 10/20 -> green) */
static volatile LONG g_pm_stale = 0; /* v24.15: (the veto was removed in v24.17 - kept for the tally layout) */
static void *g_pm_map = 0; /* v24.23: the map-layer object (the height-table flattener's anchor) */
static volatile LONG g_pm_tflat = 0; /* v24.23: the height-table flatten passes */
static int pm_strip(void);     /* v24.7: the street-strip width (64 mode 0 / 32 else) */
static int pm_grid_off(void);  /* v24.7: the grid anchor offset */
static volatile LONG g_pm_fpk = 0; /* v20: LOD feature-placement kills */
static volatile LONG g_pm_ivet = 0;/* diagnostic: inner-store vetoes */
static volatile LONG g_pm_ivseen[32];/* diagnostic: inner first-see per material */
static volatile LONG g_pm_top = 0;/* diagnostic: z==ztop road/ring vetoes */
static volatile LONG g_pm_tuft_ok = 0;   /* v10: interior tufts ALLOWED (flush) */
static volatile LONG g_pm_tuft_veto = 0;  /* v10: road/ring tufts vetoed (flush) */
static volatile LONG g_pm_tuft_above = 0; /* v10: tufts killed above the plain */
static volatile LONG g_pm_tuft_below = 0; /* v10: tufts passing BELOW ztop (odd) */
static volatile LONG g_pm_gw = 0;   /* v11: garden writes (palette pillars + flowers) */
static volatile LONG g_pm_tw = 0;   /* v11: our own grass-tuft writes on interiors */
static __thread int g_pm_self = 0;  /* v11: self-write bypass (per-thread: our own
                                     * stock-store calls pass the wrappers so our
                                     * z>ztop garden blocks are not vetoed) */
static volatile LONG g_pm_stage_calls = 0; /* v13: noise-stage wrapper calls */
static volatile LONG g_pm_ring_raises = 0; /* v13: ring cells raised +0.5 (border=2 only) */
static volatile LONG g_pm_paln = 0;  /* v13/14: flush palette inlay cells (v14: removed, stays 0) */
static volatile LONG g_pm_curb = 0;  /* v15: full-block ring curb voxels written */
static int g_pm_border = 1;   /* v15: border mode - plotmemat line 4:
                               *   0 = flat paint only (the "dual lines" look)
                               *   1 = FULL-BLOCK ring curb at ztop+1 (default;
                               *       half-height is impossible - the v14 test
                               *       proved the mesher ignores the heightmap
                               *       fraction, so this is the closest real curb)
                               *   2 = heightmap +0.5 experiment (v14, no visual) */
#define CREATURE_TEST_MODE 5
static int g_creature_test_launch;
static unsigned creature_test_floor(unsigned x, unsigned y);
static volatile int g_pm_mode = 0; /* v21: WORLD TYPE - 0 = plotme (classic
                                     * grid), 1 = backrooms (level-0 office
                                     * maze), 2 = poolrooms (tiled pool
                                     * labyrinth, flooded by design). Parsed
                                     * from the plotmepatch.txt MODE WORD
                                     * (first line; legacy numeric first line
                                     * = plotme). Switches the band paint
                                     * (pm_paint_f/pm_band_mat) to the mode
                                     * palette and arms the mode geometry
                                     * self-writes (pm_mode_vox) - all on the
                                     * SAME hooked call sites, no new hook
                                     * families. */
static volatile LONG g_pm_mw = 0;  /* v21: mode geometry self-writes */
static volatile LONG g_pm_mwr = 0; /* v21: mode writes REJECTED by the inner
                                     * store (stock al=1) - the runtime
                                     * z-range proof: backrooms ceiling at
                                     * ztop+4 and poolrooms columns to ztop+7
                                     * were never proven before (v11 proved
                                     * only ztop+1/+2); if mwr climbs with mw,
                                     * the writer range check rejects. */
static volatile LONG g_fb_inj = 0; /* v22g: fullbright ambient injection
                                      * writes that landed (fbwatcher thread;
                                      * definition near the solid.frag
                                      * contract in the fb section) */
static volatile LONG g_pm_light = 0; /* v22c: light-slot gate for the mode
                                      * ceiling branches (zo==7). OFF until
                                      * the v22d PointLights injection
                                      * lands; the RE (plotme36..41) found
                                      * the engine's real light system:
                                      * terrain shade() = sun*NdotL (CSM
                                      * shadow-mapped) + ambient + POINT
                                      * LIGHTS (pointLights[256] GPU buffer,
                                      * {vec4 color(radius in .w), ivec4
                                      * shift, vec4 pos}, per-chunk 16
                                      * light indices, NO occlusion - a
                                      * light above a ceiling lights the
                                      * room through the slab). The zo==7
                                      * slot in both mode branches stays
                                      * reserved for it.
                                      * UPDATE v25: fullbright-light injection
                                      * implemented below for matdebug - the
                                      * creature's Parameters.color.w is 0
                                      * (unknown root cause), zeroing light
                                      * regardless of ambient; point lights are
                                      * added AFTER that multiplication in the
                                      * shader so they bypass it. */
static volatile unsigned g_pm_light_vox = 0; /* v22c: the light-source voxel
                                      * value for the gated zo==7 slot -
                                      * 0 until the real light object
                                      * system is wired (place real
                                      * lantern lights, not painted
                                      * voxels). */
static int g_pm_roadsnd = 0x20; /* v17: road sound id override - plotmemat line
                               * 5 (decimal; 0 = off). User wants the roads to
                               * play step2.wav (id 0x20). The footstep id is
                               * chosen by the anim EVENT system (sounds28-34:
                               * producer at rva 0x16b954 reads the block vox
                               * underfoot at ctx+0x106014bc, mat = vox>>24,
                               * then event resolvers 0x43df10/0x43ce50 return
                               * the id from data-driven event tables - there
                               * is NO static mat->id table in the dll, and no
                               * material is proven to produce 0x20). So the
                               * reliable path is rewriting the request id at
                               * the consumer call site, by position: road
                               * cells (plotme class 1) get id g_pm_roadsnd.
                               * Restricted to the step family (0x20..0x33):
                               * block-break (0x1a), channel (0x34/0x35) and
                               * UI sounds keep their ids. */
/* stock callees (resolved from the module base; hooks only redirect the
 * CALL SITES, the stock bodies stay intact -> wrappers call them) */
static void (*g_pm_surface)(void *, int, int, int,
                            float, float, float, float, float, float);
static float (*g_pm_stagefn)(int, int, float, void *);
static uintptr_t (*g_pm_structq)(void *, void *, int, int, void *);
static uintptr_t (*g_pm_structq2)(void *, void *, int, int, void *);
static float (*g_pm_featq)(void *, int, int, void *, int, int);
static uintptr_t (*g_pm_writer)(void *, int, int, int, void *);
static float (*g_pm_featq2)(void *, int, int, void *);
static unsigned char (*g_pm_inner)(void *, long long, long long, int, void *, void **);

/* ---- SPAWN MARKER (v24.44, user 2026-11-20): a colorful RGB voxel blob
 * stamped at the LAST-CHARACTER camera position (the game's own
 * last-character.cfg under %LOCALAPPDATA%\Wollay\CubeWorldOmega) for ALL
 * world types - normal, plotme, backrooms, poolrooms, gallery, matdebug.
 *
 * The file the game uses to place the START-MENU camera carries the last
 * in-world position as line 3 = "X Y Z" (float world units; 2^31 =
 * the map center /spawn, 1.0 = one block). We read it ONCE at DLL load
 * (spawn_struct_arm) and stamp in the voxel writer sink - the same
 * belt-and-braces hook the plotme machinery uses, so the structure shows
 * up in every generator and every consumer (mesh, physics, map) agrees.
 *
 * The rainbow deck occupies the character's supporting voxel. The 5-block
 * lettering stands along its back edge; the landing area stays clear.
 * Gate file: spawnmark.txt next to the plotmepatch.txt gate (run-mitm):
 *   line 1 = "on"|"off"          (default ON when absent)
 *   line 2 = extra radius, blocks (default 7 - a 15x15 footprint)
 * Old gate files may have a third (lift) line. Ignore it: lifting the deck
 * above the saved actor is precisely what strands them underneath it. */
static char g_spawnmkpath[MAX_PATH];/* spawnmark.txt gate */
static void pm_hsv_rgb(float h, float s, float v, unsigned char *r, unsigned char *g, unsigned char *b);
static volatile LONG g_spawn_ready = 0;   /* cfg parsed */
static volatile LONG g_spawn_on = 1;      /* spawnmark.txt gate (default on) */
static unsigned g_spawn_cx, g_spawn_cy;   /* absolute voxel coordinates */
static int g_spawn_cz;                    /* voxel supporting the saved actor's feet */
static int g_spawn_r = 7;                 /* blob half-extent (blocks) */
static char g_spawn_card[64], g_spawn_size_path[MAX_PATH];
static int g_spawn_slot = -1;
static volatile LONG g_spawn_size_bits;
static volatile LONG g_spawn_stamped = 0; /* one-line arm log dedupe */

/* The 3x5 block font: 'C' 'W' '0' shapes (7-wide bit rows, 5 rows).
 * C = 0x7,0x4,0x4,0x4,0x7  W = 0x9,0x9,0xB,0xB,0x5 (narrow 4-wide)
 * 0 = g_pm_font[0] standard digit zero. We reuse the digit zero and add
 * C/W glyphs (row bit 0 = leftmost). */
static const unsigned char g_spawn_font[3][5] = {
    { 0x6, 0x4, 0x4, 0x4, 0x6 },      /* C  (3 wide, cols 0..2) */
    { 0x9, 0x9, 0xB, 0xB, 0x5 },      /* W  (4 wide, cols 0..3) */
    { 0x7, 0x5, 0x5, 0x5, 0x7 }       /* 0  (3 wide) */
};
/* The panel captured the real cfg before starting this process. */
static void spawn_struct_arm(void)
{
    FILE *f;
    char buf[192], trailing;
    double x, y, z;
    DWORD length = GetEnvironmentVariableA("CWO_MARKER_POSITION", buf, sizeof buf);
    if (!length || length >= sizeof buf || sscanf(buf, "%lf %lf %lf %c", &x, &y, &z, &trailing) != 3
        || !(x >= 0 && x < 4294967296.0 && y >= 0 && y < 4294967296.0 && z >= 0 && z < 1048576.0)
        || (x == 1000 && y == 1000 && z == 1000)) {
        slog("spawnmark: no saved camera anchor for this launch");
        return;
    }
    g_spawn_cx = (unsigned)x;
    g_spawn_cy = (unsigned)y;
    /* 0.2.5 tests support at centerZ - half the collision height - 0.2
     * (0x385418..0x38544b). The normal player is 2.16 blocks tall; keep the
     * measured height for the same saved card when a model differs. */
    float height = 2.16f;
    DWORD keylen = GetEnvironmentVariableA("CWO_MARKER_CARD", g_spawn_card, sizeof g_spawn_card);
    if (keylen && keylen < sizeof g_spawn_card && g_spawn_card[0] >= '0' && g_spawn_card[0] <= '7' && g_spawn_card[1] == ':') {
        g_spawn_slot = g_spawn_card[0] - '0';
        f = fopen(g_spawn_size_path, "r");
        if (f) {
            char card[64]; float measured;
            if (fscanf(f, "%63s %f", card, &measured) == 2 && !strcmp(card, g_spawn_card) && measured > 0 && measured <= 128) height = measured;
            fclose(f);
        }
    }
    double support = z - 0.5 * height - 0.2;
    if (support < 0) return;
    g_spawn_cz = (int)support;

    /* spawnmark.txt gate: on/off, then radius. */
    f = fopen(g_spawnmkpath, "r");
    if (f) {
        char line[64];
        if (fgets(line, sizeof line, f)) {
            char mode[12];
            if (sscanf(line, "%11s", mode) == 1)
                g_spawn_on = _stricmp(mode, "on") == 0 || _stricmp(mode, "true") == 0 || strcmp(mode, "1") == 0;
        }
        if (fgets(line, sizeof line, f)) {
            int r = atoi(line);
            if (r >= 3 && r <= 31) g_spawn_r = r;
        }
        fclose(f);
    }
    {
        char b[320];
        snprintf(b, sizeof b, "spawnmark: %s character %s -> support cell (%u,%u,%d); body height %.3f, radius %d",
                 g_spawn_on ? "ON" : "off", buf, g_spawn_cx, g_spawn_cy, g_spawn_cz, height, g_spawn_r);
        slog(b);
    }
    g_spawn_ready = g_spawn_on;
}

/* One voxel of the marker blob: fills vv with {R,G,B,MATERIAL} when this
 * (x,y,dz) is part of the structure, returns 1; returns 0 = not part of it.
 *
 * dz 0 is one solid, rainbow-colored deck cell underfoot. Only the back
 * row (dy = r-1) has solid lettering at dz 1..5.
 */
static int spawn_mark_vox(int dx, int dy, int dz, unsigned char *vv)
{
    int r = g_spawn_r;
    int adx = dx < 0 ? -dx : dx;
    int ady = dy < 0 ? -dy : dy;
    int half_width = r > 6 ? r - 1 : 6;    /* a 12-column sign needs support even at small radii */
    if (adx > half_width || ady > r - 1) return 0;

    if (dz == 0) {
        /* the base disc: every block inside the radius, rainbow hue sweep */
        {
            float hu = ((float)(dx + half_width) / (float)(2 * half_width) +
                        (float)(dy + r - 1) / (float)(2 * (r - 1))) * 0.5f;
            unsigned char rr, gg, bb;
            pm_hsv_rgb(hu, 1.0f, 0.9f, &rr, &gg, &bb);
            vv[0] = rr; vv[1] = gg; vv[2] = bb; vv[3] = 2;   /* mat 2 = solid */
        }
        return 1;
    }
    /* the standing text: dz 1..5 = 5 font rows (dz 5 = font row 0 top) */
    if (dz >= 1 && dz <= 5 && dy == r - 1) {
        /* glyph strip layout: C(3) + 1 gap + W(4) + 1 gap + 0(3) */
        const int total = 12;
        int tx = dx + total / 2;            /* center the strip on the blob */
        int fr = 5 - dz;                    /* font row top->bottom */
        if (tx < 0 || tx >= total) return 0;
        /* pick the glyph */
        int gi = -1, gx = -1, gw = 0;
        if (tx < 3) { gi = 0; gx = tx; gw = 3; }
        else if (tx > 3 && tx < 8) { gi = 1; gx = tx - 4; gw = 4; }
        else if (tx > 8 && tx < 12) { gi = 2; gx = tx - 9; gw = 3; }
        if (gi < 0) return 0;               /* the 1-wide gaps = air */
        if (g_spawn_font[gi][fr] & (1 << (gw - 1 - gx))) {
            float hu = 0.28f + gi * 0.28f + (float)fr * 0.03f;  /* C cyan, W green-yellow, 0 pink */
            unsigned char rr, gg, bb;
            if (hu >= 1.0f) hu -= 1.0f;
            pm_hsv_rgb(hu, 1.0f, 1.0f, &rr, &gg, &bb);
            vv[0] = rr; vv[1] = gg; vv[2] = bb; vv[3] = 2;
            return 1;
        }
        return 0;
    }
    return 0;
}

static int spawn_voxel(unsigned x, unsigned y, unsigned z, unsigned char *voxel)
{
    unsigned half_width = g_spawn_r > 6 ? (unsigned)g_spawn_r - 1 : 6;
    unsigned half_depth = (unsigned)g_spawn_r - 1;
    if (!g_spawn_ready || x - g_spawn_cx + half_width > 2 * half_width
        || y - g_spawn_cy + half_depth > 2 * half_depth) return 0;
    unsigned dz = z - (unsigned)g_spawn_cz;
    if (dz > 5 || !spawn_mark_vox((int)(x - g_spawn_cx), (int)(y - g_spawn_cy), (int)dz, voxel)) return 0;
    if (x == g_spawn_cx && y == g_spawn_cy && dz == 0 && !g_spawn_stamped && !InterlockedExchange(&g_spawn_stamped, 1)) {
        char line[128];
        snprintf(line, sizeof line, "spawnmark: generated center voxel (%u,%u,%u) RGB %u/%u/%u", x, y, z, voxel[0], voxel[1], voxel[2]);
        slog(line);
    }
    return 1;
}

static float (*g_pm_featq2_unused)(void *, int, int, void *);
/* v20: LOD feature-placement helpers (plotme34/35: the 58KB distant-map
 * builder 0x445880 places its trees through THESE directly - bypassing
 * every hooked featq/featq2 gate; that was the minimap ghost trees).
 * ABI (both): 9 args - rcx, rdx, int index in r8, r9, 5 stack slots;
 * bool result in al ("test al,al; je skip"). */
static unsigned char (*g_pm_featp1)(void *, void *, int, void *, void *, void *, void *, void *, void *);
static unsigned char (*g_pm_featp2)(void *, void *, int, void *, void *, void *, void *, void *, void *);

typedef struct { const char *name; BYTE sig[16]; int len; int imm; int immlen; int slot; } seed_sig;
static const seed_sig g_seedtab[] = {
    /* Tier 1 - TILE DETAIL seeds (.text imm32): re-key per-tile variant and
     * edge-continuation rolls. imm = offset of the imm32 inside the
     * instruction; slot = which derived constant lands there (0 primary,
     * 1..6 climate, 7 region field, 8..11 row salts A-D - shared salt
     * copies reuse the same slot so generator and consumers can never
     * disagree). */
    { "primary 96a75bf9",     { 0x05,0xF9,0x5B,0xA7,0x96 },               5, 1, 4, 0 },
    { "climate1 fad18c3f",   { 0x8D,0x88,0x3F,0x8C,0xD1,0xFA },           6, 2, 4, 1 },
    { "climate2 f5a3187e",   { 0x8D,0x88,0x7E,0x18,0xA3,0xF5 },           6, 2, 4, 2 },
    { "climate3 f074a4bd",   { 0x8D,0x88,0xBD,0xA4,0x74,0xF0 },           6, 2, 4, 3 },
    { "climate4 eb4630fc",   { 0x8D,0x88,0xFC,0x30,0x46,0xEB },           6, 2, 4, 4 },
    { "climate5 e617bd3b",   { 0x8D,0x88,0x3B,0xBD,0x17,0xE6 },           6, 2, 4, 5 },
    { "climate6 e0e9497a",   { 0x8D,0x88,0x7A,0x49,0xE9,0xE0 },           6, 2, 4, 6 },
    { "regionfield dbbad5b9",{ 0x05,0xB9,0xD5,0xBA,0xDB },                5, 1, 4, 7 },
    { "rowsaltA 42eeca09",   { 0x8D,0x88,0x09,0xCA,0xEE,0x42 },           6, 2, 4, 8 },
    { "rowsaltA copy",       { 0x8D,0x82,0x09,0xCA,0xEE,0x42 },           6, 2, 4, 8 },
    { "rowsaltB 79351b1a",   { 0x8D,0x88,0x1A,0x1B,0x35,0x79 },           6, 2, 4, 9 },
    { "rowsaltB copy",       { 0x44,0x8D,0x82,0x1A,0x1B,0x35,0x79 },       7, 3, 4, 9 },
    { "rowsaltC 2206e214",   { 0x8D,0x88,0x14,0xE2,0x06,0x22 },           6, 2, 4, 10 },
    { "rowsaltC copy2",      { 0x44,0x8D,0x82,0x14,0xE2,0x06,0x22 },      7, 3, 4, 10 },
    { "rowsaltC copy3",      { 0x81,0xC2,0x14,0xE2,0x06,0x22 },           6, 2, 4, 10 },
    { "rowsaltD 3b0b357e",   { 0x05,0x7E,0x35,0x0B,0x3B },                 5, 1, 4, 11 },
    { "rowsaltD copy",       { 0x81,0xC1,0x7E,0x35,0x0B,0x3B },            6, 2, 4, 11 },
    /* Tier 2 - MACRO NOISE seeds (.rdata doubles, 8-byte LE, each a unique
     * 1-hit pattern): FUN_180433560 samples its height/biome worley+noise
     * fields at coordinate offsets regionId*<scale> + <offset> via
     * VADDSD [rip-rel]; these four offsets ARE the world's macro seed.
     * Patching them re-keys heights and biome fields - tier 1 alone only
     * shuffles tile decoration (verified empirically: 17/17 tier-1 sites
     * patched, world visibly unchanged). Derived replacement = 100.0 +
     * (seedval & 0xFFFFFF) - a fresh double in a magnitude the noise
     * treats identically. imm=0, immlen=8 = the whole pattern. */
    { "macroheight 8411122.0", { 0x00,0x00,0x00,0x40,0xFE,0x0A,0x60,0x41 }, 8, 0, 8, 12 },
    { "macrooff1 4394.0",     { 0x00,0x00,0x00,0x00,0x00,0x2A,0xB1,0x40 }, 8, 0, 8, 13 },
    { "macrooff2 10432.0",    { 0x00,0x00,0x00,0x00,0x00,0x60,0xC4,0x40 }, 8, 0, 8, 14 },
    { "macrooff3 7892.0",     { 0x00,0x00,0x00,0x00,0x00,0xD4,0xBE,0x40 }, 8, 0, 8, 15 },
    /* Tier 3 - ZONE BUILDER seeds (.text imm32, unique 1-hit each):
     * FUN_1802ca390 (world/zone builder, called by the tile-cache
     * orchestrator FUN_180462030 that writes tile heights) derives its
     * content from coordinate-seeded hashes with these 7 constants.
     * Empirically 2026-10-23: 21 tier-1+2 sites patched pre-entry,
     * world unchanged -> the visible relief does NOT come from the
     * tier-1/2 fields; this family feeds the builder that produces it. */
    /* 0.1.10 (80efc087): recompiled add esi -> add edi, constant unchanged
     * (unique 1-hit at file 0x2CD82B, verified 2026-10-24 scan-seed-sigs-010910.ps1). */
    { "zone1 d771d2c8",   { 0x81,0xC7,0xC8,0xD2,0x71,0xD7 },             6, 2, 4, 16 },
    /* 0.1.11 (03cbfc0c): recompiled add edi -> add esi, constant unchanged
     * (unique 1-hit at rva 0x2DB9F5, sigscan01111b.py 2026-10-24; the old
     * 0.1.10 row misses cleanly - same slot 16, same imm offset 2). */
    { "zone1b d771d2c8",  { 0x81,0xC6,0xC8,0xD2,0x71,0xD7 },             6, 2, 4, 16 },
    { "zone2 3cd4b747",   { 0x81,0xC2,0x47,0xB7,0xD4,0x3C },             6, 2, 4, 17 },
    /* 0.1.11 (03cbfc0c): recompiled add edx -> add ecx, constant unchanged
     * (unique 1-hit at rva 0x2DC114; old 0.1.10 row misses cleanly). */
    { "zone2b 3cd4b747",  { 0x81,0xC1,0x47,0xB7,0xD4,0x3C },             6, 2, 4, 17 },
    /* 0.1.13 (9c5eb111): the zone loop recompiled the salt add ebp
     * (81 C5 <imm32>, 6B) as add eax (05 <imm32>, 5B) @ rva 0x2E0F85
     * - same const, imm at sig offset 1 now (capstone-verified:
     * imul eax,edi,0x27d4eb2f ends exactly at 0x2E0F85). */
    { "zone3 0ed3c12a",   { 0x05,0x2A,0xC1,0xD3,0x0E },                5, 1, 4, 18 },
    { "zone4 8ceb769e",   { 0x81,0xC2,0x9E,0x76,0xEB,0x8C },             6, 2, 4, 19 },
    { "zone5 5712af35",   { 0x05,0x35,0xAF,0x12,0x57 },                   5, 1, 4, 20 },
    { "zone6 1074205a",   { 0x81,0xC1,0x5A,0x20,0x74,0x10 },              6, 2, 4, 21 },
    { "zone7 d946b6d0",   { 0x05,0xD0,0xB6,0x46,0xD9 },                   5, 1, 4, 22 },
    /* Tier 4 - WORLEY PERMUTATION TABLE (the REAL world seed, 2026-10-24 RE):
     * tiers 1-3 were proven inert (TLS A/B: generated tile data byte-identical
     * stock vs reseeded; .opencode-findings/tls-ab-verdict-2026-10-23.md).
     * The connected terrain generation has NO scalar seed: the height noise
     * FUN_18010c280 samples a worley field whose ENTIRE parameter state is
     * hardcoded - a 256-byte permutation table (a18) lazily memcpy'd from
     * .rdata into .data on first use, from which the core derives b18 (copy)
     * and d18 (a18 % 12, gradient selectors). The table exists as EXACTLY 15
     * identical .rdata copies (one per noise family; file 0x488f20, 0x48c190,
     * 0x497b68, 0x4ad310, 0x4ae058, 0x4ae7d0, 0x4aee00, 0x4af4b0, 0x4b10d8,
     * 0x4b31f8, 0x4b6e58, 0x4b7c90, 0x4b8498, 0x4b96d0, 0x4bbc48 - verified
     * 256/256 identical, tools/permdiff.js). XOR-rekeying the table changes
     * every cell hash -> a completely different noise field -> a different
     * world. XOR is safe: the table is consumed only as byte lookups and
     * (via d18) as %12 selectors - no bijectivity assumption (the stock table
     * itself has a duplicate byte, 255 distinct/256). The cell scale/jitter
     * doubles (0.366025/(3-sqrt3)/6 etc.) are geometric constants - untouched.
     * Replacement = stock XOR per-byte keystream derived at arm time from the
     * master (salt = table byte position), so all 15 families get the SAME
     * derived table = one consistent world per server. maxhits=16 covers the
     * 15 copies. The lazy static init runs on first world-gen call, AFTER
     * the seedwatcher has rewritten the .rdata sources. */
    { "perm00", { 0x97,0xA0,0x89,0x5B,0x5A,0x0F,0x83,0x0D }, 8, 0, 8, 23 },
    { "perm01", { 0xC9,0x5F,0x60,0x35,0xC2,0xE9,0x07,0xE1 }, 8, 0, 8, 24 },
    { "perm02", { 0x8C,0x24,0x67,0x1E,0x45,0x8E,0x08,0x63 }, 8, 0, 8, 25 },
    { "perm03", { 0x25,0xF0,0x15,0x0A,0x17,0xBE,0x06,0x94 }, 8, 0, 8, 26 },
    { "perm04", { 0xF7,0x78,0xEA,0x4B,0x00,0x1A,0xC5,0x3E }, 8, 0, 8, 27 },
    { "perm05", { 0x5E,0xFC,0xDB,0xCB,0x75,0x23,0x0B,0x20 }, 8, 0, 8, 28 },
    { "perm06", { 0x39,0xB1,0x21,0x58,0xED,0x95,0x38,0x57 }, 8, 0, 8, 29 },
    { "perm07", { 0xAE,0x14,0x7D,0x88,0xAB,0xA8,0x44,0xAF }, 8, 0, 8, 30 },
    { "perm08", { 0x4A,0xA5,0x47,0x86,0x8B,0x30,0x1B,0xA6 }, 8, 0, 8, 31 },
    { "perm09", { 0x4D,0x92,0x9E,0xE7,0x53,0x6F,0xE5,0x7A }, 8, 0, 8, 32 },
    { "perm10", { 0x3C,0xD3,0x85,0xE6,0xDC,0x69,0x5C,0x29 }, 8, 0, 8, 33 },
    { "perm11", { 0x37,0x2E,0xF5,0x28,0xF4,0x66,0x8F,0x36 }, 8, 0, 8, 34 },
    { "perm12", { 0x41,0x19,0x3F,0xA1,0x01,0xD8,0x50,0x49 }, 8, 0, 8, 35 },
    { "perm13", { 0xD1,0x4C,0x84,0xBB,0xD0,0x59,0x12,0xA9 }, 8, 0, 8, 36 },
    { "perm14", { 0xC8,0xC4,0x87,0x82,0x74,0xBC,0x9F,0x56 }, 8, 0, 8, 37 },
    { "perm15", { 0xA4,0x64,0x6D,0xC6,0xAD,0xBA,0x03,0x40 }, 8, 0, 8, 38 },
    { "perm16", { 0x34,0xD9,0xE2,0xFA,0x7C,0x7B,0x05,0xCA }, 8, 0, 8, 39 },
    { "perm17", { 0x26,0x93,0x76,0x7E,0xFF,0x52,0x55,0xD4 }, 8, 0, 8, 40 },
    { "perm18", { 0xCF,0xCE,0x3B,0xE3,0x2F,0x10,0x3A,0x11 }, 8, 0, 8, 41 },
    { "perm19", { 0xB6,0xBD,0x1C,0x2A,0xDF,0xB7,0xAA,0xD5 }, 8, 0, 8, 42 },
    { "perm20", { 0x77,0xF8,0x98,0x02,0x2C,0x9A,0xA3,0x46 }, 8, 0, 8, 43 },
    { "perm21", { 0xDD,0x99,0x65,0x9B,0xA7,0x2B,0xAC,0x09 }, 8, 0, 8, 44 },
    { "perm22", { 0x81,0x16,0x27,0xFD,0x13,0x62,0x6C,0x6E }, 8, 0, 8, 45 },
    { "perm23", { 0x4F,0x71,0xE0,0xE8,0xB2,0xB9,0x70,0x68 }, 8, 0, 8, 46 },
    { "perm24", { 0xDA,0xF6,0x61,0xE4,0xFB,0x22,0xF2,0xC1 }, 8, 0, 8, 47 },
    { "perm25", { 0xEE,0xD2,0x90,0x0C,0xBF,0xB3,0xA2,0xF1 }, 8, 0, 8, 48 },
    { "perm26", { 0x51,0x33,0x91,0xEB,0xF9,0x0E,0xEF,0x6B }, 8, 0, 8, 49 },
    { "perm27", { 0x31,0xC0,0xD6,0x1F,0xB5,0xC7,0x6A,0x9D }, 8, 0, 8, 50 },
    { "perm28", { 0xB8,0x54,0xCC,0xB0,0x73,0x79,0x32,0x2D }, 8, 0, 8, 51 },
    { "perm29", { 0x7F,0x04,0x96,0xFE,0x8A,0xEC,0xCD,0x5D }, 8, 0, 8, 52 },
    { "perm30", { 0xDE,0x72,0x43,0x1D,0x18,0x48,0xF3,0x8D }, 8, 0, 8, 53 },
    { "perm31", { 0x80,0xC3,0x4E,0x42,0xD7,0x3D,0x9C,0xB4 }, 8, 0, 8, 54 },
};
#define SEED_SLOTS 55   /* 23 scalar slots + 32 tier-4 permutation rows */
#define SEED_ROWS  ((int)(sizeof g_seedtab / sizeof g_seedtab[0]))
static guard_sig g_seedcfg[SEED_ROWS + 2];   /* runtime sig+rep table (+ftrace rows) */
static unsigned g_seedval[SEED_SLOTS];       /* derived constants */

/* TIER 4.5 - the DERIVED d18 table (2026-10-25 RE, build 854fba2e;
 * 0.1.13 re-derivation 2026-10-26): the
 * noise core lazily materializes its entire state into ONE .data structure
 * at rva 0x5333F8 in 0.1.13 (was 0x52E978; whole window +0x4A80, the
 * internal layout UNCHANGED): gradient LUT +0x000 (12x3 doubles,
 * geometric), corner
 * offsets +0x120 (geometric), a18 perm +0x520 = 0x533918 (matches the perm
 * sigs -> rekeyed by the scan), b18 +0x620 = 0x533A18 (512B = a18
 * duplicated; BOTH halves match the perm sigs and the keystream is keyed
 * by table byte position, so they are rekeyed consistently), d18 +0x820 =
 * 0x533C18 (512B = a18 % 12 gradient selectors) and worley params +0xA20
 * (geometric). d18's %12 bytes (values 0..11) can NEVER match a perm row
 * (every row starts with a byte > 11) -> the sig scan cannot see it -> it
 * stays STOCK while the whole engine reads it through the shared noise
 * state (240 leas, incl. the minimap cluster) = the old "mixed"
 * world on the minimap with reseeded 3D terrain. Fix: build the exact
 * stock + rekeyed d18 tables at arm time from the SAME keystream; the
 * watcher byte-verifies the live 512B block against the stock derivation
 * before writing (wrong build / not-yet-derived zeros / mid-init partial
 * -> skip and retry; a later lazy init derives from the already-rekeyed
 * .rdata table = the identical bytes). */
#define PERM_ROWS 32
#define PERM_ROW0 (SEED_ROWS - PERM_ROWS)
#define D18_RVA   0x59C358     /* c5c08b24 (0.2.5): 0x59C358 (was 0x57FF58 on 3f902e96; LUT 0x59BB38 241 refs, d18 +0x820 48 refs) (+0x1000; the
                                  * whole noise-state window moved as one).
                                  * 0.2.0 (0920e9f0): 0x57EF58 (0.1.14:
                                  * 0x538C18) (+0x5000); 0.1.13 (9c5eb111):
                                  * was 0x533C18, was 0x52F198 in 0.1.12.
                                  * The BSS noise-state window re-derived by the
                                  * datadump2 rip-ref cluster method: LUT 0x5383F8
                                  * (240 lea refs), corner +0x120 (144), a18 stores
                                  * +0x520 (8 slots x 144 vmovups), d18 +0x820
                                  * (48 refs, 30 lea.r8+ / 18 lea.64) - the
                                  * signature carried over exactly. Byte-verify gated. */
#define D18_LEN   512
static BYTE g_perm_new[256];            /* rekeyed a18 (all 18 copies share it) */
static BYTE g_d18_stock[512];           /* a18 % 12 duplicated, stock */
static BYTE g_d18_new[512];             /* a18 % 12 duplicated, rekeyed */
static volatile LONG g_d18done[2];      /* per backend module, one-shot */

static unsigned seed_av(unsigned h)      /* the engine's own avalanche */
{
    h = (h >> 0xd ^ h) * 0x4bf19f61;
    return h >> 0x10 ^ h;
}

/* parse seedpatch.txt once, derive the 12 constants, build the patch table */
static void seed_arm(void)
{
    FILE *f = fopen(g_spath, "r");
    if (f) {
        char buf[64] = { 0 };
        if (fgets(buf, sizeof buf, f)) {
            unsigned m = 0;
            if (sscanf(buf, "%x", &m) == 1) g_master = m;
        }
        fclose(f);
    }
    {
        int k;
        for (k = 0; k < SEED_SLOTS; k++)
            g_seedval[k] = seed_av(g_master ^ (unsigned)(k + 1) * 0x9e3779b9u);
    }
    g_strace = GetFileAttributesA(g_tpath) != INVALID_FILE_ATTRIBUTES;
    /* FTRACE MODE (ftrace.txt): neuter the two big generators - the tile
     * generator FUN_180433560 and the zone builder FUN_1802ca390 - by
     * rewriting the entry push (0x55) to an immediate ret (0xC3): a clean
     * instant return with the stack untouched. The 16B sig window includes
     * each function's unique immediate (0.1.11: 0x18678 / 0x2be8) so it is
     * 1-hit.
     * Decision value: if the connected world STILL renders normally with
     * both generators dead, the visible terrain provably comes from
     * neither function and the entire seed-patch surface is bypassed in
     * the connected flow; if the world breaks/crashes, they run and
     * matter - and the seed story needs a different explanation. */
    g_srows = SEED_ROWS;
    if (GetFileAttributesA(g_ffpath) != INVALID_FILE_ATTRIBUTES) {
        static const BYTE ft[2][16] = {
            /* tile generator: push rbp..push rbx; mov eax,0x186a8 (0.1.10,
             * file 0x432960) / 0x18678 (0.1.11, rva 0x447460) / 0x18678 (0.2.1,
             * rva 0x48BA90) / 0x18688 (0.2.5 c5c08b24, rva 0x4A1CE0) */
            { 0x55,0x41,0x57,0x41,0x56,0x41,0x55,0x41,0x54,0x56,0x57,0x53,0xB8,0x88,0x86,0x01 },
            /* zone builder: push rbp..push rbx; mov eax,0x2bf8 (0.1.10,
             * file 0x2c9790) / 0x2be8 (0.1.11, rva 0x2DAF70) / 0x2bf8 (0.2.1,
             * rva 0x31D040) / 0x2bf8 (0.2.5 c5c08b24, rva 0x36DE30) */
            { 0x55,0x41,0x57,0x41,0x56,0x41,0x55,0x41,0x54,0x56,0x57,0x53,0xB8,0xF8,0x2B,0x00 },
        };
        static const char *const ftn[2] = { "ftrace FUN_180433560 ret", "ftrace FUN_1802ca390 ret" };
        int i;
        for (i = 0; i < 2; i++) {
            guard_sig *d = &g_seedcfg[SEED_ROWS + i];
            d->name = ftn[i];
            d->len = 16;
            d->maxhits = 1;
            memcpy(d->sig, ft[i], 16);
            memcpy(d->rep, ft[i], 16);
            d->rep[0] = 0xC3;   /* push rbp -> ret */
        }
        g_srows = SEED_ROWS + 2;
        slog("seedpatch FTRACE: FUN_180433560 + FUN_1802ca390 entry->ret");
    }
    {
        int i;
        for (i = 0; i < SEED_ROWS; i++) {
            const seed_sig *s = &g_seedtab[i];
            unsigned long long v;
            int j;
            if (s->immlen == 8 && s->slot >= 23) {
                /* TIER 4 - permutation table row: replacement = stock bytes
                 * XOR a master-derived keystream, one fresh byte per table
                 * byte (salt = byte position, so all 15 .rdata copies get
                 * the same derived table = one consistent world). */
                guard_sig *d = &g_seedcfg[i];
                d->name = s->name;
                d->len = s->len;
                d->maxhits = 16;   /* 15 .rdata copies across the noise families */
                memcpy(d->sig, s->sig, (size_t)s->len);
                memcpy(d->rep, s->sig, (size_t)s->len);
                for (j = 0; j < s->immlen; j++) {
                    unsigned kb = seed_av(g_master ^
                        (unsigned)((s->slot - 23) * 8 + j + 1) * 0x9e3779b9u);
                    d->rep[s->imm + j] = (BYTE)(d->rep[s->imm + j] ^ (BYTE)kb);
                }
                continue;   /* row fully built - skip the generic path */
            }
            if (s->immlen == 8) {
                /* double-valued slot: fresh offset in [100, ~16.8M) */
                union { double d; unsigned long long u; } cvt;
                cvt.d = 100.0 + (double)(g_seedval[s->slot] & 0xFFFFFFu);
                v = cvt.u;
                /* TRACER MODE (seedtrace.txt): the macro height offset
                 * becomes NaN. If the renderer consumes this constant the
                 * generator's own NaN/range sanity checks fire
                 * (terrain_generation_rejected in the game's clog) and/or
                 * the world visibly breaks; if NOTHING happens the
                 * constant provably does not feed the visible terrain. */
                if (g_strace && s->slot == 12)
                    v = 0x7ff8000000000000ULL;   /* quiet NaN */
            } else {
                v = g_seedval[s->slot];
            }
            guard_sig *d = &g_seedcfg[i];
            d->name = s->name;
            d->len = s->len;
            d->maxhits = 4;   /* allow multiple modules + re-patches per pass */
            memcpy(d->sig, s->sig, (size_t)s->len);
            memcpy(d->rep, s->sig, (size_t)s->len);
            for (j = 0; j < s->immlen; j++)
                d->rep[s->imm + j] = (BYTE)((v >> (8 * j)) & 0xFF);
        }
    }
    /* tier 4.5: derive the full rekeyed permutation table and the d18 pair
     * from the SAME position-keyed keystream - the direct .data write below
     * is then bit-identical to what the engine's own init would derive from
     * the rekeyed .rdata table (all orderings converge on the same bytes). */
    {
        int k;
        for (k = 0; k < 256; k++) {
            int r = k >> 3, j = k & 7;
            BYTE st = g_seedtab[PERM_ROW0 + r].sig[j];   /* perm rows: imm=0 */
            unsigned kb = seed_av(g_master ^ (unsigned)(k + 1) * 0x9e3779b9u);
            g_perm_new[k] = (BYTE)(st ^ (BYTE)kb);
        }
        for (k = 0; k < 512; k++) {
            int kk = k & 255;
            g_d18_stock[k] = (BYTE)(g_seedtab[PERM_ROW0 + (kk >> 3)].sig[kk & 7] % 12);
            g_d18_new[k]   = (BYTE)(g_perm_new[kk] % 12);
        }
    }
    InterlockedExchange(&g_sarmed, 1);
    {
        char b[128];
        sprintf(b, "seedpatch armed - master=0x%08x primary=0x%08x permtable=rekeyed(32x15)%s",
                g_master, g_seedval[0], g_strace ? " TRACER: macroheight=NaN" : "");
        slog(b);
    }
}

/* parse flatpatch.txt once (line 1 = height in meters) and stamp the
 * constant's float bits into every row's imm32 */
static void flatworld_arm(void)
{
    FILE *f = fopen(g_fpath, "r");
    if (f) {
        char buf[64] = { 0 };
        if (fgets(buf, sizeof buf, f)) {
            double h = atof(buf);
            if (h >= -255.0 && h <= 66000.0 && h != 0.0)
                g_flat_h = (float)h;
        }
        fclose(f);
    }
    {
        unsigned bits;
        union { float f; unsigned u; } cvt;
        int r, j;
        cvt.f = g_flat_h;
        bits = cvt.u;
        for (r = 0; r < 1; r++) {
            int off = g_flat_imm_off[r];
            for (j = 0; j < 4; j++)
                g_flattab[r].rep[off + j] = (BYTE)((bits >> (8 * j)) & 0xFF);
        }
    }
    InterlockedExchange(&g_farmed, 1);
    {
        char b[96];
        sprintf(b, "flatpatch armed - height %.1f (imm patch, terrain-only scope)", (double)g_flat_h);
        slog(b);
    }
}

/* ---- PLOTME: wrappers (identical ABI to the stock callees; the hooks
 * only redirect CALL SITES, so the stock bodies stay callable) ---- */

/* grid position of a world (x,y) in the cell, anchored on the map
 * center 2^31 (unsigned math - coords arrive int32, high half wraps) */
static void pm_grid(int x, int y, int *mx, int *my)
{
    /* v24: CHUNK-ALIGNED layout (user ask: "make the plotme plot
     * borders actually AROUND chunks - 4 chunks should be the INSIDE
     * GREEN of one plot; the rest is street & plot border, stretch
     * the street if a chunk is required for it"). The engine's render
     * chunk = 32x32 blocks, proven three ways this session: the
     * chunk builder's coordinate bound 0x7ffffff = 2^27-1 is
     * EXACTLY the max u32(world)>>5 chunk index (only the single
     * wrap-seam chunk fails it; a 16- or 64-block chunk would reject
     * half the world or be off by 2x), the builder's zone window is
     * (2*chunk_x +- 2..3) >> 6 = +-2 16-unit tiles around the origin
     * (= the decider's +-16-unit query margin), and the voxel writer
     * claims x&~31 tiles (the camera's chunk ints = world>>5 match).
     * LAYOUT: cell = green (a whole number of chunks) + ONE 32-block
     * chunk of street/border strip:
     *   cell-local [0, size)         = the INSIDE GREEN
     *   cell-local [size, cell)      = the strip east/south of it:
     *     [size, size+curbw)         = this plot's east/south curb
     *     [size+curbw, cell-curbw)   = the street (stretched to fill
     *                                  the chunk - the user ask)
     *     [cell-curbw, cell)         = the NEXT plot's west/north
     *                                  curb (the ring wraps around
     *                                  the green, outside it)
     * ANCHOR: the green stays centered on the map center 2^31
     * whenever that is chunk-aligned (size/2 a multiple of 32, i.e.
     * whole 64s - true for the default 64 = 4 whole chunks); any
     * other multiple of 32 anchors the green's SW corner AT 2^31
     * (logged at arm time). 2^31 is itself a chunk corner (2^31 mod
     * 32 == 0) and cell is a multiple of 32, so EVERY green edge
     * lands on a chunk boundary: one plot's inside green = exactly
     * 4 whole chunks (2x2) at the default, and the street+border
     * strip is exactly one chunk.
     * v22 FIX (the "intersection bug" root cause): the old unsigned
     * 32-bit wrap broke the grid phase. 2^32 % 71 == 9 != 0 (and
     * 2^32 % 96 == 64 != 0 too - the new grid needs the fix just as
     * much), so every world coord BELOW 2^31 (the whole west/north
     * half) came out +9 phase-shifted, with the seam exactly at
     * x = 2^31-31/-32 - the user's reported dual-line coords
     * (2147483617/18). At the seam the ring class fired TWICE (curb
     * walls at -31 AND -40, nine apart, green sliver between where
     * the road belongs) and the west/north roads sat 9 blocks off.
     * Signed 64-bit mod is the one continuous phase. NOTE: 8/16-block
     * noise grids are immune (8 and 16 divide 2^32) - only the
     * big-cell grids broke. */
    int cell = g_pm_size + pm_strip();
    int off = pm_grid_off();
    long long lx = (long long)x - 2147483648LL + off;
    long long ly = (long long)y - 2147483648LL + off;
    int mxs = (int)(lx % cell);
    int mys = (int)(ly % cell);
    if (mxs < 0) mxs += cell;
    if (mys < 0) mys += cell;
    *mx = mxs;
    *my = mys;
}

/* 0 = the chunk-aligned green interior, 1 = street, 2 = the plot
 * border ring AROUND the green (v24). The ring is the Chebyshev band
 * of width curbw around the green square, corners included; its
 * west/north half sits at the END of the cell-local range (those
 * blocks belong to the previous cell's strip - the mod-cell classes
 * stay consistent because every wrapped cell is the curb of exactly
 * one neighboring green: the x-band and y-band nearest greens pick
 * the same diagonal plot). */
/* v24.8: the street-strip width is back to ONE chunk (32) for every
 * mode - the user clarified v24.7's widening: "make the center path
 * wider, dont make the actual path wider than 1 chunk" - the STREET
 * stays 30 (curb 1 + 28... 1+30+1 within the 32 chunk) and only the
 * LIGHT BAND inside it grows (see the pm_paint_f band: 12 wide,
 * dd in [-6,+6) around strip center 16, tan sides 9+9). */
static int pm_strip(void)
{
    return 32;
}

/* v24.8: the anchor offset is the classic centered one again (the
 * wide-strip off=64 was reverted with the strip). */
static int pm_grid_off(void)
{
    return (g_pm_size / 2) % 32 == 0 ? g_pm_size / 2 : 0;
}

static int pm_class(int mx, int my)
{
    int b = g_pm_curbw;
    int cell = g_pm_size + pm_strip();
    int inx, iny;
    if (mx < g_pm_size && my < g_pm_size) return 0;
    if (b <= 0) return 1;
    if (b > 15) b = 15;    /* keep >= 2 street blocks in the 1-chunk strip */
    inx = (mx >= cell - b) || (mx < g_pm_size + b);
    iny = (my >= cell - b) || (my < g_pm_size + b);
    return (inx && iny) ? 2 : 1;
}

/* ---- v15: SOFT NOISE (0..1). Bilinear VALUE NOISE: hash the 8x8
 * cell corners and smoothstep-interpolate - smooth 8-block blotches,
 * not per-block speckle, and NOT the v11 striped hash (that one
 * collapsed to x+y==0 mod 8; this one is a proper avalanche mix).
 * v17: this is ONLY a subtle +-3% anti-banding overlay on top of the
 * whole-plot gradient now - as the MAIN interior shading it repeated
 * its 8-block cells 4x per 64-plot and read as axis-aligned stripes
 * (user: "gradient should be over whole plot"). */
static float pm_vnoise(int x, int y)
{
    static const float q = 1.0f / 4294967295.0f;
    int cx = x >> 3, cy = y >> 3;
    int fx = x & 7, fy = y & 7;
    float tx = (float)fx * 0.125f, ty = (float)fy * 0.125f;
    float sx = tx * tx * (3.0f - 2.0f * tx);
    float sy = ty * ty * (3.0f - 2.0f * ty);
    unsigned h;
    float v00, v10, v01, v11, a, b;
    h = (unsigned)cx * 0x9E3779B1u ^ (unsigned)cy * 0x85EBCA77u;
    h ^= h >> 13; h *= 0xC2B2AE35u; h ^= h >> 16;
    v00 = (float)(h & 1023u) * (1.0f / 1023.0f);
    h = (unsigned)(cx + 1) * 0x9E3779B1u ^ (unsigned)cy * 0x85EBCA77u;
    h ^= h >> 13; h *= 0xC2B2AE35u; h ^= h >> 16;
    v10 = (float)(h & 1023u) * (1.0f / 1023.0f);
    h = (unsigned)cx * 0x9E3779B1u ^ (unsigned)(cy + 1) * 0x85EBCA77u;
    h ^= h >> 13; h *= 0xC2B2AE35u; h ^= h >> 16;
    v01 = (float)(h & 1023u) * (1.0f / 1023.0f);
    h = (unsigned)(cx + 1) * 0x9E3779B1u ^ (unsigned)(cy + 1) * 0x85EBCA77u;
    h ^= h >> 13; h *= 0xC2B2AE35u; h ^= h >> 16;
    v11 = (float)(h & 1023u) * (1.0f / 1023.0f);
    (void)q;
    a = v00 + (v10 - v00) * sx;
    b = v01 + (v11 - v01) * sx;
    return a + (b - a) * sy;
}

/* ---- v17: WHOLE-PLOT GRADIENT (user: "gradient should be over whole
 * plot" - v15's pm_vnoise 8-block cells repeated 4x per 64-plot and
 * the bilinear interpolation read as axis-aligned stripes). One smooth
 * brightness sweep spans the FULL plot: a per-plot hash (plot column/
 * row index from the world coord) picks one of 8 directions and the
 * two brightness ends, so every plot carries its own random gradient
 * with no repetition inside it. Returns k (interior multiplier). */
static float pm_plot_k(int x, int y, int mx, int my)
{
    /* v22b: signed plot index (same phase fix as pm_grid). The shift
     * MUST be a multiple of the cell size, or the hash flips at the
     * wrong world line and each plot renders TWO gradients with a
     * hard edge mid-plot (v22 shipped 2^46 as the shift; 2^46 mod 71
     * = 60, so the flip sat at lx == 11 instead of 0 - the user's
     * "gradient is broken" screenshot: hard-edged brightness blocks
     * ~11 blocks in from the plot edges). cell<<27 is > 2^31 and
     * 0 mod cell for any plot/road config, so the index flips exactly
     * at the true plot boundary (lx == 0).
     * v24: chunk-grid adaptation. The plot index must stay CONSTANT
     * over the green AND its border ring - but the ring's west/north
     * half WRAPS into the previous cell (cell-local [cell-b, cell)),
     * so the hash anchor shifts by +b: the index then flips exactly
     * at the RING's outer edge (lx == cell-b), the last street block
     * before the next plot's curb (size + 2b <= cell, so the green
     * plus both curbs sit inside one index span). The gradient's t
     * runs over the GREEN span; the wrapped ring unwraps to negative
     * cell-local offsets (t clamps to 0) and the east/south ring
     * clamps to 1. */
    int b = g_pm_curbw > 0 ? g_pm_curbw : 0;
    int cell = g_pm_size + pm_strip();
    int off = pm_grid_off();
    long long lx = (long long)x - 2147483648LL + off;
    long long ly = (long long)y - 2147483648LL + off;
    unsigned h = (unsigned)((lx + b + ((long long)cell << 27)) / cell) * 0x9E3779B1u
               ^ (unsigned)((ly + b + ((long long)cell << 27)) / cell) * 0x85EBCA77u;
    float t, k0, k1;
    int s1 = g_pm_size - 1, s2 = 2 * s1;
    int ux = (mx >= cell - b) ? mx - cell : mx;
    int uy = (my >= cell - b) ? my - cell : my;
    h ^= h >> 13; h *= 0xC2B2AE35u; h ^= h >> 16;
    switch ((int)(h & 7u)) {
    case 0:  t = (float)ux / (float)s1; break;
    case 1:  t = (float)uy / (float)s1; break;
    case 2:  t = (float)(ux + uy) / (float)s2; break;
    case 3:  t = (float)((ux - uy) + s1) / (float)s2; break;
    case 4:  t = 1.0f - (float)ux / (float)s1; break;
    case 5:  t = 1.0f - (float)uy / (float)s1; break;
    case 6:  t = 1.0f - (float)(ux + uy) / (float)s2; break;
    default: t = 1.0f - (float)((ux - uy) + s1) / (float)s2; break;
    }
    if (t < 0.0f) t = 0.0f;
    if (t > 1.0f) t = 1.0f;
    k0 = 0.78f + 0.12f * (float)((h >> 8) & 1023u) / 1023.0f;
    k1 = 1.00f + 0.18f * (float)((h >> 20) & 1023u) / 1023.0f;
    return k0 + (k1 - k0) * t;
}

/* v17: REPEATING road gradient (user: "REPEATING gradients inside the
 * roads too"): a smooth 0..1..0 triangle with a 16-block period along
 * the road axis. Takes the WORLD coord (not the cell-local mx/my), so
 * the pattern runs seamlessly across cell boundaries; the unsigned %
 * keeps the phase non-negative for world coords below 2^31. */
static float pm_road_grad(int v)
{
    float t = (float)(((unsigned)v) % 16u) / 16.0f;
    float u = (t < 0.5f) ? (t + t) : (2.0f - t - t);
    return u * u * (3.0f - 2.0f * u);
}

/* ---- v19: BAND PAINT - THE SINGLE SOURCE ----
 * The z==ztop surface vox must be IDENTICAL whether it reaches the
 * chunk via the surface decider (out floats -> the consumers store
 * byte = clamp(out * 0.5)) or via the writer/inner NORMALIZATION
 * (bytes computed here directly). pm_paint_f computes the out
 * FLOATS (2x the byte - v17 formulas, unchanged); pm_byte converts
 * exactly like the decider consumers. Factored out of
 * pm_wrap_surface so the two paths can never diverge. */
static unsigned char pm_byte(float v)
{
    int i = (int)(v * 0.5f);
    if (i < 0) i = 0;
    if (i > 255) i = 255;
    return (unsigned char)i;
}

static void pm_paint_f(int x, int y, int mx, int my, int cls,
                       float *fr, float *fg, float *fb)
{
    /* v17: interior mat 3 WOOD (sprites!) + WHOLE-PLOT GRADIENT: one
     * smooth per-plot sweep over the FULL plot span (v15's 8-block
     * pm_vnoise cells repeated 4x per plot and read as axis-aligned
     * stripes - user: "gradient should be over whole plot"); the
     * per-plot hash picks direction + brightness ends so every plot
     * differs. pm_vnoise stays only as a +-3% anti-banding overlay.
     * RING cells (cls 2) paint with the SAME plot gradient as the
     * interior now: the v15 flat gray ring strip read as an
     * "additional line" alongside the curb (map + plot edge); the
     * curb BLOCK is the only border marker. Roads: inner band ONE
     * BLOCK WIDER each direction (|across-mid|<=2, user ask),
     * REPEATING along-road gradient (16-block smooth triangle on
     * the WORLD axis coord, so it does not reset at cell
     * boundaries), and PERFECT-CROSS intersections: both road axes
     * shade independently and blend (inner = union of the two axes'
     * bands, gradient = max of the two), so the light bands run
     * straight through the crossing instead of mx winning.
     * v21: the world types override the whole plotme paint - one flat
     * palette per mode (the classes/roads/rings do not exist there). */
    if (g_pm_mode == CREATURE_TEST_MODE) {
        /* Both the surface decider and the two fill paths use this paint. */
        unsigned v = creature_test_floor((unsigned)x, (unsigned)y);
        *fr = 2.0f * (v & 255u);
        *fg = 2.0f * ((v >> 8) & 255u);
        *fb = 2.0f * ((v >> 16) & 255u);
        return;
    }
    if (g_pm_mode == 1) {
        /* backrooms: damp carpet, mono-yellow (bytes 150,134,82 -
         * floats are 2x the byte, the decider consumers halve) */
        *fr = 300.0f; *fg = 268.0f; *fb = 164.0f;
        return;
    }
    if (g_pm_mode == 2) {
        /* poolrooms: light-blue tile - the pool floor color (bytes
         * 150,196,217); deck cells carry it too (their band top is
         * buried under the deck blocks, invisible) */
        *fr = 300.0f; *fg = 392.0f; *fb = 434.0f;
        return;
    }
    if (cls == 0 || cls == 2) {
        float k = pm_plot_k(x, y, mx, my);
        k *= 0.97f + 0.06f * pm_vnoise(x, y);
        *fr = 70.0f * k; *fg = 180.0f * k; *fb = 70.0f * k;
    } else {
        /* v24: the street strip is ONE CHUNK wide (32 blocks) shared
         * by the two plots it separates - the curbs are class 2 and
         * never reach this branch, so the across-position d = mx -
         * size runs 0..31 with the strip center at 16; the bright
         * inner band stays 5 wide (|d-16| <= 2) and the repeating
         * 16-block along-axis gradient (WORLD coord, seamless across
         * cells - 16 divides the 32-block strip) is unchanged. The
         * user's "stretch the street" is exactly this: the street
         * fills the whole chunk between the two curbs (32 - 2*curbw
         * blocks, 30 at the v24.2 fixed 1-block curb). */
        int mid = 16;
        int hw = 6;   /* v24.8: the light band 12 wide (was 6) - dd in
                       * [-6,+6) around strip center 16, tan sides 9+9 */
        int ddx = 1000, ddy = 1000;
        int inner;
        float gx = -1.0f, gy = -1.0f, g, m;
        if (mx >= g_pm_size) {
            ddx = (mx - g_pm_size) - mid;
            gy = pm_road_grad(y);        /* vertical road runs along world y */
        }
        if (my >= g_pm_size) {
            ddy = (my - g_pm_size) - mid;
            gx = pm_road_grad(x);        /* horizontal road runs along world x */
        }
        /* v24.8 (user: "make the center path wider, dont make the
         * actual path wider than 1 chunk"): the street stays 30 (one
         * chunk minus the curbs) and the LIGHT BAND grows 6 -> 12;
         * the two-axis union keeps the perfect cross. The 1000
         * sentinel never lands in the window. */
        inner = (ddx >= -hw && ddx < hw) || (ddy >= -hw && ddy < hw);
        g = (gx > gy) ? gx : gy;
        if (g < 0.0f) g = 0.0f;
        m = 0.88f + 0.24f * g;
        if (inner) { *fr = 380.0f * m; *fg = 300.0f * m; *fb = 190.0f * m; }
        else       { *fr = 270.0f * m; *fg = 200.0f * m; *fb = 110.0f * m; }
    }
}

/* ---- v11: SELF-WRITE GARDEN ----
 * The engine's plant family is DEAD in a plotme world (featq2=0 kills
 * it upstream; v10 log proof: tuft=0/0/0/0 - zero mat-11 writes ever
 * reach the sinks), so WE write the grass and the spawn garden
 * through the stock stores. Triggers (belt and braces, both wrappers):
 *   (a) the surface fill pass-through at z == ztop
 *   (b) the engine's per-column sky-CLEAR at z == ztop+1 (arrives in
 *       the z>ztop veto branch; the clear itself stays vetoed, which
 *       also PROTECTS our blocks from any later clear)
 * All our writes run under the per-thread g_pm_self flag so they pass
 * the wrapper vetoes. Idempotent: same layout every pass/relaunch.
 * Layout (center plot only; world x = 2^31 - 31 + mx, y likewise):
 *   - flower RING (v18): 12 pickable plants (mats 22..27 x 2) on a
 *     radius-8 DODECAGON around the spawn point (plot center mx=my=gs,
 *     the map center 2^31,2^31), at ztop+1. Replaces the v11 flower
 *     PATCH (two 6x1 rows at mx 10..15, my 52..53) - two straight
 *     rows that the user read as the surviving "dual lines" at spawn
 *     (all other line-shaped artifacts are gone: v13 inlay, v12
 *     pillars, v5 spawn rays; the v17 log shows every engine feature
 *     near spawn vetoed, so the flower patch was the last one).
 *   (v12: the grass-tuft branch was removed - it rendered as diagonal
 *   striped lines. v13: the 18-material palette moved DOWN into the
 *   surface as a flush INLAY (see pm_wrap_surface - the z==ztop decider
 *   override), so the raised pillar writes are GONE - nothing of the
 *   garden sits above ztop+1 any more, which also removes the "extra
 *   stripe" at z 752 the user reported at (2147483618, 2147483618).) */
static unsigned int pm_vox(int r, int g, int b, int m)
{
    return (unsigned int)(r | (g << 8) | (b << 16) | (m << 24));
}

/* one material per palette cell (2 rows of 9, west -> east); also used
 * by the flush inlay in pm_wrap_surface (v13). */
static const int g_pm_pal[18][4] = {
    {   0, 128, 255,  1 },  /* transparent feature (blue) */
    { 160, 125,  75,  3 },  /* wood */
    {   4,  69,  48,  4 },  /* foliage */
    {  60, 150,  60,  5 },  /* grass */
    { 101, 101, 101,  6 },  /* stone/dirt */
    { 110,  85,  60,  8 },  /* bark */
    { 235, 240, 245,  9 },  /* snow-grass */
    { 127, 127, 127, 10 },  /* shallow water (engine blue-tints) */
    { 110, 117, 160, 11 },  /* grass tuft */
    {  85,  85,  90, 17 },  /* rock A */
    {  60, 120, 220, 20 },  /* deep water */
    {  85,  85,  90, 21 },  /* rock B */
    { 230,  60,  60, 22 },  /* plant red */
    { 240, 140,  30, 23 },  /* plant orange */
    { 240, 220,  60, 24 },  /* plant yellow */
    { 245, 245, 245, 25 },  /* plant white */
    { 170,  80, 240, 26 },  /* plant purple */
    { 250, 130, 180, 27 },  /* plant pink */
};

/* v11 garden decision for one column: 0 = nothing, 1 = single block
 * (flower = g_pm_pal[12..17], mats 22..27, the harvest-gate pickable
 * set). v13: the palette pillars (kind 2) are gone - the example
 * materials experiment is retired (v14). The center plot guard uses
 * the same unsigned wrap as pm_grid (mx<71 unwrapped). */
static int pm_garden_vox(int x, int y, int mx, int my, int cls,
                         unsigned int *vox)
{
    /* v18: WHITE-ISH GRADIENT curb (user: "give the plot borders a
     * white-ish gradient"). The curb keeps its material (g_pm_mat_ring,
     * the footstep surface) but its RGB now shimmers: base (230,230,240)
     * scaled by the same repeating 16-block smoothstep triangle the
     * roads use, taken along the border's WORLD axis (vertical border
     * segments run along y -> pm_road_grad(y), horizontal along x);
     * corner cells take the max of both axes so the shimmer flows
     * around the corner. m = 0.80..1.04 -> 184..239 red/green,
     * 192..250 blue. */
    if (g_pm_border == 1 && cls == 2) {
        int cell = g_pm_size + pm_strip();
        int b = g_pm_curbw > 0 ? g_pm_curbw : 0;
        float gx = -1.0f, gy = -1.0f, g, m;
        /* v24: the ring wraps AROUND the green (outside it), so the
         * vertical segments are the ring's x-band edges - the east
         * band [size, size+b) and the west wrap [cell-b, cell);
         * horizontal likewise on my. A border cell is in a band on
         * each axis (never in the street span), so corner cells set
         * both gradients (max wins) exactly as before. */
        if (mx >= g_pm_size || mx >= cell - b) gy = pm_road_grad(y);
        if (my >= g_pm_size || my >= cell - b) gx = pm_road_grad(x);
        g = (gx > gy) ? gx : gy;
        if (g < 0.0f) g = 0.0f;
        m = 0.80f + 0.24f * g;
        *vox = pm_vox((int)(230.0f * m), (int)(230.0f * m),
                      (int)(240.0f * m), g_pm_mat_ring);
        return 4;
    }
    /* v18: flower RING around the spawn point - a 12-position dodecagon
     * of radius 8 on the plot center (mx=my=gs, the map center
     * 2^31,2^31; offsets (8,0)(7,4)(4,7)(0,8)(-4,7)(-7,4) and their
     * mirrors), mats 22..27 assigned twice around the ring. The
     * center-cell guard is the same unsigned wrap as pm_grid,
     * parametrized on size/road (mx < cell unwrapped). */
    {
        /* v22: signed center-cell guard (same phase fix as pm_grid).
         * The old unsigned check silently FAILED for all x/y more
         * than 31 blocks west/north of the map center (2^32 wrap:
         * 2^32-d+31 stays huge), so the spurious seam ring at -40
         * could never get flowers - but DID get curbs, because the
         * curb branch above has no guard. Same passing set as before
         * (the center cell spans lx 0..cell-1), just expressed in
         * continuous signed math.
         * v24: same guard on the chunk-aligned grid - the cell that
         * contains the green center (anchored at the green's west
         * edge). The dodecagon sits on the GREEN's center
         * (mx=my=gs, gs=size/2), i.e. the map center 2^31,2^31 in
         * the default centered layout - the same world positions
         * as v22 (all 12 offsets stay inside the green for any
         * green >= 32 blocks).
         * v24.7: the MATERIAL GALLERY used to own the spawn plot when
          * the matgallery.txt gate was on - the flower ring stood down.
          * v24.41: the gallery is RETIRED (the matdebug world owns
          * material testing now) - the ring is back full-time. */
        int gs = g_pm_size / 2;
        int off = pm_grid_off();
        long long lx = (long long)x - 2147483648LL + off;
        long long ly = (long long)y - 2147483648LL + off;
        if (lx >= 0 && lx < (long long)(g_pm_size + pm_strip()) &&
            ly >= 0 && ly < (long long)(g_pm_size + pm_strip())) {
            static const signed char off[12][2] = {
                { 8,  0}, { 7,  4}, { 4,  7}, { 0,  8},
                {-4,  7}, {-7,  4}, {-8,  0}, {-7, -4},
                {-4, -7}, { 0, -8}, { 4, -7}, { 7, -4},
            };
            int i;
            for (i = 0; i < 12; i++) {
                if (mx == gs + off[i][0] && my == gs + off[i][1]) {
                    int p = 12 + (i % 6);
                    *vox = pm_vox(g_pm_pal[p][0], g_pm_pal[p][1],
                                  g_pm_pal[p][2], g_pm_pal[p][3]);
                    return 1;
                }
            }
        }
    }
    return 0;
}

/* v24.41: THE MATERIAL GALLERY IS RETIRED - the user: "remove the
 * materialtests from the actual plotme generators, just plain plots
 * ... we got matdebug for the materials now". The v24.7 gallery
 * (32 spawn-plot material pads with block-drawn numbers, "pick the
 * road material by its footstep") and its matgallery.txt gate are
 * GONE - the matdebug world (mode 4) owns material testing now, and
 * mode 0 renders PLAIN PLOTS. The 3x5 font is also used for the
 * matdebug station numbers and creature exhibit floor inlays. */
static const unsigned char g_pm_font[10][5] = {
    { 7, 5, 5, 5, 7 }, { 2, 6, 2, 2, 7 }, { 7, 1, 7, 4, 7 },
    { 7, 1, 7, 1, 7 }, { 5, 5, 7, 1, 1 }, { 7, 4, 7, 1, 7 },
    { 7, 4, 7, 5, 7 }, { 7, 1, 1, 1, 1 }, { 7, 5, 7, 5, 7 },
    { 7, 5, 7, 1, 7 }
};

#include "creature_terrain025.h"
static void pm_hsv_rgb(float, float, float, unsigned char *, unsigned char *, unsigned char *);
#include "matdebug025.h"

/* ---- v21: WORLD TYPES (backrooms / poolrooms) ----
 * Panel dropdown; the gate file plotmepatch.txt gains a MODE WORD as
 * its first line ("plotme" | "backrooms" | "poolrooms"; a legacy
 * numeric first line stays plotme). Both new types are BUILT ON the
 * plotme machinery - same hooks, same fill/veto/normalize skeleton -
 * only the band paint and the above-band geometry differ. No stock
 * structure/feature survives (the structq/structq2/featq/featq2/
 * featp kills cover them all, including the LOD/minimap builder), so
 * each world is EXACTLY the plain + what pm_mode_vox self-writes.
 *  - BACKROOMS (level 0): mono-yellow office maze. Plain = damp
 *    carpet (mat 5, painted carpet-yellow). Walls 3 high (ztop+1..+3)
 *    on an 8-block grid (spawn at room centers; lx/ly==0 lines), each
 *    wall segment hashed: ~75% exist, every existing segment gets a
 *    2-wide doorway at a hashed position (~25% of walls solid full
 *    length) - classic "random wall segments with doorways". Ceiling:
 *    a solid slab at ztop+4 (interior height 3) with a bright
 *    fluorescent panel in the middle of every 8x8 room.
 *  - POOLROOMS: white-tile pool labyrinth, FLOODED BY DESIGN (user:
 *    "make sure to put lots of water blocks in the poolrooms you
 *    know"). The engine hardcodes its sea plane at z=500 - every
 *    voxel at or below 500 that is not solid reads as REAL swimmable
 *    animated water (water footsteps for free). So the plain sits at
 *    497 and the deck blocks top out at 500: deck top face flush with
 *    the water surface, and every non-deck cell is a pool (v13
 *    lesson: never PAINT band tops as water mats - the sea plane does
 *    it natively, transparent band voxels break the surface). Deck:
 *    ~30-35% of the world (64-block pm_vnoise blobs, threshold 0.60
 *    -> ~65-70% water). Columns: 1x1, 7 high (through water and
 *    deck), on a 16-grid offset so none stands at spawn. Everything
 *    mat 21 (the proven stone-steps tile material); pool floors
 *    paint light-blue tile. */
static unsigned pm_hash(unsigned a, unsigned b, unsigned c)
{
    unsigned h = a * 0x9E3779B1u ^ b * 0x85EBCA77u ^ c * 0x27D4EB2Fu;
    h ^= h >> 13; h *= 0xC2B2AE35u; h ^= h >> 16;
    return h;
}

/* backrooms: is map-centered unsigned (ux,uy) a WALL column? */
static int pm_br_wall(unsigned ux, unsigned uy)
{
    unsigned rx = ux + 4u, ry = uy + 4u;   /* shift: spawn = room center */
    unsigned lx = rx & 7u, ly = ry & 7u;
    unsigned h, dp;
    if (lx != 0 && ly != 0) return 0;      /* inside a room */
    if (lx == 0 && ly == 0) return 1;      /* corner post, always solid */
    if (lx == 0) {                         /* vertical wall segment */
        h = pm_hash(rx >> 3, ry >> 3, 0x51u);
        if ((h & 3u) == 0) return 0;       /* open edge */
        if (((h >> 7) & 3u) == 0) return 1;/* solid wall, no door */
        dp = (h >> 4) & 7u;                /* 2-wide doorway */
        return !(ly == dp || ly == ((dp + 1u) & 7u));
    }
    h = pm_hash(rx >> 3, ry >> 3, 0xA7u);  /* horizontal wall segment */
    if ((h & 3u) == 0) return 0;
    if (((h >> 7) & 3u) == 0) return 1;
    dp = (h >> 4) & 7u;
    return !(lx == dp || lx == ((dp + 1u) & 7u));
}

/* v22c: POOLROOMS v2 wall query (user: "the poolrooms need to be
 * enclosed and get an ACTUAL generative surface"). 16-grid maze:
 * wall lines every 16 blocks, corner posts always solid, ONE hashed
 * 3-wide doorway per wall segment (guarantees a fully connected
 * labyrinth, unlike the v21 value-noise deck blobs).
 * v2.1 (reference pass - CurseForge "Project - The Poolrooms": "huge
 * white complex with LARGE corridors and rooms, partially underwater";
 * modrinth the_backrooms Level 37: "sunlit white quartz halls" with
 * skylights): each wall segment also has a ~1/3 chance to be OPEN
 * (no wall at all) - adjacent cells merge into big 32/48-block pool
 * halls; the corner posts stay as isolated white pillars in the
 * water, and the 1-wide rims become tiled ledges crossing the big
 * pools (the iconic poolrooms look). Returns:
 *   -1 = not on a wall line
 *    0 = OPEN segment (merged hall, no wall)
 *    1 = solid wall column
 *    2 = doorway (deck bridge below, open header above) */
static int pm_pr_wall(unsigned ux, unsigned uy)
{
    unsigned rx = ux + 1u, ry = uy + 1u;   /* shift: spawn lands on a rim tile */
    unsigned lx = rx & 15u, ly = ry & 15u;
    unsigned h, dp;
    if (lx != 0 && ly != 0) return -1;     /* inside a room */
    if (lx == 0 && ly == 0) return 1;      /* corner post/pillar, always solid */
    if (lx == 0) {                         /* vertical wall segment */
        h = pm_hash(rx >> 4, ry >> 4, 0x33u);
        if ((h % 3u) == 0u) return 0;       /* v2.1: open segment -> merged hall */
        dp = ((h >> 3) & 12u) + 1u;        /* door offset in {1,5,9,13} */
        return (ly >= dp && ly < dp + 3u) ? 2 : 1;
    }
    h = pm_hash(rx >> 4, ry >> 4, 0x77u);   /* horizontal wall segment */
    if ((h % 3u) == 0u) return 0;           /* v2.1: open segment */
    dp = ((h >> 3) & 12u) + 1u;
    return (lx >= dp && lx < dp + 3u) ? 2 : 1;
}

/* v2.2: per-room tile GRADIENT (user ask: "add gradient to the voxels
 * of poolrooms too") - the same trick as the plotme whole-plot
 * gradients: each room picks one of 8 directions (cell hash) and the
 * tile color sweeps once across the 16-block cell along it - a subtle
 * lerp from the room palette tint to its shaded end. Walls, deck, rim
 * and ceiling all follow the SAME sweep, so merged halls shade
 * continuously across the fused cells. Returns progress t in [0,1]. */
static float pm_pr_t(unsigned cx, unsigned cy, unsigned lx, unsigned ly)
{
    static const signed char dirs[8][2] = {
        {1,0},{1,1},{0,1},{-1,1},{-1,0},{-1,-1},{0,-1},{1,-1}
    };
    unsigned d = pm_hash(cx, cy, 0x9Du) & 7u;
    float dx = (float)dirs[d][0], dy = (float)dirs[d][1];
    float px = (float)lx - 7.5f, py = (float)ly - 7.5f;
    float span = 7.5f * ((dx < 0 ? -dx : dx) + (dy < 0 ? -dy : dy));
    if (span < 1.0f) span = 1.0f;
    return ((dx * px + dy * py) / span + 1.0f) * 0.5f;
}

/* the lerped tile vox at (pal, cell position): kind 0 = wall/deck/rim,
 * kind 1 = ceiling. Light panels stay constant (they are the source,
 * not a tile). Index order everywhere: 0 = white, 1 = warm, 2 = cool. */
static unsigned pm_pr_tile(unsigned cx, unsigned cy, unsigned lx, unsigned ly,
                           unsigned pal, int kind)
{
    static const unsigned char base[2][3][3] = {
        { {236,236,236}, {244,233,214}, {222,234,246} },  /* wall/deck */
        { {210,225,235}, {238,226,206}, {214,228,242} },  /* ceiling */
    };
    static const unsigned char deep[2][3][3] = {
        { {212,218,226}, {222,204,174}, {196,212,230} },
        { {186,202,214}, {224,208,184}, {190,206,222} },
    };
    float t = pm_pr_t(cx, cy, lx, ly);
    const unsigned char *b = base[kind][pal], *e = deep[kind][pal];
    int r = (int)(b[0] + (e[0] - b[0]) * t + 0.5f);
    int g = (int)(b[1] + (e[1] - b[1]) * t + 0.5f);
    int bl = (int)(b[2] + (e[2] - b[2]) * t + 0.5f);
    return pm_vox(r, g, bl, 21);
}

/* v2.2: the room ARCHETYPE (per-cell hash) - the "more dynamic
 * generation" pass (user ask, ref: Eternal Pools - every room should
 * read differently). Six interiors on one code path:
 *   0 CLASSIC   - the open pool hall (v2.1 look)
 *   1 COLONNADE - four 2x2 tiled pillars rising out of the water
 *   2 DEEP      - submerged bench ring (visible through the water)
 *   3 LOUNGE    - dry tiled floor across the whole room, no pool
 *   4 TERRACE   - half-room raised platform with a step down to water
 *   5 CATWALK   - plus-shaped walkway one above the water on posts */
static unsigned pm_pr_arch(unsigned cx, unsigned cy)
{
    return pm_hash(cx, cy, 0x53u) % 6u;
}

/* v2.2: the regional CEILING height, 8..16. Hashed on 2x2-cell REGIONS
 * so merged halls (open-segment cells) share one height - a 16-tall
 * hall never clashes with an 8-tall neighbor through an open segment.
 * Grand halls (>=13) get skylights more often (see pm_mode_vox). */
static int pm_pr_ceil(unsigned cx, unsigned cy)
{
    return 8 + (int)(pm_hash(cx >> 1, cy >> 1, 0x5Bu) % 9u);
}

/* v21: mode geometry for ONE column - the vox at z = ztop + zo (zo
 * 1..PM_ZO_MAX), or 0 (= air) when the mode has nothing there. Bytes are
 * direct writer-path values (pm_vox), like the garden voxes. */
static int pm_mode_vox(int x, int y, int zo, unsigned int *vox)
{
    if (g_pm_mode == CREATURE_TEST_MODE) {
        *vox = creature_test_step((unsigned)x, (unsigned)y, zo);
        return *vox != 0;
    }
    unsigned ux = (unsigned)x - 0x80000000u;
    unsigned uy = (unsigned)y - 0x80000000u;
    if (g_pm_mode == 1) {
        /* v22c: TWO BLOCKS TALLER (user ask) - interior height 3 -> 5:
         * walls ztop+1..+5, ceiling slab ztop+6. Fluorescent panel stays
         * at the 8x8 room center of the ceiling (now zo==6). */
        if (zo == 6) {                               /* ceiling slab */
            if (((ux + 4u) & 7u) == 4u && ((uy + 4u) & 7u) == 4u)
                *vox = pm_vox(255, 250, 205, 21); /* fluorescent panel */
            else
                *vox = pm_vox(205, 205, 188, 21); /* drop ceiling */
            return 1;
        }
        if (zo == 7 && g_pm_light) {
            /* v22c: LIGHT SOURCE above the ceiling at the 8x8 room
             * centers (same cells as the fluorescent panels) - the
             * engine light the castle structures use (see pm_light_*
             * below); one slot higher so the panel voxel stays. */
            if (((ux + 4u) & 7u) == 4u && ((uy + 4u) & 7u) == 4u) {
                *vox = g_pm_light_vox;
                return 1;
            }
            return 0;
        }
        if (zo >= 1 && zo <= 5 && pm_br_wall(ux, uy)) {
            *vox = pm_vox(186, 170, 96, 6);       /* mono-yellow wallpaper */
            return 1;
        }
        return 0;                                 /* room air */
    }
    if (g_pm_mode == 2) {
        /* v2.2 (user: "more dynamic of generation", ref: Eternal Pools):
         * per-room ARCHETYPES (colonnade / deep basin / dry lounge /
         * terrace / catwalk on top of the classic pool hall) + REGIONAL
         * ceiling heights 8..16 (2x2-cell regions so merged halls stay
         * consistent) + WINDOW openings between rooms + skylight odds
         * that scale with ceiling height. Walls run 1..ceil, the
         * doorway headers open 4..ceil-1, everything else keeps the
         * v2.1 merged-hall + gradient + palette look. */
        unsigned rx = ux + 1u, ry = uy + 1u;
        unsigned lx = rx & 15u, ly = ry & 15u;
        unsigned cx = rx >> 4, cy = ry >> 4;
        unsigned pal = pm_hash(cx, cy, 0xE7u) % 3u;
        unsigned arch = pm_pr_arch(cx, cy);
        int ceil = pm_pr_ceil(cx, cy);
        int w = pm_pr_wall(ux, uy);
        if ((pm_hash(cx, cy, 0xB1u) % 3u) <
                (ceil >= 13 ? 2u : 1u) &&      /* tall halls: sun more often */
            (lx == 7u || lx == 8u) && (ly == 7u || ly == 8u))
            return 0;                  /* skylight hole: the sun shaft */
        if (w == 1) {                  /* wall line / isolated pillar */
            if (pm_hash(cx, cy, 0xC3u) % 4u == 0u) {
                /* v2.2 WINDOW: 2-wide opening at mid-segment, zo 7..10 -
                 * sightlines (and water light) between adjacent rooms */
                if (lx == 0u && (ly == 7u || ly == 8u) &&
                    zo >= 7 && zo <= 10) return 0;
                if (ly == 0u && (lx == 7u || lx == 8u) &&
                    zo >= 7 && zo <= 10) return 0;
            }
            if (zo >= 1 && zo <= ceil) {
                *vox = pm_pr_tile(cx, cy, lx, ly, pal, 0);  /* gradient tile */
                return 1;
            }
            return 0;
        }
        if (zo == ceil) {                           /* ceiling slab */
            if (lx == 8 && ly == 8)
                *vox = pm_vox(240, 252, 255, 21);   /* light panel over pool */
            else
                *vox = pm_pr_tile(cx, cy, lx, ly, pal, 1); /* gradient slab */
            return 1;
        }
        if (zo == 17 && g_pm_light) {
            /* reserved light slot above the tallest ceiling (gated off) */
            if (lx == 8 && ly == 8) {
                *vox = g_pm_light_vox;
                return 1;
            }
            return 0;
        }
        if (w == 2) {                              /* doorway bridge */
            if (zo >= 1 && zo <= 3) {
                *vox = pm_pr_tile(cx, cy, lx, ly, pal, 0);  /* gradient deck */
                return 1;              /* deck, top = sea plane */
            }
            return 0;                  /* open header zo 4..ceil-1 (tall door) */
        }
        if (lx == 1 || lx == 15 || ly == 1 || ly == 15) {
            if (zo >= 1 && zo <= 3) {              /* tiled walkway ledge */
                *vox = pm_pr_tile(cx, cy, lx, ly, pal, 0);
                return 1;
            }
            return 0;
        }
        /* v2.2 archetype interiors (the rim/wall checks above already
         * returned; we are inside the 13x13 room body) */
        if (arch == 1u) {                /* COLONNADE: 2x2 pillars in the water */
            int quad = ((lx == 4u || lx == 5u) && (ly == 4u || ly == 5u)) ||
                       ((lx == 4u || lx == 5u) && (ly == 10u || ly == 11u)) ||
                       ((lx == 10u || lx == 11u) && (ly == 4u || ly == 5u)) ||
                       ((lx == 10u || lx == 11u) && (ly == 10u || ly == 11u));
            if (quad) {
                if (zo >= 1 && zo <= ceil) {
                    *vox = pm_pr_tile(cx, cy, lx, ly, pal, 0);
                    return 1;
                }
                return 0;
            }
        } else if (arch == 2u) {         /* DEEP: submerged bench ring, z 2 deep */
            if ((lx == 2u || lx == 13u || ly == 2u || ly == 13u) && zo == 1) {
                *vox = pm_pr_tile(cx, cy, lx, ly, pal, 0);
                return 1;
            }
        } else if (arch == 3u) {         /* LOUNGE: dry tiled floor, no pool */
            if (zo >= 1 && zo <= 3) {
                *vox = pm_pr_tile(cx, cy, lx, ly, pal, 0);
                return 1;
            }
        } else if (arch == 4u) {         /* TERRACE: half-room platform + step */
            if (ly >= 2u && ly <= 8u && lx >= 2u && lx <= 13u) {
                if (zo >= 1 && zo <= 3) {          /* raised tiled terrace */
                    *vox = pm_pr_tile(cx, cy, lx, ly, pal, 0);
                    return 1;
                }
            } else if (ly == 9u && lx >= 2u && lx <= 13u) {
                if (zo >= 1 && zo <= 2) {          /* the step down to water */
                    *vox = pm_pr_tile(cx, cy, lx, ly, pal, 0);
                    return 1;
                }
            }
        } else if (arch == 5u) {         /* CATWALK: plus-walkway 1 above water */
            if ((lx == 7u || lx == 8u || ly == 7u || ly == 8u) && zo == 4) {
                *vox = pm_pr_tile(cx, cy, lx, ly, pal, 0);
                return 1;
            }
            if ((lx == 7u || lx == 8u) && (ly == 7u || ly == 8u) &&
                zo >= 1 && zo <= 3) {              /* center support posts */
                *vox = pm_pr_tile(cx, cy, lx, ly, pal, 0);
                return 1;
            }
        }
        return 0;                                  /* pool: engine water */
    }
    return 0;
}

/* v21: the column's full above-band mode payload. gz[zo] for zo
 * 1..PM_ZO_MAX (v2.2: the poolrooms regional ceilings reach zo 16 and
 * the gated light slot sits at 17; backrooms stops at +7);
 * returns 1 when anything needs writing. */
#define PM_ZO_MAX 17
static int pm_mode_col(int x, int y, unsigned int *gz)
{
    int zo, any = 0;
    for (zo = 1; zo <= PM_ZO_MAX; zo++) {
        gz[zo] = 0;
        if (pm_mode_vox(x, y, zo, &gz[zo])) any = 1;
    }
    return any;
}

/* v21: mode self-writes, OUTER writer path (world z). Called from the
 * SAME two triggers the plotme garden uses (the z==ztop fill and the
 * z==ztop+1 sky-clear); idempotent - both triggers write the same
 * voxels. The per-thread g_pm_self bypass lets our stock-writer calls
 * pass the wrapper vetoes, and the vetoed engine clears can never
 * erase what we wrote. */
static void pm_mode_write_outer(void *ctx, int x, int y)
{
    unsigned int gz[PM_ZO_MAX + 1];
    int zo, lo = 0, hi = 0;
    LONG n;
    if (!pm_mode_col(x, y, gz)) return;
    n = InterlockedIncrement(&g_pm_mw);
    g_pm_self = 1;
    for (zo = 1; zo <= PM_ZO_MAX; zo++)
        if (gz[zo]) {
            g_pm_writer(ctx, x, y, g_pm_ztop + zo, &gz[zo]);
            if (!lo) lo = zo;
            hi = zo;
        }
    g_pm_self = 0;
    if (n <= 20) {
        char b[160];
        sprintf(b, "plotme: mode write (outer) #%d mode=%d x=%d y=%d ztop+%d..%d",
                (int)n, (int)g_pm_mode, x, y, lo, hi);
        slog(b);
    }
}

/* v21: mode self-writes, INNER store path (tile-relative z). zl is
 * THIS call's slot: the fill trigger passes the ztop slot (zoff0=0),
 * the sky-clear trigger passes the ztop+1 slot (zoff0=1); ztop+zo
 * maps to zl + zo - zoff0. The stock inner store returns al=1 when it
 * did NOT store (its z range check) - that is the runtime proof for
 * the unproven ztop+3..+7 writes (v11 proved only +1/+2). */
static void pm_mode_write_inner(void *grid, long long xl, long long yl,
                                int zl, void **ptrarr, int zoff0)
{
    unsigned int gz[PM_ZO_MAX + 1];
    int zo, gwx, gwy, lo = 0, hi = 0, rej = 0;
    LONG n;
    if (!ptrarr || !ptrarr[1] || !ptrarr[3]) return;
    gwx = *(int *)ptrarr[1] + (int)(xl & 31);
    gwy = *(int *)ptrarr[3] + (int)(yl & 31);
    if (!pm_mode_col(gwx, gwy, gz)) return;
    n = InterlockedIncrement(&g_pm_mw);
    g_pm_self = 1;
    for (zo = 1; zo <= PM_ZO_MAX; zo++)
        if (gz[zo]) {
            if (g_pm_inner(grid, xl, yl, zl + zo - zoff0, &gz[zo], ptrarr))
                rej++;
            if (!lo) lo = zo;
            hi = zo;
        }
    g_pm_self = 0;
    if (rej) InterlockedAdd(&g_pm_mwr, rej);
    if (n <= 20) {
        char b[176];
        sprintf(b, "plotme: mode write (inner) #%d mode=%d wx=%d wy=%d ztop+%d..%d rej=%d",
                (int)n, (int)g_pm_mode, gwx, gwy, lo, hi, rej);
        slog(b);
    }
}

/* v21: the band-top MATERIAL byte for (cls) - the single source for
 * the decider + both band-top normalization paths. Modes ignore the
 * plotme classes entirely (hardcoded, not tunable via plotmemat.txt -
 * that file stays plotme-only). */
static unsigned char pm_band_mat(int cls)
{
    if (g_pm_mode == CREATURE_TEST_MODE) return 2; /* solid aisle and floor */
    if (g_pm_mode == 1) return 5;    /* backrooms: damp carpet */
    if (g_pm_mode == 2) return 21;   /* poolrooms: tile (proven) */
    return (unsigned char)(cls == 1 ? g_pm_mat_road
            : cls == 2 ? g_pm_mat_ring : g_pm_mat_int);
}

/* v23: GALLERY enforced placement (mode 3) - the user verdict on
 * the v22j presence-float guess ("nope not rly a gallery yet, enforce
 * the structures to spawn at places we WANT! also implement a proper
 * grid like in plotme"), plus the v22k post-mortem. The FULL resolver
 * RE (0x47b8b0-0x47c170, v23 re-dump) decoded the REAL spawn path -
 * it is a 32x32-CELL CANDIDATE WALKER (candidates iterate EVERY block
 * of the cell, r13d/r15d +1 from cell<<5; the cell coords sit at
 * [rbp+0x182c]/[rbp+0x1830]) with TWO structure families per
 * candidate column:
 *  - WATER family: structq(ctx,out,x,y,coords@[rbp+0x1778]) at
 *    0x47bb22 needs out[+0x4] > xmm11, then the voxel at r12d (the
 *    lowest transparent above the surface) must be mat 0xA (=10 =
 *    WATER), scan up through the water to its top, top z >= 0x1f6
 *    (502), the voxel below the top must again be mat 0xA, then a
 *    1-in-64 position dice (test cl,0x3f; jne at RVA 0x47bc02) and
 *    only then registers (spawn list [rbp+0x1600], 32-byte entries,
 *    byte[0]=3, cap 128, counter [rbp+0x1808]+0x8c8f8). v22k's
 *    "mat 0xA = grass" annotation was WRONG - 0xA is water; this
 *    family can never fire on a dry 600-plain (no water columns).
 *  - GRASS family (the LAND STRUCTURES - trees/houses/etc): at
 *    0x47ED03 `cmp sil,0x5` (0.1.12: 0x47bc65) - sil = the MAT of the
 *    candidate column's top OPAQUE voxel (mat 5 = grass!), then
 *    structq2 (0x114590; 0.1.12: 0x114540) at
 *    0x47ED29 (0.1.12: 0x47bc8b) with the gate xmm15(=0) +
 *    SUM(out[+0x14..+0x24]) >=
 *    xmm11 (jb at 0x47ED5B; 0.1.12: 0x47bcbd) - i.e. the sum of
 *    structq2's o[5..9]
 *    TYPE-INFLUENCE floats - then a 1-in-8 dice (imul 0x27d4eb2f +
 *    seed [rbp+0x17A8], test cl,0x7 at RVA 0x47ED7E, je 0x47F0D4),
 *    then 0x47F0F4 RE-QUERIES structq2 and picks the TYPE = argmax
 *    over o[5..9] (types 5..9 via jump table 0x1804d0564, indexed
 *    sil-5), rolls a %360 rotation and BUILDS. This is the family
 *    v22j/v22k never reached: the gate reads o[5..9], which the
 *    wrappers left STOCK (=0 on a flat plain) - the forced o[1]
 *    blend float was never read by it.
 * The candidate scan itself: the chunk heightmap gives the start z,
 * scan-1 walks UP while OPAQUE (exit at mat in {0,10,20}, the
 * r14d=0x100401 transparent set), scan-2 walks DOWN through the
 * transparent run - so sil = the first OPAQUE voxel below the first
 * transparent band; a stock grass plain answers mat 5 there.
 * v23 ENFORCES placement:
 *  - PM_GAL_CELL 104 = 96 interior + 8 ROAD (a painted plotme-style
 *    grid); the plot center sits at (u%104)==48 - still a CORNER of
 *    the engine's own 16-lattice (48%16==0), so the candidate walk
 *    (stride +1 over every block) lands exactly on it.
 *  - structq2 at the EXACT CENTER column (u%104==48 per axis) gets
 *    the o[5..9] TYPE HOT: o[5+type]=3.0, the other four = 1.0
 *    (SUM=7.0 clears xmm11; argmax = the chosen type), type = a
 *    per-104-cell hash -> variety across plots; o[1]=1.0 kept for
 *    the 0x47727d chunk-chain blend consumer. Non-center columns
 *    zero o[5..9] so no stray candidate can pass the SUM gate.
 *  - the whole 16x16 anchor window ([48,64) per axis) paints its
 *    band top with mat-5 lawn (the "exhibit pad", bright grass
 *    green) - the stored top voxel then answers sil==5 at EVERY
 *    window column, a hard requirement of the grass family.
 *  - the arm path patches BOTH dices: the water-family 1/64 (75 61
 *    -> 90 90 at 0x47bc02, kept from v22k) AND the grass-family 1/8
 *    (test cl,0x7 -> test cl,0x0, F6 C1 07 -> F6 C1 00 at 0x47bce0,
 *    see pm_patch_dice) - so the center candidate registers/buils
 *    every time.
 *  - NO plausibility guard anymore: the v22k guard (|map-centered|
 *    < 0x4000000) was built on the WRONG belief that the +325M
 *    map-centered coords were "LOD garbage" - they are the REAL
 *    spawn area (the player spawns at signed (-1.82B,-1.21B) =
 *    (2.47B,3.09B) unsigned = map-centered (+325M,+942M); the snd
 *    wrapper positions and the v7 rock (2472911014,3089509468,752)
 *    prove it). The guard rejected the ENTIRE real spawn area and
 *    v22k only ever forced at 2^31-520 (a non-chunk caller). The
 *    grid math is periodic - it is correct everywhere. */
#define PM_GAL_CELL 104u          /* 96 plot interior + 8 road */
#define PM_GAL_ROADW 8u           /* painted road width */

static int pm_gallery_anchor(int x, int y)
{
    unsigned ux = (unsigned)x - 0x80000000u + 48u;
    unsigned uy = (unsigned)y - 0x80000000u + 48u;
    /* the 16x16 lattice cell containing the plot center: u%104 in
     * [48,64) per axis (the center u%104==48 is a lattice corner,
     * its cell runs 16 columns from there; 48+16=64 <= 104, so the
     * cell never straddles the 104 boundary). v23: NO plausibility
     * guard - the grid is periodic and correct everywhere; the real
     * spawn area sits at map-centered (+325M,+942M), which the v22k
     * guard rejected out of the whole world. */
    return ((ux % PM_GAL_CELL) - 48u) < 16u &&
           ((uy % PM_GAL_CELL) - 48u) < 16u;
}

/* v23: the EXACT plot-center column (u%104==48 per axis) - the one
 * candidate column that gets the structq2 o[5..9] type-hot (the grass
 * family's SUM gate + type argmax both read exactly these floats). */
static int pm_gal_center(int x, int y)
{
    unsigned ux = (unsigned)x - 0x80000000u + 48u;
    unsigned uy = (unsigned)y - 0x80000000u + 48u;
    return (ux % PM_GAL_CELL) == 48u && (uy % PM_GAL_CELL) == 48u;
}

/* v23: the per-104-cell structure TYPE selector (0..4 -> o[5+type]
 * runs hot) - variety across plots, stable per cell, so the gate
 * query (0.1.13: call 0x47ED29) and the type re-query (call 0x47F0F4)
 * agree. */
static unsigned pm_gal_type(int x, int y)
{
    unsigned ux = (unsigned)x - 0x80000000u + 48u;
    unsigned uy = (unsigned)y - 0x80000000u + 48u;
    /* v24.38: THE MUSEUM WAVE replaces the v23 hash - the showoff
     * cluster's plot (i,j) owns type (i + j*8) % 5 deterministically:
     * all 5 grass-family words (0xc/0xd/0xf/0x10/0x11) evenly (8
     * plots each), CONSECUTIVE plots always differ (a diagonal wave
     * across the 8x5 grid), and the value is stable per plot so the
     * gate query (ra 0x47ED2E) and the type re-query (ra 0x47F0F9)
     * agree. Periodic everywhere; off-cluster centers have no pad /
     * ground, so the scan never reaches them. */
    return ((ux / PM_GAL_CELL) + (uy / PM_GAL_CELL) * 8u) % 5u;
}

/* v24.26: THE REAL-STRUCTURE GALLERY - capture ONE of each of the
 * game's ACTUAL spawns and replay them one per plot (a non-repeating
 * grid: plot cell (i,j) -> shape (i+j) mod N).
 * HOW THE GAME ACTUALLY SPAWNS STRUCTURES: four producers queue
 * 0x40-byte spawn records (a type word + bias-tagged x/y/z + float
 * fields) into the per-chunk record array (chunkctx+0x48, the count
 * at +0x80048, cap 0x2000):
 *   (1) THE RESOLVER (0x47b9c0): scans the map's height table per
 *       column, walks DOWN through the {air,water,20} mask (the
 *       v24.14 patch widened the 30-step window to 255), lands on the
 *       ground material sil, gates sil==5 (the grass family) at
 *       0x47bc65, then the SUM + argmax gate on the structq2 o[5..9]
 *       floats (the wrapper here serves them) picks the type and the
 *       jump table at 0x1804d0564 (targets 0x47c134/0x47c2fc/0x47c302
 *       /0x47c310/0x47c324) queues type words 0xc/0xd/0xf/0x10/0x11/
 *       0x40;
 *   (2) THE TREE PRODUCER at 0x1800f0346: samples ground-solid +
 *       air-above per column and queues type-0x53 records (the mat-6
 *       wood stamps in the v24.22 trace);
 *   (3) THE MAP-GEN LANDMARK PRODUCER at 0x487xxx: the spires/
 *       boulders/arches, the 1/3 dice at 0x48B326 (the v24.23 patch; 0.1.12: 0x487C76);
 *   (4) THE FEATURE PASSES (featp1/featp2): the chunk-level objects.
 * The MATERIALIZERS (11 functions; 6 writer + 15 inner call sites)
 * consume the records and stamp the real voxels through the writer +
 * inner stores. WHERE they spawn: the dice are per-column position
 * hashes - the spawns scatter wherever ground + hash agree, NOT one
 * per plot; and the build-end pending check (0x47d619 -> lock inc
 * [map+0x1e8] -> the re-queue churn) keeps re-building the chunks
 * that carry records, so in our flattened world the engine's own
 * stamps never settle.
 * v24.26 SIDESTEPS ALL OF IT. CAPTURE MODE (pm-shapes.txt absent, or
 * pm-capture.txt present): the vetoes stand down, the landmark
 * producer runs, and the game's own spawns LAND on the flat plain -
 * every solid voxel they stamp in the ztop+1..ztop+96 band feeds the
 * clusterer below; closed clusters are deduped by signature (one
 * entry per KIND - the churn's re-stamps and same-type siblings
 * collapse), labeled from the RESQ ring, and persisted to
 * pm-shapes.txt as they close. REPLAY MODE (the file present):
 * records stay cold (no registration, no churn), and each plot's
 * assigned captured shape is stamped through the real writer
 * column-by-column as the terrain band writes the column - one REAL
 * game structure per plot, rebuild-proof, no records, no gates.
 * v24.38: THE REPLAY IS RETIRED AS THE DEFAULT. The replay exhibits
 * sat ON the plot centers, and the resolver's ground scan (start at
 * the flattened height-table z, walk DOWN through {air,water,20},
 * land on the first solid) hit the EXHIBIT's wood roof at ztop:
 * sil != 5 -> the grass gate failed at the EXACT centers -> the
 * game's own spawner NEVER ENGAGED (pid 11020: structq ANCHOR lines
 * but ZERO "gal: CENTER structq2"). The gallery now lets the REAL
 * chain run end-to-end: the pads' center columns (mat 5) pass the
 * sil gate, the type-hot serve passes SUM >= 0.5f (xmm11 = the
 * .rdata const @ 0x18049B6E8), the resolver pushes its OWN records,
 * and the STOCK build-end pending check re-queues until the 11
 * materializers stamp the live structure (capture-mode-proven
 * mechanics). pm-replay.txt re-arms the old replay. THIS PATH
 * SPAWNS THE 5 GRASS-FAMILY TYPES ONLY (words 0xc/0xd/0xf/0x10/
 * 0x11); the other producers stay killed (trees/landmarks/featq). */
#define PM_SH_MAX   40
#define PM_SH_MOD   40  /* v24.29: THE FIXED plot->type modulus - the
                         * catalog grows LIVE during a capture session
                         * (exhibits stamp as types close now), so
                         * (i+j)%nshapes would re-deal every plot the
                         * moment a new TYPE closes; the fixed period
                         * keeps each type's plot cells IDENTICAL from
                         * the first live stamp through the replay, so
                         * the /warp cell math never shifts. */
#define PM_SH_VOX   16384
#define PM_CAP_CL   48
#define PM_CAP_RAD  4
#define PM_CAP_MINN 6
#define PM_CAP_ZMAX 128
#define PM_CAP_ZBAND 8
#define PM_PAD_R    20  /* v24.30: the checkerboard pad radius under each
                         * exhibit plot (mat 5 / mat 26, the exact center
                         * column mat 5 = the resolver's sil gate - the
                         * scan walks down through air and LANDS on the
                         * pad). v24.38: 12 -> 20 (41x41 lawns) - the
                         * REAL structures run wider than a captured
                         * shape (the word-0x11 class is size 0.9), and
                         * 41 still fits the 96-block plot interior. */

static volatile LONG g_pm_capnow = 0;
static int g_pm_raw = 0;            /* v24.30: the raw-world capture - the
                                     * gallery machinery stands down and
                                     * the world runs stock-natural while
                                     * every real structure feeds the
                                     * catalog */
static volatile LONG g_pm_rawarm = 0;
static int g_pm_replay = 0;            /* v24.38: 0 (DEFAULT) = REAL SPAWNS -
                                       * the game's own resolver registers at
                                       * the plot centers and its materializers
                                       * stamp live structures; 1 (the
                                       * one-shot pm-replay.txt consumed at
                                       * arm) = the v24.26/v24.37 catalog
                                       * REPLAY instead */
static volatile LONG g_pm_reparm = 0;   /* v24.38: the replay arm-once */
static volatile LONG g_pm_matdbgarm = 0; /* v24.31: the material-debug arm-once */
static volatile LONG g_pminjarm = 0;     /* v24.35: the record-injection arm-once */
static int g_pminj = 0;                  /* v24.35: OFF by default - the v24.34
                                         * injection crashed the game (ntdll
                                         * heap corruption, dump 210542, one
                                         * record consumed -> death): the
                                         * record's param/coord semantics
                                         * aren't fully decoded yet */
static int g_pm_nshapes = 0;
static volatile LONG g_captick = 0;
static volatile LONG g_caplock = 0;
static volatile LONG g_pm_exst = 0;
static volatile LONG g_pm_capdone = 0;
static char g_cappath[MAX_PATH], g_shpath[MAX_PATH], g_crawpath[MAX_PATH],
            g_dbgpath[MAX_PATH], g_injpath[MAX_PATH], g_reppath[MAX_PATH];
static unsigned g_shsig[PM_SH_MAX];

/* v24.26: the recent RESQ registrations (the type registrations at
 * ra 0x47F0F9) - a small ring the capture uses to label the cluster
 * that materializes near a registered center. */
static struct { int x, y; unsigned type; } g_resq_ring[64];
static volatile LONG g_resq_n = 0;

typedef struct {
    int n, label;                       /* label 0 = none, 1..5 = resolver type + 1 */
    unsigned ra;                        /* v24.28: THE TYPE KEY = the dominant stamp site */
    char name[16];                      /* v24.28: the /warp name */
    short x0, y0, z0, x1, y1, z1;       /* re-centered bbox; dz stays ztop-relative */
    short dx[PM_SH_VOX], dy[PM_SH_VOX], dz[PM_SH_VOX];
    unsigned v[PM_SH_VOX];
    int head[64 * 64];                  /* the per-column replay directory */
    int nxt[PM_SH_VOX];
} pm_shape;

typedef struct {
    int n, used;
    int bx, by;                         /* the base = the cluster's first write */
    short x0, y0, z0, x1, y1, z1;       /* the live bbox, base-relative */
    volatile LONG tick;
    unsigned rarv[4]; int racnt[4];     /* v24.28: the stamp-site (ra) tally */
    short dx[PM_SH_VOX], dy[PM_SH_VOX], dz[PM_SH_VOX];
    unsigned v[PM_SH_VOX];
} pm_clu;

static pm_shape g_pm_shapes[PM_SH_MAX];
static pm_clu   g_capclu[PM_CAP_CL];

static unsigned pm_shape_sig(int n, const short *dx, const short *dy,
                             const short *dz, const unsigned *v)
{
    unsigned h = (unsigned)n * 0x9E3779B9u + 0x85EBCA6Bu;
    int i;
    for (i = 0; i < n; i++) {
        h = (h << 5) - h + v[i];
        h = (h << 5) - h + (unsigned)(dx[i] + 64) * 131u;
        h = (h << 5) - h + (unsigned)(dy[i] + 64) * 131u;
        h = (h << 5) - h + (unsigned)(dz[i] + 512) * 977u;
        h ^= h >> 15;
    }
    return h ? h : 1u;
}

/* v24.28: THE /warp LIST - one entry per TYPE. The replay assignment
 * is plot (i,j) -> shape (i+j)%N, so a type's plot = any cell with
 * (i+j) == idx mod N; the overlay's /warp does the cell math and
 * flies to the plot corner - this file carries the names + indices. */
static void pm_warps_write(void)
{
    char wpath[MAX_PATH];
    FILE *f;
    size_t off = strlen(g_shpath) - strlen("pm-shapes.txt");
    int s;
    memcpy(wpath, g_shpath, off);
    strcpy(wpath + off, "pm-warps.txt");
    f = fopen(wpath, "w");
    if (!f) return;
    fprintf(f, "# pm-warps v2 - name idx (one per captured structure TYPE); modulus %d\n",
            PM_SH_MOD);
    for (s = 0; s < g_pm_nshapes; s++)
        fprintf(f, "%s %d\n",
                g_pm_shapes[s].name[0] ? g_pm_shapes[s].name : "obj", s);
    fclose(f);
}

static void pm_shapes_save(void)
{
    FILE *f = fopen(g_shpath, "w");
    int s, i;
    if (!f) return;
    fprintf(f, "# pm-shapes v2 - the captured structure catalog, ONE PER TYPE (base-relative; the loader re-centers)\n");
    for (s = 0; s < g_pm_nshapes; s++) {
        pm_shape *sp = &g_pm_shapes[s];
        fprintf(f, "S %d %d %u %d %d %d %d %d %d %s\n", sp->n, sp->label, sp->ra,
                (int)sp->x0, (int)sp->y0, (int)sp->z0,
                (int)sp->x1, (int)sp->y1, (int)sp->z1,
                sp->name[0] ? sp->name : "obj");
        for (i = 0; i < sp->n; i++)
            fprintf(f, "V %d %d %d %u\n", (int)sp->dx[i], (int)sp->dy[i],
                    (int)sp->dz[i], sp->v[i]);
    }
    fclose(f);
    pm_warps_write();
}

/* v24.28: FINALIZE a capture cluster into the TYPE catalog (the caller
 * holds the lock): center on the bbox mid, reject debris, classify the
 * TYPE by the cluster's dominant stamp site (the materializer ra - one
 * entry per TYPE, the most complete cluster wins), name it for the
 * /warp list, persist, log. */
static void pm_cap_finalize(int i)
{
    pm_clu *c = &g_capclu[i];
    if (c->n >= PM_CAP_MINN) {
        int mx = (c->x0 + c->x1) / 2, my = (c->y0 + c->y1) / 2;
        short wx0 = (short)(c->x0 - mx), wx1 = (short)(c->x1 - mx);
        short wy0 = (short)(c->y0 - my), wy1 = (short)(c->y1 - my);
        int nx = (int)wx1 - (int)wx0 + 1, ny = (int)wy1 - (int)wy0 + 1;
        int nz = (int)c->z1 - (int)c->z0 + 1;
        /* v24.28: THE DEBRIS GATE - a structure TYPE is a real 3-D
         * thing: 3+ tall, 20+ voxels, bigger than a 2x2 post. The
         * v24.27 catalog's 1x1 pillars and 5x5x1 discs were floating
         * debris - they had plots but no meaning. */
        if (c->n < 20 || nz < 3 || (nx <= 2 && ny <= 2)) {
            static LONG dj = 0;
            if (InterlockedIncrement(&dj) <= 3)
                slog("gal cap: cluster rejected as debris");
        } else if (wx0 < -31 || wx1 > 31 || wy0 < -31 || wy1 > 31) {
            static LONG tw = 0;
            if (InterlockedIncrement(&tw) <= 3)
                slog("gal cap: cluster too wide for a plot - skipped");
        } else {
            /* v24.28: THE TYPE = the dominant stamp site (the ra) -
             * dedupe ONE shape per TYPE, keep the most complete. */
            unsigned typer = 0;
            int tn = 0, k, slot, label = 0, tpos = -1;
            LONG rn;
            for (slot = 0; slot < 4; slot++)
                if (c->racnt[slot] > tn) { tn = c->racnt[slot]; typer = c->rarv[slot]; }
            rn = g_resq_n;
            for (k = 0; k < 64 && (LONG)k < rn; k++) {
                int rx = c->bx - g_resq_ring[k].x;
                int ry = c->by - g_resq_ring[k].y;
                int ax = rx < 0 ? -rx : rx;
                int ay = ry < 0 ? -ry : ry;
                if ((g_resq_ring[k].x || g_resq_ring[k].y) &&
                    ax <= 48 && ay <= 48) {
                    label = (int)g_resq_ring[k].type + 1;
                    break;
                }
            }
            for (k = 0; k < g_pm_nshapes; k++)
                if (g_pm_shapes[k].ra == typer) { tpos = k; break; }
            if (tpos >= 0 && g_pm_shapes[tpos].n >= c->n) {
                c->n = 0;              /* same TYPE, better shape held */
                c->used = 0;
                return;
            }
            if (tpos < 0 && g_pm_nshapes >= PM_SH_MAX) {
                c->n = 0;
                c->used = 0;
                return;
            }
            if (tpos < 0) {
                tpos = g_pm_nshapes;
                g_pm_nshapes++;
                InterlockedIncrement(&g_pm_capdone);
            }
            {
                pm_shape *sp = &g_pm_shapes[tpos];
                char base[16];
                int u;
                for (k = 0; k < c->n; k++) {
                    sp->dx[k] = (short)(c->dx[k] - mx);
                    sp->dy[k] = (short)(c->dy[k] - my);
                    sp->dz[k] = (short)(c->dz[k] - c->z0);
                    sp->v[k]  = c->v[k];
                }
                sp->n = c->n;
                sp->label = label;
                sp->ra = typer;
                sp->x0 = wx0; sp->y0 = wy0;
                sp->x1 = wx1; sp->y1 = wy1;
                /* v24.30: the z REBASE to 0 - shapes sit ON the pad
                 * (the exhibit zbase = ztop), so dz is 0-based
                 * regardless of the capture world's ground height */
                sp->z0 = 0; sp->z1 = (short)(c->z1 - c->z0);
                /* v24.29: THE REPLAY DIRECTORY - exhibits stamp LIVE
                 * in capture mode now (the trigger no longer waits
                 * for the replay), so finalize must build the same
                 * per-column directory the loader builds, or the
                 * exhibit would walk garbage head/nxt chains. */
                memset(sp->head, 0xFF, sizeof sp->head);
                for (k = sp->n - 1; k >= 0; k--) {
                    int col = ((int)sp->dx[k] + 32) * 64 + ((int)sp->dy[k] + 32);
                    if (col < 0 || col >= 64 * 64) continue;
                    sp->nxt[k] = sp->head[col];
                    sp->head[col] = k;
                }
                /* v24.28: THE NAME - the /warp entry: the resolver's
                 * own types (once they materialize), else the geometry
                 * class; unique within the catalog. The label clamps
                 * for the NAME only (sp->label keeps the true word). */
                if (label) {
                    int lt = label - 1;
                    if (lt < 0) lt = 0;
                    if (lt > 99) lt = 99;
                    snprintf(base, sizeof base, "rtype%d", lt);
                }
                else if (nz >= 50) sprintf(base, "spire");
                else if (nx >= 14 && ny >= 14 && c->n >= 600) sprintf(base, "tree");
                else if (nx <= 12 && ny <= 12 && c->n <= 500) sprintf(base, "rock");
                else               sprintf(base, "fort");
                strcpy(sp->name, base);
                for (u = 2; u < 90; u++) {
                    int clash = 0, v2;
                    for (v2 = 0; v2 < g_pm_nshapes; v2++) {
                        if (v2 == tpos) continue;
                        if (strcmp(g_pm_shapes[v2].name, sp->name) == 0) { clash = 1; break; }
                    }
                    if (!clash) break;
                    sprintf(sp->name, "%.11s%d", base, u);
                }
                pm_shapes_save();
                {
                    char b[192];
                    sprintf(b, "gal cap: TYPE '%s' captured (#%d) - %d voxels, bbox %dx%dx%d, site ra=%X, near %d,%d",
                            sp->name, tpos, c->n, nx, ny, nz, typer, c->bx, c->by);
                    slog(b);
                }
            }
        }
    }
    c->n = 0;
    c->used = 0;
}

/* THE CAPTURE FEED (from the writer + inner wrappers in capture
 * mode): cluster the spawns by bbox proximity, close on overflow or
 * idle (pm_cap_tick). Locks internally. */
static void pm_cap_feed(int x, int y, int z, void *vox, unsigned rva)
{
    int ddx, ddy, dz = z - g_pm_ztop, i;
    pm_clu *c = NULL;
    unsigned val = *(unsigned *)vox;
    if (g_pm_nshapes >= PM_SH_MAX) return;
    while (InterlockedCompareExchange(&g_caplock, 1, 0)) Sleep(0);
    for (i = 0; i < PM_CAP_CL; i++) {
        pm_clu *cc = &g_capclu[i];
        int qx, qy, d, dy2, nx0, nx1, ny0, ny1;
        if (!cc->used || !cc->n) continue;
        ddx = x - cc->bx; ddy = y - cc->by;
        if (ddx < cc->x0 - PM_CAP_RAD || ddx > cc->x1 + PM_CAP_RAD ||
            ddy < cc->y0 - PM_CAP_RAD || ddy > cc->y1 + PM_CAP_RAD)
            continue;                  /* outside the bbox+RAD band */
        /* v24.28: THE Z-BAND GATE - clusters grow CONTIGUOUSLY: a
         * real structure's next voxel lands within +8 of its z
         * range. The v24.27 catalog's 1x2x96 pillars were unrelated
         * debris stacked vertically into x/y-proximate clusters; with
         * the gate they open their own (and fail the debris filter). */
        if (dz > cc->z1 + PM_CAP_ZBAND || dz < cc->z0 - PM_CAP_ZBAND)
            continue;
        qx = ddx < cc->x0 ? cc->x0 : (ddx > cc->x1 ? cc->x1 : ddx);
        qy = ddy < cc->y0 ? cc->y0 : (ddy > cc->y1 ? cc->y1 : ddy);
        d = ddx - qx; if (d < 0) d = -d;
        dy2 = ddy - qy; if (dy2 < 0) dy2 = -dy2;
        if (dy2 > d) d = dy2;
        if (d > PM_CAP_RAD) continue;
        /* v24.27: THE WIDTH CAP - a cluster never grows beyond 24x24
         * in x/y. The v24.26 catalog's mega-blobs (the 1x24x96
         * strips, the 4096-vox truncations) were whole walk paths
         * merged by the bbox+RAD rule; with the cap a cluster IS one
         * structure, and an over-wide write opens its own cluster. */
        nx0 = ddx < cc->x0 ? ddx : cc->x0;
        nx1 = ddx > cc->x1 ? ddx : cc->x1;
        ny0 = ddy < cc->y0 ? ddy : cc->y0;
        ny1 = ddy > cc->y1 ? ddy : cc->y1;
        if (nx1 - nx0 > 24 || ny1 - ny0 > 24) continue;
        c = cc; break;
    }
    if (!c) {
        for (i = 0; i < PM_CAP_CL; i++)
            if (!g_capclu[i].used || !g_capclu[i].n) { c = &g_capclu[i]; break; }
        if (!c) {
            LONG best = 0x7FFFFFFF;
            int bi = 0;
            for (i = 0; i < PM_CAP_CL; i++)
                if (g_capclu[i].tick < best) { best = g_capclu[i].tick; bi = i; }
            pm_cap_finalize(bi);
            c = &g_capclu[bi];
        }
        c->used = 1; c->n = 0; c->bx = x; c->by = y;
        c->x0 = 0; c->x1 = 0; c->y0 = 0; c->y1 = 0;
        c->z0 = (short)dz; c->z1 = (short)dz;
        c->tick = g_captick;
        { int q; for (q = 0; q < 4; q++) { c->rarv[q] = 0; c->racnt[q] = 0; } }
    } else if (c->n >= PM_SH_VOX) {
        pm_cap_finalize((int)(c - g_capclu));
        c->used = 1; c->n = 0; c->bx = x; c->by = y;
        c->x0 = 0; c->x1 = 0; c->y0 = 0; c->y1 = 0;
        c->z0 = (short)dz; c->z1 = (short)dz;
        c->tick = g_captick;
        { int q; for (q = 0; q < 4; q++) { c->rarv[q] = 0; c->racnt[q] = 0; } }
    }
    /* v24.28: the TYPE tally - the dominant stamp site wins the cluster */
    {
        int slot, low = 0;
        for (slot = 0; slot < 4; slot++)
            if (c->racnt[slot] > 0 && c->rarv[slot] == rva) break;
        if (slot < 4) c->racnt[slot]++;
        else {
            for (slot = 1; slot < 4; slot++)
                if (c->racnt[slot] < c->racnt[low]) low = slot;
            c->rarv[low] = rva;
            c->racnt[low] = 1;
        }
    }
    ddx = x - c->bx; ddy = y - c->by;
    c->dx[c->n] = (short)ddx; c->dy[c->n] = (short)ddy;
    c->dz[c->n] = (short)dz;  c->v[c->n] = val;
    c->n++;
    if (ddx < c->x0) c->x0 = (short)ddx;
    if (ddx > c->x1) c->x1 = (short)ddx;
    if (ddy < c->y0) c->y0 = (short)ddy;
    if (ddy > c->y1) c->y1 = (short)ddy;
    if (dz < c->z0) c->z0 = (short)dz;
    if (dz > c->z1) c->z1 = (short)dz;
    c->tick = g_captick;
    InterlockedExchange(&g_caplock, 0);
}

/* The watcher's capture tick: close clusters idle for 2+ cycles. */
static void pm_cap_tick(void)
{
    int i;
    InterlockedIncrement(&g_captick);
    if (InterlockedCompareExchange(&g_caplock, 1, 0)) return;
    for (i = 0; i < PM_CAP_CL; i++) {
        pm_clu *c = &g_capclu[i];
        if (c->used && c->n && (g_captick - c->tick) >= 2)
            pm_cap_finalize(i);
    }
    InterlockedExchange(&g_caplock, 0);
}

/* Load the catalog: re-center each shape on its bbox mid, skip
 * over-wide ones, build the per-column replay directory. Used as the
 * replay source in gallery mode, or the merge base when a capture
 * runs with the file already present. */
static void pm_shapes_load(void)
{
    FILE *f = fopen(g_shpath, "r");
    char line[96];
    int s = 0;
    if (!f) return;
    while (fgets(line, sizeof line, f) && s < PM_SH_MAX) {
        if (line[0] == 'S') {
            int n = 0, lab = 0, i;
            int hx0, hy0, hz0, hx1, hy1, hz1;
            unsigned rra = 0;
            char nm[16] = "obj";
            pm_shape *sp = &g_pm_shapes[s];
            if (sscanf(line, "S %d %d %u %d %d %d %d %d %d %15s",
                       &n, &lab, &rra, &hx0, &hy0, &hz0,
                       &hx1, &hy1, &hz1, nm) != 10 ||
                n < 1 || n > PM_SH_VOX)
                continue;
            for (i = 0; i < n; i++) {
                int vdx, vdy, vdz;
                unsigned vv;
                if (!fgets(line, sizeof line, f) ||
                    sscanf(line, "V %d %d %d %u", &vdx, &vdy, &vdz, &vv) != 4)
                    break;
                sp->dx[i] = (short)vdx; sp->dy[i] = (short)vdy;
                sp->dz[i] = (short)vdz; sp->v[i] = vv;
            }
            if (i < n) continue;            /* truncated shape - skip */
            {
                int mx = (hx0 + hx1) / 2, my = (hy0 + hy1) / 2;
                int j;
                sp->x0 = (short)(hx0 - mx); sp->x1 = (short)(hx1 - mx);
                sp->y0 = (short)(hy0 - my); sp->y1 = (short)(hy1 - my);
                /* v24.30: the z REBASE to 0 (shapes sit ON the pad) */
                sp->z0 = 0; sp->z1 = (short)(hz1 - hz0);
                if (sp->x0 < -31 || sp->x1 > 31 ||
                    sp->y0 < -31 || sp->y1 > 31) {
                    static LONG tw2 = 0;
                    if (InterlockedIncrement(&tw2) <= 3)
                        slog("gal: catalog shape too wide for a plot - skipped");
                    continue;
                }
                for (j = 0; j < n; j++) {
                    sp->dx[j] = (short)(sp->dx[j] - mx);
                    sp->dy[j] = (short)(sp->dy[j] - my);
                    sp->dz[j] = (short)(sp->dz[j] - hz0);
                }
            }
            memset(sp->head, 0xFF, sizeof sp->head);
            for (i = n - 1; i >= 0; i--) {
                int col = ((int)sp->dx[i] + 32) * 64 + ((int)sp->dy[i] + 32);
                if (col < 0 || col >= 64 * 64) continue;
                sp->nxt[i] = sp->head[col];
                sp->head[col] = i;
            }
            sp->n = n;
            sp->label = lab;
            sp->ra = rra;
            strcpy(sp->name, nm);
            g_shsig[s] = pm_shape_sig(n, sp->dx, sp->dy, sp->dz, sp->v);
            s++;
        }
    }
    fclose(f);
    g_pm_nshapes = s;
    pm_warps_write();               /* v24.28: the /warp list refreshes */
    {
        char b[512];
        int off = sprintf(b, "gal: %d exhibit TYPE(s) loaded (one plot per TYPE):", s), k;
        for (k = 0; k < s && off < 460; k++)
            off += sprintf(b + off, " %s", g_pm_shapes[k].name);
        slog(b);
    }
}

/* v24.34: THE RECORD INJECTION - the game's OWN spawn method. The
 * producers (the tree producer at 0x0f0346, the map-gen landmark
 * producer) queue 64-byte spawn records into the cell block's array
 * (the records at ctx+0x48 + i*64, the count at ctx+0x80048, cap
 * 0x2000) and the materializers consume the array later in the SAME
 * build, stamping the real voxels through the writers. Injecting a
 * record = the game's own code spawns the structure at OUR position -
 * no resolver scan, no sil gate, no forcing. Layout decoded from the
 * tree producer's push: +0 WORD type (0x53 = tree), +8/+0x10 QWORD
 * world x/y (the producer bounds-checks them against the cell's
 * ranges), +0x18 QWORD z<<32 (the bias tag), +0x20 float param (the
 * game's own 0.1f constant for trees), +0x24 float, +0x28 4 floats,
 * +0x38 BYTE 1. */
static void pm_rec_inject(void *ctx, int x, int y, int z, int variant)
{
    unsigned char *cb = (unsigned char *)ctx;
    unsigned long long cnt, ver, wcnt, rcnt;
    unsigned char *rec;
    if (!cb) return;
    if (IsBadReadPtr(cb + 0x80048, 8) || IsBadWritePtr(cb + 0x80048, 8)) return;
    cnt = *(unsigned long long *)(cb + 0x80048);
    ver = *(unsigned long long *)(cb + 0x1e8);
    wcnt = *(unsigned long long *)(cb + 0x8b058);
    rcnt = *(unsigned long long *)(cb + 0x8da60);
    /* the block sanity: only the real cell block satisfies all four */
    if (cnt >= 0x2000 || ver > 0x1000000ULL || wcnt > 128 || rcnt > 128) return;
    if (IsBadWritePtr(cb + 0x48 + cnt * 64, 64)) return;
    rec = cb + 0x48 + cnt * 64;
    memset(rec, 0, 64);
    *(unsigned short *)(rec + 0) = 0x53;
    if (variant & 1) {
        *(long long *)(rec + 0x08) = (long long)(int)x;
        *(long long *)(rec + 0x10) = (long long)(int)y;
    } else {
        *(long long *)(rec + 0x08) = (long long)(unsigned)x;
        *(long long *)(rec + 0x10) = (long long)(unsigned)y;
    }
    *(long long *)(rec + 0x18) = (long long)z << 32;
    *(unsigned int *)(rec + 0x20) = 0x3d99999au;   /* 0.1f - the game's constant */
    if (variant & 2) {
        *(float *)(rec + 0x24) = 1.0f;
        *(float *)(rec + 0x28) = 1.0f;
        *(float *)(rec + 0x2c) = 1.0f;
        *(float *)(rec + 0x30) = 1.0f;
        *(float *)(rec + 0x34) = 1.0f;
    }
    *(rec + 0x38) = 1;
    *(unsigned long long *)(cb + 0x80048) = cnt + 1;
    {
        static LONG inj = 0;
        LONG n = InterlockedIncrement(&inj);
        if (n <= 8) {
            char b[160];
            sprintf(b, "gal: record injected #%d variant=%d x=%d y=%d z=%d cnt=%llu ver=%llu",
                    (int)n, variant, x, y, z, cnt, ver);
            slog(b);
        }
    }
}

/* THE EXHIBIT REPLAY: stamp this column's slice of its plot's shape
 * through the real writer. Trigger: the column's surface write
 * (z == ztop-1) in replay mode. The shape's bbox mid sits at the
 * plot center; its lowest voxel sits at ztop-1 (on the ground). */
static void pm_exhibit_column(void *ctx, int x, int y)
{
    unsigned ux = (unsigned)x - 0x80000000u + 48u;
    unsigned uy = (unsigned)y - 0x80000000u + 48u;
    unsigned cellx = ux / PM_GAL_CELL, celly = uy / PM_GAL_CELL;
    int cx = (int)((cellx * PM_GAL_CELL) + 0x80000000u);
    int cy = (int)((celly * PM_GAL_CELL) + 0x80000000u);
    int idx;
    pm_shape *sp;
    /* v24.32: ONE PLOT PER STRUCTURE - the showoff cluster is the
     * 8x5 block of cells (i 0..7, j 0..4) whose plot centers run
     * northeast from /spawn (cell (0,0) centers ON the spawn column).
     * Slot s owns exactly cell (s%8, s/8): every captured TYPE gets
     * ONE plot, nothing repeats anywhere in the world, and the rest
     * of the grid stays empty. */
    if (cellx > 7 || celly > 4) return;
    idx = (int)(cellx + celly * 8);
    if (idx >= g_pm_nshapes) {
        /* v24.34/35: THE RECORD INJECTION - the game's own spawn method
         * (the 0x53 tree record into the cell's queue, the materializers
         * consume it same-build). OFF BY DEFAULT: the v24.34 sweep
         * crashed the game the moment the materializer consumed the
         * crafted record (ntdll heap corruption, dump 210542 - the
         * param floats / the coord encoding aren't fully decoded). It
         * arms ONLY on the one-shot flag pm-recinject.txt, and the
         * variant encodings continue the sweep from there. */
        if (g_pminj && idx >= 12 && x == cx && y == cy)
            pm_rec_inject(ctx, x, y, g_pm_ztop, (idx - 12) & 3);
        return;
    }
    sp = &g_pm_shapes[idx];
    int ddx = x - cx, ddy = y - cy;
    int col, i, zbase, cnt = 0;
    LONG n;
    col = (ddx + 32) * 64 + (ddy + 32);
    if (col < 0 || col >= 64 * 64) return;
    i = sp->head[col];
    if (i < 0) return;
    zbase = g_pm_ztop - (int)sp->z0;   /* v24.30: ON the pad (the pad
                                         * layer = ztop-1, the shape's
                                         * normalized bottom = ztop) */
    n = InterlockedIncrement(&g_pm_exst);
    g_pm_self = 1;
    for (; i >= 0; i = sp->nxt[i]) {
        g_pm_writer(ctx, x, y, zbase + (int)sp->dz[i], &sp->v[i]);
        cnt++;
    }
    g_pm_self = 0;
    if (n <= 12 || (n % 1000) == 0) {
        char b[160];
        sprintf(b, "gal: exhibit column #%d x=%d y=%d shape=%d/%d (%d voxels)",
                (int)n, x, y, idx, g_pm_nshapes, cnt);
        slog(b);
    }
}

/* v24.1: ONE-SHOT exhibit registration. Every resolver dice is a
 * position hash (the candidate seed [rbp+0x1788] and the per-cell
 * counter [rbp+0x1818] = hash(cellx,celly) are deterministic), so
 * the same center builds - or fails - identically on every chunk
 * rebuild. Serving the structq2 type hot ONCE per center per
 * session is therefore stock-equivalent, and it stops the v23
 * re-registration flood: with the 1/8 dice NOPed (pm_patch_dice),
 * every rebuild of a center-bearing chunk re-registered its
 * exhibit, the end-of-build queue flush re-queued it, and the
 * materializer re-stamped a 160-tall structure into live chunks -
 * invalidation churn around every plot center (the v23
 * "some chunks don't render at all" suspect). Table: open
 * addressed, CAS-inserted, slot 0 = free; the hash never yields 0
 * (+1). Saturated probe window = fail OPEN (serve hot): a
 * duplicate exhibit is cosmetic, a blocked one is not. */
#define PM_GAL_SEEN_SLOTS 16384u
static volatile LONG g_gal_seen_tab[PM_GAL_SEEN_SLOTS];

static unsigned pm_gal_seen_hash(int x, int y)
{
    unsigned ux = (unsigned)x - 0x80000000u + 48u;
    unsigned uy = (unsigned)y - 0x80000000u + 48u;
    unsigned h = (ux / PM_GAL_CELL) * 0x9E3779B9u ^
                 (uy / PM_GAL_CELL) * 0x85EBCA6Bu;
    h ^= h >> 13;
    h *= 0xC2B2AE3Du;
    h ^= h >> 16;
    return h + 1u;                    /* 0 = free slot */
}

static void pm_gal_mark(int x, int y)
{
    unsigned h = pm_gal_seen_hash(x, y);
    unsigned i = h & (PM_GAL_SEEN_SLOTS - 1u);
    unsigned n;
    for (n = 0; n < 32u; n++, i = (i + 1u) & (PM_GAL_SEEN_SLOTS - 1u)) {
        LONG v = g_gal_seen_tab[i];
        if (v && (unsigned)v == h) return;
        if (!v &&
            InterlockedCompareExchange(&g_gal_seen_tab[i], (LONG)h, 0) == 0)
            return;
    }
}

/* v22k: ROAD strips of the 104-cell - the visible grid, plotme-style.
 * The plot INTERIOR stays STOCK surface: mat 0xA grass is a hard
 * requirement of the spawn resolver's column scan, so only the road
 * columns take the paint. */
static int pm_gallery_road(int x, int y)
{
    unsigned ux = (unsigned)x - 0x80000000u + 48u;
    unsigned uy = (unsigned)y - 0x80000000u + 48u;
    /* v23: no plausibility guard (see pm_gallery_anchor) */
    return (ux % PM_GAL_CELL) >= PM_GAL_CELL - PM_GAL_ROADW ||
           (uy % PM_GAL_CELL) >= PM_GAL_CELL - PM_GAL_ROADW;
}

/* v22k: the gallery road PAINT - the same formula as the plotme
 * cls-1 branch of pm_paint_f (tan inner band, 16-block along-road
 * gradient, perfect-cross intersections), with the across/along
 * coordinates taken from the 104-cell instead of pm_grid. Same look
 * as plotme roads, same mat (pm_band_mat(1)). */
static void pm_gal_road_paint(int x, int y, float *fr, float *fg, float *fb)
{
    unsigned ux = (unsigned)x - 0x80000000u + 48u;
    unsigned uy = (unsigned)y - 0x80000000u + 48u;
    unsigned rx = ux % PM_GAL_CELL, ry = uy % PM_GAL_CELL;
    int mid = (int)((PM_GAL_ROADW - 1u) / 2u);
    int dx = 1000, dy = 1000, inner;
    float gx = -1.0f, gy = -1.0f, g, m;
    if (rx >= PM_GAL_CELL - PM_GAL_ROADW) {
        dx = (int)(rx - (PM_GAL_CELL - PM_GAL_ROADW)) - mid;
        if (dx < 0) dx = -dx;
        gy = pm_road_grad(y);   /* vertical road runs along world y */
    }
    if (ry >= PM_GAL_CELL - PM_GAL_ROADW) {
        dy = (int)(ry - (PM_GAL_CELL - PM_GAL_ROADW)) - mid;
        if (dy < 0) dy = -dy;
        gx = pm_road_grad(x);   /* horizontal road runs along world x */
    }
    inner = (dx <= 2) || (dy <= 2);
    g = (gx > gy) ? gx : gy;
    if (g < 0.0f) g = 0.0f;
    m = 0.88f + 0.24f * g;
    if (inner) { *fr = 380.0f * m; *fg = 300.0f * m; *fb = 190.0f * m; }
    else       { *fr = 270.0f * m; *fg = 200.0f * m; *fb = 110.0f * m; }
}

/* v24.2: THE MAP-CENTER LOD CLUSTER GUARD. The engine keeps its
 * low-detail land (the horizon/map terrain + its own trees and
 * structures) clustered around the u32 map center 2^31 - the wrap
 * seam - and refreshes it every ~10s FOREVER. Evidence: gallery
 * session 5928: 40 cancel-flag sightings in 0.7s, ALL at
 * 2^31 +-104..144; plotme session 20900: vetoed writes at
 * 2^31-304..+272, the LOD placement spinning at ~2M calls/s
 * (fpk 166M in 80s). The flatpatch is TERRAIN-ONLY (the stage's
 * full-res height), so the LOD land keeps its OWN stock heights
 * (z 601..828 at ztop 600) - and the global above-plain machinery
 * (writer/inner veto, surface air-force, kills, forced presence)
 * NULLIFIED every write it made: its chunks never completed -> the
 * endless rebuild/retry storm saturated the build pipeline ->
 * mid-flight cancels (the abort path 0x4761a7 = unregister + 1s
 * cooldown + NO MESH) -> chunks that never render, in BOTH plotme
 * and gallery. Height history explains the timing: through v22b the
 * plain was 750, so most LOD-land writes PASSED the veto; since the
 * height went 600 the whole cluster conflicts. FIX: inside the
 * cluster the world answers PURE STOCK - writes land, builds
 * complete, the churn settles. The player's spawn is hundreds of
 * millions of blocks away (the plain's paint/feature policy is
 * untouched where the player actually is). Radius: observed cluster
 * ~ +-520 (v24 decode); 2048 covers the map-layer-2 extent
 * (29696 cells) with margin. */
#define PM_LOD_R 2048
static int pm_lod_cluster(int x, int y)
{
    unsigned dx = (unsigned)x - 0x80000000u;
    unsigned dy = (unsigned)y - 0x80000000u;
    return (dx <= PM_LOD_R || dx >= 0u - PM_LOD_R) &&
           (dy <= PM_LOD_R || dy >= 0u - PM_LOD_R);
}

/* terrain surface decider 0xDE830 (0.1.12: 0xDE7E0): (out, x, y, z, 6 column floats).
 * Stock result first, then the plot-grid override for the top solid
 * band. Colors are ABSOLUTE out floats: the consumers (map sampler
 * 0xDE5C0 AND the chunk build path, 0x477624..0x477663) convert
 * byte = clamp(out * 0.5, 0, 255), so out = 2 * wanted byte. The v1
 * ratio-tints kept the stock biome color - at height 850 that is the
 * snow-biome GRAY the user reported; fixed palettes fix it. */
static void pm_wrap_surface(void *out, int x, int y, int z,
                            float a, float b, float c, float d, float e, float f)
{
    float *rgb;
    int mx, my, cls;
    unsigned char mat;
    float fr, fg, fb;
    g_pm_surface(out, x, y, z, a, b, c, d, e, f);
    if (!g_pmed || !out) return;
    if (g_pm_mode == CREATURE_TEST_MODE && z > g_pm_ztop) {
        /* Answer direct surface queries with the same solid steps (and air)
         * as a rebuilt chunk, including the map-center entrance. */
        unsigned v = creature_test_step((unsigned)x, (unsigned)y, z - g_pm_ztop);
        rgb = (float *)out;
        rgb[0] = 2.0f * (v & 255u);
        rgb[1] = 2.0f * ((v >> 8) & 255u);
        rgb[2] = 2.0f * ((v >> 16) & 255u);
        ((unsigned char *)out)[12] = (unsigned char)(v >> 24);
        return;
    }
    if (g_pm_mode == 4) {
        unsigned voxel = matdebug_at((unsigned)x, (unsigned)y, z);
        rgb = (float *)out;
        rgb[0] = 2.0f * (voxel & 255);
        rgb[1] = 2.0f * ((voxel >> 8) & 255);
        rgb[2] = 2.0f * ((voxel >> 16) & 255);
        ((unsigned char *)out)[12] = (unsigned char)(voxel >> 24);
        return;
    }
    /* v24.7: the map-center LOD cluster = THE NATURAL SPAWN
     * (/spawn = 2^31 = signed 0,0) - it gets the FULL plotme paint
     * now (v24.2's pure-stock exemption left it stock, so the LOD
     * land's own water rendered as blue patches over the spawn plain
     * and /spawn showed no plotme generation). ONLY the above-plain
     * AIR-FORCE stays skipped at the cluster: the LOD land's stock
     * terrain sits at z 601..828 and its writes must LAND (the v24.2
     * lesson) - the writer stores them as explicit AIR instead (see
     * pm_wrap_writer), which keeps the chunks complete AND flattens
     * the land to the plain. */
    if (g_pm_mode == 3 && !g_pm_raw) {
        /* v24.15: log ONLY the player-area paints
         * negative half where the user's world sits) - the old
         * first-512 cap was consumed by the spawn chunks before the
         * player's area ever built, blinding every paint read. */
        if (x < -1000000000) {
            static LONG gp = 0;
            LONG gn = InterlockedIncrement(&gp);
            if (gn <= 300) {
                char b[128];
                const char *k = "green";
                if (z >= g_pm_ztop - 2 && z <= g_pm_ztop) {
                    if (pm_gallery_road(x, y)) k = "road";
                    else if (pm_gal_center(x, y)) k = "center";
                } else k = "offband";
                sprintf(b, "gal paint #%d x=%d y=%d z=%d %s", (int)gn, x, y, z, k);
                slog(b);
            }
        }
        /* v23: the visible plotme-style grid - ROAD columns paint the
         * band top with the plotme road palette. v24.8 (user: "the
         * centers are just natural generation but no enforced
         * structures. eg grass is there and sometimes water"): the
         * v23 stock-interior design is RETIRED - the interiors paint
         * CLEAN PLOTME GREEN (the natural grass/water read as broken
         * plots, and the stock mat-5 grass fed the SCATTERED exhibit
         * stamps: the stock grass IS mat 5 = the resolver's gate
         * material, so with the forced dice every stock-grass column
         * was a build site). The mat-5 trigger = THE EXACT CENTER
         * COLUMN ONLY (pm_gal_center): the grass gate reads the
         * candidate's top voxel material (cmp sil,0x5), so the
         * exhibits can physically ONLY build at the plot centers -
         * rocks, trees, houses, all of types 5..9, pinned. */
        if (z >= g_pm_ztop - 40 && z <= g_pm_ztop) {
            /* v24.13: the band = 41 blocks deep (was 3). DECODED ROOT
             * CAUSE of the scatter: the resolver's candidate scan
             * starts at the MAP-LAYER's height-table value for the
             * column (the stock heights!) and walks +-30 iterations
             * through voxels matching the family's material mask,
             * then sil = the boundary voxel. The stock grass below
             * the old 3-block band is mat 5 = the gate material, so
             * every column whose map-table height dipped under the
             * band was a valid build site (the stamps at gr 33,80 /
             * 12,62 / 83,102 = all interiors!). 40 > the scan's
             * 30-iter window: sil can only be the paint (3/21) or
             * the center trigger (5) -> the exhibits pin to the
             * exact centers. */
            if (pm_gallery_road(x, y)) {
                pm_gal_road_paint(x, y, &fr, &fg, &fb);
                rgb = (float *)out;
                rgb[0] = fr; rgb[1] = fg; rgb[2] = fb;
                ((unsigned char *)out)[12] = pm_band_mat(1);
            } else if (pm_gal_center(x, y)) {
                rgb = (float *)out;
                rgb[0] = 120.0f; rgb[1] = 300.0f; rgb[2] = 120.0f;
                ((unsigned char *)out)[12] = 5;   /* the build trigger */
            } else {
                rgb = (float *)out;
                rgb[0] = 140.0f; rgb[1] = 360.0f; rgb[2] = 140.0f;
                ((unsigned char *)out)[12] = 3;   /* clean plotme green */
            }
        }
        return;
    }
    if (z > g_pm_ztop) {
        if (pm_lod_cluster(x, y))
            return;   /* v24.7: no air-force at the cluster - the writer
                       * stores the LOD land's writes as air instead; the
                       * decider's stock z>ztop colors never store (they
                       * become air) and the band paint below still runs */
        /* ABOVE the plain: force AIR (mat 0, rgb 0 - 0 is in the
         * mesher-transparent set). Stock output up here is raised
         * surface decoration: the spawn "dual line" rays and the
         * road grass tufts are surface-decoder geometry ABOVE the
         * band that the v5 band-miss passthrough let stand (v5 log:
         * all four surviving artifacts sat at z=ztop..ztop+2). A
         * plotme world is dead flat - nothing above the plain. */
        LONG n = InterlockedIncrement(&g_pm_abv);
        if (n <= 40) {
            char b[96];
            sprintf(b, "plotme: air-force above plain x=%d y=%d z=%d", x, y, z);
            slog(b);
        }
        ((float *)out)[0] = 0.0f;
        ((float *)out)[1] = 0.0f;
        ((float *)out)[2] = 0.0f;
        ((unsigned char *)out)[12] = 0;
        return;
    }
    if (z < g_pm_ztop - 2)
        return;   /* below the band: stock underground */
    pm_grid(x, y, &mx, &my);
    cls = pm_class(mx, my);
    /* v19: paint computation factored into pm_paint_f - the SINGLE
     * SOURCE shared with the writer/inner band-top NORMALIZATION
     * (see pm_wrap_writer), so the decider vox and the normalized
     * writer vox can never diverge. */
    pm_paint_f(x, y, mx, my, cls, &fr, &fg, &fb);
    mat = pm_band_mat(cls);
    /* v14: the v13 flush PALETTE INLAY is REMOVED - two 45-block rows
     * across the spawn plot read as "dual stripes" and the water /
     * transparent cells broke the surface (user: "the plot material is
     * now BROKEN"). The 18-material palette stays documented in
     * g_pm_pal; the pickable plants live on as the spawn flowers
     * (g_pm_pal[12..17]). */
    rgb = (float *)out;
    rgb[0] = fr; rgb[1] = fg; rgb[2] = fb;
    ((unsigned char *)out)[12] = mat;
}

/* v13/v14: NOISE STAGE 0x113630 call sites (exactly 2, both inside the
 * per-column sampler 0x10c2a0 - the E8s at 0x10CC78 / 0x10CC9D in
 * 0.1.13; were 0x10cc28 / 0x10cc4d). This
 * is the LAST compose before the height result, so it is the only
 * place a PER-COLUMN height tweak can enter the terrain: the flat
 * patch already forces the stage's own result to the plain constant
 * (the in-stage compose window 0x114153 is patched separately), and
 * this wrapper adds the HALF-HEIGHT RING RAISE on top of it:
 *      h += 0.5f   on ring cells (class 2)
 * The fill stores the FLOAT height per column into the chunk
 * heightmap (33x33, consumer 0x475f70: vmovss [rbp+rax*4-0x18]) and
 * uses floor(h) for the voxel z-loop (vcvttss2si, 0x475fff) - so a
 * +0.5 raise leaves the VOXEL COLUMN and our whole band/veto
 * machinery untouched; only the heightmap fraction changes, which
 * the mesher renders as the half-block border curb (v13 session
 * 19736 proved the fraction renders: the wrongly-decoded raises
 * showed as visible raised lines).
 * POSITION: the fill path (caller 0x475f6b: `mov edx, r14d`, NO
 * scaling) passes RAW 32-bit world coords, confirmed live: stage
 * px=7ffffdbf = 2^31-65 at spawn, py sweeping +1 per column (v13
 * log). The stage head's `shr 4`/`and 0xf` is its 16-BLOCK noise
 * lattice decode (cell = x>>4, fade = (x&0xf)/16), NOT a Q-format -
 * v13 misread it as Q28.4, mangled the coords and raised wrong
 * cells (the "dual stripes"). Other sampler callers (map/LOD paths,
 * e.g. 0xe9eb5 `shl 4`) pass pre-scaled coords; their ring check
 * computes garbage and only the far LOD/map can pick up a phantom
 * raise - harmless.
 * ABI (Win64, matches the call sites): (ecx x, edx y, xmm2
 * shore-blend float, r9 ctx ptr) -> float in xmm0. */
static float pm_wrap_stage(int px, int py, float blend, void *ctx)
{
    float h = g_pm_stagefn(px, py, blend, ctx);
    if (g_pmed && g_pm_mode == 4) {
        matdebug_anchor025 room = matdebug_current();
        int dx, dy;
        return (float)(matdebug_column(room, (unsigned)px, (unsigned)py, &dx, &dy) ? room.floor : g_pm_ztop);
    }
    /* v15: the heightmap +0.5 raise is BORDER MODE 2 ONLY (experiment
     * kept for the record): the v14 test fired it on the correct ring
     * cells (log: mx=63/my=63 ring=1, ring=5.01% of samples) and the
     * border still rendered FLAT - the mesher ignores the heightmap
     * fraction. Mode 1 (default) is the full-block curb in
     * pm_garden_vox instead. v21: never in a world type (the mode
     * geometry owns everything above the band). */
    if (g_pmed && g_pm_border == 2 && !g_pm_mode) {
        int mx, my, ring;
        pm_grid(px, py, &mx, &my);
        ring = (pm_class(mx, my) == 2);
        InterlockedIncrement(&g_pm_stage_calls);
        if (ring) {
            h += 0.5f;
            InterlockedIncrement(&g_pm_ring_raises);
        }
        {
            LONG n = InterlockedCompareExchange(&g_pm_stage_calls, 0, 0);
            if (n <= 12) {
                char b[144];
                sprintf(b, "plotme: stage #%d x=%d y=%d mx=%d my=%d ring=%d h=%.3f",
                        (int)n, px, py, mx, my, ring, (double)h);
                slog(b);
            }
        }
    }
    return h;
}

/* structure presence query 0x114980 (0.1.12: 0x114930) (16 sites; presence floats at
 * out+0x4 / out+0x10): plotme/backrooms/poolrooms = "nothing here";
 * gallery v3 = ENFORCED placement - every column of the anchor cell
 * answers "structure here": the presence floats the consumers gate
 * on (out[+0x4] = the spawn resolver's WATER family + the 0x476ccf
 * chain, out[+0x10] = the 0x476e51/0x47711e chain) are forced 1.0,
 * while out[0] and the +0x14 density stay STOCK (the engine's own
 * anchor/variant logic keeps feeding). Every other column is a clean
 * museum plot: only out[1..5] zeroed - stock out[0] (~1.0) feeds the
 * blend paths. v23 adds ra= (the call-site RVA) to the anchor log -
 * it tells the chunk chain (0x476ccf) and the two resolver sites
 * (0x47bb22 water / 0x47c036 grass re-query) apart. */
static uintptr_t pm_wrap_structq(void *ctx, void *out, int x, int y, void *coords)
{
    uintptr_t r;
    void *ra = __builtin_return_address(0);
    r = g_pm_structq(ctx, out, x, y, coords);
    if (g_pmed && out) {
        if (g_pm_mode != 4 && ctx && (*(volatile unsigned char *)ctx & 1u)) {
            /* v24.1 diagnostic (v24.2: widened to EVERY mode - the
             * plotme heartbeat's canc= was frozen at 0 because this
             * only counted in mode 3): the chunk-build ctx carries
             * the engine's CANCEL flag (bit 0) - the same byte the
             * builder tests at every checkpoint. When it is set
             * the build jumps to 0x4761a7: un-register the
             * chunk, write a now+1000ms rebuild cooldown into
             * the per-chunk column record, and return WITHOUT
             * MESHING. A chunk that keeps losing that race
             * never renders - the missing-chunks signature.
             * v24.3 FIX: inside the LOD cluster CLEAR the flag -
             * the ~10s LOD rebuild pass RE-issues builds for its
             * whole landmass faster than they complete, so the
             * builder kept aborting (session 19392: canc 3.2M in
             * 3 min, all at 2^31+-144, ra 476CD4/476E56/477123
             * = the three column-scan checkpoints). Letting the
             * cluster's own builds RUN breaks the abort loop:
             * they register + mesh, the map bake validates, and
             * the engine stops re-issuing the landmass. The
             * player's world (hundreds of millions of blocks
             * away) is untouched by this branch. */
            LONG n = InterlockedIncrement(&g_pm_cancel);
            /* v24.6: the clear is NO LONGER cluster-gated - session
             * 18476 exposed the SAME abort loop at the PLAYER'S spawn
             * area (x=-1822056xxx; hidden behind the 40-line log cap
             * since v24.1 - canc ~25-60K/s sightings with cclr frozen
             * means the sightings were never at the cluster): the
             * aborted builds = the flaky empty patches (missing chunks
             * render as raw sky-blue now that the fog is gone) and the
             * exhibit churn. Every build that starts under a cancel
             * flag now runs to completion; genuinely obsolete builds
             * get replaced by the engine's own re-issue paths. */
            InterlockedAnd((volatile LONG *)ctx, ~1L);
            InterlockedIncrement(&g_pm_cclr);
            if (n <= 40) {
                char b[160];
                sprintf(b, "%s: BUILD CANCELLED ctx=%p #%d x=%d y=%d ra=%X",
                        g_pm_mode == 3 ? "gal" : "plotme",
                        ctx, (int)n, x, y,
                        g_pm_base ? (unsigned)((BYTE *)ra - g_pm_base) : 0u);
                slog(b);
            }
        }
        if (g_pm_mode == 3 && !g_pm_raw) {
            /* v24.32: THE CLUSTER EXEMPTION IS GONE - the showoff
             * cluster (the 8x5 museum, one plot per TYPE) now lives
             * AT the map center, so the anchor presence force MUST
             * apply there or the resolver never registers a house at
             * the museum plots. The v24.2 churn fear is retired by
             * the v24.28 pending-check patch (chunks finalize, the
             * ~10s LOD rebuilds settle) and the v24.1 one-shot
             * registration (a marked center never re-registers). */
            if (pm_gallery_anchor(x, y)) {
                /* v24.5: the o[1]/o[4] presence FORCE is REMOVED. The
                 * v23 family decode proved +0x4 = THE WATER FAMILY's
                 * gate (and the 0x476ccf chunk chain's first gate) and
                 * +0x10 = the 0x476E51/0x47711E chain gate - forcing
                 * them ARMED THE WATER SPAWNER at every plot center
                 * (the user's "only has a water column in the center
                 * on each plot") and let the chunk chain past its
                 * first gate (stray-spawn risk). The GRASS family -
                 * the real exhibit path - needs only the mat-5 lawn
                 * pad (painted), the structq2 type-hot (SUM o[5..9])
                 * and the forced dice; it NEVER reads structq. Stock
                 * structq has o[+0x4] = 0 everywhere -> the water
                 * family and the chain stay DISARMED and nothing
                 * spawns except the center exhibits. */
                {
                    static LONG ga = 0;
                    LONG n = InterlockedIncrement(&ga);
                    if (n <= 10) {
                        unsigned char *c = (unsigned char *)out;
                        char b[176];
                        sprintf(b, "gal: ANCHOR structq #%d x=%d y=%d ra=%X out=%02X%02X%02X%02X %02X%02X%02X%02X %02X%02X%02X%02X %02X%02X%02X%02X %02X%02X%02X%02X %02X%02X%02X%02X",
                                (int)n, x, y,
                                g_pm_base ? (unsigned)((BYTE *)ra - g_pm_base) : 0u,
                                c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7],
                                c[8], c[9], c[10], c[11], c[12], c[13], c[14], c[15],
                                c[16], c[17], c[18], c[19], c[20], c[21], c[22], c[23]);
                        slog(b);
                    }
                }
            } else {
                float *o = (float *)out;
                o[1] = 0.0f; o[2] = 0.0f; o[3] = 0.0f;
                o[4] = 0.0f; o[5] = 0.0f;   /* keep stock out[0] */
            }
            return r;
        }
        memset(out, 0, 0x18);
    }
    return r;
}

/* structure query variant 0x114590 (0.1.12: 0x114540) (43 sites). TWO consumers matter:
 * (a) the chunk chain's blend query at 0x47727d reads out[+0x4] and
 * interpolates the position with out[0]/out[1] as weights - anchor
 * cells force presence 1.0 (stock out[0]=0 + forced 1.0 = the clean
 * 0/1 blend pair); (b) the v23 decode: the resolver's GRASS family -
 * the SUM gate at 0x47ED56 (0.1.12: 0x47bcbd) reads o[5..9]
 * (out+0x14..+0x24) and the
 * type selector at 0x47F0F9+ (0.1.12: 0x47c03b-0x47c0c4) argmaxes the
 * SAME floats (esi =
 * types 5..9, jump table 0x1804d0564) - so the EXACT plot-center
 * column gets the type hot (o[5+type]=3.0, the others 1.0), the
 * window's non-center columns force o[5..9]=0 (nothing but the center
 * may pass the gate), and every other column zeroes o[1..9] (clean
 * museum plot, stock out[0] kept). ra= in the logs separates the
 * gate query (call 0x47ED29) from the type re-query (call 0x47F0F4). */
static uintptr_t pm_wrap_structq2(void *ctx, void *out, int x, int y, void *coords)
{
    uintptr_t r;
    void *ra = __builtin_return_address(0);
    /* v24.23: cache the MAP-LAYER object from the resolver's own two
      * call sites (0.1.12: 0x47BC90/0x47C05B; 0.1.13: 0x47ED2E/0x47F0F9
     * - the only structq2 sites with the resolver's frame). The resolver
     * passes rcx = &[rbp+0x11fc] (UNCHANGED in 0.1.13 - verified), so
     * ctx + 0x644 = its [rbp+0x1840] (0.1.12: [rbp+0x1820], so the old
     * offset was 0x624; the frame slot grew +0x20 but the ctx slot did
     * not) = the map object ([+4] = the cell width, [+0xe0] = the height
     * table, [+0xe8] = the row stride). The watcher flattens that
     * table to ztop every cycle: the whole world reads its ground
     * level from this table (the map-gen was still placing its
     * structures at the ANCIENT stock heights z 601-828, floating
     * ~183 blocks above the flat plain - the v24.22 trace's stamps at
     * z 783-784). Validated by the width. */
    if (ctx) {
        unsigned ra_rva0 = g_pm_base ?
            (unsigned)((BYTE *)ra - g_pm_base) : 0u;
        /* 0.1.13 (9c5eb111): both resolver structq2 call sites drifted
         * +0x309E (calls 0x47BC8B->0x47ED29, 0x47C056->0x47F0F4). */
        if (ra_rva0 == 0x4DA6EEu || ra_rva0 == 0x4DAAB9u) {
            void *mp = *(void **)((BYTE *)ctx + 0x644);
            if (mp && !IsBadReadPtr(mp, 16)) {
                int wd = *(int *)((BYTE *)mp + 4);
                if (wd > 0 && wd <= 4096)
                    g_pm_map = mp;
            }
        }
    }
    r = g_pm_structq2(ctx, out, x, y, coords);
    if (g_pmed && out) {
        if (g_pm_mode == 3 && !g_pm_raw) {
            float *o = (float *)out;
            /* v24.2: the map-center LOD cluster serves the clean
             * museum plot - no type-hot, no anchor presence (see
             * pm_wrap_structq); the one-shot set never records
             * seam-area centers. v24.11: the cluster gate is REMOVED -
             * the map center 2^31 IS a plot center now (the +48 phase)
             * and the flatten made the cluster a normal plotme area -
             * the spawn plot's exhibit forces like every other. */
            if (pm_gal_center(x, y)) {
                if (g_pm_replay && g_pm_nshapes > 0) {
                    /* v24.26 REPLAY MODE (v24.38: arms ONLY on the
                     * one-shot pm-replay.txt): the center serves COLD -
                     * the SUM gate never passes, no records queue, no
                     * materializer churn - the exhibits replay from
                     * the captured catalog (pm_exhibit_column). The
                     * v24.38 DEFAULT (no arm file) falls through to
                     * the TYPE HOT below: the game's OWN resolver
                     * registers at the center and its materializers
                     * stamp the REAL structure. The replay had to
                     * stand down because its exhibits sat ON the plot
                     * centers: the resolver's ground scan walked down
                     * and landed on the exhibit's WOOD roof (sil != 5)
                     * - the grass gate failed at the EXACT centers and
                     * the game's spawner never engaged (pid 11020:
                     * zero "gal: CENTER structq2" lines). */
                    o[1] = 1.0f;
                    o[5] = 0.0f; o[6] = 0.0f; o[7] = 0.0f;
                    o[8] = 0.0f; o[9] = 0.0f;
                    return r;
                }
                 /* v23/v24.38: the TYPE HOT at the exact plot center -
                  * the grass family's SUM gate and the type argmax (esi
                  * = 5 + argmax index, jump table 0x1804D0564) both read
                  * exactly these floats. 0.1.13 (9c5eb111) decode, the
                  * whole family drifted +0x309E:
                  * xmm0 = xmm15 + o[5]+o[6]+o[7]+o[8]+o[9] (the vaddss
                  * chain 0x47ED2E-0x47ED5B, capstone-verified) vs
                  * xmm11 = 0.5f (the .rdata
                  * const, vmovss load), jb
                  * 0x47ED87 skips; the structq presence gate BEFORE it
                  * (o[1] vs 0.5, vucomiss @ 0x47EBCD, jbe 0x47ED03 ->
                  * the GRASS path) passes stock (structq o[1] = 0).
                  * Serve: o[5+type]=3.0, the other four 1.0 (SUM=7.0 >=
                  * 0.5 with 14x margin, argmax unambiguous). The 1/8
                  * dice at 0x47ED7E is NOPed (pm_patch_dice), so the
                  * center candidate builds every time; type = the
                  * v24.38 museum wave (pm_gal_type).
                  * v24.6: the ONE-SHOT cold serve is REMOVED - the gate
                  * query (ra 0x47ED2E) serves HOT on EVERY build, so a
                 * chunk rebuild re-registers its exhibit and the
                 * materializer re-stamps it WITH the rebuild. The v24.1
                 * one-shot existed to stop the re-registration flood -
                 * but that flood rode the ~10s map-layer re-issue loop,
                 * which v24.4 KILLED (the baker drains now); rebuilds
                 * are rare again, so per-rebuild re-registration is
                 * stock-cheap - and REQUIRED: the cold serve was WIPING
                 * the exhibits on every rebuild (session 18476: the
                 * the same centers hit the cold serve over and over,
                 * user: "structures are still not appearing"). The mark
                 * (0x47F0F9) + galreg stay as diagnostics. */
                unsigned ty = pm_gal_type(x, y);
                unsigned ra_rva = g_pm_base ?
                    (unsigned)((BYTE *)ra - g_pm_base) : 0u;
                if (ra_rva == 0x4DA6EEu || ra_rva == 0x4DAAB9u) {
                    /* v24.14: the RESOLVER's own queries at the center,
                     * on their own counter (the old cap-12 log drowned
                     * them behind the chunk builder's terrain samples).
                     * ra 0x47ED2E = the gate query = the sil gate
                     * PASSED for this column; ra 0x47F0F9 = the type
                     * re-query INSIDE the registration = the candidate
                     * IS being registered. Absent RESQ lines = the
                     * scan never reached the sampler (the sil gate). */
                    static LONG grq = 0;
                    LONG n = InterlockedIncrement(&grq);
                    if (ra_rva == 0x4DAAB9u) {
                        /* v24.26: the registration ring - the capture
                         * labels the cluster that materializes near
                         * this center with the registered type. */
                        int w = (int)(InterlockedIncrement(&g_resq_n) - 1) & 63;
                        g_resq_ring[w].x = x;
                        g_resq_ring[w].y = y;
                        g_resq_ring[w].type = ty;
                    }
                    if (n <= 40) {
                        char b[128];
                        sprintf(b, "gal: RESQ #%d x=%d y=%d ra=%X type=%u",
                                (int)n, x, y, ra_rva, ty);
                        slog(b);
                    }
                }
                {
                    int i;
                    o[1] = 1.0f;          /* presence @ +0x4 (chain blend) */
                    for (i = 5; i <= 9; i++)
                        o[i] = ((unsigned)(i - 5) == ty) ? 3.0f : 1.0f;
                    if (ra_rva == 0x4DAAB9u) {
                        pm_gal_mark(x, y);
                        InterlockedIncrement(&g_pm_gmark);
                    }
                    {
                        static LONG gc = 0;
                        LONG n = InterlockedIncrement(&gc);
                        if (n <= 12) {
                            unsigned char *c = (unsigned char *)out;
                            char b[256];
                            sprintf(b, "gal: CENTER structq2 #%d x=%d y=%d ra=%X type=%u out=%02X%02X%02X%02X %02X%02X%02X%02X %02X%02X%02X%02X %02X%02X%02X%02X %02X%02X%02X%02X %02X%02X%02X%02X %02X%02X%02X%02X %02X%02X%02X%02X %02X%02X%02X%02X %02X%02X%02X%02X",
                                    (int)n, x, y,
                                    ra_rva,
                                    ty,
                                    c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7],
                                    c[8], c[9], c[10], c[11], c[12], c[13], c[14], c[15],
                                    c[16], c[17], c[18], c[19], c[20], c[21], c[22], c[23],
                                    c[24], c[25], c[26], c[27], c[28], c[29], c[30], c[31],
                                    c[32], c[33], c[34], c[35], c[36], c[37], c[38], c[39]);
                            slog(b);
                        }
                    }
                }
            } else if (pm_gallery_anchor(x, y)) {
                o[1] = 1.0f;              /* presence @ +0x4 */
                /* v23: the window's non-center columns must NEVER
                 * pass the SUM gate - only the center builds. */
                o[5] = 0.0f; o[6] = 0.0f; o[7] = 0.0f;
                o[8] = 0.0f; o[9] = 0.0f;
                {
                    static LONG ga = 0;
                    LONG n = InterlockedIncrement(&ga);
                    if (n <= 10) {
                        unsigned char *c = (unsigned char *)out;
                        char b[176];
                        sprintf(b, "gal: ANCHOR structq2 #%d x=%d y=%d ra=%X out=%02X%02X%02X%02X %02X%02X%02X%02X %02X%02X%02X%02X %02X%02X%02X%02X %02X%02X%02X%02X %02X%02X%02X%02X",
                                (int)n, x, y,
                                g_pm_base ? (unsigned)((BYTE *)ra - g_pm_base) : 0u,
                                c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7],
                                c[8], c[9], c[10], c[11], c[12], c[13], c[14], c[15],
                                c[16], c[17], c[18], c[19], c[20], c[21], c[22], c[23]);
                        slog(b);
                    }
                }
            } else {
                o[1] = 0.0f; o[2] = 0.0f; o[3] = 0.0f;
                o[4] = 0.0f; o[5] = 0.0f; o[6] = 0.0f;
                o[7] = 0.0f; o[8] = 0.0f; o[9] = 0.0f;   /* keep stock out[0] */
            }
            return r;
        }
        memset(out, 0, 0x18);
    }
    return r;
}

/* feature presence query 0x2DABC0 (0.1.12: 0x2D8EE0) (3 sites; result in xmm0). Plotme
 * family: kill. Gallery: the LATTICE - anchors get max(stock, 1.0)
 * (a forced feature with the engine's own position-derived variation),
 * everything else 0.0 (clean grid, no natural scatter). */
static float pm_wrap_featq(void *ctx, int x, int y, void *coords, int type, int flag)
{
    float v = g_pm_featq(ctx, x, y, coords, type, flag);
    if (!g_pmed) return v;
    if (g_pm_raw) return v;         /* v24.30 RAW: natural features */
    if (g_pm_mode == 3) {
        /* v24.5: 0.0 EVERYWHERE - the v22k anchor force (v > 0 ? v :
         * 1.0) was the chunk-chain completion lever, and that chain is
         * DISARMED now (structq o[+0x4] is stock 0 -> its first gate
         * at 0x476ccf fails before featq is ever reached), so the
         * force has no legit consumer left and could only spawn
         * strays on the plots (user: "make sure not to spawn anything
         * else there thats not supposed to be on each example plot").
         * The resolver's GRASS family builds exhibits directly after
         * the structq2 re-query - it never queries featq. */
        return 0.0f;
    }
    return 0.0f;
}

/* post-fill feature presence query 0x4885E0 (0.1.12: 0x485540) (5 call sites, all in the
 * chunk region 0x478-0x47A; args (ctx, x, y, coords*), result in xmm0;
 * the call at 0x478302 is THE gate of the post-fill feature path -
 * its return > 0 spawns flush features written AFTER the terrain fill,
 * at z == ztop (which is why the writer veto z > ztop cannot touch
 * them: they replace the surface voxel). That is the surviving
 * rocks / trees / spawn-ray / plant family. v6: kill EVERYWHERE.
 * The v5 road/ring-only kill proved the gate works, but the
 * allow-on-plots policy also let rocks, trees and the spawn rays
 * through (all four user-reported artifacts sat on interior cells).
 * Zero structures wins; selective plants-on-plots needs a
 * feature-TYPE filter (future work). Diagnostics: the first 20
 * calls log x/y + grid classification + stock value - confirms the
 * x/y ABI (world ints near 2^31) for that future selective path. */
static float pm_wrap_featq2(void *ctx, int x, int y, void *coords)
{
    float v = g_pm_featq2(ctx, x, y, coords);
    int mx, my;
    if (!g_pmed) return v;
    if (!g_pmed) return v;
    if (g_pm_raw) return v;         /* v24.30 RAW: natural features */
    if (g_pm_mode == 3) {
        /* v22k: featq2 is the POST-FILL flush-feature gate
         * rocks/plants), NOT part of the decoded structure chain -
         * forcing it would sprout a feature blob on every plot, so
         * the museum stays clean: 0.0 everywhere. The @anchor probe
         * logs whether the structure path ever queries it at an
         * anchor cell (the next-round lever if structures still
         * refuse to stamp). */
        if (pm_gallery_anchor(x, y)) {
            static LONG gq = 0;
            LONG n = InterlockedIncrement(&gq);
            if (n <= 10) {
                char b[144];
                sprintf(b, "gal: featq2 @anchor #%d x=%d y=%d stock=%.3f (flush gate held at 0)",
                        (int)n, x, y, (double)v);
                slog(b);
            }
        }
        return 0.0f;
    }
    {
        LONG n = InterlockedIncrement(&g_pm_f2);
        if (n <= 20) {
            char b[144];
            pm_grid(x, y, &mx, &my);
            sprintf(b, "plotme: featq2 kill #%d x=%d y=%d mx=%d my=%d cls=%d stock=%.3f",
                    (int)n, x, y, mx, my, pm_class(mx, my), (double)v);
            slog(b);
        }
    }
    return 0.0f;                      /* zero structures, everywhere */
}

/* v20: LOD FEATURE-PLACEMENT helpers 0x2d3c20 / 0x2d42c0 (user: "fix
 * the minimap, it actually shows the produced trees"). plotme34/35
 * found the distant-map builder 0x445880 (58KB): it samples the
 * surface decider (hooked - its terrain carries our paint) and meshes
 * terrain + TREES, but places the features by calling the placement
 * helpers DIRECTLY - bypassing every featq/featq2 gate (the chunk
 * feature generators 0x2d63c0/0x2d7780 call the same helpers, but
 * THEY are already dead behind the featq/featq2 kills). Both return
 * a bool in al; the callers do "test al,al; je skip". Armed: return
 * 0 WITHOUT calling stock (placement may allocate/claim, so no
 * stock call) - no feature geometry anywhere. 2 sites each. */
static unsigned char pm_wrap_featp1(void *a1, void *a2, int idx, void *a4,
                                     void *a5, void *a6, void *a7,
                                     void *a8, void *a9)
{
    /* v24.17: MODE 3 REVERTED TO STOCK. The v24.14 mode-3 kill caused
     * the v24.2-documented placement spin: the LOD feature placement
     * caller RETRIES when the kill refuses to claim, and at ~2M
     * calls/s (fpk 87M in 90s in session 18396) the retry storm
     * saturated the build pipeline -> 760 mid-flight cancels ->
     * chunks with NO MESH = the user's "empty chunk". The trees the
     * kill was erasing are handled at the SINK instead: the writer's
     * stale-zone veto (v24.16) turns every non-center above-plain
     * voxel to air, so stock-placed map trees never render.
     * v24.40: MODE 4 JOINS THE KILL (user: "in materialtest world,
     * disable ALL game structures like trees, similar to how
     * plotworld does it"). Mode 4's tree VOXELS already die at both
     * sinks (the mode-4 writer block + the shared inner veto), but
     * the DISTANT MAP meshes its trees straight from these placement
     * helpers - the minimap/horizon trees the user sees around the
     * matdebug world. Modes 0/1/2 prove the kill rate is tolerable
     * (backrooms pid 5468: fpk 108M/90s, canc cleared 1:1, a fully
     * working session); the v24.14 spin predates the pending-check
     * patch, which mode 4 has armed, and its cave-at-cluster
     * exposure is watched by the canc/fpk heartbeat - if the storm
     * returns (empty chunks), the fallback is to re-exclude 4 here.
     * Mode 3 stays stock: its trees die at the v24.20 inverse-veto
     * sinks and its exhibit materializers need the pipeline quiet. */
    if (g_pmed && g_pm_mode != 3) {
        LONG n = InterlockedIncrement(&g_pm_fpk);
        if (n <= 20) {
            char b[128];
            sprintf(b, "plotme: LOD featp1 kill #%d a1=%p idx=%d",
                    (int)n, a1, idx);
            slog(b);
        }
        return 0;
    }
    return g_pm_featp1(a1, a2, idx, a4, a5, a6, a7, a8, a9);
}

static unsigned char pm_wrap_featp2(void *a1, void *a2, int idx, void *a4,
                                     void *a5, void *a6, void *a7,
                                     void *a8, void *a9)
{
    /* v24.17: mode 3 reverted to stock - see pm_wrap_featp1 (the
     * mode-3 kill caused the placement spin -> the build cancels ->
     * the empty chunks; the writer's zone veto erases the trees).
     * v24.40: mode 4 joins the kill - see pm_wrap_featp1. */
    if (g_pmed && g_pm_mode != 3) {
        LONG n = InterlockedIncrement(&g_pm_fpk);
        if (n <= 20) {
            char b[128];
            sprintf(b, "plotme: LOD featp2 kill #%d a1=%p idx=%d",
                    (int)n, a1, idx);
            slog(b);
        }
        return 0;
    }
    return g_pm_featp2(a1, a2, idx, a4, a5, a6, a7, a8, a9);
}

/* v24.31: HSV -> RGB (h in [0,1) full hue cycle, s/v in [0,1]) - the
 * material debug world's shaded color chart. */
static void pm_hsv_rgb(float h, float s, float v,
                       unsigned char *r, unsigned char *g, unsigned char *b)
{
    float fr = h * 6.0f;
    int sec = (int)fr % 6;
    float f = fr - (float)(int)fr;
    float p = v * (1.0f - s);
    float q = v * (1.0f - s * f);
    float t = v * (1.0f - s * (1.0f - f));
    float rf, gf, bf;
    switch (sec) {
    case 0:  rf = v; gf = t; bf = p; break;
    case 1:  rf = q; gf = v; bf = p; break;
    case 2:  rf = p; gf = v; bf = t; break;
    case 3:  rf = p; gf = q; bf = v; break;
    case 4:  rf = t; gf = p; bf = v; break;
    default: rf = v; gf = p; bf = q; break;
    }
    if (rf < 0.0f) rf = 0.0f;
    if (rf > 1.0f) rf = 1.0f;
    if (gf < 0.0f) gf = 0.0f;
    if (gf > 1.0f) gf = 1.0f;
    if (bf < 0.0f) bf = 0.0f;
    if (bf > 1.0f) bf = 1.0f;
    *r = (unsigned char)(rf * 255.0f + 0.5f);
    *g = (unsigned char)(gf * 255.0f + 0.5f);
    *b = (unsigned char)(bf * 255.0f + 0.5f);
}

/* voxel writer 0x10E880 (0.1.12: 0x10E830): (chunk ctx, x, y, z, voxel{R,G,B,MAT}*).
 * RE (plotme10/11): r9d = WORLD z (range-checked against the column
 * base z at [tile+0x18]), 5 args, effectively VOID - none of the 28
 * call sites reads rax after the call (the two apparent hits are
 * multi-byte NOP padding). VETO: in a plotme world every write ABOVE
 * the plain (z > ztop) is a feature/structure voxel (tree trunk/
 * leaves, rocks, houses, stumps, tufts - the user's test showed trees
 * and rocks still spawning through paths the presence queries do not
 * gate). No write = air. Terrain fill, caves, water (z <= ztop) are
 * untouched. This is the belt-and-braces kill at the SINK - it does
 * not care which query gated the spawn. */
static uintptr_t pm_wrap_writer(void *ctx, int x, int y, int z, void *vox)
{
    if (g_pm_self) return g_pm_writer(ctx, x, y, z, vox);
    if (g_pmed && g_pm_mode == 4) return matdebug_write_outer(ctx, x, y, z);
    unsigned char marker[4];
    if (spawn_voxel((unsigned)x, (unsigned)y, (unsigned)z, marker))
        return g_pm_writer(ctx, x, y, z, marker);
    /* v24.2: THE MAP-CENTER LOD CLUSTER IS PURE STOCK - its own
     * terrain (z up to 828 at ztop 600), trees and structures must
     * LAND or its chunks never complete and the engine rebuilds
     * them forever (the saturation that cancels builds in the
     * player's world - see pm_lod_cluster). */
    if (g_pmed && z > g_pm_ztop) {
        /* v24.7: the cluster's writes ABOVE the plain are stored as
         * EXPLICIT AIR - the LOD land's stock terrain (z 601..828)
         * and its materialized spawns used to render right over the
         * spawn plain (the user's blue patches + the green pillars
         * at /spawn). Storing air keeps the chunks COMPLETE (the
         * v24.2 lesson: nullified writes never complete) and flattens
         * the cluster to the plotme plain. z <= ztop falls through to
         * the normal paint path below (the decider paints the band at
         * the cluster now, so /spawn gets full plotme). The v24.3
         * lighten is gone here - the paint IS the light look.
         * v24.10: the catch widens to the CALL SITE - part of the
         * map-terrain builders pass a DIFFERENT coordinate scale
         * (the v22k note: the 0x2D5xxx/0x42xxxx sites), so the
         * coordinate-based cluster test never matched their writes
         * and the LOD land's stock hills rendered as raised boxes
         * over the flat plain around the spawn (the user's "around
         * spawn is the road generation broken" screenshot). These
         * sites ONLY build the map/LOD land, so their above-plain
         * writes flatten globally: a flat world's distant backdrop
         * IS a flat plain. v24.11: the COORDINATE half of the catch is
         * REMOVED (pm_lod_cluster) - the museum's exhibits stamp above
         * the plain at the spawn plot (the map center = a showoff
         * center now) and the coord test was air-flattening them; the
         * map builders cannot register spawns at the cluster anymore
         * (the painted plain is mat 3, the grass gate needs mat 5), so
         * the pillar source is gone at the source. */
        int lodw = 0;
        {
            unsigned rva = g_pm_base ?
                (unsigned)((BYTE *)__builtin_return_address(0) - g_pm_base) : 0u;
            switch (rva) {
            case 0x2d5c5bu: case 0x2d7049u: case 0x2d8316u:
            case 0x429c67u: case 0x42e212u: case 0x432c63u:
            case 0x433f04u:
                lodw = 1; break;
            default: break;
            }
        }
        if (lodw && !g_pm_capnow) {   /* v24.26: in CAPTURE mode these
            * sites carry the map-gen LANDMARK stamps (the spires/
            * boulders/arches) - they land and feed the catalog
            * instead of flattening to air */
            unsigned int av = 0;
            InterlockedIncrement(&g_pm_lod);
            return g_pm_writer(ctx, x, y, z, &av);
        }
    }
    /* v22i gallery: pure STOCK - trees, rocks, houses and everything
     * else the engine stamps above the plain is the exhibit; no veto,
     * no paint, no garden/mode-geometry triggers.
     * v24.12 diag: the exhibit-build TRACE - the first 24 writes at
     * z > ztop+2 in mode 3 = the structure voxels (the terrain is
     * <= ztop, the tufts ztop+1): where do the exhibits ACTUALLY
     * build? */
    if (g_pm_mode == 3) {
        /* v24.30: THE VOID WORLD + THE PLOT PADS - the chunk-build
         * path's terrain writes at/below the plain become EXPLICIT
         * AIR (the museum floats in the sky like the editor); each
         * plot that carries an exhibit keeps a 25x25 checkerboard
         * pad of mat 5 / mat 26 one layer under the structure, the
         * exact center column mat 5 = the resolver's sil gate (the
         * scan walks down through the {air,water,20} mask and LANDS
         * on the pad). Structures and all other builders stamp
         * through untouched - their voxels land in the void. The
         * spawn island (pm_lod_cluster) keeps its stock ground. */
        if (g_pmed && vox && !g_pm_raw && z <= g_pm_ztop) {
            /* v24.34: the per-thread RA memo - the same call site
             * writes thousands of voxels per chunk; the 17-case switch
             * ran per WRITE (the lag). One lookup per site per thread
             * now. */
            static __thread unsigned tl_rva = 0;
            static __thread signed char tl_terr = -1;
            unsigned rva4 = g_pm_base ?
                (unsigned)((BYTE *)__builtin_return_address(0) - g_pm_base) : 0u;
            int terr4;
            if (rva4 == tl_rva && tl_terr >= 0) {
                terr4 = tl_terr;
            } else {
                switch (rva4) {
                /* the chunk-build path's own writes (the terrain band)
                 * + the map/LOD terrain builders */
                case 0x4776EFu: case 0x47779Bu: case 0x4777E0u:
                case 0x4780E5u: case 0x47812Bu: case 0x4782B3u:
                case 0x47855Au: case 0x478624u: case 0x478C51u:
                case 0x478D12u: case 0x47E718u:
                case 0x2d5c5bu: case 0x2d7049u: case 0x2d8316u:
                case 0x429c67u: case 0x42e212u: case 0x432c63u:
                case 0x433f04u:
                    terr4 = 1; break;
                default: break;
                }
                tl_rva = rva4;
                tl_terr = (signed char)terr4;
            }
            if (terr4) {
                int loby = pm_lod_cluster(x, y);
                if (z >= g_pm_ztop - 1) {
                    unsigned ux4 = (unsigned)x - 0x80000000u + 48u;
                    unsigned uy4 = (unsigned)y - 0x80000000u + 48u;
                    unsigned clx = ux4 / PM_GAL_CELL, cly = uy4 / PM_GAL_CELL;
                    int pcx = (int)((clx * PM_GAL_CELL) + 0x80000000u);
                    int pcy = (int)((cly * PM_GAL_CELL) + 0x80000000u);
                    int pidx = (clx <= 7 && cly <= 4) ? (int)(clx + cly * 8) : -1;
                    int ddx = x - pcx, ddy = y - pcy;
                    unsigned char *vb4 = (unsigned char *)vox;
                    /* v24.38: pads on ALL 40 showoff plots - the
                     * g_pm_nshapes bound is GONE: the plots no longer
                     * need a captured shape to earn their lawn (the
                     * REAL spawns are per-plot now; a bare pad = a
                     * spawn whose type dice failed, informative). */
                    if (z == g_pm_ztop - 1 &&
                        pidx >= 0 &&
                        ddx >= -PM_PAD_R && ddx <= PM_PAD_R &&
                        ddy >= -PM_PAD_R && ddy <= PM_PAD_R) {
                        vb4[3] = (ddx == 0 && ddy == 0) ? 5
                               : (unsigned char)(((ddx + ddy) & 1) ? 26 : 5);
                        /* the painted RGB stays - the pad reads green */
                    } else if (!loby) {
                        vb4[0] = vb4[1] = vb4[2] = vb4[3] = 0;  /* void */
                    }
                    /* at the lobby the non-pad voxel keeps its paint
                     * (solid ground under the showoff cluster); fall
                     * through either way - the exhibit trigger below
                     * still fires per column */
                } else if (!loby) {
                    unsigned int av4 = 0;
                    return g_pm_writer(ctx, x, y, z, &av4);  /* deep void */
                }
                /* the lobby's deep terrain keeps stock */
            }
        }
        if (g_pmed && vox && !g_pm_raw && g_pm_nshapes > 0 &&
            (g_pm_replay || g_pminj) && z == g_pm_ztop - 1) {
            /* v24.26/v24.38: THE EXHIBIT REPLAY - the column's surface
             * write stamps that column's slice of this plot's CAPTURED
             * game shape (idempotent per rebuild, order-independent, no
             * records, no materializer gates, no abort loops).
             * v24.38: STOOD DOWN BY DEFAULT - the replay exhibits sat
             * ON the plot centers, so the resolver's ground scan landed
             * on their WOOD roof (sil != 5) and the grass gate failed
             * at the exact centers: the game's own spawner NEVER
             * ENGAGED (pid 11020: zero "gal: CENTER structq2"). The
             * gallery default is now the REAL spawns (the resolver
             * registers at the centers, the stock build-end pending
             * check re-queues, the materializers stamp live
             * structures). pm-replay.txt (one-shot, consumed at arm)
             * re-arms this replay; g_pminj (pm-recinject.txt) keeps the
             * v24.35 record-injection path reachable. */
            pm_exhibit_column(ctx, x, y);
        }
        if (g_pmed && vox && !g_pm_raw) {
            unsigned char *vb = (unsigned char *)vox;
            /* v24.15: THE WATER KILL - the stock lakes/water fill
             * (mats 10/20) rendered as the dark flat rectangles the
             * user read as "the supposed place" (the v24.8 "no natural
             * grass/water mess" item, never actually fixed - the paint
             * band only covers the TERRAIN decider, the water fill is
             * a separate layer). Replace with the plotme green solid:
             * the depressions become clean green flats, the scan's
             * {air,water,20} mask loses its water stepping stone, and
             * the plots read as pads. */
            if (vb[3] == 10 || vb[3] == 20) {
                static LONG wk = 0;
                /* v24.19: the ANCIENT water (the save's 750-era lakes)
                 * floats ABOVE the current plain (the map-replay
                 * copies it at z 723-734!) - those become AIR, the
                 * in-plain water becomes the plotme green. */
                if (z > g_pm_ztop) {
                    vb[0] = 0; vb[1] = 0; vb[2] = 0; vb[3] = 0;
                } else {
                    vb[0] = 70; vb[1] = 180; vb[2] = 70; vb[3] = 3;
                }
                if (InterlockedIncrement(&wk) == 1)
                    slog("gal: water kill first hit (mat 10/20 -> plotme green)");
                InterlockedIncrement(&g_pm_wkill);
            }
        }
        /* v24.20: THE INVERSE VETO - above the plain, ONLY the
         * resolver's own stamp sites may write. The map-gen's own
         * structure/landmark pass (the spires/boulders/arches the user
         * screenshotted - they write via 0x2D5C60/0x2D831B/0x429C6C
         * class sites) and the LOD land's trees (0x433F09) are exactly
         * the "leftover real terraingen"; they are not in the stamp
         * set, so the inverse test kills them wherever they write
         * from - no site list to maintain. The stamp set = the 11
         * writer call sites inside the chunk-builder region (the
         * resolver's materializer; the full call scan 0x475000-0x47f000
         * found exactly these + one inner site for the inner wrapper).
         * The detail layer (the tufts mat 11, the flowers 22-27)
         * passes too - air-storing it zeroed the sprite colors and
         * rendered them BLACK (the user's broken lighting). */
        if (g_pmed && vox && z > g_pm_ztop) {
            unsigned char m = ((unsigned char *)vox)[3];
            if (g_pm_capnow) {
                /* v24.26 CAPTURE: the game's own spawns LAND on the
                 * plain and feed the catalog (solid voxels in the
                 * ztop+1..ztop+128 band, one TYPE per stamp site);
                 * the ancient pre-flatten junk far above stays air. */
                int solid = (m != 0 && m != 11 && !(m >= 22 && m <= 27));
                if (!g_pm_raw && z > g_pm_ztop + PM_CAP_ZMAX) {
                    unsigned int av = 0;
                    return g_pm_writer(ctx, x, y, z, &av);
                }
                if (solid) {
                    unsigned fra = g_pm_base ?
                        (unsigned)((BYTE *)__builtin_return_address(0) - g_pm_base) : 0u;
                    int terrf = 0;
                    if (g_pm_raw) {
                        /* v24.30 RAW: the chunk-build path's own writes
                         * (the terrain/water fills) don't feed the
                         * catalog - only the materializers do */
                        switch (fra) {
                        case 0x4776EFu: case 0x47779Bu: case 0x4777E0u:
                        case 0x4780E5u: case 0x47812Bu: case 0x4782B3u:
                        case 0x47855Au: case 0x478624u: case 0x478C51u:
                        case 0x478D12u: case 0x47E718u:
                            terrf = 1; break;
                        default: break;
                        }
                    }
                    if (!terrf)
                        pm_cap_feed(x, y, z, vox, fra);
                }
            } else {
            /* v24.21: the detail set now includes MAT 0 - the sprite
             * system stores its colors in AIR voxels (the v24.20 trace
             * shows the water columns as mat-0 writes), and the veto
             * was zeroing their rgb -> the black sprites. Air is
             * harmless to let through: the veto only needs to stop
             * SOLID leftover geometry (mats 1-9, 12-19). */
            int detail = (m == 0 || m == 11 || (m >= 22 && m <= 27));
            if (!detail) {
                unsigned rva = g_pm_base ?
                    (unsigned)((BYTE *)__builtin_return_address(0) - g_pm_base) : 0u;
                int stamp = 0;
                switch (rva) {
                case 0x4776EFu: case 0x47779Bu: case 0x4777E0u:
                case 0x4780E5u: case 0x47812Bu: case 0x4782B3u:
                case 0x47855Au: case 0x478624u: case 0x478C51u:
                case 0x478D12u: case 0x47E718u:
                /* v24.22: the STRUCTURE MATERIALIZERS - the functions
                 * that read the +0x80048 spawn-record queue (the 11
                 * reader sites 0x1800f0346..0x18015a249) and stamp the
                 * registered structures into voxels. Their writer calls
                 * were NOT in the v24.20 stamp set, so the inverse veto
                 * air-stamped EVERY materialized structure - that was
                 * the registration->stamp gap (galreg=5, zero stamps). */
                case 0xF87E7u: case 0xF886Fu: case 0xF8903u:
                case 0xFBEAAu: case 0x10D25Eu: case 0x156E0Du:
                    stamp = 1; break;
                default: break;
                }
                /* v24.33: THE Z CEILING - the stamp sites may only
                 * write within 128 of the plain. The save's v22/v23-era
                 * records replay through these same sites at their
                 * ANCIENT heights (the v24.32 trace: 600 writes at
                 * z 783-850, mat 6, ra=FBEAA/10D25E, right in the
                 * player's world area) = the floating structures the
                 * user reported as broken rendering. The capture branch
                 * already enforces the same ZMAX; the real resolver
                 * houses stamp at ztop..ztop+40 - they pass. */
                if (stamp && z > g_pm_ztop + PM_CAP_ZMAX) {
                    static LONG fz = 0;
                    if (InterlockedIncrement(&fz) <= 3)
                        slog("gal: stamp z-ceiling hit (ancient-height replay -> air)");
                    InterlockedIncrement(&g_pm_stale);
                    stamp = 0;
                }
                if (!stamp) {
                    unsigned int av = 0;
                    static LONG sv = 0;
                    InterlockedIncrement(&g_pm_stale);
                    if (InterlockedIncrement(&sv) == 1)
                        slog("gal: inverse veto first hit (non-stamp above-plain -> air)");
                    return g_pm_writer(ctx, x, y, z, &av);
                }
            }
            }   /* !g_pm_capnow */
        }
        if (g_pmed && vox && z > g_pm_ztop + 2 && x < -1000000000) {
            /* v24.17/21: the exhibit trace, keyed to the player's half
             * of the world and excluding BOTH the water-kill greens
             * AND the air writes (the killed ancient water = 600
             * mat-0 writes that consumed the whole cap in v24.20 and
             * blinded the trace to the real stamps again). After this
             * filter every logged line IS a structure stamp. */
            unsigned char *vb = (unsigned char *)vox;
            if (vb[3] != 0 &&
                !(vb[3] == 3 && vb[0] == 70 && vb[1] == 180 && vb[2] == 70)) {
                LONG n = InterlockedIncrement(&g_pm_gbuild);
                if (n <= 600) {
                    char b[160];
                    sprintf(b, "gal struct write #%d x=%d y=%d z=%d mat=%u rgb=%u,%u,%u ra=%X",
                            (int)n, x, y, z, vb[3], vb[0], vb[1], vb[2],
                            g_pm_base ? (unsigned)((BYTE *)__builtin_return_address(0) - g_pm_base) : 0u);
                    slog(b);
                }
            }
        }
        return g_pm_writer(ctx, x, y, z, vox);
    }
    if (g_pmed && z > g_pm_ztop) {
        /* diagnostic: count + log the first vetoes WITH the voxel
         * payload {R,G,B,MAT} - the engine's own tree/rock/canopy
         * materials and colors revealed at runtime (the material
         * byte is what the in-world renderer textures by; the rgb
         * bytes feed the map). Tally per material for the heartbeat. */
        unsigned char *vb = (unsigned char *)vox;
        unsigned char vm = vb ? vb[3] : 0;
        LONG n = InterlockedIncrement(&g_pm_veto);
        if (vm < 32) InterlockedIncrement(&g_pm_vmat[vm]);
        if (n <= 20 && vb) {
            char b[112];
            sprintf(b, "plotme: writer veto #%d x=%d y=%d z=%d vox=%u,%u,%u mat=%u",
                    (int)n, x, y, z, vb[0], vb[1], vb[2], vm);
            slog(b);
        }
        /* one first-see dump per material id: the full engine feature
         * palette (colors + materials) in a single session - v5's
         * first-40 cap sampled only mat4 and never saw the 9.6M
         * mat6 canopy writes. */
        if (vb && vm > 0 && vm < 32 &&
            InterlockedCompareExchange(&g_pm_vseen[vm], 1, 0) == 0) {
            char b[128];
            sprintf(b, "plotme: veto first-see mat=%u x=%d y=%d z=%d vox=%u,%u,%u",
                    vm, x, y, z, vb[0], vb[1], vb[2]);
            slog(b);
        }
        if (vm == 0 && z == g_pm_ztop + 1) {
            /* v11: the column sky-clear reaches surface level - write
             * this column's garden blocks NOW (the clear itself stays
             * vetoed above the plain, which also protects our blocks
             * from any later clear). v21: a world type writes its mode
             * geometry here instead (same trigger, idempotent). */
            if (g_pm_mode) {
                pm_mode_write_outer(ctx, x, y);
            } else {
            unsigned int gv;
            int gmx, gmy, kind;
            pm_grid(x, y, &gmx, &gmy);
            kind = pm_garden_vox(x, y, gmx, gmy, pm_class(gmx, gmy), &gv);
            if (kind) {
                LONG n = InterlockedIncrement(kind == 3 ? &g_pm_tw : kind == 4 ? &g_pm_curb : &g_pm_gw);
                g_pm_self = 1;
                g_pm_writer(ctx, x, y, g_pm_ztop + 1, &gv);
                if (kind == 2) g_pm_writer(ctx, x, y, g_pm_ztop + 2, &gv);
                g_pm_self = 0;
                if (n <= 10) {
                    char b[128];
                    sprintf(b, "plotme: garden write (air) #%d kind=%d x=%d y=%d vox=%08x",
                            (int)n, kind, x, y, gv);
                    slog(b);
                }
            }
            }
        }
        if (vm == 11) {
            /* v10: engine tufts are written at column-top+1 - if any
             * survive the featq2 gate they die HERE (above-plain). */
            LONG n11 = InterlockedIncrement(&g_pm_tuft_above);
            if (n11 <= 10) {
                char b[112];
                sprintf(b, "plotme: tuft ABOVE veto #%d x=%d y=%d z=%d",
                        (int)n11, x, y, z);
                slog(b);
            }
        }
        return 0;
    }
    /* v24.37: MODE 4 SKIPS THIS BLOCK - the v19 normalize rewrites the
     * band top to the PLOTME paint (road mat 21 / interior mat 3),
     * which sprayed the material world's surface at the map-center
     * window (the 'top normalize via=outer' storm, in=*,*,*,1 ->
     * 118,88,48,21); the mode-4 branch above already owns the band
     * (mat 1 / the cave floor) and its mode-geometry trigger is a
     * no-op (mw=0 in every matdebug heartbeat). */
    if (g_pmed && z == g_pm_ztop && vox && g_pm_mode != 4) {
        /* v19: NORMALIZE EVERY band-top write to OUR paint (user:
         * "fix this for good"). The v17 allowlist only checked the
         * MATERIAL byte - and the engine's own spawn decoration is
         * flush WOODEN blocks (mat 3 == our plot-interior paint
         * mat!), so it passed the filter invisibly on every interior
         * cell and rendered with its own RGB as the surviving "dual
         * lines" (one row + one column, ONCE each - user: "this only
         * goes once in x and y" - crossing at the center plot's NW
         * corner, position 2147483618,2147483617 = mx 1,my 0; the
         * same coordinates were already reported in v13). Now the
         * incoming vox is compared to the EXACT paint vox the decider
         * produces for this cell (pm_paint_f + pm_byte, same source)
         * and OVERWRITTEN when it differs - whatever the engine
         * writes flush at the band top, the stored block becomes
         * exactly our plain. The legit terrain fill carries our
         * paint bytes (decider-derived), so it always compares equal
         * and passes unchanged. Mat-11 grass tufts on plot interiors
         * stay allowed (plants on plots, per user); on roads/rings
         * they normalize away (= the old "grass on the roads" veto).
         * Log the first 20 with the INCOMING vox - the ray identity
         * (mat + RGB + exact coordinates) lands in plus.log. */
        int mx, my, cls;
        unsigned char *vb = (unsigned char *)vox;
        pm_grid(x, y, &mx, &my);
        cls = pm_class(mx, my);
        if (vb[3] == 11 && cls == 0 && g_pm_mode != CREATURE_TEST_MODE) {
            LONG n11 = InterlockedIncrement(&g_pm_tuft_ok);
            if (n11 <= 10) {
                char b[112];
                sprintf(b, "plotme: tuft ALLOW (flush interior) #%d x=%d y=%d",
                        (int)n11, x, y);
                slog(b);
            }
        } else {
            unsigned char want = pm_band_mat(cls);
            float fr, fg, fb;
            unsigned char br, bg, bb;
            pm_paint_f(x, y, mx, my, cls, &fr, &fg, &fb);
            br = pm_byte(fr); bg = pm_byte(fg); bb = pm_byte(fb);
            if (vb[3] != want || vb[0] != br || vb[1] != bg || vb[2] != bb) {
                LONG n = InterlockedIncrement(&g_pm_top);
                if (n <= 20) {
                    char b[160];
                    sprintf(b, "plotme: top normalize via=outer #%d cls=%d x=%d y=%d in=%u,%u,%u,%u -> %u,%u,%u,%u",
                            (int)n, cls, x, y,
                            vb[0], vb[1], vb[2], vb[3],
                            br, bg, bb, want);
                    slog(b);
                }
                vb[0] = br; vb[1] = bg; vb[2] = bb; vb[3] = want;
            }
        }
        {
            /* v11 fill-trigger: the surface fill just passed - put
             * this column's garden blocks on top of the plain (v21:
             * or the mode geometry, in a world type). */
            if (g_pm_mode) {
                pm_mode_write_outer(ctx, x, y);
            } else {
            unsigned int gv;
            int kind = pm_garden_vox(x, y, mx, my, cls, &gv);
            if (kind) {
                LONG n = InterlockedIncrement(kind == 3 ? &g_pm_tw : kind == 4 ? &g_pm_curb : &g_pm_gw);
                g_pm_self = 1;
                g_pm_writer(ctx, x, y, g_pm_ztop + 1, &gv);
                if (kind == 2) g_pm_writer(ctx, x, y, g_pm_ztop + 2, &gv);
                g_pm_self = 0;
                if (n <= 10) {
                    char b[128];
                    sprintf(b, "plotme: garden write (fill) #%d kind=%d x=%d y=%d vox=%08x",
                            (int)n, kind, x, y, gv);
                    slog(b);
                }
            }
            }
        }
    }
    if (g_pmed && vox && z < g_pm_ztop && ((unsigned char *)vox)[3] == 11) {
        LONG n11 = InterlockedIncrement(&g_pm_tuft_below);
        if (n11 <= 10) {
            char b[112];
            sprintf(b, "plotme: tuft BELOW pass #%d x=%d y=%d z=%d",
                    (int)n11, x, y, z);
            slog(b);
        }
    }
    return g_pm_writer(ctx, x, y, z, vox);
}

/* INNER voxel store 0x10E9F0 (0.1.12: 0x10E9A0): (grid*, x_local, y_local, z_local,
 * vox*, ptrarr*) -> al ("not written" flag). THE SINK, round 2
 * (plotme17): the engine INLINED the writer pattern ~29 more times
 * - those builders call the inner store DIRECTLY, bypassing
 * 0x10E830 and its 28 hooked call sites: that was the surviving
 * FULL trees (canopy above the plain). The outer writer's tail =
 * claim tile + call this inner store (the real per-voxel store).
 * z_local is tile-relative: world z = z_local + *ptrarr[5]; the
 * ptr array = {ctx, &(x&~31), &(xl&~31), &(y&~31), &(yl&~31),
 * &base_z} - the same helper inlined everywhere. Veto: world z >
 * ztop -> return 1 (callers skip their inline tile claim on
 * al != 0). Guarded: only plausible world z gets vetoed, anything
 * unparseable passes through untouched. */
static unsigned char pm_wrap_inner(void *grid, long long xl, long long yl,
                                   int zl, void *vox, void **ptrarr)
{
    if (g_pm_self) return g_pm_inner(grid, xl, yl, zl, vox, ptrarr);
    if (g_pmed && g_pm_mode == 4 && ptrarr && ptrarr[1] && ptrarr[3] && ptrarr[5])
        return matdebug_write_inner(grid, xl, yl, zl, ptrarr);
    /* v22i gallery: pure STOCK (the exhibit writes through).
     * v24.18: + THE MAP-LEVEL WATER KILL and THE MAP-REPLAY VETO.
     * The stock lakes live in the MAP layer (this store) and render
     * as the blue water PLANE over the writer's green chunk voxels -
     * the plane reads the map's mat-10/20 records, so killing only
     * the chunk-level copies left the blue rectangles. The water sits
     * flush at the plain (the paint kinds show zero offband), so
     * rewriting it to plain green needs NO fill. And the save's
     * ancient structures (the v22/v23-era spires rooted at the old
     * anchor pads, z 758-787 = the 750-era plain) replay into every
     * chunk rebuild through the map-builder sites - above the plain
     * they are all stale geometry -> air (the +5 values are the
     * return addresses of the call sites the v24.10 tables stored). */
    if (g_pm_mode == 3) {
        if (g_pmed && vox && !g_pm_raw) {
            unsigned char *vb = (unsigned char *)vox;
            if (vb[3] == 10 || vb[3] == 20) {
                static LONG wik = 0;
                /* v24.20: the z-split - the ANCIENT water (the map-gen
                 * still generates the 750-era lakes above the current
                 * plain, the chunk replay showed them at z 723-734)
                 * becomes AIR; the in-plain water becomes the plotme
                 * green (flush, invisible). */
                int above = (ptrarr && ptrarr[5]) ?
                    (zl + *(int *)ptrarr[5] > g_pm_ztop) : 0;
                if (above) {
                    vb[0] = 0; vb[1] = 0; vb[2] = 0; vb[3] = 0;
                } else {
                    vb[0] = 70; vb[1] = 180; vb[2] = 70; vb[3] = 3;
                }
                if (InterlockedIncrement(&wik) == 1)
                    slog("gal: inner water kill first hit (map-level mat 10/20 handled)");
            }
        }
        /* v24.20: the INNER's inverse veto - same rule as the writer:
         * above the plain only the resolver's single inner stamp site
         * (0x47ED4B, the call scan's only inner call in the builder
         * region) and the detail layer may write. */
        if (g_pmed && vox && ptrarr && ptrarr[5] &&
            zl + *(int *)ptrarr[5] > g_pm_ztop) {
            unsigned char m = ((unsigned char *)vox)[3];
            int wz = zl + *(int *)ptrarr[5];
            if (g_pm_capnow) {
                /* v24.26 CAPTURE: the inner store carries the
                 * materializers' 15 inner stamp sites - those
                 * structure voxels land + feed the catalog (the
                 * same world-coord math as pm_mode_write_inner); the
                 * ancient pre-flatten junk stays air. */
                int solid = (m != 0 && m != 11 && !(m >= 22 && m <= 27));
                if (!g_pm_raw && wz > g_pm_ztop + PM_CAP_ZMAX) {
                    ((unsigned char *)vox)[0] = 0;
                    ((unsigned char *)vox)[1] = 0;
                    ((unsigned char *)vox)[2] = 0;
                    ((unsigned char *)vox)[3] = 0;
                } else if (solid) {
                    int wx = *(int *)ptrarr[1] + (int)(xl & 31);
                    int wy = *(int *)ptrarr[3] + (int)(yl & 31);
                    pm_cap_feed(wx, wy, wz, vox,
                                g_pm_base ? (unsigned)((BYTE *)__builtin_return_address(0) - g_pm_base) : 0u);
                }
            } else {
                int detail = (m == 0 || m == 11 || (m >= 22 && m <= 27));
                if (!detail) {
                unsigned rva = g_pm_base ?
                    (unsigned)((BYTE *)__builtin_return_address(0) - g_pm_base) : 0u;
                int stamp = (rva == 0x4C1EEBu);
                switch (rva) {
                /* v24.22: the materializers' inner call sites - the
                 * structure builders use the inner store heavily (15
                 * sites); without these the registered structures
                 * could never materialize through the inner sink. */
                case 0xF23E5u: case 0xF4061u: case 0xF4321u:
                case 0xF4B0Bu: case 0xF4C9Cu: case 0xF506Au:
                case 0xFB614u: case 0xFBBEFu: case 0xFFD84u:
                case 0x10A891u: case 0x10AD15u: case 0x10C1D6u:
                case 0x10E0E2u: case 0x10E953u: case 0x1568E7u:
                    stamp = 1; break;
                default: break;
                }
                /* v24.33: THE Z CEILING - same as the writer's: the
                 * ancient-height replays (z 758-850) air here too. */
                if (stamp && wz > g_pm_ztop + PM_CAP_ZMAX) {
                    static LONG fz2 = 0;
                    if (InterlockedIncrement(&fz2) <= 3)
                        slog("gal: inner stamp z-ceiling hit (ancient-height replay -> air)");
                    InterlockedIncrement(&g_pm_stale);
                    stamp = 0;
                }
                if (!stamp) {
                    unsigned int av = 0;
                    InterlockedIncrement(&g_pm_stale);
                    return g_pm_inner(grid, xl, yl, zl, &av, ptrarr);
                }
            }
            }   /* !g_pm_capnow */
        }
        return g_pm_inner(grid, xl, yl, zl, vox, ptrarr);
    }
    if (g_pmed && ptrarr && ptrarr[5]) {
        int base = *(int *)ptrarr[5];
        int zw = zl + base;
        /* v24.2: THE MAP-CENTER LOD CLUSTER IS PURE STOCK here too -
         * the inner store is the second write sink (~29 inlined
         * builders); vetoing it at the cluster kept those chunks
         * from ever completing. World x/y reconstructed exactly like
         * the garden trigger below. */
        if (g_pmed && zw > g_pm_ztop) {
            /* v24.7/v24.10/v24.11: explicit AIR above the plain, keyed
             * on the map-terrain builder CALL SITES only (the
             * different-coordinate-scale writers - see pm_wrap_writer
             * for the raised-box screenshot). v24.11 removed the
             * coordinate half: the museum's exhibits stamp above the
             * plain at the spawn plot (the map center = a showoff
             * center) and the coord test was air-flattening them; the
             * painted plain is mat 3 so the map builders' spawns
             * cannot register at the cluster anymore. The ztop+1
             * sky-clear (AIR incoming) still falls through to the veto
             * below, which fires the garden/material-gallery trigger
             * for the column. */
            int lodw = 0;
            unsigned rva = g_pm_base ?
                (unsigned)((BYTE *)__builtin_return_address(0) - g_pm_base) : 0u;
            switch (rva) {
            case 0x2cb17du:
            case 0x4299adu: case 0x42a9feu: case 0x42b2f0u:
            case 0x42c2a6u: case 0x42ce8du: case 0x42da0au:
            case 0x42fbceu: case 0x4311c2u: case 0x431ef9u:
            case 0x434a7du:
                lodw = 1; break;
            default: break;
            }
            if (lodw && !(zw == g_pm_ztop + 1 &&
                          (!vox || ((unsigned char *)vox)[3] == 0))) {
                unsigned int av = 0;
                InterlockedIncrement(&g_pm_lod);
                return g_pm_inner(grid, xl, yl, zl, &av, ptrarr);
            }
        }
        if (zw > g_pm_ztop && zw < 0x40000000) {
            unsigned char *vb = (unsigned char *)vox;
            unsigned char vm = vb ? vb[3] : (unsigned char)0;
            LONG n = InterlockedIncrement(&g_pm_ivet);
            if (vm < 32)
                InterlockedIncrement(&g_pm_vmat[vm]);
            if (vm > 0 && vm < 32 && vb &&
                InterlockedCompareExchange(&g_pm_ivseen[vm], 1, 0) == 0) {
                char b[128];
                sprintf(b, "plotme: inner first-see mat=%u zl=%d base=%d zw=%d vox=%u,%u,%u",
                        vm, zl, base, zw, vb[0], vb[1], vb[2]);
                slog(b);
            }
            if (n <= 20 && vb) {
                char b[128];
                sprintf(b, "plotme: inner veto #%d zl=%d base=%d zw=%d vox=%u,%u,%u mat=%u",
                        (int)n, zl, base, zw, vb[0], vb[1], vb[2], vm);
                slog(b);
            }
            if (vm == 0 && zw == g_pm_ztop + 1 && ptrarr[1] && ptrarr[3]) {
                /* v11: the column sky-clear reaches surface level -
                 * same garden trigger as the writer path. THIS call's
                 * zl is exactly the ztop+1 slot; the pillar top is
                 * zl+1. v21: a world type writes its mode geometry
                 * here instead (zoff0=1: ztop+zo maps to zl+zo-1). */
                if (g_pm_mode) {
                    pm_mode_write_inner(grid, xl, yl, zl, ptrarr, 1);
                } else {
                int gwx = *(int *)ptrarr[1] + (int)(xl & 31);
                int gwy = *(int *)ptrarr[3] + (int)(yl & 31);
                int gmx, gmy, kind;
                unsigned int gv;
                pm_grid(gwx, gwy, &gmx, &gmy);
                kind = pm_garden_vox(gwx, gwy, gmx, gmy,
                                    pm_class(gmx, gmy), &gv);
                if (kind) {
                    LONG n = InterlockedIncrement(kind == 3 ? &g_pm_tw : kind == 4 ? &g_pm_curb : &g_pm_gw);
                    g_pm_self = 1;
                    g_pm_inner(grid, xl, yl, zl, &gv, ptrarr);
                    if (kind == 2) g_pm_inner(grid, xl, yl, zl + 1, &gv, ptrarr);
                    g_pm_self = 0;
                if (n <= 10) {
                        char b[144];
                        sprintf(b, "plotme: garden write (inner air) #%d kind=%d wx=%d wy=%d vox=%08x",
                                (int)n, kind, gwx, gwy, gv);
                        slog(b);
                    }
                }
            }
            if (vm == 11) {
                LONG n11 = InterlockedIncrement(&g_pm_tuft_above);
                if (n11 <= 10) {
                    char b[128];
                    sprintf(b, "plotme: tuft ABOVE veto (inner) #%d zl=%d base=%d zw=%d",
                            (int)n11, zl, base, zw);
                    slog(b);
                }
            }
        }
            return 1;   /* not written: callers skip the tile claim */
        }
        /* v19: z == ztop surface band - same NORMALIZATION as the
         * outer writer veto (see pm_wrap_writer): compare against
         * the exact decider paint vox, overwrite on mismatch. The
         * engine's INLINED builders write feature BASES (rock mat 6,
         * tree stumps mat 3/8, the spawn-ray wooden blocks) exactly
         * at surface level through the inner store - the v17 mat
         * allowlist could not see mat-3 wooden rays on mat-3 plot
         * interiors; the byte-exact comparison can. World x/y:
         * ptrarr[1]/[3] hold the world tile base (x&~31); world
         * x = tile base + (xl & 31) - the grid pitch is a multiple
         * of 32 (plotme17). Mat-11 tufts on plot interiors pass
         * unchanged (plants on plots). */
        if (zw == g_pm_ztop && vox && ptrarr[1] && ptrarr[3] &&
            g_pm_mode != 3 && g_pm_mode != 4) {
            /* v24.8: mode 3 is SKIPPED here - the museum's decider
             * paint (roads / clean green interiors / the mat-5 center
             * triggers) is the source of truth; the plotme normalize
             * below would overwrite it with the 96-grid plot paint. */
            int wx = *(int *)ptrarr[1] + (int)(xl & 31);
            int wy = *(int *)ptrarr[3] + (int)(yl & 31);
            int mx, my, cls;
            unsigned char *vb = (unsigned char *)vox;
            pm_grid(wx, wy, &mx, &my);
            cls = pm_class(mx, my);
            if (vb[3] == 11 && cls == 0 && g_pm_mode != CREATURE_TEST_MODE) {
                LONG n11 = InterlockedIncrement(&g_pm_tuft_ok);
                if (n11 <= 10) {
                    char b[128];
                    sprintf(b, "plotme: tuft ALLOW (inner flush interior) #%d wx=%d wy=%d",
                            (int)n11, wx, wy);
                    slog(b);
                }
            } else {
                unsigned char want = pm_band_mat(cls);
                float fr, fg, fb;
                unsigned char br, bg, bb;
                pm_paint_f(wx, wy, mx, my, cls, &fr, &fg, &fb);
                br = pm_byte(fr); bg = pm_byte(fg); bb = pm_byte(fb);
                if (vb[3] != want || vb[0] != br || vb[1] != bg || vb[2] != bb) {
                    LONG n = InterlockedIncrement(&g_pm_top);
                    if (n <= 20) {
                        char b[176];
                        sprintf(b, "plotme: top normalize via=inner #%d cls=%d wx=%d wy=%d in=%u,%u,%u,%u -> %u,%u,%u,%u",
                                (int)n, cls, wx, wy,
                                vb[0], vb[1], vb[2], vb[3],
                                br, bg, bb, want);
                        slog(b);
                    }
                    vb[0] = br; vb[1] = bg; vb[2] = bb; vb[3] = want;
                }
            }
            {
                /* v11 fill-trigger: zl is the ztop slot here, so the
                 * garden blocks go to zl+1 (and zl+2 for pillars).
                 * v21: a world type writes its mode geometry instead
                 * (zoff0=0: ztop+zo maps to zl+zo). */
                if (g_pm_mode) {
                    pm_mode_write_inner(grid, xl, yl, zl, ptrarr, 0);
                } else {
                unsigned int gv;
                int kind = pm_garden_vox(wx, wy, mx, my, cls, &gv);
                if (kind) {
                    LONG n = InterlockedIncrement(kind == 3 ? &g_pm_tw : kind == 4 ? &g_pm_curb : &g_pm_gw);
                    g_pm_self = 1;
                    g_pm_inner(grid, xl, yl, zl + 1, &gv, ptrarr);
                    if (kind == 2) g_pm_inner(grid, xl, yl, zl + 2, &gv, ptrarr);
                    g_pm_self = 0;
                    if (n <= 10) {
                        char b[144];
                        sprintf(b, "plotme: garden write (inner fill) #%d kind=%d wx=%d wy=%d vox=%08x",
                                (int)n, kind, wx, wy, gv);
                        slog(b);
                    }
                }
                }
            }
        }
        if (zw < g_pm_ztop && vox && ((unsigned char *)vox)[3] == 11) {
            LONG n11 = InterlockedIncrement(&g_pm_tuft_below);
            if (n11 <= 10) {
                char b[128];
                sprintf(b, "plotme: tuft BELOW pass (inner) #%d zl=%d base=%d zw=%d",
                        (int)n11, zl, base, zw);
                slog(b);
            }
        }
    }
    return g_pm_inner(grid, xl, yl, zl, vox, ptrarr);
}

/* ---- PLOTME: relay page + call-site hooks ----
 * E8 rel32 reaches +-2GB; allocate one RWX page near the game module
 * (below in 16MB steps, then above), holding 4 relay stubs
 * (movabs rax, wrapper; jmp rax - 12 bytes each, 16-byte slots). */
static BYTE *pm_alloc_near(BYTE *mod, SIZE_T sz)
{
    int i;
    for (i = 1; i < 112; i++) {   /* below: up to 1.75GB */
        BYTE *hint = (BYTE *)(((SIZE_T)mod & ~(SIZE_T)0xFFFF) - (SIZE_T)i * 0x1000000);
        BYTE *p = (BYTE *)VirtualAlloc(hint, sz, MEM_RESERVE | MEM_COMMIT,
                                       PAGE_EXECUTE_READWRITE);
        if (p) return p;
    }
    for (i = 1; i < 112; i++) {   /* above: up to 1.75GB */
        BYTE *hint = (BYTE *)(((SIZE_T)mod & ~(SIZE_T)0xFFFF) + (SIZE_T)i * 0x1000000);
        BYTE *p = (BYTE *)VirtualAlloc(hint, sz, MEM_RESERVE | MEM_COMMIT,
                                       PAGE_EXECUTE_READWRITE);
        if (p) return p;
    }
    return NULL;
}

static void pm_relay_init(BYTE *slot, void *fn)
{
    slot[0] = 0x48; slot[1] = 0xB8;              /* movabs rax, imm64 */
    memcpy(slot + 2, &fn, 8);
    slot[10] = 0xFF; slot[11] = 0xE0;            /* jmp rax */
    slot[12] = slot[13] = slot[14] = slot[15] = 0x90;
}

/* patch every `call target_rva` inside the loaded game modules to
 * `call relay`. Returns the count of sites CURRENTLY pointing at the
 * relay (new + already-patched); logs each newly patched site. */
static SIZE_T pm_hook_scan(const char *tag, unsigned target_rva, void *relay)
{
    static const char *mods[] = { "cubeworld-avx2.dll", "cubeworld-baseline.dll" };
    SIZE_T found = 0;
    int i, s;
    for (i = 0; i < 2; i++) {
        HMODULE gm = GetModuleHandleA(mods[i]);
        BYTE *base;
        IMAGE_DOS_HEADER *dos;
        IMAGE_NT_HEADERS *nt;
        IMAGE_SECTION_HEADER *sec;
        if (!gm) continue;
        base = (BYTE *)gm;
        dos = (IMAGE_DOS_HEADER *)base;
        if (IsBadReadPtr(base, 0x100) || dos->e_magic != IMAGE_DOS_SIGNATURE) continue;
        nt = (IMAGE_NT_HEADERS *)(base + dos->e_lfanew);
        if (IsBadReadPtr(nt, sizeof *nt) || nt->Signature != IMAGE_NT_SIGNATURE) continue;
        sec = IMAGE_FIRST_SECTION(nt);
        for (s = 0; s < nt->FileHeader.NumberOfSections; s++) {
            BYTE *p, *end;
            if (!(sec[s].Characteristics & IMAGE_SCN_MEM_EXECUTE)) continue;
            if (sec[s].Misc.VirtualSize < 0x100) continue;
            p = base + sec[s].VirtualAddress;
            end = p + sec[s].Misc.VirtualSize - 5;
            if (IsBadReadPtr(p, 0x20)) continue;
            for (; p + 5 <= end; p++) {
                BYTE *tgt;
                intptr_t nrel;
                if (p[0] != 0xE8) continue;
                tgt = p + 5 + *(int *)(p + 1);
                if (tgt == (BYTE *)relay) { found++; continue; }   /* already hooked */
                if (tgt != base + target_rva) continue;
                nrel = (BYTE *)relay - (p + 5);
                if (nrel > 0x7FFFFFFF || nrel < -(intptr_t)0x80000000) continue;
                {
                    DWORD old;
                    if (!VirtualProtect(p, 5, PAGE_EXECUTE_READWRITE, &old)) {
                        /* v8: this silent skip was the prime suspect
                         * for the 0xffd7f miss (29/30 inner sites
                         * hooked) - log it, capped */
                        static LONG vp = 0;
                        LONG n = InterlockedIncrement(&vp);
                        if (n <= 10) {
                            char b[128];
                            sprintf(b, "plotme: %s VirtualProtect FAILED err=%lu @ %p",
                                    tag, GetLastError(), (void *)p);
                            slog(b);
                        }
                        continue;
                    }
                    *(int *)(p + 1) = (int)nrel;
                    VirtualProtect(p, 5, old, &old);
                    FlushInstructionCache(GetCurrentProcess(), p, 5);
                    found++;
                    {
                        char b[96];
                        sprintf(b, "plotme: %s hook @ %p", tag, (void *)p);
                        slog(b);
                    }
                }
            }
        }
    }
    return found;
}

/* v8: force-patch ONE known call site. The 0xffd7f mystery: the
 * FILE bytes there are a clean `E8 rel=0xec1c -> 0x10E9A0` and no
 * other hook family overlaps it, yet the runtime scan finds only
 * 29/30 inner sites (v7 session 10552) - prime suspect was the
 * silent VirtualProtect-failure skip in pm_hook_scan (ReadProcess
 * Memory on the live game is blocked, so we cannot diff the live
 * bytes). This checks that ONE site directly each watcher pass:
 * already-hooked -> quiet success; expected call -> patch; anything
 * else -> full diagnostics (actual bytes + GetLastError). */
static int pm_patch_one(BYTE *base, unsigned site_rva, unsigned target_rva,
                        void *relay)
{
    BYTE *p = base + site_rva;
    static LONG logged = 0;
    if (IsBadReadPtr(p, 5)) {
        if (InterlockedIncrement(&logged) <= 5) {
            char b[96];
            sprintf(b, "plotme: force-hook @ rva %X UNREADABLE", site_rva);
            slog(b);
        }
        return 0;
    }
    if (p[0] == 0xE8 && p + 5 + *(int *)(p + 1) == (BYTE *)relay) {
        static int said = 0;
        if (!said) {
            char b[96];
            sprintf(b, "plotme: force-hook @ rva %X already hooked (ok)", site_rva);
            slog(b);
            said = 1;
        }
        return 1;
    }
    if (InterlockedIncrement(&logged) <= 5) {
        char b[160];
        sprintf(b, "plotme: force-hook @ rva %X bytes %02X %02X %02X %02X %02X (want E8 -> rva %X)",
                site_rva, p[0], p[1], p[2], p[3], p[4], target_rva);
        slog(b);
    }
    if (p[0] != 0xE8 || p + 5 + *(int *)(p + 1) != base + target_rva) {
        /* NOT the call we expect - do NOT touch it, but keep
         * reporting (capped) so the log shows what really lives
         * there if it flips between passes. */
        return 0;
    }
    {
        intptr_t nrel = (BYTE *)relay - (p + 5);
        DWORD old;
        if (nrel > 0x7FFFFFFF || nrel < -(intptr_t)0x80000000) {
            if (logged <= 5) {
                char b[96];
                sprintf(b, "plotme: force-hook @ rva %X relay out of E8 range", site_rva);
                slog(b);
            }
            return 0;
        }
        if (!VirtualProtect(p, 5, PAGE_EXECUTE_READWRITE, &old)) {
            if (logged <= 5) {
                char b[128];
                sprintf(b, "plotme: force-hook @ rva %X VirtualProtect FAILED err=%lu",
                        site_rva, GetLastError());
                slog(b);
            }
            return 0;
        }
        *(int *)(p + 1) = (int)nrel;
        VirtualProtect(p, 5, old, &old);
        FlushInstructionCache(GetCurrentProcess(), p, 5);
        {
            char b[128];
            sprintf(b, "plotme: force-hook @ rva %X PATCHED -> relay %p",
                    site_rva, relay);
            slog(b);
        }
        return 1;
    }
}

/* v24.1: GALLERY density patch - the GRASS family dice ONLY.
 * REMOVED (v24.1): the WATER family 1/64 position dice at RVA
 * 0x47bc02 (75 61 -> 90 90, a v22k debug leftover). The v22k
 * rationale ("harmless on a dry 600-plain") ignored the forced
 * out[+0x4]=1.0 on EVERY anchor-window column (pm_wrap_structq):
 * combined with the NOPed dice, every water column in an anchor
 * window registered a water spawn on EVERY build - and the gallery
 * grid is periodic, so the water-bearing map-center LOD land
 * (rebuilt every ~10s) saturated the 128-cap water spawn list and
 * buried the materializer in layer-stamps (the v23 session's 50s
 * storm at the 2^31 seam). Stock dice = stock water density; the
 * museum has no water exhibits to enforce.
 * Site 2 (v23, the decisive one): the GRASS family 1/8 dice at RVA
 * 0x47bce0 - `test cl,0x7` (F6 C1 07) -> `test cl,0x0` (F6 C1 00):
 * test cl,0 sets ZF always, so the `je 0x18047c036` at 0x47bce3
 * always takes the build path - every candidate that passes the
 * sil==5 + SUM(o[5..9]) gate registers/builds instead of 1 in 8.
 * With the type hot confined to the exact plot-center column, that
 * means: one structure per plot cell, at the center, every time.
 * Same verify-then-write discipline as pm_patch_one; idempotent;
 * armed only in mode 3 (fresh process per launch re-evaluates the
 * world type, so the patch lifetime matches the hooks). */
static void pm_patch_dice(BYTE *base)
{
    static int done2 = 0, bad = 0;
    BYTE *p;
    DWORD old;
    if (!base) return;
    /* v24.1: the water-family 1/64 dice (RVA 0x47BC02) is NO LONGER
     * patched - see the header. It stays STOCK in gallery mode. */
    if (!done2) {
        p = base + 0x4DA73E;    /* 3f902e96 (010929): 0x4C1F1E (0.2.0: 0x4C0B3E) (0.1.14: 0x4827CE) (+0x13E0, the resolver family shift) */  /* 0.2.5 (c5c08b24): 0x4DA73E (was 0x4C1F1E) */
        if (IsBadReadPtr(p, 3)) {
            if (++bad <= 5) slog("gal: type-dice patch @ rva 47ED7E UNREADABLE");
        } else if (p[0] == 0xF6 && p[1] == 0xC1 && p[2] == 0x00) {
            done2 = 1;
            slog("gal: type-dice patch already applied @ rva 47ED7E (ok)");
        } else if (p[0] != 0xF6 || p[1] != 0xC1 || p[2] != 0x07) {
            char b[128];
            if (++bad <= 5) {
                sprintf(b, "gal: type-dice patch @ rva 47ED7E bytes %02X %02X %02X (want F6 C1 07) - NOT touched",
                        p[0], p[1], p[2]);
                slog(b);
            }
        } else if (!VirtualProtect(p, 3, PAGE_EXECUTE_READWRITE, &old)) {
            char b[128];
            if (++bad <= 5) {
                sprintf(b, "gal: type-dice patch VirtualProtect FAILED err=%lu",
                        GetLastError());
                slog(b);
            }
        } else {
            p[2] = 0x00;
            VirtualProtect(p, 3, old, &old);
            FlushInstructionCache(GetCurrentProcess(), p, 3);
            done2 = 1;
            slog("gal: type-dice patch - grass-family dice forced (F6 C1 07 -> F6 C1 00 @ rva 47ED7E)");
        }
    }
}

/* v24.14: THE SCATTER/EMPTY-PLOT ROOT CAUSE, FULLY DECODED. The
 * resolver's candidate scan (0x18047b9c0+) starts at the MAP-LAYER's
 * height-table value for the column (the STOCK heights - our flatten
 * air-stores the voxels but never touches the table!) and the family
 * mask r14d = 0x100401 = materials {0=air, 10=water, 20}: the UP-walk
 * exits at the first air voxel, then the DOWN-walk walks down THROUGH
 * THE AIR (air matches the mask!) toward the real ground, and sil =
 * the first non-masking voxel = THE GROUND MATERIAL. The gate
 * (cmp sil,0x5 @ 0x47bc65) = "the structure site's ground is grass".
 * Our museum paint IS that ground: the center columns paint mat 5 at
 * ztop, the greens 3, the roads 21 - sil steers perfectly. BUT the
 * down-walk caps at 30 iterations (cmp esi,0x1e @ 0x47ba83): any
 * column whose stock table height sits more than ~30 above the plain
 * (the LOD land is z 601..828!) runs out of walk inside the air and
 * sil = air = 0 - the gate fails and the plot stays EMPTY. The one
 * stone house that DID build in v24.13 (gal struct write #5-24,
 * x=-1822056416 = the exact center x!) sat on a low-table center.
 * FIX: the down-walk limit 30 -> 255 (83 FE 1E -> 83 FE FF @ rva
 * 0x47EB21 in 0.1.13; was 0x47BA83 in 0.1.12): the deepest air column
 * 0x47BA83): the deepest air column is 828-600 = 228 < 255, so the
 * walk ALWAYS reaches the painted surface - sil = 5 at the centers
 * (the exhibit registers + stamps at r12 = 601, ON the ground),
 * sil = 3/21/5-valley everywhere else, and the non-center columns
 * die at the wrapper's zeroed o[5..9] SUM gate (xmm15 = 0 + 0 <
 * xmm11). The stamp base = r12 = the first air above the paint =
 * ztop+1, so nothing floats. Verify-then-write, idempotent, mode-3
 * armed only (same discipline as pm_patch_dice). */
static void pm_patch_scanlimit(BYTE *base)
{
    static int done3 = 0, bad3 = 0;
    BYTE *p;
    DWORD old;
    if (!base) return;
    if (!done3) {
        p = base + 0x4DA4E1;    /* 3f902e96 (010929): 0x4C1CC1 (0.2.0: 0x4C08E1) (0.1.14: 0x482571) (+0x13E0) */  /* 0.2.5 (c5c08b24): 0x4DA4E1 (was 0x4C1CC1) */
        if (IsBadReadPtr(p, 3)) {
            if (++bad3 <= 5) slog("gal: scan-limit patch @ rva 47EB21 UNREADABLE");
        } else if (p[0] == 0x83 && p[1] == 0xFE && p[2] == 0xFF) {
            done3 = 1;
            slog("gal: scan-limit patch already applied @ rva 47EB21 (ok)");
        } else if (p[0] != 0x83 || p[1] != 0xFE || p[2] != 0x1E) {
            char b[128];
            if (++bad3 <= 5) {
                sprintf(b, "gal: scan-limit patch @ rva 47EB21 bytes %02X %02X %02X (want 83 FE 1E) - NOT touched",
                        p[0], p[1], p[2]);
                slog(b);
            }
        } else if (!VirtualProtect(p, 3, PAGE_EXECUTE_READWRITE, &old)) {
            char b[128];
            if (++bad3 <= 5) {
                sprintf(b, "gal: scan-limit patch VirtualProtect FAILED err=%lu",
                        GetLastError());
                slog(b);
            }
        } else {
            p[2] = 0xFF;
            VirtualProtect(p, 3, old, &old);
            FlushInstructionCache(GetCurrentProcess(), p, 3);
            done3 = 1;
            slog("gal: scan-limit patch - down-walk 30 -> 255 (83 FE 1E -> 83 FE FF @ rva 47EB21), the scan always reaches the paint now");
        }
    }
}

/* v24.23: the SECOND structure producer's dice - the map-gen's own
 * structure placement at 0x487xxx feeds the same +0x80048 record
 * queue the resolver does (the map sampler 0xDE5C0's material byte
 * gates it, then an UNPATCHED 1/3 dice: ror eax,1 / cmp eax,0x2aaaaaaa
 * / ja skip at rva 0x48B326; was 0x487C76). Its structures materialize at the
 * stock-hash sites ON the ancient height-table values - the user
 * wants a museum with ONLY the enforced center exhibits, so force the
 * dice to always-fail: ja rel32 (0F 87 xx xx xx xx) -> jmp rel32 (E9
 * rel+1) + NOP. Verify-then-write, idempotent, mode-3 armed. */
/* v24.28: THE BUILD-END PENDING-CHECK PATCH - the build-end gate at
 * 0x48068A in 0.1.13 (was 0x47d5ec): after the build call, `test al,al;
 * jz +0x42` skips the
 * pending check when the gate returned 0; otherwise three queue
 * checks ([chunkctx+0x8da60], [+0x8fab0], [+0x80048] = THE SPAWN
 * RECORD COUNT) and ANY non-empty one runs `lock inc [map+0x1e8]`
 * (0x4806C1; was 0x47d623) - the cancel churn that re-queues the chunk forever: the
 * user's empty chunks + the canc= counter climbing every session +
 * the reason the engine's own stamps never settle. ONE byte makes
 * the skip unconditional (74 -> EB @ 0x48068C): the churn never
 * fires, chunks finalize WITH their records pending, and the
 * materializer chain finally gets completed chunks to stamp (the
 * v24.13 stone-house precedent). Mode-3 only, capture AND replay. */
static void pm_patch_pendingcheck(BYTE *base)
{
    static int done5 = 0, bad5 = 0;
    BYTE *p;
    DWORD old;
    if (!base || done5) return;
    p = base + 0x4DC04C;    /* 3f902e96 (010929): 0x4C382C (0.2.0: 0x4C244C) (0.1.14: 0x4840DC) (+0x13E0) */  /* 0.2.5 (c5c08b24): 0x4DC04C (was 0x4C382C) */
    if (IsBadReadPtr(p, 2)) {
        if (++bad5 <= 5) slog("gal: pending-check patch @ rva 48068C UNREADABLE");
    } else if (p[0] == 0xEB) {
        done5 = 1;
        slog("gal: pending-check patch already applied @ rva 48068C (ok)");
    } else if (p[0] != 0x74 || p[1] != 0x42) {
        char b[128];
        if (++bad5 <= 5) {
            sprintf(b, "gal: pending-check patch @ rva 48068C bytes %02X %02X (want 74 42) - NOT touched",
                    p[0], p[1]);
            slog(b);
        }
    } else if (!VirtualProtect(p, 2, PAGE_EXECUTE_READWRITE, &old)) {
        char b[128];
        if (++bad5 <= 5) {
            sprintf(b, "gal: pending-check patch VirtualProtect FAILED err=%lu",
                    GetLastError());
            slog(b);
        }
    } else {
        p[0] = 0xEB;
        VirtualProtect(p, 2, old, &old);
        FlushInstructionCache(GetCurrentProcess(), p, 2);
        done5 = 1;
        slog("gal: pending-check patch - the record-pending cancel churn disabled (jz -> jmp @ rva 48068C); chunks finalize with records queued");
    }
}

static void pm_patch_producer(BYTE *base)
{
    static int done4 = 0, bad4 = 0;
    BYTE *p;
    DWORD old;
    if (!base) return;
    if (!done4) {
        p = base + 0x4E7D56;    /* 3f902e96 (010929): 0x4CE4C6 (0.2.0: 0x4CD0E6) (0.1.14: 0x48ED76) (+0x13E0) */  /* 0.2.5 (c5c08b24): 0x4E7D56 (was 0x4CE4C6) */
        if (IsBadReadPtr(p, 6)) {
            if (++bad4 <= 5) slog("gal: producer-dice patch @ rva 48B326 UNREADABLE");
        } else if (p[0] == 0xE9) {
            done4 = 1;
            slog("gal: producer-dice patch already applied @ rva 48B326 (ok)");
        } else if (p[0] != 0x0F || p[1] != 0x87) {
            char b[128];
            if (++bad4 <= 5) {
                sprintf(b, "gal: producer-dice patch @ rva 48B326 bytes %02X %02X (want 0F 87) - NOT touched",
                        p[0], p[1]);
                slog(b);
            }
        } else if (!VirtualProtect(p, 6, PAGE_EXECUTE_READWRITE, &old)) {
            char b[128];
            if (++bad4 <= 5) {
                sprintf(b, "gal: producer-dice patch VirtualProtect FAILED err=%lu",
                        GetLastError());
                slog(b);
            }
        } else {
            int rel;
            memcpy(&rel, p + 2, 4);
            rel += 1;
            p[0] = 0xE9;
            memcpy(p + 1, &rel, 4);
            p[5] = 0x90;
            VirtualProtect(p, 6, old, &old);
            FlushInstructionCache(GetCurrentProcess(), p, 6);
            done4 = 1;
            slog("gal: producer-dice patch - the map-gen's own structure placements disabled (ja -> jmp @ rva 48B326)");
        }
    }
}

/* parse plotmepatch.txt (mode word, then 1 = height, 2 = plot size,
 * 3 = road width) and plotmemat.txt (1 = interior mat, 2 = road mat,
 * 3 = ring mat; optional - defaults 5 / 3 / 21; the panel never
 * writes it, edit by hand). v21: the FIRST line may be a MODE WORD -
 * "plotme" | "backrooms" | "poolrooms" | "gallery" | "matdebug" | "creaturetest" -
 * in which case the numbers follow from line 2; a legacy NUMERIC
 * first line stays plotme (the panel now always writes the word form). */
static void plotme_arm(void)
{
    FILE *f = fopen(g_pmpath, "r");
    double h = 600.0;
    int size = 64, curbw = 2, mode = 0;
    if (f) {
        char buf[128];
        if (fgets(buf, sizeof buf, f)) {
            char c0 = buf[0];
            if ((c0 >= '0' && c0 <= '9') || c0 == '-' || c0 == '+' || c0 == '.') {
                h = atof(buf);          /* legacy numeric height line */
            } else {
                if (strncmp(buf, "backrooms", 9) == 0) mode = 1;
                else if (strncmp(buf, "poolrooms", 9) == 0) mode = 2;
                else if (strncmp(buf, "gallery", 7) == 0) mode = 3;
                else if (strncmp(buf, "matdebug", 8) == 0) mode = 4;
                else if (g_creature_test_launch && strcspn(buf, "\r\n") == 12 && strncmp(buf, "creaturetest", 12) == 0)
                    mode = CREATURE_TEST_MODE;
                else if (strncmp(buf, "plotme", 6) != 0) {
                    char b[128];
                    sprintf(b, "plotme: unknown world type '%.24s' - defaulting to plotme", buf);
                    slog(b);
                }
                if (fgets(buf, sizeof buf, f)) h = atof(buf);
            }
        }
        if (fgets(buf, sizeof buf, f)) size = atoi(buf);
        if (fgets(buf, sizeof buf, f)) curbw = atoi(buf);
        fclose(f);
    }
    if (h < -255.0 || h > 66000.0) h = 600.0;
    /* v24: the inside green must be a whole number of engine chunks
     * (32 blocks each - the chunk-aligned grid): round UP, min one
     * chunk. The default 64 = 2x2 chunks = the user's "4 chunks".
     * v24.2: the BORDER is a FIXED 1-block ring (user ask: "stay at
     * 1block, not 5 or sth") - plotmepatch line 4 (the OLD road
     * width, 7 in the wild) is IGNORED; the street is chunk-forced
     * (32 - 2 = 30 blocks). */
    if (size < 32) size = 32;
    if (size > 1024) size = 1024;
    size = (size + 31) & ~31;
    /* v24.2: no curb clamp - the file value is IGNORED (see above). */
    /* v21: the world types have FIXED plain heights - their geometry
     * is tuned to them (backrooms 750 like plotme; poolrooms 497 = one
     * below the hardcoded sea plane z=500 so the deck tops flush
     * with the water surface). The panel writes the same values into
     * flatpatch.txt (the actual plain comes from the flatpatch stage
     * override); forcing here as well is belt and braces. */
    if (mode == 1) h = 750.0;
    if (mode == 2) h = 497.0;
    if (mode == CREATURE_TEST_MODE) h = CREATURE_TEST_PLAIN;
    g_pm_mode = mode;
    g_pm_size = size;
    if (curbw != 1) {
        char bb[96];
        sprintf(bb, "plotme: plotmepatch border value %d IGNORED - the curb is fixed at 1 block (v24.2)",
                curbw);
        slog(bb);
    }
    g_pm_curbw = 1;
    g_pm_ztop = (int)(h + 0.5);
    /* material tuning (plotmemat.txt) - 0/absent line keeps the
     * current value; the in-world look textures by the MATERIAL id
     * (the rgb floats feed the map), so this is the "actual green"
     * knob: try e.g. leaves-like ids until the plots look right. */
    f = fopen(g_pmmat, "r");
    if (f) {
        char buf[128];
        int v;
        if (fgets(buf, sizeof buf, f)) {
            v = atoi(buf);
            if (v > 0 && v < 32) g_pm_mat_int = v;
        }
        if (fgets(buf, sizeof buf, f)) {
            v = atoi(buf);
            if (v > 0 && v < 32) g_pm_mat_road = v;
        }
        if (fgets(buf, sizeof buf, f)) {
            v = atoi(buf);
            if (v > 0 && v < 32) g_pm_mat_ring = v;
        }
        /* v15: optional line 4 = border mode (0 flat, 1 full-block
         * ring curb [default], 2 heightmap +0.5 experiment; absent
         * keeps the current value) */
        if (fgets(buf, sizeof buf, f)) {
            v = atoi(buf);
            if (v >= 0 && v <= 2) g_pm_border = v;
        }
        /* v17: optional line 5 = road sound id override (decimal;
         * 0 = off, default 0x20 = step2.wav - see g_pm_roadsnd) */
        if (fgets(buf, sizeof buf, f)) {
            v = atoi(buf);
            if (v >= 0 && v < 0x8b) g_pm_roadsnd = v;
        }
        fclose(f);
    }
    InterlockedExchange(&g_pmed, 1);
    {
        char b[640];   /* v24.2: was 192 - gcc's worst-case estimate hit
                        * 568 once the curbw clamp went away (the fixed-1
                        * curb made the local's range bound obsolete) */
        sprintf(b, "plotme armed v24.43 - mode %s height %.1f green %d (%d chunks/axis, chunk-aligned%s) curb %d street %d cell %d ztop %d mats %d/%d/%d bordermode %d roadsnd=0x%02x",
                g_pm_mode == 1 ? "backrooms" : g_pm_mode == 2 ? "poolrooms" :
                g_pm_mode == 3 ? "gallery" : g_pm_mode == 4 ? "matdebug" :
                g_pm_mode == CREATURE_TEST_MODE ? "creaturetest" : "plotme",
                h, size, size / 32,
                (size / 2) % 32 == 0 ? ", spawn mid-plot" : ", spawn at green corner",
                g_pm_curbw, (g_pm_mode == 0 ? pm_strip() : 32) - 2 * g_pm_curbw,
                size + pm_strip(), g_pm_ztop,
                g_pm_mat_int, g_pm_mat_road, g_pm_mat_ring, g_pm_border,
                (unsigned)g_pm_roadsnd);
        slog(b);
        if (g_pm_mode == 1)
            slog("plotme: backrooms - carpet plain, 8-grid maze walls 3 high with hashed doorways, drop ceiling with fluorescent panels at ztop+4");
        if (g_pm_mode == 2)
            slog("plotme: poolrooms v2.2 - plain 497, deck 500 flush with sea; per-room archetypes (colonnade/deep/lounge/terrace/catwalk), ceilings 8..16 by 2x2 region, windows between rooms, skylights; FULLBRIGHT ambient injector live (fb= in heartbeat)");
        if (g_pm_mode == 3)
            slog("plotme: gallery v4 REAL SPAWNS (v24.38) - HOW THE GAME ACTUALLY SPAWNS, now running end-to-end: the resolver scans every column of every chunk, lands on the ground mat (the sil==5 grass gate @ 0x47ED03), queries structq2 (ra 0x47ED2E; the o[1] presence gate before it passes stock), needs SUM(o[5..9]) >= 0.5f (xmm11 = the .rdata const; the serve gives 7.0), the 1/8 dice (NOPed @ 0x47ED7E), then argmaxes o[5..9] into type 5..9 (jump table -> record words 0xc/0xd/0xf/0x10/0x11) and pushes its OWN 0x40-byte record; the STOCK build-end pending check re-queues and the 11 materializers stamp the REAL structure. v24.38: the exhibit replay STOOD DOWN (pm-replay.txt re-arms it) - its exhibits sat ON the centers and the scan landed on their wood roof (pid 11020's zero CENTER lines); pads + the type-hot on ALL 40 showoff plots (type = the museum wave), the pending patch now replay-arm-only, featq 0.0 + the producer-dice patch keep the plain clean");
        if (g_pm_mode == 4)
            slog("matdebug: numbered stock voxel samples at the selected character entry; open entrance and far-wall RGB chart");
        if (g_pm_mode == CREATURE_TEST_MODE)
            slog("creaturetest: 203 numbered solid pedestals; first center map (+12,+12), pitch 24, 16 per row, cap face Z=603");
        if (g_pm_mode == 0)
            slog("plotme: v24.7 chunk-aligned grid - each plot's inside green = whole 32-block engine chunks (default 64 = 2x2 = 4 chunks), street+border strip = TWO chunks for plotme (street 62: light band 12 = dd [-6,+6) around strip center 32, dark sides 25+25), the curb ring wraps AROUND the green; v24.2: border fixed at 1 block; v24.7: the map-center LOD cluster (= THE NATURAL SPAWN, /spawn) is FLAT PAINTED PLOTME now - writes land, everything above the plain stores as air, so no more stock-water patches or green pillars at /spawn; v24.41: PLAIN PLOTS - the v24.7 material gallery (the spawn-plot material pads) is RETIRED, the matdebug world type owns material testing now; the spawn keeps its pickable flower ring (v18, the kept engine flora) and the gradient curb");
        if (g_pm_mode == 1 || g_pm_mode == 2 || g_pm_mode == 3 || g_pm_mode == 4)
            slog("plotme: fullbright on - LightData ambient 3.0 while this world type is armed");
    }
}

/* ---- v16: SOUND-REQUEST LOGGER (user: "which material produces which
 * sound when stepped on?"). RE summary (tools\sounds01-27):
 *  - register: 0x185550(ctx, dx=id, r8=name) at init 0x14b500; slot
 *    ctx+id*0x3b8+0x104944f0, ready flag ctx+id+0x1053580c.
 *  - ids: 0x20 step2.wav (menu step), 0x21..0x24 step-grass1-4,
 *    0x25..0x28 step-gravel1-4, 0x29..0x2c step-snow1-4, 0x2d..0x30
 *    step-stone1-4, 0x31..0x33 step-water/2/3, 0x34 channel2,
 *    0x35 channel-hit (id 0x8a = "none").
 *  - consumer 0x166CA0(ctx, req) (3f902e96; 0.2.0: 0x165ED0): EXACTLY ONE
 *   call site (rva 0x162616 in 0.1.13; was 0x1620a6),
 *    audio thread, drains the request queue ctx+0x10601518, count
 *    ctx+0x10608518, 0x38-byte entries). Request layout: word id at +0;
 *    qword Q32.32 world x/y/z at +8/+0x10/+0x18 (high dword = block
 *    coord); float volume at +0x24; byte positional flag at +0x28
 *    (1 = 3D positioned); float max dist at +0x30.
 * The wrapper logs the first 3 plays of every id (id, block position,
 * volume, plotme class when armed) and counts the rest; the sndwatcher
 * thread prints a per-id tally when it changes. Correlating the logged
 * positions with the KNOWN plotme materials (interior mat 3 wood, road
 * and ring curb mat 21, flowers 22-27) and with natural terrain in a
 * no-plotme session gives the material -> footstep table. This hook is
 * ALWAYS on (not gated by plotmepatch.txt) - it is a pure logger, the
 * stock consumer is called unchanged.
 * v17: the wrapper ALSO rewrites step-family ids (0x20..0x33) on ROAD
 * cells to g_pm_roadsnd (default 0x20 = step2.wav, per user ask) - see
 * g_pm_roadsnd for why the override (not a material swap) is the
 * reliable path. Block-break (0x1a), channel and UI ids pass through. */
static void (*g_snd_fn)(void *, void *);
static volatile LONG g_snd_seen[0x8b];   /* per-id play counters */
static volatile LONG g_snd_logged[0x8b]; /* per-id detailed-line counter */
static volatile LONG g_snd_roadov = 0;   /* v17: road id overrides applied */

static void pm_wrap_sndq(void *ctx, void *req)
{
    unsigned char *r = (unsigned char *)req;
    unsigned id = (unsigned)*(unsigned short *)(r + 0);
    /* v17: ROAD SOUND OVERRIDE - see g_pm_roadsnd. Applied to every
     * positioned request on a road cell (not just the logged first
     * 3), only when the stock id is itself a step sound (0x20..0x33):
     * block-break / channel-hit / UI sounds pass unchanged. v21:
     * plotme ONLY - the world types have no road cells (pm_class is
     * meaningless there), the override must not fire. */
    if (r[0x28] == 1 && g_pm_size && g_pm_roadsnd && !g_pm_mode &&
        InterlockedCompareExchange(&g_pmed, 0, 0) &&
        id >= 0x20 && id <= 0x33 && id != (unsigned)g_pm_roadsnd) {
        int ox, oy, ocls;
        pm_grid((int)(*(long long *)(r + 8) >> 32),
                (int)(*(long long *)(r + 0x10) >> 32), &ox, &oy);
        ocls = pm_class(ox, oy);
        if (ocls == 1) {
            LONG n = InterlockedIncrement(&g_snd_roadov);
            *(unsigned short *)(r + 0) = (unsigned short)g_pm_roadsnd;
            if (n <= 10) {
                char b[176];
                sprintf(b, "snd: road override #%d 0x%02x->0x%02x pos=%d,%d vol=%.2f",
                        (int)n, id, (unsigned)g_pm_roadsnd,
                        (int)(*(long long *)(r + 8) >> 32),
                        (int)(*(long long *)(r + 0x10) >> 32),
                        (double)*(float *)(r + 0x24));
                slog(b);
            }
            id = (unsigned)g_pm_roadsnd;
        }
    }
    if (id < 0x8b) {
        LONG m = InterlockedIncrement(&g_snd_logged[id]);
        InterlockedIncrement(&g_snd_seen[id]);
        if (m <= 3) {
            char b[192];
            float vol = *(float *)(r + 0x24);
            unsigned char flag = r[0x28];
            long long x = 0, y = 0, z = 0;
            int cls = -1;
            int gal = -1;
            unsigned grx = 0, gry = 0;
            if (flag == 1) {
                x = *(long long *)(r + 8);
                y = *(long long *)(r + 0x10);
                z = *(long long *)(r + 0x18);
                if (InterlockedCompareExchange(&g_pmed, 0, 0) && g_pm_size) {
                    int mx, my;
                    pm_grid((int)(x >> 32), (int)(y >> 32), &mx, &my);
                    cls = pm_class(mx, my);
                }
                if (InterlockedCompareExchange(&g_pmed, 0, 0) && g_pm_mode == 3) {
                    /* v24.11 diag: where does the stamp land on the
                     * museum grid? 0 = interior, 1 = road, 2 = center. */
                    unsigned gx = (unsigned)(int)(x >> 32) - 0x80000000u + 48u;
                    unsigned gy = (unsigned)(int)(y >> 32) - 0x80000000u + 48u;
                    grx = gx % PM_GAL_CELL; gry = gy % PM_GAL_CELL;
                    gal = 0;
                    if (pm_gallery_road((int)(x >> 32), (int)(y >> 32))) gal = 1;
                    if (pm_gal_center((int)(x >> 32), (int)(y >> 32))) gal = 2;
                }
            }
            sprintf(b, "snd #%d id=0x%02x pos=%d,%d,%d vol=%.2f flag=%d plotcls=%d gal=%d gr=%u,%u",
                    (int)m, id,
                    (int)(x >> 32), (int)(y >> 32), (int)(z >> 32),
                    (double)vol, (int)flag, cls, gal, grx, gry);
            slog(b);
        }
    }
    g_snd_fn(ctx, req);
}

/* the snd watcher: unlike plotmewatcher this one is NOT gated by
 * plotmepatch.txt - sound data is wanted in every session (natural
 * terrain walks too). One relay slot, one call site, idempotent scan. */
static DWORD WINAPI sndwatcher(void *p)
{
    BYTE *page = 0;
    int hooked = 0;
    LONG last_total = 0;
    static const char *mods[] = { "cubeworld-avx2.dll", "cubeworld-baseline.dll" };
    (void)p;
    for (;;) {
        if (!page) {
            int i;
            for (i = 0; i < 2 && !page; i++) {
                HMODULE gm = GetModuleHandleA(mods[i]);
                if (gm) {
                    BYTE *base = (BYTE *)gm;
                    page = pm_alloc_near(base, 0x1000);
                    if (page) {
                        pm_relay_init(page, (void *)pm_wrap_sndq);
                        g_snd_fn = (void (*)(void *, void *))(base + 0x16EE10);  /* 0.2.5 (c5c08b24): 0x16EE10 (was 0x166CA0) */
                        {
                            char b[96];
                            sprintf(b, "snd: relay %p (module %s @ %p)",
                                    page, mods[i], (void *)gm);
                            slog(b);
                        }
                    }
                }
            }
        }
        if (page && !hooked) {
            SIZE_T n = pm_hook_scan("sndq", 0x166CA0, page);
            if (n >= 1) {
                hooked = 1;
                slog("snd: consumer hook armed (0x166CA0 x1)");
            }
        }
        if (hooked) {
            /* tally line whenever any id's counter moved since the
             * last pass (10s cadence) */
            LONG tot = 0;
            int i;
            for (i = 0; i < 0x8b; i++)
                tot += InterlockedCompareExchange(&g_snd_seen[i], 0, 0);
            if (tot != last_total) {
                char b[512];
                int off = 0;
                last_total = tot;
                off += sprintf(b + off, "snd tally total=%d:", (int)tot);
                for (i = 0; i < 0x8b && off < 480; i++) {
                    LONG c = InterlockedCompareExchange(&g_snd_seen[i], 0, 0);
                    if (c) off += sprintf(b + off, " %02x=%d", i, (int)c);
                }
                slog(b);
            }
        }
        Sleep(10000);
    }
    return 0;
}

/* The sparse chunk grid asks this stock function for an RGBA/material voxel,
 * including AIR, while constructing a tile. A writer-only override cannot
 * create a platform in air: ordinary terrain makes no explicit write there. */
typedef unsigned int *(*spawn_sampler)(void *, unsigned int *, unsigned, unsigned, unsigned);
static spawn_sampler g_spawn_sample;

static unsigned int *spawn_sample(void *map, unsigned int *out, unsigned x, unsigned y, unsigned z)
{
    if (g_pmed && g_pm_mode == 4) { *out = matdebug_at(x, y, (int)z); return out; }
    if (spawn_voxel(x, y, z, (unsigned char *)out)) return out;
    return g_spawn_sample(map, out, x, y, z);
}

static void spawn_enable_sampler(void)
{
    static int checked;
    HMODULE avx, baseline;
    BYTE *base, *relay;
    IMAGE_NT_HEADERS *nt;
    unsigned rva;
    if (checked || (!g_spawn_ready && !(g_pmed && g_pm_mode == 4))) return;
    avx = GetModuleHandleA("cubeworld-avx2.dll");
    baseline = GetModuleHandleA("cubeworld-baseline.dll");
    if (!avx && !baseline) return;
    checked = 1;
    base = (BYTE *)(avx ? avx : baseline);
    nt = (IMAGE_NT_HEADERS *)(base + ((IMAGE_DOS_HEADER *)base)->e_lfanew);
    if ((avx && baseline) || nt->Signature != IMAGE_NT_SIGNATURE ||
        nt->FileHeader.TimeDateStamp != (avx ? 0x6afa22abu : 0x6afa22aau) ||
        nt->OptionalHeader.SizeOfImage != (avx ? 0x751000u : 0x71f000u)) {
        slog("spawnmark: unsupported terrain build; sampler not enabled");
        return;
    }
    rva = avx ? 0xe05e0u : 0xc8030u; /* c5c08b24, same default-voxel sampler ABI */
    g_spawn_sample = (spawn_sampler)(base + rva);
    relay = (BYTE *)pm_alloc_near(base, 0x1000);
    if (!relay) { slog("spawnmark: could not register terrain sampler"); return; }
    pm_relay_init(relay, (void *)spawn_sample);
    if (!pm_hook_scan("marker sample", rva, relay)) slog("spawnmark: terrain sampler has no consumers");
}

#include "map_reveal025.h"
#include "daylight025.h"

static DWORD WINAPI plotmewatcher(void *p)
{
    /* call-site counts re-verified by the full byte-scan
     * tools\plotme9_01112.py (the v1 "0x114540: 2 sites" was wrong -
     * the runtime scan had already found and hooked all 43).
     * featq2 = the post-fill flush-feature gate 0x485540 (plotme15):
     * rocks / spawn rays / plants family, written at z == ztop after
     * the fill - killed by position (road/ring), kept on plots. */
    static const struct { const char *tag; unsigned rva; int expect; } hooks[10] = {
        /* 0.2.0 (0920e9f0) re-derivation 2026-10-28: entry-byte relocation +
         * E8 call-site recount (port02000_scan + scan2); drifts: the
         * 0x10/0x11 family +0xAD0, the 0xDE region +0xA80, the 0x2D family
         * +0x3E210, the 0x47/0x48 resolver +0x3E370. All counts re-verified
         * EXACT on 0920e9f0 (E8=7/16/43/3/28/5/30/2/2/2; the multi-hit
         * candidates disambiguated by count + family consistency).
         * 0.1.14 (d21906be) re-derivation 2026-10-27: +0x1B80/+0x1460/
         * +0x2DA0/+0x3A50. */
        { "surface", 0xE0800, 7 },     /* terrain surface decider (was 0xDE830) */  /* 0.2.5 (c5c08b24): 0xE0800 (was 0xE0710) */
        { "structq", 0x11A750, 16 },  /* structure presence (3f902e96: 0x117820; 0.2.0: 0x116FD0; was 0x114980) */  /* 0.2.5 (c5c08b24): 0x11A750 (was 0x117820) */
        { "structq2", 0x11A360, 43 }, /* structure variant, 43 sites (3f902e96: 0x117430; 0.2.0: 0x116BE0; was 0x114590) */  /* 0.2.5 (c5c08b24): 0x11A360 (was 0x117430) */
        { "featq", 0x36D980, 3 },     /* feature presence (trees/rocks) (3f902e96: 0x31CB90; 0.2.0: 0x31BB70; was 0x2DABC0) */  /* 0.2.5 (c5c08b24): 0x36D980 (was 0x31CB90) */
        { "writer", 0x1143A0, 28 },   /* voxel writer: z > ztop veto (3f902e96: 0x111720; 0.2.0: 0x110ED0; was 0x10E880) */  /* 0.2.5 (c5c08b24): 0x1143A0 (was 0x111720) */
        { "featq2", 0x4E5010, 5 },    /* post-fill flush gate (v6: stock=0, red herring) (3f902e96: 0x4CB780; 0.2.0: 0x4CA3A0; was 0x4885E0) */  /* 0.2.5 (c5c08b24): 0x4E5010 (was 0x4CB780) */
        { "inner", 0x114510, 30 },    /* INNER store: the ~29 inlined writer copies (3f902e96: 0x111890; 0.2.0: 0x111040; was 0x10E9F0) */  /* 0.2.5 (c5c08b24): 0x114510 (was 0x111890) */
        { "stage", 0x119450, 2 },     /* v13: noise stage (half-height ring raise) (3f902e96: 0x116520, the +0x850 family shift; 0.2.0: 0x115CD0; was 0x113680) */  /* 0.2.5 (c5c08b24): 0x119450 (was 0x116520) */
        { "featp1", 0x3686C0, 2 },    /* v20: LOD feature placement A (minimap trees) (3f902e96: 0x3178D0, the +0x6A0 featp2 adjacency; 0.2.0: 0x3168B0; was 0x2D5900) */  /* 0.2.5 (c5c08b24): 0x3686C0 (was 0x3178D0) */
        { "featp2", 0x368D60, 2 },    /* v20: LOD feature placement B (minimap trees) (3f902e96: 0x317F70; 0.2.0: 0x316F50; was 0x2D5FA0) */  /* 0.2.5 (c5c08b24): 0x368D60 (was 0x317F70) */
    };
    static void *wrapfn[10];
    int quiet = 0;
    (void)p;
    wrapfn[0] = (void *)pm_wrap_surface;
    wrapfn[1] = (void *)pm_wrap_structq;
    wrapfn[2] = (void *)pm_wrap_structq2;
    wrapfn[3] = (void *)pm_wrap_featq;
    wrapfn[4] = (void *)pm_wrap_writer;
    wrapfn[5] = (void *)pm_wrap_featq2;
    wrapfn[6] = (void *)pm_wrap_inner;
    wrapfn[7] = (void *)pm_wrap_stage;
    wrapfn[8] = (void *)pm_wrap_featp1;
    wrapfn[9] = (void *)pm_wrap_featp2;
    for (;;) {
        spawn_enable_sampler();  /* also used by the normal custom world */
        enable_map_reveal();     /* render-only, for every terrain mode */
        enable_daylight();       /* owned CUSTOM / REPLAY launch, all terrain modes */
        /* v24.23: THE HEIGHT-TABLE FLATTENER - the whole world reads
         * its ground level from the map's height table ([map+0xe0],
         * W rows x W ints via the row stride [map+0xe8]) and that
         * table still holds the STOCK heights (z 601-828): the
         * structure stamp at z 783-784 in the v24.22 trace = a
         * structure placed on the ancient table, floating ~183 blocks
         * above the flat plain. Flatten the table to ztop every
         * cycle (one W*W int fill - trivial) so every consumer -
         * the map-gen's structure placement, the resolver's scan,
         * the LOD - agrees the ground is at ztop. */
        if (InterlockedCompareExchange(&g_pmed, 0, 0) &&
            g_pm_mode == 3 && !g_pm_raw && g_pm_map) {
            BYTE *mp = (BYTE *)g_pm_map;
            int wd = *(int *)(mp + 4);
            if (wd > 0 && wd <= 4096 && !IsBadReadPtr(mp + 0xe0, 16)) {
                void *tbl = *(void **)(mp + 0xe0);
                unsigned stride = *(unsigned *)(mp + 0xe8);
                if (tbl && stride && stride <= 0x100000u &&
                    !IsBadWritePtr(tbl, (size_t)stride * (unsigned)wd)) {
                    unsigned *h = (unsigned *)tbl;
                    unsigned total = (stride / 4) * (unsigned)wd;
                    unsigned i2;
                    for (i2 = 0; i2 < total; i2++)
                        h[i2] = (unsigned)g_pm_ztop;
                    InterlockedIncrement(&g_pm_tflat);
                    {
                        static LONG tf = 0;
                        if (InterlockedIncrement(&tf) == 1) {
                            char b[128];
                            sprintf(b, "gal: height table flattened to ztop (%u ints, stride %u, W %d)",
                                    total, stride, wd);
                            slog(b);
                        }
                    }
                }
            }
        }
        /* v24.26: the capture tick - close idle clusters; the catalog
         * persists to pm-shapes.txt as each shape closes. */
        if (g_pm_capnow)
            pm_cap_tick();
        /* v24.17: the v24.16 re-bake force is REMOVED. Its anchor
         * ([rbp+0x1808] via ctx+0x60C) turned out to be the CHUNK
         * BUILD context, not a world object, and the staleness it was
         * built for does not exist: the resolver runs per CHUNK BUILD
         * (the structq's ctx = the build's cancel-flag carrier - the
         * same frame), so every session re-runs it at the player. The
         * v24.16 session's zero RESQ + zero stamps = the featp-kill
         * placement spin (fpk 87M in 90s) cancelling 760 builds before
         * the resolver/stamp phases - chunks rendered with NO MESH
         * (the user's "empty chunk"). v24.17 = featp back to stock in
         * mode 3, the zone veto removed (it truncated the user's
         * bridge), the water kill upgraded to a level fill. */
        if (GetFileAttributesA(g_pmpath) != INVALID_FILE_ATTRIBUTES) {
            if (InterlockedCompareExchange(&g_pmed, 0, 0) == 0) plotme_arm();
            enable_gallery_map_tiles025();
            if (!g_pm_page) {
                HMODULE gm = GetModuleHandleA("cubeworld-avx2.dll");
                if (!gm) gm = GetModuleHandleA("cubeworld-baseline.dll");
                if (gm) {
                    BYTE *base = (BYTE *)gm;
                    g_pm_base = base;
                    g_pm_page = pm_alloc_near(base, 0x1000);
                    if (g_pm_page) {
                        int k;
                        for (k = 0; k < 10; k++)
                            pm_relay_init((BYTE *)g_pm_page + k * 16, wrapfn[k]);
                        /* v24.45c: THE ORIGINALS NOW COME FROM THE hooks[]
                         * TABLE. This block kept the 0.1.12 RVAs after the
                         * 0.1.13 re-derivation (the scan table moved, these
                         * ten did not): pm_wrap_stage relayed to
                         * base+0x113630 = mid-instruction in 9c5eb111
                         * (byte 0x61 = popaq, #UD in 64-bit) -> C000001D
                         * @ +0x113630 on the first stage call, killing
                         * every constant-terrain session (backrooms/matdebug,
                         * WER 00:22:30 pid 10288 / 00:23:22 pid 13488 /
                         * 00:24:40 pid 17284, identical fault offset, dumps
                         * on file). The other nine were equally stale
                         * (featp2's 0.1.12 rva decodes as RETF in 0.1.13);
                         * the stage one just fired first. Table-derived =
                         * one source of truth, this class of drift is now
                         * structurally impossible. Prologues verified
                         * byte-identical 0.1.12->0.1.13 for all ten. */
                        g_pm_surface  = (void (*)(void *, int, int, int, float, float, float, float, float, float))(base + hooks[0].rva);
                        g_pm_stagefn  = (float (*)(int, int, float, void *))(base + hooks[7].rva);
                        g_pm_structq  = (uintptr_t (*)(void *, void *, int, int, void *))(base + hooks[1].rva);
                        g_pm_structq2 = (uintptr_t (*)(void *, void *, int, int, void *))(base + hooks[2].rva);
                        g_pm_featq    = (float (*)(void *, int, int, void *, int, int))(base + hooks[3].rva);
                        g_pm_writer   = (uintptr_t (*)(void *, int, int, int, void *))(base + hooks[4].rva);
                        g_pm_featq2   = (float (*)(void *, int, int, void *))(base + hooks[5].rva);
                        g_pm_inner    = (unsigned char (*)(void *, long long, long long, int, void *, void **))(base + hooks[6].rva);
                        g_pm_featp1   = (unsigned char (*)(void *, void *, int, void *, void *, void *, void *, void *, void *))(base + hooks[8].rva);
                        g_pm_featp2   = (unsigned char (*)(void *, void *, int, void *, void *, void *, void *, void *, void *))(base + hooks[9].rva);
                        {
                            char b[96];
                            sprintf(b, "plotme: relay page %p (module %p)", g_pm_page, (void *)gm);
                            slog(b);
                        }
                    }
                }
            }
            if (g_pm_page) {
                int k, alldone = 1;
                for (k = 0; k < 10; k++) {
                    void *relay = (BYTE *)g_pm_page + k * 16;
                    SIZE_T n = pm_hook_scan(hooks[k].tag, hooks[k].rva, relay);
                    if ((int)n < hooks[k].expect) alldone = 0;
                }
                /* v8: force-patch the inner-bypass call site the scan
                 * missed in v7 on 0.1.12 (29/30) - slot 6 = the inner
                 * relay; fixes it or logs the real bytes/error.
                 * 0.1.14 (d21906be): the site is 0x1023A2 and the callee
                 * 0x111040 (= hooks[6]) - relocated by E8-target scan
                 * (all 30 inner sites, this one included). 3f902e96
                 * (010929): the site is 0x1026D9 (the same
                 * `4C 89 C2 49 89 C0 | E8 | 84 C0 0F 85` frame; only
                 * the disp32/rel32 drifted). 0.1.13
                 * (9c5eb111): the site was 0xFFDCF / callee 0x10E9F0.
                 * The scan finds all 30 inner sites including this one,
                 * so the expected line is "already hooked (ok)" - belt
                 * and braces. */
                if (g_pm_base)
                    pm_patch_one(g_pm_base, 0x1026D9, hooks[6].rva,
                                 (BYTE *)g_pm_page + 6 * 16);
                /* v23: gallery mode patches BOTH resolver dices (see
                 * pm_patch_dice) - the grass-family 1/8 only (v24.1:
                 * the water-family 1/64 stays stock). */
                /* v24.35: THE RECORD-INJECTION ARM - pm-recinject.txt
                 * (ONE-SHOT): the record injection is DANGEROUS (the
                 * v24.34 crash) - only arm it deliberately when testing
                 * a new encoding. */
                if (!g_creature_test_launch && GetFileAttributesA(g_injpath) != INVALID_FILE_ATTRIBUTES &&
                    InterlockedCompareExchange(&g_pminjarm, 0, 0) == 0) {
                    InterlockedExchange(&g_pminjarm, 1);
                    g_pminj = 1;
                    DeleteFileA(g_injpath);
                    slog("gal: RECORD INJECTION armed (pm-recinject.txt consumed) - the v24.34 crash is known: watch for a fast death and report the variant that ran");
                }
                /* The one-shot flag uses the same player-relative sample room
                 * as the persistent matdebug selection. */
                if (!g_creature_test_launch && GetFileAttributesA(g_dbgpath) != INVALID_FILE_ATTRIBUTES &&
                    InterlockedCompareExchange(&g_pm_matdbgarm, 0, 0) == 0) {
                    InterlockedExchange(&g_pm_matdbgarm, 1);
                    g_pm_mode = 4;
                    DeleteFileA(g_dbgpath);
                    slog("matdebug: numbered stock voxel samples at the selected character entry; open entrance and far-wall RGB chart");
                }
                /* v24.38: THE EXHIBIT REPLAY ARM - pm-replay.txt
                 * (ONE-SHOT, consumed at arm): the gallery DEFAULT is
                 * REAL SPAWNS now; this file re-arms the v24.26/v24.37
                 * REPLAY behavior (cold structq2 serve at the centers,
                 * pending-check patch ON, the pm-shapes.txt catalog
                 * replay on the pads). Create it BEFORE launch. */
                if (!g_creature_test_launch && GetFileAttributesA(g_reppath) != INVALID_FILE_ATTRIBUTES &&
                    InterlockedCompareExchange(&g_pm_reparm, 0, 0) == 0) {
                    InterlockedExchange(&g_pm_reparm, 1);
                    g_pm_replay = 1;
                    DeleteFileA(g_reppath);
                    slog("gal: exhibit REPLAY armed (pm-replay.txt consumed) - the v24.26/v24.37 behavior: the centers serve COLD, the pending-check patch goes ON, and the pm-shapes.txt catalog replays on the pads; relaunch WITHOUT the file = the v24.38 REAL SPAWNS again");
                }
                /* v24.30: THE RAW-WORLD CAPTURE - pm-capture-raw.txt
                 * (ONE-SHOT, deleted at arm): the gallery machinery
                 * stands down (no paint, no vetoes, no exhibits, no
                 * void, no pads, no patches, stock dice + producer +
                 * height table) and the game runs a NATURAL world;
                 * every solid voxel the engine stamps feeds the
                 * clusterer (the terrain fills excluded) - fly a
                 * natural world (villages, towns, castles) and the
                 * REAL houses/towers/bridges close into the catalog
                 * one per builder class. Quit + relaunch = the void
                 * museum with the new types on their pads. */
                if (!g_creature_test_launch && GetFileAttributesA(g_crawpath) != INVALID_FILE_ATTRIBUTES &&
                    InterlockedCompareExchange(&g_pm_rawarm, 0, 0) == 0) {
                    InterlockedExchange(&g_pm_rawarm, 1);
                    g_pm_raw = 1;
                    g_pm_ztop = 0;
                    pm_shapes_load();   /* the merge base - existing types survive */
                    g_pm_capnow = 1;
                    DeleteFileA(g_crawpath);
                    slog("gal: RAW CAPTURE armed (pm-capture-raw.txt consumed) - the world runs STOCK: fly a NATURAL world (villages, towns, castles) and every real structure the engine stamps closes into the catalog one per builder class; quit + relaunch = the void museum with the new types");
                }
                if (g_pm_base && !g_pm_raw &&
                    (g_pm_mode == 3 || g_pm_mode == 4)) {
                    static int capdec = 0;
                    if (g_pm_mode == 3 && !capdec) {
                        capdec = 1;
                        pm_shapes_load();   /* the merge base (capture) or the replay source */
                        g_pm_capnow =
                            (GetFileAttributesA(g_cappath) != INVALID_FILE_ATTRIBUTES) ||
                            (GetFileAttributesA(g_shpath) == INVALID_FILE_ATTRIBUTES);
                        if (g_pm_capnow) {
                            slog("gal: CAPTURE MODE armed (pm-shapes.txt absent or pm-capture.txt present) - the game's structures spawn; walk the plot grid a minute; ONE OF EACH TYPE closes into the catalog (pm-shapes.txt) and its plot stamps LIVE now via the REAL resolver spawns; /warp works in-session; relaunch = the type gallery");
                        }
                        if (!g_pm_capnow && !g_pm_replay)
                            slog("gal: REAL SPAWNS v24.38 - the replay is STOOD DOWN (pm-replay.txt re-arms it): the resolver scans the pad centers, sil=5 passes, the structq2 type-hot (SUM 7.0 >= 0.5) registers ONE REAL structure per plot (type = the museum wave, words 0xc/0xd/0xf/0x10/0x11), and the STOCK build-end pending check re-queues until the materializers stamp it; watch for 'gal: CENTER structq2' + 'gal: RESQ' + 'gal struct write' lines (a plot that stays a bare pad = that type's own dice failed - type 9 / word 0x11 runs an extra validator + 1/5 dice)");
                    }
                    if (g_pm_mode == 3) {
                        pm_patch_dice(g_pm_base);
                        pm_patch_scanlimit(g_pm_base); /* v24.14: the down-walk 30 -> 255 */
                    }
                    /* v24.38: THE PENDING-CHECK IS REPLAY-ARM-ONLY -
                     * the STOCK build-end gate is the game's OWN
                     * record-consumption loop: a build ending with
                     * pending spawn records bumps the store's version
                     * counter and re-queues, and the NEXT build claims
                     * the queue (the 0x474d00 swap) so the materializers
                     * finally consume the resolver's records - v24.28
                     * proved the patched-off gate STARVES them (galreg=5,
                     * zero rtype stamps). The v24.38 REAL-SPAWN default
                     * (and capture) keep it STOCK; only the pm-replay.txt
                     * arm (no live records to feed) and mode 4 (the
                     * matdebug world needs no records) get the patch. */
                    if (g_pm_mode == 4 || g_pm_replay)
                        pm_patch_pendingcheck(g_pm_base);
                    if (g_pm_mode == 4 || (g_pm_mode == 3 && !g_pm_capnow))
                        pm_patch_producer(g_pm_base);  /* v24.26: the map-gen LANDMARK producer RUNS in capture mode;
                                                      * v24.40: mode 4 too - "disable ALL game structures": the
                                                      * matdebug world wants ZERO structures, and killing the 1/3
                                                      * producer dice at the source keeps the +0x80048 spawn-record
                                                      * queue EMPTY (the pending-check patch would starve any stamps
                                                      * anyway - v24.28 proved that - this stops the records from
                                                      * ever queuing, so nothing can accumulate either) */
                }
                quiet = alldone;
            }
            /* diagnostic heartbeat: log the veto + featq2-kill counters
             * and the per-material tally whenever they moved since the
             * last pass (10s cadence once quiet). */
            {
                static LONG lastv = -1, lastf = -1, lasti = -1, lastfpk = -1, lastmw = -1, lastmwr = -1, lastfb = -1;
                static LONG lastc = -1, lasto = -1, lastg = -1, lastlod = -1, lastclr = -1, lastrgb = -1, lastcap = -1;
                LONG v = InterlockedCompareExchange(&g_pm_veto, 0, 0);
                LONG f2 = InterlockedCompareExchange(&g_pm_f2, 0, 0);
                LONG iv = InterlockedCompareExchange(&g_pm_ivet, 0, 0);
                LONG fpk = InterlockedCompareExchange(&g_pm_fpk, 0, 0);
                LONG mw = InterlockedCompareExchange(&g_pm_mw, 0, 0);
                LONG mwr = InterlockedCompareExchange(&g_pm_mwr, 0, 0);
                LONG fb = InterlockedCompareExchange(&g_fb_inj, 0, 0);
                LONG cc = InterlockedCompareExchange(&g_pm_cancel, 0, 0);
                LONG oo = InterlockedCompareExchange(&g_pm_g1shot, 0, 0);
                LONG gg = InterlockedCompareExchange(&g_pm_gmark, 0, 0);
                LONG ll = InterlockedCompareExchange(&g_pm_lod, 0, 0);
                LONG c2 = InterlockedCompareExchange(&g_pm_cclr, 0, 0);
                LONG r2 = InterlockedCompareExchange(&g_pm_lodrgb, 0, 0);
                LONG cp = InterlockedCompareExchange(&g_pm_capdone, 0, 0);
                if (v != lastv || f2 != lastf || iv != lasti || fpk != lastfpk ||
                    mw != lastmw || mwr != lastmwr || fb != lastfb ||
                    cc != lastc || oo != lasto || gg != lastg || ll != lastlod ||
                    c2 != lastclr || r2 != lastrgb || cp != lastcap) {
                    char b[288];
                    int m, off;
                    off = sprintf(b, "plotme: vetoes=%d featq2kills=%d inner=%d top=%d tuft=%d/%d/%d/%d gw=%d tw=%d stage=%d ring=%d curb=%d pal=%d fpk=%d mw=%d mwr=%d fb=%d canc=%d oneshot=%d galreg=%d lod=%d cclr=%d lodrgb=%d cap=%d shp=%d",
                                  (int)v, (int)f2, (int)iv,
                                  (int)InterlockedCompareExchange(&g_pm_top, 0, 0),
                                  (int)InterlockedCompareExchange(&g_pm_tuft_ok, 0, 0),
                                  (int)InterlockedCompareExchange(&g_pm_tuft_veto, 0, 0),
                                  (int)InterlockedCompareExchange(&g_pm_tuft_above, 0, 0),
                                  (int)InterlockedCompareExchange(&g_pm_tuft_below, 0, 0),
                                  (int)InterlockedCompareExchange(&g_pm_gw, 0, 0),
                                  (int)InterlockedCompareExchange(&g_pm_tw, 0, 0),
                                  (int)InterlockedCompareExchange(&g_pm_stage_calls, 0, 0),
                                  (int)InterlockedCompareExchange(&g_pm_ring_raises, 0, 0),
                                    (int)InterlockedCompareExchange(&g_pm_curb, 0, 0),
                                    (int)InterlockedCompareExchange(&g_pm_paln, 0, 0),
                                    (int)fpk,
                                    (int)mw, (int)mwr, (int)fb,
                                    (int)cc, (int)oo, (int)gg, (int)ll, (int)c2, (int)r2,
                                    (int)cp, (int)g_pm_nshapes);
                    for (m = 0; m < 32 && off < 272; m++) {
                        LONG c = InterlockedCompareExchange(&g_pm_vmat[m], 0, 0);
                        if (c > 0)
                            off += sprintf(b + off, " mat%d=%d", m, (int)c);
                    }
                    slog(b);
                    lastv = v;
                    lastf = f2;
                    lasti = iv;
                    lastfpk = fpk;
                    lastmw = mw;
                    lastmwr = mwr;
                    lastfb = fb;
                    lastc = cc;
                    lasto = oo;
                    lastg = gg;
                    lastlod = ll;
                    lastclr = c2;
                    lastrgb = r2;
                    lastcap = cp;
                }
            }
        }
        Sleep(quiet ? 10000 : 50);
    }
    /* not reached */
    return 0;
}


static void build_target(void)
{
    int ok = 0;
    FILE *f = fopen(g_dpath, "r");
    if (f) {
        char buf[64] = { 0 };
        if (fgets(buf, sizeof buf, f)) {
            char *p = buf;
            while (*p) { if (*p == '\r' || *p == '\n') { *p = 0; break; } p++; }
            if (strlen(buf) == 10) { memcpy(g_target, buf, 10); g_target[10] = 0; ok = 1; }
        }
        fclose(f);
    }
    if (!ok) memcpy(g_target, "wollay.win", 11);
}

/* ---- v22f LIGHTSCOPE (runtime light-system discovery, passive) ----
 * Gate: lightscope.txt next to THIS dll (empty file = armed). Findings
 * append to plus-scope.log next to the dll. The static RE found the
 * GPU-side layout (solid.vert.glsl) but no unique CPU anchor for the
 * per-frame fill, so this scope hunts the renderer's STAGING memory by
 * content signature instead:
 *   1) LightData UBO staging (binding 4): ... ivec3 shift + encoding at
 *      +0x180; shift = the camera's chunk-grid ints - near the map
 *      center either ~0x03FFFFFF (world>>5) or ~0x80000000 (raw world),
 *      z small. Validated by the normalized dir at -0x20, fog_distance
 *      at +0x50 and shadow_intensity at +0x54.
 *   2) per-chunk-instance Transform arrays (binding 0, stride 80 =
 *      mat4 + shiftX/Y/Z + pad): the same int triple at +64, three
 *      consecutive records required.
 * The pointLights[256] staging (binding 6, 48B records) and the
 * per-instance 16-int light-index arrays (binding 7, -1 terminated)
 * have no findable content in a lightless world - but they should sit
 * in the SAME per-frame arena, so every hit dumps its neighborhood for
 * offline analysis (v22g will inject room lights from a watcher). */
static char g_lspath[MAX_PATH];       /* lightscope.txt - arm gate */
static char g_lsname[MAX_PATH];       /* plus-scope.log - findings */
static BYTE g_scopebuf[0x10000];      /* own window (g_scanbuf is taken) */

static void lslogf(const char *fmt, ...)
{
    FILE *f = fopen(g_lsname, "a");
    if (f) {
        va_list ap;
        SYSTEMTIME st;
        GetLocalTime(&st);
        fprintf(f, "%02u:%02u:%02u.%03u ",
                st.wHour, st.wMinute, st.wSecond, st.wMilliseconds);
        va_start(ap, fmt);
        vfprintf(f, fmt, ap);
        va_end(ap);
        fputc('\n', f);
        fclose(f);
    }
}

/* hexdump n bytes at the remote addr (ReadProcessMemory - fails cleanly
 * if the page vanished mid-dump) */
static void lsdump(const char *tag, void *addr, SIZE_T n)
{
    BYTE b[0x100];
    SIZE_T done = 0;
    while (done < n) {
        SIZE_T want = n - done, got = 0, i, o;
        if (want > sizeof b) want = sizeof b;
        if (!ReadProcessMemory((HANDLE)-1, (BYTE *)addr + done, b, want, &got) || got == 0) {
            lslogf("%s %p: <unreadable at +%.3x>", tag, addr, (unsigned)done);
            return;
        }
        o = 0;
        {
            char line[200];
            line[0] = 0;
            for (i = 0; i < got; i++) {
                o += sprintf(line + o, "%02X ", b[i]);
                if ((i & 15) == 15) {
                    line[o - 1] = 0;
                    lslogf("%s %p+%.3x: %s", tag, (BYTE *)addr + done,
                           (unsigned)(done + i - 15), line);
                    o = 0;
                }
            }
        }
        done += got;
    }
}

/* the "big shift int" test: world>>5 grid (~0x03FFFFFF at map center)
 * or the raw world int (~0x80000000) - both are per-frame constants of
 * the shifted coordinate space */
static int ls_bigshift(unsigned v)
{
    return (v >= 0x01000000u && v < 0x0A000000u) ||
           (v >= 0x70000000u && v < 0x90000000u);
}

static int ls_seen(void **tab, int n, void *a)
{
    int i;
    for (i = 0; i < n; i++) if (tab[i] == a) return 1;
    return 0;
}

/* pattern check inside one window; b = local copy, abs = its address */
static void scope_scan_buf(BYTE *abs, BYTE *b, SIZE_T got, const char *rinfo)
{
    static void *seenL[16]; static int nL = 0;
    static void *seenT[16]; static int nT = 0;
    SIZE_T k;
    if (got < 0x200) return;

    /* 1) LightData staging: shift triple at k (+0x180 in the struct) */
    for (k = 0x24; k + 0x1E0 <= got; k += 4) {
        unsigned sx = *(unsigned *)(b + k), sy = *(unsigned *)(b + k + 4);
        unsigned sz = *(unsigned *)(b + k + 8), enc = *(unsigned *)(b + k + 12);
        float dx, dy, dz, ll, maxsd, fogd, shint;
        void *A = abs + k - 0x180;
        if (!ls_bigshift(sx) || !ls_bigshift(sy)) continue;
        if ((sx > sy ? sx - sy : sy - sx) > 0x400000u) continue;
        if (sz >= 0x100000u || enc >= 16u) continue;
        dx = *(float *)(b + k - 0x20); dy = *(float *)(b + k - 0x1C);
        dz = *(float *)(b + k - 0x18);
        ll = dx * dx + dy * dy + dz * dz;
        if (ll < 0.5f || ll > 1.7f) continue;
        maxsd = *(float *)(b + k - 0x14);
        fogd = *(float *)(b + k + 0x50);
        shint = *(float *)(b + k + 0x54);
        if (!(fogd > 10.0f && fogd < 1.0e6f)) continue;
        if (!(shint >= 0.0f && shint <= 1.0f)) continue;
        if (!(maxsd >= 0.0f && maxsd < 1.0e6f)) continue;
        if (ls_seen(seenL, nL, A)) continue;
        if (nL >= 16) break;
        seenL[nL++] = A;
        lslogf("LIGHTDATA %p struct+0x180=%p shift=(%08X,%08X,%08X) enc=%u "
               "dir=(%.2f,%.2f,%.2f) maxsd=%.1f fog=%.1f shint=%.3f %s",
               A, abs + k, sx, sy, sz, enc, dx, dy, dz, maxsd, fogd, shint, rinfo);
        lsdump("LD", (BYTE *)A - 0x80, 0x600);
    }

    /* 2) per-instance Transform arrays: 80-byte records, int triple at
     * +64, three consecutive records, mat4 not all-zero */
    for (k = 0x40; k + 0x150 <= got; k += 4) {
        int r, ok = 1;
        for (r = 0; r < 3 && ok; r++) {
            unsigned *q = (unsigned *)(b + k + (SIZE_T)r * 80 + 64);
            BYTE *m = b + k + (SIZE_T)r * 80;
            SIZE_T i;
            int nz = 0;
            if (!ls_bigshift(q[0]) || !ls_bigshift(q[1]) ||
                (q[0] > q[1] ? q[0] - q[1] : q[1] - q[0]) > 0x8000000u ||
                q[2] >= 0x100000u) { ok = 0; break; }
            for (i = 0; i < 64; i += 4)
                if (*(unsigned *)(m + i)) { nz = 1; break; }
            if (!nz) ok = 0;
        }
        if (!ok) continue;
        {
            void *A = abs + k;
            if (ls_seen(seenT, nT, A)) continue;
            if (nT >= 16) break;
            seenT[nT++] = A;
            lslogf("INSTTRANSFORM %p (80B stride, 3+ records) %s", A, rinfo);
            lsdump("IT", (BYTE *)A - 0x40, 0x300);
        }
    }

    /* 3) v25: per-draw-instance Parameters array (details.vert/solid.vert
     * binding 2, std430): {vec4 color; float white,glow,z_offset,alpha,
     * fog_strength;} = 36B used, 48B stride (vec4-aligned). solid.frag
     * does `light += ambient; light *= color.w*0.5; light += pointLight`
     * - our ambient injector is proven landing (terrain/specimen cubes
     * render lit now), yet the player's own creature-sprite mesh stays
     * solid black. Both solid.vert and details.vert are IDENTICAL in
     * this respect (decompiled via spirv-cross) - the only thing that
     * can zero the result independent of ambient is THIS per-instance
     * color.w. v25b UPDATE: scope_scan_buf now WRITES color.w = 2.0 for
     * matdebug mode when it finds a Parameters entry with color=(0,0,0,0)
     * but non-zero alpha/fog_strength (the game's real signature for a
     * creature that's supposed to be visible but has broken color). */
    for (k = 0; k + 48 <= got; k += 4) {
        float *p = (float *)(b + k);
        float cr = p[0], cg = p[1], cb = p[2], cw = p[3];
        float white = p[4], glow = p[5], zoff = p[6], alpha = p[7], fogs = p[8];
        /* signature: color = (0,0,0,0) but alpha/fog non-trivial */
        int color_zero = (cr > -0.001f && cr < 0.001f) &&
                         (cg > -0.001f && cg < 0.001f) &&
                         (cb > -0.001f && cb < 0.001f) &&
                         (cw > -0.001f && cw < 0.001f);
        int alpha_ok = (alpha > -2.05f && alpha < -0.05f) || (alpha > 0.05f && alpha < 2.05f);
        int fogs_ok = (fogs > 0.5f && fogs < 1.5f);
        int range_ok = (white > -0.05f && white < 2.05f) &&
                       (glow > -0.05f && glow < 10.05f) &&
                       (zoff > -200.0f && zoff < 200.0f);
        /* v25b: DISABLED - the PARAMS-FIX was writing to memory that
         * caused the game to crash shortly after launch. The signature
         * (color=0, alpha/fogs non-zero) matched too many false positives
         * in heap memory that wasn't actually the Parameters buffer. The
         * real fix needs to find the actual GPU staging buffer. */
        (void)color_zero; (void)alpha_ok; (void)fogs_ok; (void)range_ok;
    }
}

/* one full sweep: every committed RW region (private, mapped AND image
 * .data), read through the safe window */
static void scope_pass(int passno)
{
    MEMORY_BASIC_INFORMATION mbi;
    BYTE *addr = 0;
    for (;;) {
        BYTE *base;
        SIZE_T size, off = 0;
        char rinfo[80];
        if (!VirtualQuery(addr, &mbi, sizeof mbi)) break;
        base = (BYTE *)mbi.BaseAddress;
        size = mbi.RegionSize;
        if (mbi.State == MEM_COMMIT &&
            (mbi.Type == MEM_PRIVATE || mbi.Type == MEM_MAPPED || mbi.Type == MEM_IMAGE) &&
            (mbi.Protect == PAGE_READWRITE || mbi.Protect == PAGE_EXECUTE_READWRITE)) {
            /* skip our own module image (our data is not interesting) */
            if (!((BYTE *)g_self >= base && (BYTE *)g_self < base + size)) {
                sprintf(rinfo, "region %p %s %.1xKB pass%d",
                        base, mbi.Type == MEM_IMAGE ? "img" :
                        mbi.Type == MEM_MAPPED ? "map" : "priv",
                        (unsigned)(size >> 10), passno);
                for (;;) {
                    SIZE_T want = size - off, w = 0;
                    if (want > sizeof g_scopebuf) want = sizeof g_scopebuf;
                    if (!ReadProcessMemory((HANDLE)-1, base + off, g_scopebuf, want, &w) || w < 0x200)
                        break;
                    scope_scan_buf(base + off, g_scopebuf, w, rinfo);
                    if (w < want) break;
                    off += w - 0x100;              /* overlap for straddlers */
                    if (off >= size) break;
                }
            }
        }
        addr = base + size;
        if (addr <= base) break;
        if ((SIZE_T)addr > (SIZE_T)0x7FFFFFFFFFFFULL) break;
    }
}

static DWORD WINAPI scopewatcher(void *p)
{
    int armed = 0, passno = 0;
    (void)p;
    for (;;) {
        if (!armed) {
            if (GetFileAttributesA(g_lspath) == INVALID_FILE_ATTRIBUTES) {
                Sleep(1000);
                continue;
            }
            armed = 1;
            lslogf("=== lightscope armed (pid %u) ===", (unsigned)GetCurrentProcessId());
        }
        passno++;
        scope_pass(passno);
        /* heartbeat: every 15th pass (~30s) note the pass count so the
         * log shows the watcher alive without spamming */
        if ((passno % 15) == 0)
            lslogf("--- pass %d done ---", passno);
        Sleep(2000);
    }
    return 0;
}

/* ---- v22g/v22h FULLBRIGHT (the "mod active in this world type") ----
 * solid.frag: light = sun*NdotL(+spec); light += lightData.ambient.xyz;
 * light *= color.w*0.5; light += pointLight; color = albedo*clamp(light).
 * For solid voxels the mesher vertex w ~ 1 (the custom worlds render
 * DIM, not black), so ambient 3.0 pins clamp(light) at 1.0 for EVERY
 * surface - sun angle, night and shadows stop mattering. This watcher
 * hunts the LightData UBO staging and then races the engine's per-frame
 * fill at ~1kHz, rewriting ambient. v22g's CSM-matrix anchor found
 * NOTHING (with --shadows off the shadow matrices are never filled);
 * v22h anchors on lightData.dir at +0x160 (the sun direction feeds the
 * VERTEX shader's sunLight() every frame - alive even with shadows
 * off) plus a scored float tail with NO shift/fog guesses. All
 * matching instances get written: heap staging AND the mapped Vulkan
 * destination - the destination writes are the ones the GPU sees.
 * Active ONLY while plotme is armed with mode 1/2 (backrooms or
 * poolrooms) - the classic fullbright cheat, scoped to these world
 * types exactly like the --shadows off force. */
static BYTE g_fbbuf[0x10000];          /* hunt window (own thread) */

#define FB_MAX 8
static struct { BYTE *addr; float f0; LONG misses; LONG injected; } g_fb[FB_MAX];

/* validate the 0x1E0 LightData layout in a LOCAL buffer.
 * v22h: the v22g CSM-matrix anchor was WRONG - with --shadows off the
 * engine never fills light_view_proj (zero finds, zero near-misses in
 * the 12:41/12:42 plays). New primary anchor: lightData.dir at +0x160
 * - the sun direction is used by the VERTEX shader's sunLight() every
 * frame, so it is a live normalized vec3 even with shadows off. Then
 * the rest of the UBO tail must be plausible floats (the v22f shift
 * and fog guesses are GONE - no shift constraints, fog any finite >=0).
 * Returns 2 = full pass, 1 = near miss (dir + most floats ok - logged
 * with a dump for range tuning), 0 = no. */
static int fb_valid_local(BYTE *s)
{
    float *m = (float *)s;
    int i, score = 0, checks = 0;
    float dx = m[0x160 / 4], dy = m[0x164 / 4], dz = m[0x168 / 4];
    float l2 = dx * dx + dy * dy + dz * dz;
    /* dir: each component small, together near unit length */
    if (!(dx >= -1.2f && dx <= 1.2f) || !(dy >= -1.2f && dy <= 1.2f) ||
        !(dz >= -1.2f && dz <= 1.2f) || !(l2 >= 0.64f && l2 <= 1.44f))
        return 0;
    /* color @0x140, ambient @0x150 (ours is 3.0) */
    for (i = 0x140 / 4; i < 0x160 / 4; i++) {
        checks++;
        if (m[i] >= 0.0f && m[i] <= 3.2f) score++;
    }
    /* max_shadow_distance @0x16C (0 with shadows off), csm_distances
     * @0x170 (zeros with shadows off) */
    checks++;
    if (m[0x16C / 4] >= 0.0f && m[0x16C / 4] < 1.0e7f) score++;
    for (i = 0x170 / 4; i < 0x180 / 4; i++) {
        checks++;
        if (m[i] >= 0.0f && m[i] < 1.0e7f) score++;
    }
    /* sky_color1 @0x190, sky_color2 @0x1A0, fog_color @0x1B0 */
    for (i = 0x190 / 4; i < 0x1C0 / 4; i++) {
        checks++;
        if (m[i] >= 0.0f && m[i] <= 3.5f) score++;
    }
    /* sun_color @0x1C0 */
    for (i = 0x1C0 / 4; i < 0x1D0 / 4; i++) {
        checks++;
        if (m[i] >= 0.0f && m[i] <= 7.0f) score++;
    }
    /* fog_distance @0x1D0 (ANY finite >= 0), shadow_intensity @0x1D4 */
    checks++;
    if (m[0x1D0 / 4] >= 0.0f && m[0x1D0 / 4] < 1.0e10f) score++;
    checks++;
    if (m[0x1D4 / 4] >= 0.0f && m[0x1D4 / 4] <= 1.0f) score++;
    /* shift/enc @0x180 and the 5 CSM mats @0: UNCHECKED (v22f/g
     * lesson - do not guess what dead fields look like) */
    if (score >= checks - 1) return 2;      /* at most one outlier */
    if (score >= checks - 6) return 1;      /* near miss - log it */
    return 0;
}

/* one hunt sweep over all committed RW regions; caches validated
 * LightData instances (dedup by address), logs + dumps new finds.
 * v25: restricted to MEM_IMAGE - the independent lightscope watcher (same
 * struct, stricter shift-triple signature) has found the real, single
 * LightData instance at the SAME image-relative address across many
 * separate sessions/modes, never once in heap/mapped memory. Scanning the
 * whole address space (was MEM_PRIVATE|MEM_MAPPED|MEM_IMAGE) cost enough
 * that a hunt pass rarely reached the image region within a 2s interval -
 * it kept re-finding the same early heap NEAR-MISSes every pass and never
 * actually registered an instance (matdebug session: two heap near-misses,
 * zero "LightData staging" successes - the room never actually brightened,
 * explaining "still unlit"). Restricting to the proven region makes each
 * pass fast enough to reach and register the real struct. */
static void fb_hunt(int passno)
{
    MEMORY_BASIC_INFORMATION mbi;
    BYTE *addr = 0;
    int nearmiss = 0;
    int imgregions = 0;
    SIZE_T imgbytes = 0;
    for (;;) {
        BYTE *base; SIZE_T size, off = 0;
        if (!VirtualQuery(addr, &mbi, sizeof mbi)) break;
        base = (BYTE *)mbi.BaseAddress;
        size = mbi.RegionSize;
        if (mbi.State == MEM_COMMIT && mbi.Type == MEM_IMAGE &&
            (mbi.Protect == PAGE_READWRITE || mbi.Protect == PAGE_EXECUTE_READWRITE)) {
            if (!((BYTE *)g_self >= base && (BYTE *)g_self < base + size)) {
                for (;;) {
                    SIZE_T want = size - off, w = 0, k;
                    if (want > sizeof g_fbbuf) want = sizeof g_fbbuf;
                    if (!ReadProcessMemory((HANDLE)-1, base + off, g_fbbuf, want, &w) || w < 0x1E0)
                        break;
                    for (k = 0; k + 0x1E0 <= w; k += 4) {
                        int v = fb_valid_local(g_fbbuf + k);
                        BYTE *A;
                        int i, known = 0;
                        if (!v) continue;
                        A = base + off + k;
                        for (i = 0; i < FB_MAX; i++)
                            if (g_fb[i].addr == A) { known = 1; break; }
                        if (known) continue;
                        if (v == 1) {          /* near miss - log for tuning */
                            if (nearmiss < 12) {
                                char b[112];
                                nearmiss++;
                                sprintf(b, "fb: NEAR-MISS #%d at %p (dir ok, tail partly ok) pass %d",
                                        nearmiss, A, passno);
                                slog(b);
                                lsdump("FBNM", A, 0x1E0);
                            }
                            continue;
                        }
                        for (i = 0; i < FB_MAX; i++) {
                            if (!g_fb[i].addr) {
                                char b[176];
                                g_fb[i].addr = A;
                                g_fb[i].f0 = *(float *)(g_fbbuf + k + 0x160);
                                g_fb[i].misses = 0;
                                g_fb[i].injected = 0;  /* v25b: will inject once */
                                sprintf(b, "fb: LightData staging #%d at %p pass %d "
                                         "ambient=(%.3f,%.3f,%.3f) fogd=%.1f shint=%.3f maxsd=%.1f",
                                         i, A, passno,
                                         *(float *)(g_fbbuf + k + 0x150),
                                         *(float *)(g_fbbuf + k + 0x154),
                                         *(float *)(g_fbbuf + k + 0x158),
                                         *(float *)(g_fbbuf + k + 0x1D0),
                                         *(float *)(g_fbbuf + k + 0x1D4),
                                         *(float *)(g_fbbuf + k + 0x16C));
                                slog(b);
                                if (i == 0)
                                    lsdump("FB", A, 0x1E0);
                                break;
                            }
                        }
                    }
                    if (w < want || w <= 0x1E0) break;
                    off += w - 0x1E0;         /* overlap for straddlers */
                    if (off >= size) break;
                }
            }
            imgregions++; imgbytes += size;
        }
        addr = base + size;
        if (addr <= base) break;
        if ((SIZE_T)addr > (SIZE_T)0x7FFFFFFFFFFFULL) break;
    }
    if (passno <= 6) {
        char b[128];
        sprintf(b, "fb_hunt: pass %d scanned %d image regions, %zu bytes total", passno, imgregions, imgbytes);
        slog(b);
    }
}

/* v25: fb_hunt (fb_valid_local's fuzzy numeric-range signature) never
 * produced a single log line - success OR near-miss - even restricted to
 * MEM_IMAGE and given 100+ seconds live in matdebug, while the INDEPENDENT
 * lightscope watcher (scope_scan_buf, gated by lightscope.txt, logging to
 * plus-scope.log) finds the SAME real struct within 2-3 passes (~5s) every
 * single session, matdebug included - "still dark [character]" traces to
 * fullbright never actually registering an instance to write to. Reuse
 * that PROVEN shift-triple + dir + fogd + shint signature directly instead
 * of further debugging fb_valid_local: it is a far more specific
 * fingerprint (an ivec3 camera chunk-grid position, not just numeric
 * ranges) and it demonstrably completes a pass promptly. */
static void fb_hunt_shift(int passno)
{
    MEMORY_BASIC_INFORMATION mbi;
    BYTE *addr = 0;
    for (;;) {
        BYTE *base; SIZE_T size, off = 0;
        if (!VirtualQuery(addr, &mbi, sizeof mbi)) break;
        base = (BYTE *)mbi.BaseAddress;
        size = mbi.RegionSize;
        /* Image only. Lightscope's one real hit, every session, is the
         * game DLL global (e.g. 00007FFDA59FE79C). A private/mapped sweep
         * is what hung this thread: see the tail break below. */
        if (mbi.State == MEM_COMMIT && mbi.Type == MEM_IMAGE &&
            (mbi.Protect == PAGE_READWRITE || mbi.Protect == PAGE_EXECUTE_READWRITE) &&
            !((BYTE *)g_self >= base && (BYTE *)g_self < base + size)) {
            for (;;) {
                SIZE_T want = size - off, w = 0, k;
                if (want > sizeof g_fbbuf) want = sizeof g_fbbuf;
                if (!ReadProcessMemory((HANDLE)-1, base + off, g_fbbuf, want, &w) || w < 0x1E0)
                    break;
                for (k = 0x24; k + 0x1E0 <= w; k += 4) {
                    unsigned sx = *(unsigned *)(g_fbbuf + k), sy = *(unsigned *)(g_fbbuf + k + 4);
                    unsigned sz = *(unsigned *)(g_fbbuf + k + 8), enc = *(unsigned *)(g_fbbuf + k + 12);
                    float dx, dy, dz, ll, fogd, shint;
                    BYTE *A;
                    int i, known = 0;
                    if (!ls_bigshift(sx) || !ls_bigshift(sy)) continue;
                    if ((sx > sy ? sx - sy : sy - sx) > 0x400000u) continue;
                    if (sz >= 0x100000u || enc >= 16u) continue;
                    dx = *(float *)(g_fbbuf + k - 0x20); dy = *(float *)(g_fbbuf + k - 0x1C);
                    dz = *(float *)(g_fbbuf + k - 0x18);
                    ll = dx * dx + dy * dy + dz * dz;
                    if (ll < 0.5f || ll > 1.7f) continue;
                    fogd = *(float *)(g_fbbuf + k + 0x50);
                    shint = *(float *)(g_fbbuf + k + 0x54);
                    if (!(fogd > 10.0f && fogd < 1.0e6f)) continue;
                    if (!(shint >= 0.0f && shint <= 1.0f)) continue;
                    A = base + off + k - 0x180;
                    for (i = 0; i < FB_MAX; i++)
                        if (g_fb[i].addr == A) { known = 1; break; }
                    if (known) continue;
                    for (i = 0; i < FB_MAX; i++) {
                        if (!g_fb[i].addr) {
                            char b[176];
                            g_fb[i].addr = A;
                            g_fb[i].f0 = dx;
                            g_fb[i].misses = 0;
                            g_fb[i].injected = 0;  /* v25b: will inject once */
                            sprintf(b, "fb: LightData staging #%d at %p pass %d (shift signature) "
                                     "ambient=(%.3f,%.3f,%.3f) fogd=%.1f shint=%.3f",
                                     i, A, passno,
                                     k >= 0x30 ? *(float *)(g_fbbuf + k - 0x30) : 0.f,
                                     k >= 0x30 ? *(float *)(g_fbbuf + k - 0x2C) : 0.f,
                                     k >= 0x30 ? *(float *)(g_fbbuf + k - 0x28) : 0.f,
                                     fogd, shint);
                            slog(b);
                            if (i == 0) lsdump("FB", A, 0x1E0);
                            break;
                        }
                    }
                }
                /* A 64KB region (the heap's favorite size, and plenty of
                 * image sections) reads as one full 0x10000 window and then
                 * a 0x1E0 tail. `w < 0x1E0` does not reject that tail, and
                 * `off += w - 0x1E0` adds zero, so the watcher spun forever
                 * on the first such region. Session 34204: lightscope logged
                 * the real LightData at +14s and every heartbeat stayed
                 * fb=0, with no "staging" line at all. */
                if (w < want || w <= 0x1E0) break;
                off += w - 0x1E0;
                if (off >= size) break;
            }
        }
        addr = base + size;
        if (addr <= base) break;
        if ((SIZE_T)addr > (SIZE_T)0x7FFFFFFFFFFFULL) break;
    }
    if (passno <= 6) {
        int n = 0, i;
        char b[96];
        for (i = 0; i < FB_MAX; i++) if (g_fb[i].addr) n++;
        sprintf(b, "fb_hunt: pass %d done, %d staged", passno, n);
        slog(b);
    }
}

static DWORD WINAPI fbwatcher(void *p)
{
    int passno = 0;
    DWORD lasthunt = 0;
    (void)p;
    for (;;) {
        int active = (int)InterlockedCompareExchange(&g_pmed, 0, 0) != 0 &&
                     ((int)g_pm_mode == 1 || (int)g_pm_mode == 2 ||
                      (int)g_pm_mode == 3 || (int)g_pm_mode == 4);
                      /* v22i: gallery too; v25: matdebug too - the material
                       * room is the same enclosed/flattened geometry and
                       * suffered the identical dim/near-black ambient. */
        int nlive = 0, i;
        if (!active) { Sleep(500); continue; }
        /* v25: the "unlit sky" the user saw is NOT the --shadows flag (that
         * was a red herring from two test sessions landing on different
         * sides of the engine's real day/night clock - 1,440,000ms = 24
         * REAL minutes per in-game day, so two sessions minutes apart can
         * land in day vs. night by pure luck). sky.frag reads
         * lightData.sky_color1/sky_color2/sun_color - fields OUR ambient
         * injector never touches, populated only by the stock daylight
         * tick (daylight025.h). matdebug is the one world type whose sky is
         * actually visible (open-top; backrooms/poolrooms/gallery are
         * roofed, so their day/night state was always invisible). Reuse
         * the already-built, already-armed daylight lock (enable_daylight,
         * watcher thread, always on for owned CUSTOM/REPLAY) instead of
         * inventing new hooks: request=2 pins phase 0.0 (day) every pass
         * while mode 4 is active, exactly like the ambient 3.0 pin.
         * GameService.SetDaylight maps "day" -> request=1 (phase 0.5) and
         * "night" -> request=2 (phase 0.0); daylight_step does
         * `phase = request==1 ? 0.5 : 0.0` - request=1 is DAY, not 2. (A
         * first version of this fix used 2 and pinned NIGHT every pass -
         * the opposite of the intent - caught by one more live capture.) */
        if ((int)g_pm_mode == 4 && daylight_ctl)
            InterlockedExchange(&daylight_ctl->request, 1);
        for (i = 0; i < FB_MAX; i++) {
            BYTE probe[4];
            SIZE_T got = 0;
            if (!g_fb[i].addr) continue;
            if (ReadProcessMemory((HANDLE)-1, g_fb[i].addr + 0x160, probe, sizeof probe, &got) &&
                got == sizeof probe) {
                float f0 = *(float *)probe;
                if (f0 > g_fb[i].f0 - 0.05f && f0 < g_fb[i].f0 + 0.05f) {
                    /* v25b: inject ambient ONCE per buffer instance instead
                     * of continuously racing the game's per-frame write.
                     * The shader patch now makes creatures visible even with
                     * normal ambient; we only need ONE boost at load time. */
                    if (!g_fb[i].injected) {
                        float amb[3] = { 3.0f, 3.0f, 3.0f };  /* fullbright */
                        SIZE_T wr = 0;
                        if (WriteProcessMemory((HANDLE)-1, g_fb[i].addr + 0x150,
                                               amb, sizeof amb, &wr) && wr == sizeof amb) {
                            InterlockedIncrement(&g_fb_inj);
                            g_fb[i].injected = 1;
                        }
                    }
                    g_fb[i].misses = 0;
                    nlive++;
                } else if (++g_fb[i].misses >= 3) {
                    char b[112];
                    sprintf(b, "fb: instance %d at %p gone (dirX %.4f -> %.4f)",
                            i, g_fb[i].addr, g_fb[i].f0, f0);
                    slog(b);
                    g_fb[i].addr = 0;
                }
            } else if (++g_fb[i].misses >= 3) {
                g_fb[i].addr = 0;      /* page vanished - re-hunt */
            }
        }
        if (!nlive) {
            DWORD now = GetTickCount();
            if (now - lasthunt > 2000) {
                lasthunt = now;
                passno++;
                fb_hunt_shift(passno);
            }
            Sleep(20);
        } else {
            Sleep(1);   /* race the engine's per-frame fill at ~1kHz */
        }
    }
    return 0;
}

/* ---- safe heap scanning ----
 * The game churns its heap constantly (scene switches, character creation):
 * a region VirtualQuery just reported committed can be fully decommitted
 * microseconds later, and a direct memchr on the stale region is a hard
 * 0xC0000005 that kills the game (confirmed by crashdump: memchr on a fully
 * unmapped 2.1MB heap region, called from the watcher's rescan). All heap
 * reads therefore go through ReadProcessMemory(-1) into a local window and
 * all writes back through WriteProcessMemory(-1): both FAIL cleanly on
 * unmapped pages instead of faulting. MEM_IMAGE sections cannot be
 * decommitted while the module stays loaded, so the read-only image branch
 * keeps the direct scan below. */
static BYTE g_scanbuf[0x10000];   /* 64KB scan window; watcher is single-threaded */

/* scan the local copy for ASCII/UTF-16 "wollay.com" and write the target
 * back through WriteProcessMemory (fails cleanly if the page vanished) */
static SIZE_T patch_buf(BYTE *buf, SIZE_T got, BYTE *abs)
{
    BYTE *p = buf, *end = buf + got;
    SIZE_T hits = 0;
    while (p + 10 <= end) {
        BYTE *q = (BYTE *)memchr(p, 'w', (SIZE_T)(end - 9 - p));
        BYTE *t;
        if (!q) break;
        t = abs + (q - buf);
        if (memcmp(q, src_a, 10) == 0) {
            SIZE_T w = 0;
            if (WriteProcessMemory((HANDLE)-1, t, g_target, 10, &w) && w == 10)
                hits++;
        } else if (((((SIZE_T)t) & 1) == 0) && q + 20 <= end &&
                   q[1] == 0 && memcmp(q, src_w, 20) == 0) {
            BYTE tmp[20];
            int k;
            SIZE_T w = 0;
            for (k = 0; k < 10; k++) { tmp[2 * k] = (BYTE)g_target[k]; tmp[2 * k + 1] = 0; }
            if (WriteProcessMemory((HANDLE)-1, t, tmp, 20, &w) && w == 20)
                hits++;
        }
        p = q + 1;
    }
    return hits;
}

/* patch one heap region safely (see note above). 9-byte overlap between
 * windows so a match straddling a window edge is still found (re-patching an
 * already-patched match is idempotent, just double-counted). */
static SIZE_T patch_region(BYTE *base, SIZE_T size)
{
    SIZE_T hits = 0, off = 0;
    if (size < 10) return 0;
    for (;;) {
        SIZE_T want = size - off, got, w = 0;
        if (want > sizeof g_scanbuf) want = sizeof g_scanbuf;
        if (!ReadProcessMemory((HANDLE)-1, base + off, g_scanbuf, want, &w) || w == 0)
            break;                                   /* page gone: skip region */
        got = w;
        hits += patch_buf(g_scanbuf, got, base + off);
        if (got < want || got < 10) break;           /* partial tail: stop */
        off += got - 9;                              /* overlap for straddlers */
        if (off >= size) break;
    }
    return hits;
}

/* direct scan for IMAGE sections: these cannot be freed while the module is
 * loaded, so the TOCTOU above does not apply and memchr is cheapest */
static SIZE_T patch_region_img(BYTE *base, SIZE_T size)
{
    SIZE_T hits = 0;
    BYTE *p, *end;
    if (size < 10) return 0;
    p = base; end = base + size;
    while (p + 10 <= end) {
        p = (BYTE *)memchr(p, 'w', (SIZE_T)(end - 9 - p));
        if (!p) break;
        if (memcmp(p, src_a, 10) == 0) {
            memcpy(p, g_target, 10); hits++;
        } else if ((((SIZE_T)p & 1) == 0) && p + 20 <= end &&
                   p[1] == 0 && memcmp(p, src_w, 20) == 0) {
            int k;
            for (k = 0; k < 10; k++) { p[2 * k] = (BYTE)g_target[k]; p[2 * k + 1] = 0; }
            hits++;
        }
        p++;
    }
    return hits;
}

static void scan_and_patch(void)
{
    MEMORY_BASIC_INFORMATION mbi;
    BYTE *addr = 0;
    SIZE_T hits = 0;
    for (;;) {
        if (!VirtualQuery(addr, &mbi, sizeof(mbi))) break;
        if (mbi.State == MEM_COMMIT &&
            (mbi.Type == MEM_PRIVATE || mbi.Type == MEM_MAPPED) &&
            (mbi.Protect == PAGE_READWRITE || mbi.Protect == PAGE_EXECUTE_READWRITE))
            hits += patch_region((BYTE *)mbi.BaseAddress, mbi.RegionSize);
        else if (mbi.State == MEM_COMMIT && mbi.Type == MEM_IMAGE &&
                 mbi.Protect == PAGE_READONLY)
        {
            /* 0.1.8 keeps a STATIC "wollay.com" (ASCII+UTF16 pair) in the
             * game module's read-only data. The game may read that source
             * directly, so rewrite it too: lift the page to RW (COW copy),
             * patch, restore the original protection. Same-length write -
             * nothing downstream shifts. */
            DWORD old;
            BYTE *b = (BYTE *)mbi.BaseAddress;
            if (VirtualProtect(b, mbi.RegionSize, PAGE_READWRITE, &old)) {
                hits += patch_region_img(b, mbi.RegionSize);
                VirtualProtect(b, mbi.RegionSize, old, &old);
            }
        }
        addr = (BYTE *)mbi.BaseAddress + mbi.RegionSize;
        if (addr <= (BYTE *)mbi.BaseAddress) break;           /* pointer wrap */
        if ((SIZE_T)addr > (SIZE_T)0x7FFFFFFFFFFFULL) break;
    }
    if (hits) InterlockedExchangeAdd(&g_dhits, (LONG)hits);
}

/* ---- in-game "/seed <value>" chat sniffer (world reseed command) ----
 * seedpatch.txt is fixed at launch: the worley permutation table is
 * consumed at the game's lazy static init and tiles are cached in TLS,
 * so a mid-session seed change REQUIRES a relaunch. The in-game command
 * is therefore a REQUEST, not an apply: while seedpatch.txt is armed,
 * this watcher sweeps the same private/mapped RW memory the domain
 * patch scans for an ASCII or UTF-16LE "/seed <value>" string - the
 * game's chat input buffer holds exactly that while it is typed. Each
 * newly parsed value is mirrored to seedcmd.txt next to THIS dll; the
 * PANEL polls that file, waits for the value to go stable (the user
 * finishing typing), then writes seed.txt and relaunches the game -
 * the launch-time gate arm re-reads the override, so the next process
 * generates the new world. Value validation (decimal/hex/negative -
 * the seed.txt grammar) is the panel's job; the raw token is mirrored.
 * Own-image hits are skipped so the sniffer can never match its own
 * data (belt and braces: the sweep only walks MEM_PRIVATE/MEM_MAPPED
 * RW pages, never image pages). */
static BYTE g_chatbuf[0x10000];     /* own window - g_scanbuf belongs to the domain watcher */
static char g_chatlast[24];         /* last mirrored token - suppress file churn */

/* charset of a seed value token: hex digits, x/X, minus (decimal) */
static int chat_tchar(BYTE c)
{
    return (c >= '0' && c <= '9') || (c >= 'a' && c <= 'f') || (c >= 'A' && c <= 'F')
        || c == '-' || c == 'x' || c == 'X';
}

/* parse the token at tokp (narrow or UTF-16LE) into out; returns 1 on a
 * well-formed token: >=1 char and the char AFTER it is outside the token
 * charset (so a longer word never half-matches, and a token cut at the
 * window edge yields no verdict - the 32B window overlap re-sees it). */
static int chat_parse(const BYTE *tokp, SIZE_T avail, int wide, char *out, int outsz)
{
    int n = 0;
    while (n < outsz - 1 && (SIZE_T)(wide ? 2 * (n + 1) : (n + 1)) <= avail) {
        BYTE c = wide ? tokp[2 * n] : tokp[n];
        if (!chat_tchar(c)) break;
        out[n] = (char)c;
        n++;
    }
    if (n < 1) return 0;
    {
        SIZE_T need = (SIZE_T)(n + 1) * (wide ? 2 : 1);
        if (avail < need) return 0;                    /* cut at window edge */
        if (chat_tchar(wide ? tokp[2 * n] : tokp[n])) return 0;
    }
    out[n] = 0;
    return 1;
}

/* one window: find "/seed" (ASCII + UTF-16LE), parse the value, mirror
 * it to seedcmd.txt whenever it differs from the last mirrored token. */
static void chat_scan_buf(const BYTE *buf, SIZE_T got, const BYTE *abs)
{
    const BYTE *p = buf, *end = buf + got;
    while (p + 5 <= end) {
        const BYTE *q = (const BYTE *)memchr(p, '/', (SIZE_T)(end - 4 - p));
        const BYTE *tokp = 0;
        int wide = 0;
        if (!q) break;
        /* own-image window: never match this dll's own data */
        {
            const BYTE *hit = abs + (q - buf);
            if ((SIZE_T)hit >= (SIZE_T)g_self && (SIZE_T)hit < (SIZE_T)g_self + 0x100000) {
                p = q + 1;
                continue;
            }
        }
        if (memcmp(q, "/seed", 5) == 0) { tokp = q + 5; wide = 0; }
        else if (q + 10 <= end && q[1] == 0 && memcmp(q, "/\0s\0e\0e\0d\0", 10) == 0) { tokp = q + 10; wide = 1; }
        if (tokp) {
            /* skip up to 8 blanks between the command and the value */
            int sp = 0;
            while (sp < 8 && (SIZE_T)(end - tokp) >= (SIZE_T)(sp + 1) * (wide ? 2 : 1)) {
                BYTE c = tokp[(SIZE_T)sp * (wide ? 2 : 1)];
                if (c == ' ' || c == '\t') sp++;
                else break;
            }
            tokp += (SIZE_T)sp * (wide ? 2 : 1);
            {
                char tok[24];
                if (tokp < end && chat_parse(tokp, (SIZE_T)(end - tokp), wide,
                                              tok, (int)sizeof tok)
                    && strcmp(tok, g_chatlast) != 0) {
                    FILE *f = fopen(g_cpath, "w");
                    if (f) {
                        char b[96];
                        fprintf(f, "%s\n", tok);
                        fclose(f);
                        /* NOTE: the log line must not contain the literal
                         * command - this dll scans its own heap buffers */
                        sprintf(b, "chatcmd: seed=%s (sniffed from chat input)", tok);
                        slog(b);
                        strcpy(g_chatlast, tok);
                    }
                }
            }
        }
        p = q + 1;
    }
}

/* chat sniffer region sweep - same safety discipline as the domain
 * patch's heap walk: windowed reads (32B overlap so a "/seed ..." that
 * straddles a window edge is still caught), ReadProcessMemory fails
 * cleanly if the page vanished mid-walk. */
static void chat_scan_region(BYTE *base, SIZE_T size)
{
    SIZE_T off = 0;
    if (size < 5) return;
    for (;;) {
        SIZE_T want = size - off, got, w = 0;
        if (want > sizeof g_chatbuf) want = sizeof g_chatbuf;
        if (!ReadProcessMemory((HANDLE)-1, base + off, g_chatbuf, want, &w) || w == 0)
            break;                                  /* page gone: skip region */
        got = w;
        chat_scan_buf(g_chatbuf, got, base + off);
        if (got < want || got < 5) break;           /* partial tail: stop */
        off += got - 32;                            /* overlap for straddlers */
        if (off >= size) break;
    }
}

static void chat_scan_sweep(void)
{
    MEMORY_BASIC_INFORMATION mbi;
    BYTE *addr = 0;
    for (;;) {
        if (!VirtualQuery(addr, &mbi, sizeof(mbi))) break;
        if (mbi.State == MEM_COMMIT &&
            (mbi.Type == MEM_PRIVATE || mbi.Type == MEM_MAPPED) &&
            (mbi.Protect == PAGE_READWRITE || mbi.Protect == PAGE_EXECUTE_READWRITE))
            chat_scan_region((BYTE *)mbi.BaseAddress, mbi.RegionSize);
        addr = (BYTE *)mbi.BaseAddress + mbi.RegionSize;
        if (addr <= (BYTE *)mbi.BaseAddress) break;           /* pointer wrap */
        if ((SIZE_T)addr > (SIZE_T)0x7FFFFFFFFFFFULL) break;
    }
}

/* Dedicated sniffer thread (own cadence so neither the domain sweep nor
 * the seed scan can starve it - and vice versa). It only runs while
 * seedpatch.txt is armed: outside a reseeded leg there is no /seed. */
static DWORD WINAPI chatwatcher(void *p)
{
    (void)p;
    for (;;) {
        if (GetFileAttributesA(g_spath) != INVALID_FILE_ATTRIBUTES) {
            chat_scan_sweep();
            Sleep(700);
        }
        else {
            g_chatlast[0] = 0;      /* gate gone: fresh-session semantics */
            Sleep(2000);
        }
    }
    return 0;
}

/* The native 0.2.5 physics step caps ordinary velocity (+0x58) *after*
 * applying walking input (+0x74). Scaling input alone still tops out at
 * 12 units/s. At 0x384331 the solver then adds external planar motion
 * (+0x64) BEFORE its swept voxel collision checks. Supply only the extra
 * forward portion of genuine ground walking for this one step. Never
 * displace the actor ourselves or tick any part of the simulation twice. */
typedef void (*actor_step_fn)(BYTE *world, BYTE *actor, float dt);
static actor_step_fn stock_actor_step;
/* Same read-only species query used by the client's airborne gravity branch.
 * On 0.2.5 it recognizes vampire (98), bat, owl and the other flying forms. */
typedef unsigned char (*flying_form_fn)(unsigned race);
static flying_form_fn stock_flying_form;

static void walking_step(BYTE *world, BYTE *actor, float dt)
{
    LONG level = g_walk_level;
    if (actor != world + 0x260) { stock_actor_step(world, actor, dt); return; }
    if (g_pmed && g_pm_mode == 4) {
        matdebug_anchor025 previous = matdebug_current();
        matdebug_from_sheet((const unsigned *)(world + (0x1029e728 - 0x443850)), *(const float *)(actor + 0x88));
        refresh_material_zones025(world, previous, matdebug_current());
    }
    if (g_spawn_ready && g_spawn_slot >= 0 && *(unsigned short *)(world + (0x1029e728 - 0x443850)) == g_spawn_slot) {
        float height = *(const float *)(actor + 0x88);
        if (height > 0 && height <= 128) {
            LONG bits; memcpy(&bits, &height, sizeof bits);
            if (bits != g_spawn_size_bits) InterlockedExchange(&g_spawn_size_bits, bits);
        }
    }
    float *extra = (float *)(actor + 0x64);
    unsigned flags = *(const unsigned *)(actor + 0x98);
    unsigned contact = flags & 6; /* 2 = standing, 4 = water; both can be set at the bottom */
    unsigned action = *(unsigned short *)(actor + 0xa8);
    int walking = contact == 2 && action == 0;
    int swimming = (flags & 0x48100004u) == 4 && action == 0;
    int flying = level > 1 && !contact && (action == 0x78 ||
                 (action == 0 && stock_flying_form(*(unsigned *)(actor + 0x24))));
    if (level > 1 && (walking || swimming || flying) && extra[0] == 0 && extra[1] == 0 && extra[2] == 0) {
        const float *velocity = (const float *)(actor + 0x58);
        const float *wish = (const float *)(actor + 0x74);
        float length2 = wish[0] * wish[0] + wish[1] * wish[1];
        float forward = velocity[0] * wish[0] + velocity[1] * wish[1];
        int directed3d = flying || swimming;
        int planar = length2 > 0.0001f && forward > 0 && (directed3d || (wish[2] == 0 && velocity[2] <= 0));
        /* Only amplify an intentional ascent/dive. Passive buoyancy, gravity
         * and knockback still run through the stock step at the original dt. */
        int vertical = directed3d && wish[2] * velocity[2] > 0.0001f;
        if (planar || vertical) {
            if (planar) {
                float scale = (float)(level - 1) * forward / length2;
                extra[0] = wish[0] * scale;
                extra[1] = wish[1] * scale;
            }
            if (vertical) extra[2] = (float)(level - 1) * velocity[2];
            stock_actor_step(world, actor, dt);
            /* Stock applies drag to this temporary motion even on level ground.
             * Restore the borrowed channels after every step, including when
             * drag changed them. A residual otherwise suppresses the next boost
             * until it decays to zero. Real incoming knockback bypasses this path. */
            if (planar) { extra[0] = 0; extra[1] = 0; }
            if (vertical) extra[2] = 0;
            return;
        }
    }
    stock_actor_step(world, actor, dt);
}

/* Single stock actor-step call in the 0.2.5 world loop, validated for both
 * CPU backends. Non-player actors take the original path at original dt. */
static int bind_walking_step(void)
{
    HMODULE avx = GetModuleHandleA("cubeworld-avx2.dll");
    HMODULE baseline = GetModuleHandleA("cubeworld-baseline.dll");
    BYTE *game = (BYTE *)(avx ? avx : baseline);
    if (!game) return 0;
    IMAGE_NT_HEADERS *nt = (IMAGE_NT_HEADERS *)(game + ((IMAGE_DOS_HEADER *)game)->e_lfanew);
    if ((avx && baseline) || nt->Signature != IMAGE_NT_SIGNATURE ||
        nt->FileHeader.TimeDateStamp != (avx ? 0x6afa22abu : 0x6afa22aau) ||
        nt->OptionalHeader.SizeOfImage != (avx ? 0x751000u : 0x71f000u)) return -1;
    unsigned site = avx ? 0x379e3fu : 0x34581du;
    unsigned target = avx ? 0x3805a0u : 0x34bea0u;
    const BYTE *call = game + site;
    int displacement;
    memcpy(&displacement, call + 1, sizeof displacement);
    if (*call != 0xe8 || call + 5 + displacement != game + target) return -1;
    /* The caller already holds the zone's native exclusive lock. Verify the
     * call from the stock streamer in the exact backend selected above. */
    unsigned retire_site = avx ? 0x36e31du : 0x33a114u, retire = avx ? 0x374f90u : 0x3409a0u;
    const BYTE *zone_call = game + retire_site;
    int zone_displacement;
    memcpy(&zone_displacement, zone_call + 1, sizeof zone_displacement);
    if (*zone_call == 0xe8 && zone_call + 5 + zone_displacement == game + retire)
        md_retire_zone = (void (*)(void *, unsigned, unsigned))(game + retire);
    BYTE *slot = pm_alloc_near(game, 0x1000);
    if (!slot) return -1;
    stock_actor_step = (actor_step_fn)(game + target);
    stock_flying_form = (flying_form_fn)(game + (avx ? 0xe0280u : 0xc7cd0u));
    pm_relay_init(slot, (void *)walking_step);
    return pm_patch_one(game, site, target, slot) ? 1 : -1;
}

static DWORD WINAPI walk_watcher(void *unused)
{
    (void)unused;
    int bound = 0;
    LONG saved_size = 0;
    for (;;) {
        int level = 1;
        FILE *f = fopen(g_cfg, "r");
        if (f) {
            int digit = fgetc(f), tail = fgetc(f);
            if (digit >= '1' && digit <= '5' && (tail == EOF || tail == '\n' || tail == '\r')) level = digit - '0';
            fclose(f);
            if (!bound) {
                bound = bind_walking_step();
                if (bound > 0) slog("movement: walking, swimming and native flight ready (0.2.5)");
                if (bound < 0) slog("walking: unsupported physics build; keeping stock movement");
            }
        }
        if (bound == 1 && InterlockedExchange(&g_walk_level, level) != level) {
            char text[48];
            sprintf(text, "walking: %dx", level);
            slog(text);
        }
        LONG bits = g_spawn_size_bits;
        if (bits && bits != saved_size && g_spawn_slot >= 0) {
            char tmp[MAX_PATH + 24]; float height;
            memcpy(&height, &bits, sizeof height);
            snprintf(tmp, sizeof tmp, "%s.%lu.tmp", g_spawn_size_path, (unsigned long)GetCurrentProcessId());
            FILE *out = fopen(tmp, "w");
            if (out) {
                int wrote = fprintf(out, "%s %.9g\n", g_spawn_card, height);
                int closed = fclose(out);
                if (wrote > 0 && !closed && MoveFileExA(tmp, g_spawn_size_path, MOVEFILE_REPLACE_EXISTING)) saved_size = bits;
                else DeleteFileA(tmp);
            }
        }
        Sleep(100);
    }
    return 0;
}

static void log_game_modules(void);

/* Tier 4.5 pass: completes the tier-4 rekey by fixing the DERIVED d18
 * table (a18 % 12 gradient selectors, 512B at build-854fba2e rva
 * 0x52F198) that the perm sig scan structurally cannot see. Verify-then-
 * write per module, one-shot on success:
 *   bytes == g_d18_new    -> already consistent (the engine's lazy init
 *                            derived it from the rekeyed .rdata) - done;
 *   bytes == g_d18_stock  -> the init ran pre-rekey (the boot case) -
 *                            write the rekeyed derivation - done;
 *   anything else         -> not derived yet (zeros), mid-init partial,
 *                            or a different build - skip, retry next pass.
 * Every path converges: a later init re-derives from the already-rekeyed
 * .rdata table = the same bytes this pass writes. */
static void d18_pass(void)
{
    static const char *mods[2] = { "cubeworld-avx2.dll", "cubeworld-baseline.dll" };
    int i;
    for (i = 0; i < 2; i++) {
        BYTE *p;
        HMODULE gm;
        if (InterlockedCompareExchange(&g_d18done[i], 0, 0)) continue;
        gm = GetModuleHandleA(mods[i]);
        if (!gm) continue;
        p = (BYTE *)gm + D18_RVA;
        if (IsBadReadPtr(p, D18_LEN)) continue;
        if (memcmp(p, g_d18_new, D18_LEN) == 0) {
            char b[96];
            InterlockedExchange(&g_d18done[i], 1);
            sprintf(b, "seedpatch: d18 derived-state consistent @ %p (module[%d])",
                    (void *)p, i);
            slog(b);
            continue;
        }
        if (memcmp(p, g_d18_stock, D18_LEN) != 0) continue;
        {
            DWORD old;
            if (VirtualProtect(p, D18_LEN, PAGE_READWRITE, &old)) {
                memcpy(p, g_d18_new, D18_LEN);
                VirtualProtect(p, D18_LEN, old, &old);
                InterlockedExchange(&g_d18done[i], 1);
                {
                    char b[96];
                    sprintf(b, "seedpatch: d18 derived-state rekeyed @ %p (module[%d])",
                            (void *)p, i);
                    slog(b);
                }
            }
        }
    }
}

/* Dedicated seed-patch thread: the main watcher also runs the domain patch's
 * full address-space sweep, which takes SECONDS during game loading and
 * starved the in-loop seed scan - observed 2026-10-23 22:56: the module was
 * loaded at :47.6, the world entry happened at :54.5, but the starved seed
 * scan only finished patching at :57:07 (12s AFTER the spawn terrain had
 * generated with stock seeds). This thread owns the seed scan exclusively.
 * QUIET LOGIC (bug 2, observed 23:03): the retire counter may ONLY engage
 * AFTER a patch wave has landed - counting empty passes while the game
 * module simply has not loaded yet put the thread into its 10s sleep BEFORE
 * the module appeared and the wave landed 7s late, past world entry. So:
 * 50ms cadence until the first wave lands (module load + one ~1.2s pass is
 * still seconds ahead of terrain generation), 3 quiet passes after a wave
 * -> 10s tamper/revert re-check cadence, and a 120s no-module backoff so a
 * leg that never loads a backend dll does not burn CPU forever. */
static DWORD WINAPI seedwatcher(void *p)
{
    int empties = 0;
    int quiet = 0;
    (void)p;
    for (;;) {
        if (GetFileAttributesA(g_spath) != INVALID_FILE_ATTRIBUTES) {
            if (InterlockedCompareExchange(&g_sarmed, 0, 0) == 0) seed_arm();
            {
                int nrows = (int)InterlockedCompareExchange(&g_srows, 0, 0);
                if (nrows < 1) nrows = SEED_ROWS;
                SIZE_T h = sig_patch_scan("seedpatch", g_seedcfg, nrows, 1, 1);
                if (h) {
                    InterlockedExchangeAdd(&g_shits, (LONG)h);
                    empties = 0;
                }
                else if (InterlockedCompareExchange(&g_shits, 0, 0) > 0) {
                    /* a wave landed earlier; 3 empty passes -> tamper cadence */
                    if (++empties >= 3) quiet = 1;
                }
                else if (++empties >= 2400) {
                    /* 120s of hunting with no module carrying the sigs */
                    quiet = 1;
                }
            }
            /* tier 4.5: fix the derived d18 table right after the sig wave -
             * same cadence while armed, no-op once done (one-shot flag). */
            d18_pass();
        }
        Sleep(quiet ? 10000 : 50);
    }
    return 0;
}

/* flat test world runs on the SAME discipline as the seed patch: the sigs
 * live in the backend dll's .text (loads seconds after inject), so 50ms
 * cadence until the first wave, 3 quiet passes -> 10s re-check cadence,
 * 120s no-module backoff. scanData=0: .text only (no .rdata doubles). */
static DWORD WINAPI flatwatcher(void *p)
{
    int empties = 0;
    int quiet = 0;
    (void)p;
    for (;;) {
        if (GetFileAttributesA(g_fpath) != INVALID_FILE_ATTRIBUTES) {
            if (InterlockedCompareExchange(&g_farmed, 0, 0) == 0) flatworld_arm();
            {
                SIZE_T h = sig_patch_scan("flatpatch", g_flattab, 1, 0, 1);
                if (h) {
                    InterlockedExchangeAdd(&g_fhits, (LONG)h);
                    empties = 0;
                }
                else if (InterlockedCompareExchange(&g_fhits, 0, 0) > 0) {
                    if (++empties >= 3) quiet = 1;
                }
                else if (++empties >= 2400) {
                    quiet = 1;
                }
            }
        }
        Sleep(quiet ? 10000 : 50);
    }
    return 0;
}

/* ---- PAUSE-GATE POKE (resync.txt, v24.46 2026-10-27) ----
 * v24.45's reconnect poke is RETIRED: the keeper reconnect NEVER rebuilds
 * an in-world avatar (2026-10-27 forensics: 281 clogs, 21 sessions with
 * keeper reconnects - natural 120001 AND poked 1001 - only ONE
 * character_state_ready after a reconnect, and that was a stale pending
 * resolving while the client was still loading; the natural 24s session
 * resumed in-world with its CACHED avatar). The client's OWN in-world
 * avatar rebuild is the replication_paused SILENCE path, which guard row
 * 6 disabled on 10-23: silence-pause -> zero entity snapshot ->
 * character_state_pending -> 884B f0 03 manifest re-request (~2.2s
 * pacing, 26 tries) -> answered -> character_state_ready -> avatar
 * rebuilt (natural template clog-20261027-023102; the one post-reconnect
 * rebuild, clog-20261027-143810, was exactly a pending resolved by this
 * flow).
 *
 * v24.46 re-routes the MODEL-SWITCH starve-kick there. CWOL's modeltest
 * route kicks (kick.txt -> emu STARVE) and bumps resync.txt next to THIS
 * dll +1.3s later on the LOCAL route (+5.3s on the HOSTED route: the box
 * forge POST + the hold, 18:09 live - the emu's v24.47 ~7s starve covers
 * both). This watcher sees the content change and temporarily
 * UNDOES the two guard rows that disable the pause (2.5s hold):
 *   row 6: patched jmp -> ORIGINAL jl  (silence pause entry re-enabled)
 *   row 5: patched 0xFFFFFFFF silence threshold -> 100ms virtual
 *          (0x05F5E100 ns) - the starve's silence gap crosses on the
 *          client's next keeper tick at ANY speed (the v24.45d lesson:
 *          a threshold crossed only at 5x is not a threshold)
 * then restores both patched forms. The pause state is LATCHED in the
 * client - its re-request loop runs on its own pacing (the natural 02:31
 * session ran the ORIGINAL bytes with silence > 3s the whole time: no
 * storm) - so the restore cannot abort it.
 *
 * v24.51 (2026-10-27 19:50): THE RETIREMENT WAS WRONG FOR TODAY'S EMU.
 * Three live rounds (19:25 + 19:39 local, plus the 18:20 scan) proved the
 * PAUSED client IGNORES the un-requested entry serve: the pause latches,
 * character_state_pending never resolves from server-pushed data, and
 * while any s2c keeps arriving (the v24.47 7s starve + the resumed
 * trickle/serves) the client's last_heard stays fed -> the keeper never
 * trips -> the f0 06 sync timeout kills the session ~46s in. The ONLY
 * thing that un-pauses this client is a fresh LOGIN CYCLE
 * (reconnect_started -> f0 01..04 -> login_accepted ->
 * replication_resumed) - and TODAY's emu serves the full rejoin at every
 * launch (rehello -> fam1+1 sheet chain -> select commit -> the world
 * entry with the FRESH spliced roster), so the reconnect now RENDERS the
 * new avatar: the "keeper reconnect never rebuilds" verdict was measured
 * against the OLD emu's refusing rejoin. THE v24.45d RECONNECT POKE IS
 * BACK: alongside rows 5+6 this watcher also drops the IN-WORLD keeper's
 * reconnect compare (sub rax,[rbx+0x760]; 0.2.0 (0920e9f0), was 0x740; cmp rax,120001 -> 1001; 13-byte
 * site pattern - the login keeper's site is sub rax,[rsi+0x1B8] and
 * cannot match) so the starve's silence crossing trips the keeper within
 * one tick at ANY speed - the milliseconds reconnect. The pause still
 * fires first (row 5's 100ms threshold is lower) and clears at
 * login_accepted; the emu's starve holds until the rehello (its ~40s
 * auto-clear is only the failsafe now).
 *
 * The emu (Ladder018 v24.51) holds the starve as TRUE SILENCE until
 * the reconnect's rehello (OnRehello clears it; the 40s auto-clear is
 * only the missed-poke failsafe - the v24.50 sweep serve stays armed
 * as the last resort, and the kick-time swapReloadArmed #21b/#21d
 * catch-alls cover the re-request flavor).
 *
 * v24.52 (2026-10-27 20:00): THE 19:53 ROUND - THE RECONNECT WORKS, THE
 * PAUSE-GATE HALF OF THE POKE KILLS IT. plus.log 19:53: poke 19:53:27.435
 * (3 sites: reconnect imm + rows 5+6) -> reconnect_started the SAME
 * MILLISECOND 27.429 (the keeper tripped on the poke tick; the starve's
 * silence was already 1570ms) -> login_accepted +12ms -> ready+resumed
 * +1.25s - the milliseconds reconnect, PROVEN. Then the client RE-PAUSED
 * at resume+101ms (clog replication_paused silence_ms=100): row 5's poked
 * 100ms-virtual threshold was still live (the 2.5s hold spans the whole
 * post-reconnect login cycle), so the first quiet gap after the resume
 * re-latched the pause and the paused client ignored the entry serve that
 * landed 1.5s later (rg=39 - the RIGHT roster, too late). Reconnects #2
 * (41.586, same-ms poke again) and #3 (43.953) died in-flow the same way
 * - no ready after either accept. VERDICT: the pause is now PURE HARM.
 * v24.52 pokes ONLY the reconnect compare; rows 5+6 stay in their
 * guard-patched forms (pause entry disabled / 4.29s threshold), so the
 * client NEVER pauses - the ~1.4s starve silence never crosses the stock
 * threshold - and the login cycle runs unmolested to the render. The emu
 * also reloads the roster AT THE KICK ARM (the 19:53 first serve carried
 * the STALE roster rg=6; the fresh M19G1 only reloaded at the resume
 * takeover 2.8s later).
 *
 * v24.55 (2026-10-27 20:50): ROWS 5+6 ARE BACK WITH A 0.8s HOLD. The
 * 20:43 round (the fully clean chain: 1-site poke, no pause, the roster
 * reloaded before the reconnect, the rename 'MODEL:8' live, the entry
 * re-serve 'MODEL:8' rg=17 CORRECT at reconnect+0.85s) still did not
 * render - the clog never reached character_state_ready after the
 * reconnect. VERDICT: the fast no-pause reconnect resumes the client
 * IN-PLACE with its cached avatar, and an in-place-resumed client DROPS
 * served data. The only proven in-world rebuild is the PAUSE-RECOVERY
 * (the 02:31 natural template; the 20:12 round rendered through it) -
 * the pause's world reset is what forces the reconnect into a LOADING
 * pass. So rows 5+6 return to the poke, and the 19:53 killer (the poked
 * 100ms threshold re-latching mid-login) is solved by the hold: 2.5s ->
 * 0.8s. Timeline: bump kick+0.6s -> poke -> the pause latches ~instantly
 * (the world resets BEFORE the reconnect) -> the keeper trips inside the
 * hold (~kick+1.2s at 1x) -> the login cycle starts into a zeroed world
 * (the loading flavor) -> the restore lands at ~kick+1.4s, BEFORE the
 * login cycle's quiet gaps -> no re-pause mid-login -> the loading client
 * takes the emu's chain/entry serves -> ready -> RENDER ~kick+2-4s. The
 * emu's v24.54 mismatch entry serve stays as the in-place flavor's
 * best-effort cover.
 *
 * v24.58 (2026-10-27 21:30): THE RECONNECT POKE IS GONE - the 02:31
 * pause-recovery is the whole design now. The 21:21 round exposed the
 * fatal race: the keeper trips the SAME MILLISECOND the pause latches
 * (the silence is already >= 1001ms when the poke lands), so the pause
 * fires MID-LOGIN - the client sends one burst then goes FULLY DARK (no
 * 884B re-requests, no manifests, nothing to answer). The 02:31 natural
 * template - the ONLY proven in-world avatar rebuild - has NO reconnect:
 * the pause hits a STEADY in-world client, the world resets, the pending
 * starts, the client's OWN 884B f0 03 re-request asks for its state, the
 * emu ANSWERS (Ladder018.ServeReRequestEntry - the answer to the client's
 * own request IS processed; the v24.50 verdict only covers un-requested
 * serves), ready, rebuilt - all in ONE session, no loading screen, no
 * reconnect. This watcher now pokes ROWS 5+6 ONLY (2 sites, 0.8s hold):
 * the pause latches ~instantly at the poke, the world resets, and the
 * keeper's natural 120001ms stays the far backstop (the recovery at
 * ~kick+1-3.5s beats it at any speed).
 *
 * v24.59 (2026-10-27 21:45): ROW 5 POKED TO ITS STOCK 3.0s DEPTH. The
 * 21:37 round (rows 5+6, row5=100ms virtual) latched the pause
 * INSTANTLY - replication_paused at the poke tick, pending 42ms later -
 * and the client then sent NOTHING for the full 40s failsafe (no 884B
 * re-requests, no manifests) = the user's "still offline for too long".
 * The SHALLOW pause never starts the client's re-request loop; the
 * 02:31 PROVEN template fired at the STOCK 3.0s threshold and the
 * client ran its full pause handler. So this poke now restores row 5
 * to its STOCK bytes (BA 00 5E D0 B2 = 3.0s - the EXACT 02:31
 * configuration) and row 6 to the original jl: the client's NATIVE
 * pause machinery at the native depth. The hold is 3.0s (the poke is
 * still active when the deep pause fires at ~3s virtual of starve
 * silence; the restore cannot un-latch it). The emu answers the
 * re-request (v24.58's ServeReRequestEntry) -> ready -> the avatar
 * rebuilt in-session.
 *
 * v24.79 (2026-10-29 04:20): THE EVENT-DRIVEN HOLD - the flat hold was a
 * two-sided race that v24.53's timing changes silently broke. The 0.4s
 * hold was tuned at v24.71 for the OLD bump offsets (the poke landed
 * when the starve's silence was ALREADY >1001ms - the keeper tripped
 * same-ms, so the restore only had to beat the ready at poke+1.1s).
 * v24.53 then moved the panel's bump to kick+600ms and the emu's kick
 * poll to 200ms - the poke now lands at silence 240-620ms, BEFORE the
 * 1001ms crossing, and the 0.4s hold expires first: the compare is
 * back at 120001 when the silence crosses it. The 03:45 clog (the
 * 03:43:50 session, 3 picks): #1 tripped at silence 1007ms (the hold
 * covered the crossing by ~10ms), #2 crossed at silence 9901ms -
 * rescued ONLY by pick #3's own poke (its bump, not a keeper), #3
 * crossed 9ms AFTER the restore -> stuck offline -> the user quit. No
 * flat number fits both edges (the restore must land AFTER the
 * crossing but BEFORE the login cycle's quiet gaps - the v24.52
 * killer), because the bump-to-starve offset varies +-400ms. THE FIX:
 * the EMU sees the keeper trip (OnRehello - the reconnect's hello)
 * and writes "restore <token>" into resync.txt; this watcher holds the
 * poked sites polling for that token every 50ms (a 2.5s backstop for
 * a token-less install: the crossing at bump+400-1400ms always lands
 * inside it) and restores AT THE REHELLO - trip+~100ms: always after
 * the crossing, always before the login's quiet gaps, at ANY offset.
 * A restore token with no held poke (a join's rehello, or a reconnect
 * this watcher missed) is a no-op swallow. KNOWN EDGE: a SECOND pick
 * bumped while the hold is active is overwritten in the file by this
 * token before the outer loop polls again - its poke is lost and its
 * starve waits for the natural 120001; the NEXT pick's poke trips it
 * instantly (the silence is already >1001ms). Rare enough to accept
 * (the 03:45 cadence: picks ~8s apart, holds ~1.5s).
 *
 * v24.80 (2026-10-29 05:10): THE SPLIT HOLD - the hosted route cannot
 * receive the token. The emu that writes it runs on the REMOTE box
 * for a hosted player (the panel bumps the LOCAL resync.txt, but the
 * emu seeing the rehello is the box's - it cannot write the player's
 * file), so a hosted player's compare rides the 2.5s backstop:
 * restore at trip+1100..2100ms. With rows 5+6 held to the SAME
 * deadline, row 5's 100ms threshold stays armed through the login
 * cycle's entry gap (the commit-gated entry waits for the client's
 * confirm - a ~1s quiet) -> the pause re-latches MID-LOGIN -> the
 * v24.52/v24.58 dark state -> the hosted pick fails. THE FIX: rows
 * 5+6 restore at 400ms FLAT (the v24.71 pause window - the pause
 * latches at silence 240-620ms, inside it; the pause state is LATCHED
 * and survives the restore), so no route can re-pause mid-login;
 * ONLY the reconnect compare holds for the token (the local route:
 * restore at trip+~100ms) or the backstop. The backstop's own
 * residual: a chain->entry gap >1001ms while the compare is armed
 * re-trips the keeper once - a DOUBLE reconnect (the emu serves the
 * rejoin again; the second pass completes, the compare expired by
 * then) - ~5s worst case, never dark. The user-confirmed local
 * behavior is unchanged: the token still restores the compare at
 * the trip, and the rows' early restore only moves an already-latched
 * pause's cleanup earlier (both land before the login cycle starts
 * feeding).
 *
 * FIRST-BUILD POST-MORTEM (v24.45, kept as the design lesson): a poke
 * must be SITE-SPECIFIC and SELF-CLEARING. The v24.45 first build hit ALL
 * FOUR guard-patched 120001 compares with imm=1 for 500ms - a sustained
 * "timed out" LEVEL, including the LOGIN keeper, whose login_timeout
 * baseline is LOGIN-START: in-world that elapsed is already beyond ANY
 * threshold, so it fired on every tick past the restore - 458 f0 01s in
 * 3.4s. v24.46 keeps the same discipline: exact per-row patterns, a
 * short hold, verified restores. */
static char g_rpath[MAX_PATH];
static char g_swpath[MAX_PATH];   /* v24.78: switch-inproc.txt next to this dll - the no-kick pick mode: the resync poke would trip the client's pause gate (row5 ->100ms) AND the keeper reconnect (imm ->1001) on a live session that must NOT blink */
static volatile LONG g_rhits = 0;   /* pokes served (cumulative) */
/* the two replication_paused gate rows, PATCHED state (version-stable
 * bytes; only addresses shift within the 0.1.x family):
 *   row 6  48 39 D1 E9 45 02 00 00 90    jmp +0x245 (pause entry skipped)
 *   row 5  48 2B 8B 00 01 00 00 BA FF FF FF FF
 *          sub rcx,[rbx+0x100]; mov edx,0xFFFFFFFF (widened silence gate)
 * The POKE writes row 6's ORIGINAL jl (0F 8C 44 02 00 00 - the silence
 * pause entry fires again) and row 5's threshold at 100ms virtual
 * (BA 00 E1 F5 05 = 0x05F5E100 ns). Neither PATCHED pattern exists in an
 * un-patched module (row 5's original is BA 00 5E D0 B2 = 3.0s, row 6's
 * original is the jl itself): if guardpatch.txt never landed the poke
 * finds nothing and the client's own 3.0s threshold carries the flow
 * naturally (the 02:31 launch). */
typedef struct { BYTE *site; const BYTE *poke; const BYTE *back; int len; } rs_site;
static int g_row5;                    /* 1 = a fast pause-threshold site was poked this round */
static BYTE g_row5_poke[12], g_row5_back[12];

/* v24.80: restore ONE poked site - verify it is still OUR poked
 * instruction (restore ONLY the exact sites, see header), then write
 * the guard-patched bytes back. */
static void rs_restore(rs_site *s)
{
    DWORD old;
    if (IsBadReadPtr(s->site, (size_t)s->len)
        || memcmp(s->site, s->poke, (size_t)s->len) != 0)
        return;
    if (VirtualProtect(s->site, (size_t)s->len, PAGE_EXECUTE_READWRITE, &old)) {
        memcpy(s->site, s->back, (size_t)s->len);
        VirtualProtect(s->site, (size_t)s->len, old, &old);
        FlushInstructionCache(GetCurrentProcess(), s->site, (size_t)s->len);
    }
}

/* find the PATCHED in-world reconnect compare in the first-loaded backend
 * module (the guard rows' home - sig_patch_scan allMods=0 semantics) and
 * drop its imm32 to the SELF-CLEARING 8001 (the archived v24.45b working
 * config, verbatim: single site, 1.2s hold, no pause-gate rows - the
 * first f0 02 answer updates last_heard and de-fires it). Returns the
 * poked site count; the addresses land in sites[] for the exact-restore
 * pass. Expected total: 1 (the pattern is site-specific; the cap is a
 * safety net). */
static int resync_poke(rs_site *sites, int maxsites, int want_rc)
{
    static const char *mods[2] = { "cubeworld-avx2.dll", "cubeworld-baseline.dll" };
    /* v24.67: THE 19:53 RECIPE - the session the user CONFIRMED rendering
     * ("well it did" at the v24.51 round). The proven configuration: rows
     * 5+6 poked (the pause at the 100ms-virtual threshold - it latches at
     * the pick) + the reconnect imm 1001, and the emu's entry serve landing
     * ~1.6s AFTER the client's ready+resumed (the 19:53 serve at
     * ready+1.6s RENDERED; every later round served DURING the login
     * transition - 30ms after the reconnect - and the client dropped it).
     * The v24.51 round's only real defect: the extra reconnects afterward
     * (the poked 100ms threshold re-latching mid-login). v24.71: the HOLD
     * is 0.4s - the 23:15 pick#2 proof: the client's ready came at
     * poke+1.1s but the 1.5s hold left rows 5+6 STILL poked at ready
     * (restore at poke+1.5s, 290ms too late) -> the re-pause fired at
     * ready+135ms -> dark -> offline. At 0.4s both the keeper (fires
     * same-ms as the poke - the 23:15 proof: the silence is already
     * >1001ms when the poke lands) and the pause latch (same-ms) have
     * long fired, and the restore lands ~poke+0.4s, BEFORE any ready
     * (~poke+1.1s) - the re-pause never fires. */
    static const BYTE pat6[9]   = { 0x48,0x39,0xD1,0xE9,0x32,0x02,0x00,0x00,0x90 };
    static const BYTE poke6[9] = { 0x48,0x39,0xD1,0x0F,0x8C,0x31,0x02,0x00,0x00 };
    static const BYTE pat5[12]   = { 0x48,0x2B,0x8B,0xE0,0x00,0x00,0x00,
                                     0xBA,0xFF,0xFF,0xFF,0xFF };
    static const BYTE poke5[12] = { 0x48,0x2B,0x8B,0xE0,0x00,0x00,0x00,
                                     0xBA,0x00,0xE1,0xF5,0x05 };
    static const BYTE patR[13]   = { 0x48,0x2B,0x83,0x40,0x07,0x00,0x00,
                                     0x48,0x3D,0xC0,0xD4,0x01,0x00 };
    static const BYTE pokeR[13] = { 0x48,0x2B,0x83,0x40,0x07,0x00,0x00,
                                     0x48,0x3D,0xE9,0x03,0x00,0x00 };
    int found = 0, i;
    if (!want_rc) g_row5 = 0;

    for (i = 0; i < 2; i++) {
        HMODULE gm = GetModuleHandleA(mods[i]);
        BYTE *base;
        IMAGE_DOS_HEADER *dos;
        IMAGE_NT_HEADERS *nt;
        IMAGE_SECTION_HEADER *sec;
        WORD s;
        if (!gm) continue;
        base = (BYTE *)gm;
        if (IsBadReadPtr(base, 0x100)) continue;
        dos = (IMAGE_DOS_HEADER *)base;
        if (dos->e_magic != IMAGE_DOS_SIGNATURE) continue;
        nt = (IMAGE_NT_HEADERS *)(base + dos->e_lfanew);
        if (IsBadReadPtr(nt, sizeof *nt) || nt->Signature != IMAGE_NT_SIGNATURE) continue;
        sec = IMAGE_FIRST_SECTION(nt);
        for (s = 0; s < nt->FileHeader.NumberOfSections && found < maxsites; s++) {
            BYTE *pp, *end;
            if (!(sec[s].Characteristics & IMAGE_SCN_MEM_EXECUTE)) continue;
            if (sec[s].Misc.VirtualSize <= 0x100) continue;
            pp = base + sec[s].VirtualAddress;
            end = pp + sec[s].Misc.VirtualSize;
            while (pp + 13 <= end && found < maxsites) {
                const BYTE *po = NULL, *bk = NULL;
                const char *what = NULL;
                int len = 0;
                if (memcmp(pp, pat6, sizeof pat6) == 0) {
                    len = (int)sizeof pat6; po = poke6; bk = pat6;
                    what = "row6 jmp -> original jl (pause entry re-enabled)";
                }
                                else if (memcmp(pp, pat5, sizeof pat5) == 0) {
                    len = (int)sizeof pat5; po = poke5; bk = pat5;
                    what = "row5 silence threshold 4.29s -> 100ms virtual";
                }
                else if (memcmp(pp, patR, sizeof patR) == 0) {
                    len = (int)sizeof patR; po = pokeR; bk = patR;
                    what = "in-world reconnect cmp 120001 -> 1001 (the 19:53 recipe)";
                }
                if (len == (int)sizeof patR && !want_rc) { pp++; continue; }
                if (len) {
                    int dup = 0, k;
                    for (k = 0; k < found; k++) if (sites[k].site == pp) { dup = 1; break; }
                    if (!dup) {
                        DWORD old;
                        if (VirtualProtect(pp, len, PAGE_EXECUTE_READWRITE, &old)) {
                            char b[128];
                            memcpy(pp, po, (size_t)len);
                            VirtualProtect(pp, len, old, &old);
                            FlushInstructionCache(GetCurrentProcess(), pp, (size_t)len);
                            sites[found].site = pp; sites[found].poke = po;
                            sites[found].back = bk; sites[found].len = len;
                            found++;
                            if (len == (int)sizeof pat5) g_row5 = 1;
                            sprintf(b, "resync: reconnect poke %p (%s)", (void *)pp, what);
                            slog(b);
                        }
                    }
                }
                pp++;
            }
        }
        break;   /* first module walked - the guard sites live there */
    }
    /* v24.90 ROW5 WILDCARD: shipped builds do not all carry the stock
     * threshold bytes, so the fast pause never armed (the 4.29s ceiling was
     * the only route - the 17s switch). Find the gate by SHAPE instead:
     *   sub rcx,[rbx+off] ; mov edx, imm32
     * with off in {0xC0,0xC8,0xE0,0x100} and imm in [1.0e9, 4.3e9) (1-4.3s of
     * silence in ns) and cut the imm to 100ms. One site only. */
    if (!want_rc && !g_row5 && found < maxsites) {
        for (i = 0; i < 2 && !g_row5; i++) {
            HMODULE gm = GetModuleHandleA(mods[i]);
            BYTE *base;
            IMAGE_DOS_HEADER *dos;
            IMAGE_NT_HEADERS *nt;
            IMAGE_SECTION_HEADER *sec;
            WORD s;
            if (!gm) continue;
            base = (BYTE *)gm;
            if (IsBadReadPtr(base, 0x100)) continue;
            dos = (IMAGE_DOS_HEADER *)base;
            if (dos->e_magic != IMAGE_DOS_SIGNATURE) continue;
            nt = (IMAGE_NT_HEADERS *)(base + dos->e_lfanew);
            if (IsBadReadPtr(nt, sizeof *nt) || nt->Signature != IMAGE_NT_SIGNATURE) continue;
            sec = IMAGE_FIRST_SECTION(nt);
            for (s = 0; s < nt->FileHeader.NumberOfSections && !g_row5; s++) {
                BYTE *pp, *end;
                if (!(sec[s].Characteristics & IMAGE_SCN_MEM_EXECUTE)) continue;
                if (sec[s].Misc.VirtualSize <= 0x100) continue;
                pp = base + sec[s].VirtualAddress;
                end = pp + sec[s].Misc.VirtualSize;
                while (pp + 12 <= end) {
                    if (pp[0] == 0x48 && pp[1] == 0x2B && pp[2] == 0x8B && pp[7] == 0xBA) {
                        DWORD off = *(DWORD *)(pp + 3);
                        DWORD imm = *(DWORD *)(pp + 8);
                        if ((off == 0xC0 || off == 0xC8 || off == 0xE0 || off == 0x100)
                            && imm >= 1000000000u && imm <= 4300000000u) {
                            DWORD old;
                            DWORD fast = 100000;   /* 100ms */
                            char lb[128];
                            memcpy(g_row5_back, pp, 12);
                            memcpy(g_row5_poke, pp, 12);
                            memcpy(g_row5_poke + 8, &fast, 4);
                            if (VirtualProtect(pp, 12, PAGE_EXECUTE_READWRITE, &old)) {
                                memcpy(pp, g_row5_poke, 12);
                                VirtualProtect(pp, 12, old, &old);
                                FlushInstructionCache(GetCurrentProcess(), pp, 12);
                                sites[found].site = pp;
                                sites[found].poke = g_row5_poke;
                                sites[found].back = g_row5_back;
                                sites[found].len = 12;
                                found++;
                                g_row5 = 1;
                                sprintf(lb, "resync: row5 WILDCARD @ %p (off 0x%x imm %u -> 100ms)", (void *)pp, off, imm);
                                slog(lb);
                            }
                        }
                    }
                    pp++;
                }
            }
        }
    }
    return found;
}

static DWORD WINAPI resyncwatcher(void *p)
{
    char prev[128];
    int armed = 0;
    (void)p;
    prev[0] = 0;
    for (;;) {
        FILE *f = fopen(g_rpath, "r");   /* only opens when present */
        if (f) {
            char buf[128];
            size_t n = 0;
            int c;
            while (n < sizeof buf - 1 && (c = fgetc(f)) != EOF && c != '\n' && c != '\r')
                buf[n++] = (char)c;
            buf[n] = 0;
            fclose(f);
            if (n > 0) {
                /* first observation = silent arm (same discipline as the
                 * emu's KickWatch): a stale resync.txt from a previous
                 * run must never poke at boot - only a CHANGE after the
                 * first observation fires. */
                if (!armed) {
                    char b[96];
                    sprintf(b, "resync: armed (first observation: %.40s)", buf);
                    slog(b);
                }
                else if (strcmp(buf, prev) != 0) {
                    /* v24.78: THE SWITCH-INPROC GATE. The emu's switch mode
                     * (switch-inproc.txt) serves the picked model's world
                     * entry ON THE LIVE SESSION - no starve, no silence
                     * gap, and the client must NOT blink. But this poke
                     * would UNDO the pause guard rows (row5 threshold ->
                     * 100ms: any jitter gap latches the pause) and drop the
                     * in-world keeper's reconnect compare to 1001 (the
                     * milliseconds reconnect) - observed live 02:48: the
                     * armed switch never served because the client
                     * reconnected within 600ms of the pick. With the flag
                     * present the bump is a NO-OP (the panel's contract is
                     * preserved - resync.txt is still written/bumped). */
                    if (g_swpath[0] && GetFileAttributes(g_swpath) != INVALID_FILE_ATTRIBUTES) {
                        char b[128];
                        sprintf(b, "resync: switch-inproc mode -> poke SKIPPED (the emu's live serve owns the swap; no pause gate, no reconnect)");
                        slog(b);
                        strcpy(prev, buf);
                        continue;
                    }
                    /* v24.79: the emu's rehello RESTORE TOKEN with no held
                     * poke (a join's rehello, or a reconnect this watcher
                     * missed) - swallow it so it cannot shadow the next
                     * pick's bump. */
                    if (strncmp(buf, "restore", 7) == 0) {
                        strcpy(prev, buf);
                        continue;
                    }
                    rs_site sites[8];
                    rs_site rcs[8];
                    int ns = resync_poke(sites, 8, 0), i;
                    int nrc = 0;
                    char b[128];
                    sprintf(b, "resync: change -> PAUSE FIRST, reconnect after (%.40s -> %.40s)", prev, buf);
                    slog(b);
                    if (ns > 0) {
                        int held = 0, tok = 0, rowsdone = 0;
                        /* v24.90: the ORDER was the latency. Poking rows 5+6
                         * AND the reconnect imm together lets the keeper win
                         * the same tick (silence is already >1001ms at the
                         * poke) - the client reconnects IN PLACE and never
                         * pauses, so it never re-requests its character (the
                         * rebuild). Give the pause 250ms alone first: it
                         * latches on the already-accumulated silence, then the
                         * reconnect lands on a PAUSED client whose login
                         * carries character_state_pending -> the emu's answer
                         * rebuilds the avatar in ~3s instead of ~17s. */
                        int row5 = g_row5;
                        int restore_at = row5 ? 3500 : 5500;
                        int rc_after = row5 ? 1800 : 5000;
                        sprintf(b, "resync: pause gate poked (%d site(s), fast-threshold=%s) - %s",
                                ns, row5 ? "yes" : "NO",
                                row5 ? "the pause latches at ~100ms, the login follows at +1.8s" : "the stock pause needs ~4.3s of starve silence");
                        slog(b);
                        /* THE ORDER THAT RENDERS (the 17s session's shape):
                         * pause FIRST, then a LOGIN while the pause is
                         * established - the login is what makes the client emit
                         * character_state_pending, and the pending is what the
                         * emu's chain answers (the rebuild). A pause alone never
                         * pends (13:53: no pending -> server_silent); a login
                         * alone resumes in place (no pending). */
                        Sleep(rc_after);
                        nrc = resync_poke(rcs, 8, 1);
                        if (nrc > 0) slog("resync: reconnect imm poked after the pause window (the login carries the pending)");
                        else slog("resync: reconnect imm not re-found (pause-only)");
                        while (1) {
                            char tb[128];
                            FILE *tf;
                            size_t tn = 0;
                            int tc;
                            Sleep(50); held += 50;
                            if (!rowsdone && held >= restore_at) {
                                for (i = 0; i < ns; i++)
                                    if (sites[i].len != 13) rs_restore(&sites[i]);
                                rowsdone = 1;
                                sprintf(b, "resync: pause rows restored (%d ms - the pause latched before the restore)", held);
                                slog(b);
                            }
                            tf = fopen(g_rpath, "r");
                            if (tf) {
                                while (tn < sizeof tb - 1 && (tc = fgetc(tf)) != EOF && tc != '\n' && tc != '\r')
                                    tb[tn++] = (char)tc;
                                fclose(tf);
                                tb[tn] = 0;
                                if (tn > 0 && strncmp(tb, "restore", 7) == 0) {
                                    strncpy(prev, tb, sizeof prev - 1);
                                    prev[sizeof prev - 1] = 0;
                                    tok = 1;
                                }
                            }
                            if (tok || held >= restore_at + 2500) break;
                        }
                        if (!rowsdone) {
                            for (i = 0; i < ns; i++)
                                if (sites[i].len != 13) rs_restore(&sites[i]);
                            rowsdone = 1;
                            slog("resync: pause rows restored (token-early)");
                        }
                        for (i = 0; i < nrc; i++)
                            rs_restore(&rcs[i]);
                        InterlockedIncrement(&g_rhits);
                        if (nrc > 0) {
                            sprintf(b, "resync: reconnect compare restored (%d ms held, %s)", held,
                                    tok ? "the emu's rehello token" : "the 2.5s backstop");
                            slog(b);
                        } else slog("resync: pause-only route done (rows restored, no reconnect poke)");
                    }
                    else slog("resync: in-world reconnect site not found (guardpatch not landed?)");
                }
                strcpy(prev, buf);
                armed = 1;
            }
            /* n == 0: empty read = the route's truncate-write window (or a
             * cleared file) - skip the poll; the signature survives, the
             * next poll re-reads the full line (same reasoning as the emu's
             * KickWatch empty-streak hardening). */
        }
        Sleep(200);
    }
    return 0;
}

static DWORD WINAPI watcher(void *p)
{
    int tick = 0;
    (void)p;
    for (;;) {
        /* domain patch: rescan every ~2s while the gate file exists (the game
         * may build its API host after launch; scanning is memchr-cheap). */
        if ((tick % 10) == 0 && GetFileAttributesA(g_dpath) != INVALID_FILE_ATTRIBUTES) {
            build_target();
            scan_and_patch();
        }
        /* guard patch: same cadence; the game module may load after inject,
         * and the marker is the runtime kill switch. */
        if ((tick % 10) == 0 && GetFileAttributesA(g_gpath) != INVALID_FILE_ATTRIBUTES) {
            if (InterlockedCompareExchange(&g_ghits, 0, 0) < GUARD_HITS_TOTAL)
                InterlockedExchangeAdd(&g_ghits,
                    (LONG)sig_patch_scan("guardpatch", g_guards,
                                         (int)(sizeof g_guards / sizeof g_guards[0]),
                                         0, 0));
        }
        /* seed patch runs on its OWN seedwatcher thread (50ms cadence): this
         * loop's domain-patch sweep blocks for seconds during game loading
         * and used to starve the seed scan behind it - the 22:56 session
         * lost the race by 12 seconds. Nothing seed-related runs here. */
        /* module identity diagnostics: every cubeworld* module (path+base)
         * shortly after start and periodically afterwards. */
        if (tick == 7 || (tick % 1000) == 7) log_game_modules();
        tick++;
        Sleep(200);
    }
    return 0;
}

/* ---- loaded module diagnostics ---- */
static void *get_peb(void)
{
    void *peb;
    __asm__ volatile ("movq %%gs:0x60, %0" : "=r" (peb));
    return peb;
}

/* diagnostic: log every loaded module whose base name starts with
 * "cubeworld" (full path + base). The seed patch's effectiveness depends on
 * patching the module instance the game actually EXECUTES - if two backend
 * dlls (or two copies from different paths) are loaded, this shows all of
 * them so the log can be matched against the patched-site addresses. */
static void log_game_modules(void)
{
    BYTE *peb = (BYTE *)get_peb();
    if (!peb || IsBadReadPtr(peb, 0x30)) return;
    BYTE *ldr = *(BYTE **)(peb + 0x18);
    if (!ldr || IsBadReadPtr(ldr, 0x20)) return;
    BYTE *head = ldr + 0x10;
    BYTE *flink = *(BYTE **)head;
    int n = 0;
    while (flink && flink != head && n++ < 512) {
        if (IsBadReadPtr(flink, 0x70)) break;
        BYTE *dllbase = *(BYTE **)(flink + 0x30);
        USHORT blen = *(USHORT *)(flink + 0x58);   /* BaseDllName.Length (bytes) */
        WCHAR *bname = *(WCHAR **)(flink + 0x60);  /* BaseDllName.Buffer */
        if (dllbase && blen >= 18 && bname && !IsBadReadPtr(bname, 18)) {
            static const char want[] = "cubeworld";
            int k, hit = 1;
            for (k = 0; k < 9; k++) {
                char c = (char)bname[k];
                if (c >= 'A' && c <= 'Z') c += 32;
                if (c != want[k]) { hit = 0; break; }
            }
            if (hit) {
                char patha[MAX_PATH], msg[MAX_PATH + 64];
                DWORD pn = GetModuleFileNameA((HMODULE)dllbase, patha, MAX_PATH);
                if (pn == 0 || pn >= MAX_PATH) pn = 0;
                patha[pn] = 0;
                sprintf(msg, "gamemod: base=%p %s", (void *)dllbase, patha);
                slog(msg);
            }
        }
        flink = *(BYTE **)flink;
    }
}

BOOL WINAPI DllMain(HINSTANCE h, DWORD reason, LPVOID r)
{
    (void)r;
    if (reason == DLL_PROCESS_ATTACH) {
        g_self = (HMODULE)h;
        DisableThreadLibraryCalls((HMODULE)h);
        GetModuleFileNameA(g_self, g_cfg, MAX_PATH);
        {
            char *p = g_cfg;
            char *last = g_cfg;
            while (*p) { if (*p == '\\' || *p == '/') last = p + 1; p++; }
            {
                size_t off = (size_t)(last - g_cfg);
                memcpy(g_log, g_cfg, off);
                strcpy(g_log + off, "plus.log");
                const char *n = "walkspeed.txt";
                while ((*last++ = *n++)) ;
            }
        }
        slog("attach");
        /* domainpatch.txt lives next to walkspeed.txt; arm + first scan at
         * attach so the rewrite lands before the game's first API call. */
        {
            size_t off = strlen(g_cfg) - strlen("walkspeed.txt");
            memcpy(g_dpath, g_cfg, off);
            strcpy(g_dpath + off, "domainpatch.txt");
            memcpy(g_gpath, g_cfg, off);
            strcpy(g_gpath + off, "guardpatch.txt");
            memcpy(g_rpath, g_cfg, off);   /* v24.45: instant-reconnect gate */
            strcpy(g_rpath + off, "resync.txt");
            memcpy(g_spath, g_cfg, off);
            strcpy(g_spath + off, "seedpatch.txt");
            memcpy(g_swpath, g_cfg, off);   /* v24.78: the switch-inproc mode flag */
            strcpy(g_swpath + off, "switch-inproc.txt");
            memcpy(g_tpath, g_cfg, off);
            strcpy(g_tpath + off, "seedtrace.txt");
            memcpy(g_ffpath, g_cfg, off);
            strcpy(g_ffpath + off, "ftrace.txt");
            memcpy(g_cpath, g_cfg, off);
            strcpy(g_cpath + off, "seedcmd.txt");
            /* Keep the model-test terrain selection local to this launch. Other
             * clients can continue using their ordinary world configuration. */
            char creature_mode[2];
            g_creature_test_launch = GetEnvironmentVariableA("CWO_CREATURE_TEST", creature_mode, sizeof creature_mode) == 1 && creature_mode[0] == '1';
            memcpy(g_fpath, g_cfg, off);
            strcpy(g_fpath + off, g_creature_test_launch ? "ct-height.txt" : "flatpatch.txt");
            memcpy(g_pmpath, g_cfg, off);
            strcpy(g_pmpath + off, g_creature_test_launch ? "ct-world.txt" : "plotmepatch.txt");
            memcpy(g_pmmat, g_cfg, off);
            strcpy(g_pmmat + off, "plotmemat.txt");
            memcpy(g_cappath, g_cfg, off);   /* v24.26: the capture flag */
            strcpy(g_cappath + off, "pm-capture.txt");
            memcpy(g_crawpath, g_cfg, off);  /* v24.30: the raw-capture flag */
            strcpy(g_crawpath + off, "pm-capture-raw.txt");
            memcpy(g_dbgpath, g_cfg, off);   /* v24.31: the material-debug flag */
            strcpy(g_dbgpath + off, "pm-matdebug.txt");
            memcpy(g_injpath, g_cfg, off);   /* v24.35: the record-injection flag */
            strcpy(g_injpath + off, "pm-recinject.txt");
            memcpy(g_reppath, g_cfg, off);   /* v24.38: the exhibit-replay flag */
            strcpy(g_reppath + off, "pm-replay.txt");
            memcpy(g_shpath, g_cfg, off);    /* v24.26: the captured catalog */
            strcpy(g_shpath + off, "pm-shapes.txt");
            memcpy(g_lspath, g_cfg, off);
            strcpy(g_lspath + off, "lightscope.txt");
            memcpy(g_lsname, g_cfg, off);
            strcpy(g_lsname + off, "plus-scope.log");
            /* v24.44: the SPAWN MARKER gates */
            memcpy(g_spawnmkpath, g_cfg, off);
            strcpy(g_spawnmkpath + off, "spawnmark.txt");
            memcpy(g_spawn_size_path, g_cfg, off);
            strcpy(g_spawn_size_path + off, "spawnmark-size.txt");
            spawn_struct_arm();
        }
        if (GetFileAttributesA(g_dpath) != INVALID_FILE_ATTRIBUTES) {
            slog("domainpatch armed - first scan");
            build_target();
            scan_and_patch();
            {
                char b[64];
                sprintf(b, "domainpatch first scan done, hits=%d", (int)g_dhits);
                slog(b);
            }
        }
        if (GetFileAttributesA(g_gpath) != INVALID_FILE_ATTRIBUTES) {
            slog("guardpatch armed - first scan");
            InterlockedExchangeAdd(&g_ghits,
                (LONG)sig_patch_scan("guardpatch", g_guards,
                                     (int)(sizeof g_guards / sizeof g_guards[0]),
                                     0, 0));
            {
                char b[64];
                sprintf(b, "guardpatch first scan done, hits=%d", (int)g_ghits);
                slog(b);
            }
        }
        if (GetFileAttributesA(g_spath) != INVALID_FILE_ATTRIBUTES) {
            slog("seedpatch armed - first scan");
            seed_arm();
            {
                int nrows = (int)InterlockedCompareExchange(&g_srows, 0, 0);
                if (nrows < 1) nrows = SEED_ROWS;
                InterlockedExchangeAdd(&g_shits,
                    (LONG)sig_patch_scan("seedpatch", g_seedcfg, nrows, 1, 1));
            }
            d18_pass();   /* game module not loaded yet at attach - the
                           * seedwatcher thread lands this after the wave */
            {
                char b[64];
                sprintf(b, "seedpatch first scan done, hits=%d", (int)g_shits);
                slog(b);
            }
        }
        if (GetFileAttributesA(g_fpath) != INVALID_FILE_ATTRIBUTES) {
            slog("flatpatch armed - first scan");
            flatworld_arm();
            InterlockedExchangeAdd(&g_fhits,
                (LONG)sig_patch_scan("flatpatch", g_flattab, 1, 0, 1));
            {
                char b[64];
                sprintf(b, "flatpatch first scan done, hits=%d", (int)g_fhits);
                slog(b);
            }
        }
        {
            HANDLE t = CreateThread(0, 0, watcher, 0, 0, 0);
            if (t) CloseHandle(t);
        }
        {
            HANDLE t = CreateThread(0, 0, walk_watcher, 0, 0, 0);
            if (t) CloseHandle(t);
        }
        /* v24.45: instant-reconnect helper - polls resync.txt (bumped by
         * the modeltest route right after a kick) and pokes the patched
         * 120001 keepers so a model switch reconnects in ~2s, not ~24s */
        {
            HANDLE t = CreateThread(0, 0, resyncwatcher, 0, 0, 0);
            if (t) CloseHandle(t);
        }
        /* the seed patch gets its own thread so the domain sweep can never
         * starve it (see seedwatcher comment) */
        {
            HANDLE t = CreateThread(0, 0, seedwatcher, 0, 0, 0);
            if (t) CloseHandle(t);
        }
        /* and the in-game /seed chat sniffer gets its own too (it only
         * sweeps while the seed gate is armed) */
        {
            HANDLE t = CreateThread(0, 0, chatwatcher, 0, 0, 0);
            if (t) CloseHandle(t);
        }
        /* flat test world gets its own thread too (same early-attach race
         * as the seed patch: it must land before the first terrain pass) */
        {
            HANDLE t = CreateThread(0, 0, flatwatcher, 0, 0, 0);
            if (t) CloseHandle(t);
        }
        /* plotme world: call-site hooks must land before the first chunk
         * pass as well (relay page + wrappers, same cadence as flat) */
        {
            HANDLE t = CreateThread(0, 0, plotmewatcher, 0, 0, 0);
            if (t) CloseHandle(t);
        }
        /* v22f: lightscope - passive runtime RE scanner (gated by
         * lightscope.txt, logs to plus-scope.log) */
        {
            HANDLE t = CreateThread(0, 0, scopewatcher, 0, 0, 0);
            if (t) CloseHandle(t);
        }
        /* v22g: fullbright injector - ambient 3.0 into the LightData
         * staging while mode 1/2 is armed (own thread, ~1kHz race) */
        {
            HANDLE t = CreateThread(0, 0, fbwatcher, 0, 0, 0);
            if (t) CloseHandle(t);
        }
        /* v16: sound-request logger (always on; pure logger, material ->
         * footstep RE via the plotme world's known materials + natural
         * terrain) */
        {
            HANDLE t = CreateThread(0, 0, sndwatcher, 0, 0, 0);
            if (t) CloseHandle(t);
        }
    }
    return TRUE;
}


















