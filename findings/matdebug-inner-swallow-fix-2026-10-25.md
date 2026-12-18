# The matdebug infinite-loading fix (v24.37) — the mode-4 inner-store swallow

**Date:** 2026-10-25 · **Build:** DBEF878A (plus-x64.dll, all 7 on-disk copies) · **User reports:** "i get stuck at loading.... i guess the emulator isnt as good as we thought now? fix!" → "nvm only matdebug stuck at loading... galery works" → "but our local server emulator should work with EVERY local map type/Seed shouldnt it"

## Verdict

The emulator is **exonerated** — the wire conversations for the working gallery session and the stuck matdebug sessions are byte-identical (rejoin manifest → world burst → CREATE intent → `cre01111 unmatched` len=556 → `SELECT of unknown char[1] - ignored`, all NORMAL 0.1.12 flow). The hang is **100% local**, caused by **one line** in plus.c:

```c
/* plus.c @3954 (v24.31, now DELETED in v24.37) */
if (g_pmed && g_pm_mode == 4) return 0;   /* no inner sprites in the material debug world */
```

## Mechanism

- `pm_wrap_writer` (the hooked OUTER writer 0x10E830) processes every mode-4 terrain write, overrides the voxel (mat-1 fill / explicit air / cave paint), then calls the stock writer: `return g_pm_writer(ctx, x, y, z, vox)` (plus.c:3934).
- The stock outer writer's tail = **"claim tile + call this inner store (the real per-voxel store)"** (plus.c:3937-3943). The inner store 0x10E9A0 is ALSO hooked (30 sites).
- The v24.31 `return 0` on the inner hook answered "written" while **never calling stock** → every claimed tile stayed EMPTY. The mode-4 fill never landed. Chunks never completed. The engine re-issued them on the `now+1000ms` rebuild cooldown forever (per the cancel-abort path at 0x4761a7).
- Symptom chain in plus.log (pids 17168/13736/20168/20720): 1/sec `BUILD CANCELLED ... x=-1822056352 y=-1205457344 ra=476CD4` (the player-spawn chunk, the first column-scan checkpoint); `top=` climbing +16-20k/10s (the v19 band-top normalizer re-sweeping cells that never landed); `featq2kills` ~1.1k/s (feature queries re-running on never-completing chunks); the height-table flatten never firing; loading screen eternal. The v24.2 lesson verbatim: **nullified writes never complete.**

## Differential proof (plus.log, gallery 11020 vs matdebug 13736, same phase)

| milestone | gallery (works) | matdebug (stuck) |
|---|---|---|
| arm | 21:41:11 | 21:40:16 |
| snd hooks armed | 21:41:21 | 21:40:26.297 ✓ (reached!) |
| discover reset ×2 | 21:41:22.228 | 21:40:26.838 ✓ (reached) |
| height-table flatten | 21:41:22.230 | NEVER |
| snd #1 at player pos | 21:41:22.835 (IN WORLD) | NEVER — only the cancel loop |

- Working modes 0/1/2 **store** inner writes below-plain: backrooms session 5468 shows `inner=21191544` passes + `featq2kills=2110702` + `canc=1290` and ENTERS. The featq2 kill was never the hang (it's mode-agnostic non-3 behavior).
- The height-table flatten is gallery-only in practice (never in the working plotme 21888 or backrooms 5468 sessions) — irrelevant to entry.
- The player-spawn cancel storm exists in working sessions too (gallery: canc=50, all cleared, storm ends) — it's a *symptom* of the engine re-issuing; it only never ends when chunks never complete.

## The fix (v24.37, 2 edits)

1. **Delete the 3954 `return 0`** — mode 4 now flows the same shared inner path as plotme/backrooms/poolrooms: below-plain the fill STORES via the stock tail (plus.c:4256); above-plain the shared 4093 veto answers `return 1` "not written" (the backrooms-proven skip-claim); the LOD map-builder RVAs air explicitly; the cave (floor/walls/48 specimen cubes/RGB chart) lands via the `g_pm_self`-guarded stamper (`pm_dbg_stamp_column`) which passes ABOVE the retired gate; direct sprite builders still die at the shared veto → the world stays clean.
2. **Gate the outer band-top normalizer for mode 4** (plus.c:3832 += `&& g_pm_mode != 4`) — it was rewriting the material world's surface at the map-center window to the PLOTME paint (the 18 `top normalize via=outer` lines: `in=173,103,31,1 -> 118,88,48,21` = stock biome mat-1 → ROAD mat 21). The inner twin was already gated at 4182.

## Deploy

- `gcc -shared -O2 -Wall` clean (PATH must include `C:\msys64\mingw64\bin` or gcc exits 1 SILENTLY — hit again this round).
- DLL `DBEF878A` hash-verified to all 7 on-disk copies: `CWO\tools`, `CWO\WollayClient.Blazor{,\panel-publish}`, `panel-publish`, `run-mitm`, `run-blazor{,\run-mitm}`.
- The panel injects `run-mitm\plus-x64.dll` at the NEXT Play — **no panel restart needed**; the boot re-ship source (`run-blazor\plus-x64.dll`) is also fresh for the next panel restart.
- Binary ASCII checks: `plotme armed v24.37` ×1, `v24.36` ×0, `no inner sprites` ×0 (deleted), `top normalize via=outer` ×1 (kept, now mode-4-gated).

## Verification steps (pending user test)

1. Panel Play, world type matdebug → loading must clear in ~10-15s; plus.log: `plotme armed v24.37`, no endless cancel storm, `top=`/`featq2kills` plateau.
2. In world: everything mat 1; the /spawn mat-2 cave with 48 specimen cubes + the 96×24 RGB chart; NO plotme roads on the surface.
3. Once loaded: **re-arm REAL mode** (recreate `run-emu\real-127-0-0-3.txt`) so one test covers both (REAL was vindicated — gallery entered with it armed).
4. Later: cwoe.exe republish + zip restage (the embedded payload still has v24.36).

## Key files

- `C:\Users\User\Desktop\EXPERIMENTS\CWO\CWO\tools\plus.c` — inner gate retired @3954, band-top gate @3832, arm line v24.37 @4762
- `C:\Users\User\Desktop\EXPERIMENTS\CWO\docs\mixed-world-flatpatch.md` — v24.37 row
- `C:\Users\User\Desktop\EXPERIMENTS\CWO\docs\UPDATE-COOKBOOK.md` — §2 build/deploy recipe
