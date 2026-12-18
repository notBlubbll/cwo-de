# v24.41 — matgallery retired: plain plots in mode 0

Date: 2026-10-26 (early AM). Build **31A2910A** (plus.c, `gcc -shared -O2 -Wall`, zero warnings,
528,890 bytes), armed line "plotme armed v24.41", deployed + hash-verified to all 7 tracked
plus-x64.dll copies (tools, WollayClient.Blazor{,\panel-publish}, panel-publish, run-mitm,
run-blazor{,\run-mitm}). Doc row appended to `docs/mixed-world-flatpatch.md` after v24.40.

## The ask
"also yea remove the materialtests fromt he actual plotme generators, just plain plots like they
are, we got matdebug for the materials now and dont need them in there now anymore."

## What the "material tests" in plotme actually were (pre-v24.41)
- **THE matgallery (v24.7)** — 32 spawn-plot material pads (mats 0..31, 6x6 at pitch 7) with
  standing 3x5 number walls, "walk a patch, hear its footstep, pick the road material". Armed by
  matgallery.txt next to the DLL (EXISTS in run-mitm + run-blazor\run-mitm — the user's active
  run dirs, so the pads were live). Two writer call sites: outer fill path + inner-sink
  belt-and-braces block.
- The v13/v14 palette-pillar / flush-inlay tests — ALREADY retired in v14 (only the heartbeat's
  `pal=0` counter remains; never rendered).
- The v18 **flower ring** — NOT a material test: it is the kept ENGINE spawn flora (v18 row: it
  replaced the v11 surviving spawn flowers — the harvest-gate pickable set, mats 22..27). KEPT.

## Removed (all gallery-scoped)
1. `g_mgalpath` decl (was line 74) + the attach-time path setup (was the "v24.7 FIX memcpy"
   block before `strcpy(g_mgalpath + off, "matgallery.txt")`).
2. `g_pm_mgal` flag decl (was line 471).
3. The flower-ring standdown `if (g_pm_mgal) return 0;` (was ~L1316) — the ring is back
   full-time; comment now says so at plus.c:1314.
4. The v24.7 "MATERIAL GALLERY" banner → replaced with the v24.41 retirement note at
   plus.c:1341; `g_pm_font` KEPT (plus.c:1350 — shared with matdebug's pm_dbg_station_vox).
5. `pm_mat_color` (gallery-only g_pm_pal lookup) + `pm_matgal_column` (the whole function).
6. Writer call site 1 (outer fill path, was ~L4147-4161) and call site 2 (inner sink, was
   ~L4400-4414) — both `if (g_pm_mgal) { ... }` blocks deleted.
7. The watcher poller block (was ~L6572-6584: the GetFileAttributesA check +
   "matgallery ARMED" log + InterlockedExchange).
8. Armed line → "plotme armed v24.41" (plus.c:4927); mode-0 log now says
   "v24.41: PLAIN PLOTS - the v24.7 material gallery ... is RETIRED, the matdebug world type
   owns material testing now; the spawn keeps its pickable flower ring (v18, the kept engine
   flora) and the gradient curb" (plus.c:4946).
9. Deleted both stale gate files: `run-mitm\matgallery.txt` +
   `run-blazor\run-mitm\matgallery.txt` (inert under v24.41 — nothing reads the path).

## Kept (deliberate)
- `g_pm_font` — matdebug's station numbers draw with it.
- `g_pm_pal[18][4]` — still the flower ring's plant palette (indices 12..17 = mats 22..27) and
  g_dbg_pal's documented source. No unused-symbol warning (the ring uses it).
- The v18 white-gradient curb + the v18 flower ring (pm_garden_vox, plus.c:1259) — plot look,
  not material tests.
- `g_pm_paln` heartbeat counter (pal=0) — zero-valued log field, never a rendered feature.
- Emu + panel: zero matgallery references anywhere (grep-verified; the gate was DLL-internal,
  no panel toggle existed).

## Scope guarantee
Every removal is mode-0-scoped; the global pieces (flag decl, path decl, poller, path setup)
were only ever read by the gallery code itself. Modes 1/2/3/4 are byte-identical in behavior.
Grep proof after the edits: `g_pm_mgal|g_mgalpath|pm_matgal_column|pm_mat_color` → NO matches.

## Evidence snippets (verbatim)
- plus.c:1314 — `          * v24.41: the gallery is RETIRED (the matdebug world owns`
- plus.c:1341 — `/* v24.41: THE MATERIAL GALLERY IS RETIRED - the user: "remove the`
- plus.c:1350 — `static const unsigned char g_pm_font[10][5] = {`
- plus.c:4927 — `        sprintf(b, "plotme armed v24.41 - mode %s height %.1f green %d ...`
- plus.c:4946 — `            slog("plotme: v24.7 chunk-aligned grid - ... v24.41: PLAIN PLOTS - ...`
- docs/mixed-world-flatpatch.md — v24.41 row after the v24.40 (CEFFAFD0) row.

## User test steps (plotme v24.41)
1. Fresh game/emu launch with world type plotme (mode 0) — the spawn plot: NO material pads,
   NO number walls. Plain green + the gradient curb + the 12 pickable flowers of the v18 ring
   (they were stood down while the gallery owned the spawn plot — expected back, that is the
   "plain plots like they are" look).
2. Other world types (backrooms/poolrooms/gallery/matdebug) — unchanged.
3. No "matgallery ARMED" line in plus.log anymore (the poller is gone).

## Outstanding (unchanged from v24.40)
- Respawn test (die + wait ~4.5 min → `DEATH-REVIVE #1` in game.log), matdebug v24.40 retest,
  gallery v24.38 retest — then REAL-mode re-arm + cwoe.exe republish (embedded payload still
  v24.36).
