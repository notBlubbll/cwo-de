# v24.40 — matdebug: ALL structures/trees off + the stock material palette + walkable numbered 2x2 stations

Date: 2026-10-25 (late PM). Build **CEFFAFD0** (plus.c, `gcc -shared -O2 -Wall`, zero warnings,
530,543 bytes), armed line "plotme armed v24.40", deployed + hash-verified to all 7 tracked
plus-x64.dll copies (tools, WollayClient.Blazor{,\panel-publish}, panel-publish, run-mitm,
run-blazor{,\run-mitm}). Doc row appended to `docs/mixed-world-flatpatch.md` after emu-respawn-1.

## The three user asks
1. "in materialtest world, disable ALL game structures like trees, similar to how plotworld does it"
2. "also check what color the materials have normally"
3. "also write proper walkable areas (2x2) with a number again in matdebug world"

## (1) Where matdebug's trees actually came from — and the fix
Static + log analysis (pid 3480 v24.39 session, plus.log L47046+):
- Tree VOXELS were already dead at BOTH sinks: the mode-4 writer block airs every above-plain
  write outside the cave (`if (z > g_pm_ztop) { air }` at plus.c:3717 region) and the shared
  inner veto returns 1 ("not written") — pid 3480 heartbeat: `inner=10092273 ... mat0=9854495
  mat4=213021 mat6=1344 mat8=23413` (the tree mats dying above the plain); featq/featq2 = 0.0
  in every armed mode (both wrappers' fall-through returns).
- The SURVIVORS were the DISTANT MAP MESHES: the minimap/horizon builder 0x445880 places its
  trees via the LOD feature-placement helpers 0x2D3C20/0x2D42C0 (v20 doc row: "bypassing every
  hooked featq/featq2 gate"), and mode 4 was excluded from the featp kill since v24.31
  ("the mode!=3 kill excluded 4 - the placement-spin lesson").
- FIX A: featp1/featp2 kill extended to mode 4. Gate is now `if (g_pmed && g_pm_mode != 3) {`
  at plus.c:3342 (featp1) and plus.c:3363 (featp2) — modes 0/1/2/4 kill, mode 3 stays stock
  (v24.17 lesson; its trees die at the v24.20 inverse-veto sinks).
- SPIN RISK ASSESSED (the v24.14 mode-3 storm, 87M kills/90s → 760 cancels → empty chunks):
  current backrooms pid 5468 runs the SAME kill at `fpk=108400194` in ~90s (~1.2M/s) with
  `canc=1290`/`cclr=1290` cleared 1:1 — a fully working session. The v24.14 storm PREDATES the
  pending-check patch (v24.28), which mode 4 has armed (`gal: pending-check patch ... disabled`
  in pid 18308's log). Fallback if the storm returns at the cave (= the map-center cluster):
  re-exclude 4 from the kill gate.
- FIX B (belt+braces): the map-gen's own 1/3-dice structure producer patch (pm_patch_producer,
  0x487C76 ja→jmp) now armed in mode 4: plus.c:5528
  `if (g_pm_mode == 4 || (g_pm_mode == 3 && !g_pm_capnow))` — zero records ever queue into
  +0x80048 (the pending-check patch would starve stamps anyway — the v24.28 proof — but now
  nothing accumulates either). Arm log line: "gal: producer-dice patch - the map-gen's own
  structure placements disabled" (plus.c:4911).

## (2) "What color the materials have normally" — the stock palette
RE facts (docs/mixed-world-flatpatch.md "The RE" section): the stored vox RGB IS the material's
base color — the mesher tint 0x10d270 only MODULATES it with per-material procedural noise; the
water blue-tint pass (0x478CE1) rewrites the blue rgb byte; the plant pickup reads rgb as the
item color. So the pads now carry each material's ENGINE base color.

New table `g_dbg_pal[64][3]` at plus.c:3430. Verified entries (sources: g_pm_pal + the doc's
confirmed writer palettes + runtime first-see/struct-write evidence in plus.log):
- 2 = 127,133,133 (the engine's own first-see write) — ALSO the new cave wall/floor color,
  replacing the flat 130 (plus.c:3592 stamper, plus.c:3755-region writer floor/walls).
- 3 = 160,125,75 (wood) · 4 = 4,69,48 (foliage; center of 13k+ struct stamps) ·
  5 = 60,150,60 (grass) · 6 = 101,101,101 (center of the 93..112 stamp cloud) ·
  8 = 110,85,60 (bark, RE 0xF8773) · 9 = 235,240,245 (snow-grass) · 10 = 127,127,127 (the
  water FILL gray, RE 0x478C1F) · 11 = 110,117,160 (tuft, RE 0x4777AD) · 17/21 = 85,85,90 ·
  20 = 60,120,220 (deep water) · 22..27 = the plant colors.
- UNVERIFIED mats (1, 7, 12..16, 18, 19, 28..64 — never produced by the stock decider, never
  written by any captured builder/materializer) stay NEUTRAL 128: the material byte still
  drives the texture and the engine's per-material mesher noise does the tint — the pads show
  exactly what the engine itself would make of the mat byte.

## (3) The station rework — walkable 2x2 pads with numbers
The 2x2x3 specimen cubes are RETIRED. New `pm_dbg_station_vox(sdx, sdy, dz, vv[4])` at
plus.c:3517 — the ONE source shared by the surface stamper (plus.c:3602) and the writer's
interior branch (plus.c:3735 `if (!pm_dbg_station_vox(sdx, sdy, z - g_pm_ztop, vb5))`), so
fresh stamps and rebuilds can never diverge.

Layout: 64 stations (materials 1..64) as a 16x4 grid at pitch 7 — sdx -56..55, sdy -70..-43
(PM_DBG_SX0/SY0 at plus.c:2027-2030 region), the cave's north half. Per station:
- WALKABLE 2x2x1 PAD of the material at z == ztop (dz 0; step-up-1 like the matgallery
  patches; non-solid mats 10/11/20/22..27 you step INTO — the walk-through test, expected on
  exactly those), painted with g_dbg_pal stock color.
- The material's NUMBER as standing 3x5 block digits (g_pm_font, 1 digit centered / 2 packed
  3+3 — the matgallery design) on the row behind the pad (iy == 1, dz 0..4), in the material's
  own stock color +80 (matgallery precedent). Walk the pad → hear its footstep (the snd logger
  names the wav) → read the number behind it.

## Evidence snippets (verbatim)
- plus.c:3342 — `    if (g_pmed && g_pm_mode != 3) {` (featp1 kill, mode 4 included)
- plus.c:3363 — `    if (g_pmed && g_pm_mode != 3) {` (featp2)
- plus.c:3430 — `static const unsigned char g_dbg_pal[64][3] = {`
- plus.c:3517 — `static int pm_dbg_station_vox(int sdx, int sdy, int dz, unsigned char vv[4])`
- plus.c:3592 — `                vv[0] = 127; vv[1] = 133; vv[2] = 133; vv[3] = 2;`
- plus.c:3735 — `                if (!pm_dbg_station_vox(sdx, sdy, z - g_pm_ztop, vb5)) {`
- plus.c:5021 — `        sprintf(b, "plotme armed v24.40 - mode %s height %.1f green %d ...`
- plus.c:5528 — `                    if (g_pm_mode == 4 || (g_pm_mode == 3 && !g_pm_capnow))`
- run-mitm/plus.log (pid 5468 heartbeat) — `... fpk=108400194 ... canc=1290 ... cclr=1290`
- run-mitm/plus.log (pid 3480 heartbeat) — `... featq2kills=420819 inner=10092273 ... mat4=213021 mat6=1344 mat8=23413`
- run-mitm/plus.log (first-see) — `mat=2 rgb=127,133,133`

## Combined user test steps (respawn + matdebug v24.40 + gallery v24.38 retest)
1. RESPAWN (emu build 7307B7BF, needs a fresh emu launch): die once, then WAIT ~4.5 min on
   the death screen (the keypress is wire-silent by design) → expect `DEATH-REVIVE #1` in
   game.log + auto-revive at the entry point. `run-emu\pm-respawn-off.txt` disables.
2. MATDEBUG v24.40 (needs a fresh game/emu launch so the new DLL loads): (a) NO trees/
   structures anywhere — world, minimap AND horizon; (b) 64 walkable 2x2 pads in a 16x4 grid
   with readable numbers, stock colors on the verified mats (walls/floor now stock mat-2
   127,133,133); (c) walk-through expected ONLY on pads 10, 11, 20, 22..27; (d) if chunks go
   empty / load hangs → that's the v24.14 featp spin — report it (the fallback re-excludes 4).
3. GALLERY v24.38 retest (unchanged by v24.40 — every v24.40 edit is mode-4-scoped except the
   featp gate which mode 3 was already excluded from, and the producer arm which only ADDS
   mode 4).
4. After confirmations: re-arm REAL mode + republish cwoe.exe with the fresh payload.
