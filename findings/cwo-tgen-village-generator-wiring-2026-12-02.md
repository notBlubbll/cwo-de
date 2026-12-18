## Village generator wiring: writeVillageLots + buildPrimaryColumn -> a real, varied village (2026-12-02)

Deliverables:
- `C:\Users\User\Desktop\EXPERIMENTS\CWO\cwo-tgen\web\js\village-generator.js` (new file) — integration
  glue combining the two already-complete ports (`web/js/omegavillage.js`'s `writeVillageLots`/`writeTown`,
  `web/js/omegabuilding.js`'s `buildPrimaryColumn`) into one `VillageGenerator.generate(seed, opts)` call.
  Explicitly NOT a decompiled port — its own header says so; this file documents that boundary.
- `web/js/structure-builder.js` — `buildSettlement()`'s Village (kind 1) case now calls the real
  generator first, with the old `wallBox`-loop kept only as a last-resort fallback; `build()`'s
  post-hoc fence-ring step is skipped when the real generator ran (it produces a complete, already-
  bounded village, and its footprint is real-world-voxel-scale, not the placeholder's compressed
  6-48-unit scale a fence ring sized for that scale would suit).
  - `build(1, 640, 640, 424242, "settlement")` direct-call test: 177,138 voxels, 672 distinct colors,
    514 fixtures, bbox 273x43x308 — confirms the fallback path is live and produces real-generator output.
  - Regression check: `build()` calls for 9 other kinds across all 5 families (29/26/27/36/25 settlement,
    2 military, 30 dungeon, 23 ancient, 9 nature) all still return successfully with plausible voxel/
    fixture counts; zero console errors in either `structures.html` or `index.html` after the changes.
- `web/js/structures-app.js` — a new "VIEW: CAPTURE" / "VIEW: PROCEDURAL" toggle (+ "RE-ROLL LAYOUT" in
  procedural mode) for the VILLAGE POI card specifically. Deliberately additive, not a replacement — see
  below for why.
- `web/structures.html`, `web/index.html` — script tags for `omegavillage.js`, `omegabuilding.js`,
  `village-generator.js` (structures.html actually uses them; index.html gets them for forward
  availability only, confirmed nothing in `app.js` calls them yet).
- `docs/STRUCTURES.md` new §15.

### The investigation that changed the plan mid-task

The task as framed going in was "replace the fake placeholder uniform-grid Village render with a real
generator." Before touching `structure-builder.js` (the known placeholder), I checked what actually
renders live for VILLAGE in `structures.html` (`http://localhost:8766/structures.html#1`) and found it is
**not** `structure-builder.js`'s placeholder at all — `structures-app.js`'s `loadKind()` has its own
selector-1-specific branch that tries, in order: (1) `window.VILLAGE_VOXELS` (a 2.1MB captured real
voxel store, confirmed live via `footprint: "REAL 0.2.5 voxel store · FUN_1804d3ab0 offline gen ·
176,074 voxels · height 52"`), (2) a 2019-zone-lattice scan (`World2019.buildCellStructure`), (3)
`StructureBuilder.build()` as a last resort. Tier 1 was firing. A screenshot of it showed exactly what
the user described: a tight, near-uniform grid of same-roofline rowhouses.

Rather than assume this was a capture bug (the same class of bug as the earlier-this-session tree/rock
smearing fix), I analyzed the actual captured data in-page:
- Flood-fill clustering at a 16-unit grid found a single connected blob (176,074/176,074 voxels) —
  inconclusive on its own (terraced/touching real buildings would also merge this way), not evidence of
  a bug by itself.
- Per-column roof analysis (topmost voxel per (x,z), 12,825 distinct columns) found **real height
  variety** (`distinctRoofHeights` spans 802-854, a genuine 52-unit range, roughly bell-curved, not
  flat) but **89% color uniformity** (`33,27,32` alone covers 11,391/12,825 columns; the other ~11%
  splits across 20 similarly dark-toned colors).
- That uniformity traces directly to `omegawalls.js`'s own already-verified `styleFor(ax, ay, areaKind,
  tile)`: for the non-special-cased kinds (the `default`/`switch(areaKind)` branch, which Village falls
  into), the style hash's dominant inputs are `ax,ay` — the area coordinate, constant across one whole
  1024-unit village — with only the per-tile `variant` (`tile[22]`) byte varying underneath. One real
  captured village legitimately tends toward one shared masonry/roof palette in the **native, verified**
  algorithm, not just in any JS reconstruction of it.
- `docs/STRUCTURES.md` §12/§13 independently corroborate this is genuine captured output ("the whole
  offline output was extracted by literally RUNNING the 0.2.5 DLL's own section generation... 176,074
  BlockBuilding voxels... = 69 separate buildings") and that the orchestrator (`FUN_1804d3ab0`) "has no
  caller anywhere in the current corpus" — i.e. it's real engine code, just not necessarily invoked the
  same way live gameplay would.

Conclusion presented to the user: the uniform-grid look is **real captured ground truth with a real,
checkable algorithmic explanation**, not a placeholder or a rendering bug. Asked how to proceed; chosen
option (of 4 offered) was "add the real generator as an additional, clearly-labelled toggle view, AND
still fix the actual placeholder fallback code path" — i.e. don't bury or replace the real capture,
but do stop the honest-fallback path from being a placeholder. That is what was built.

### A real bug found and fixed during wiring (not in either port — in the new glue code)

First test of `VillageGenerator.generate()` (after writing a naive version) returned `null` for every
seed tried (10 random seeds, then 8 more) — zero voxels produced despite `writeVillageLots` itself
confirmed to be laying out 30 buildable tiles (verified independently by replicating the exact
documented smoke-test call `writeTown(area,100,200,20,20,0x37)` and histogramming tile kinds directly:
`{3:27,4:1,5:2,6:1,7:1,9:1,11:1,12:1,27:1}`, 30 `isPrimaryBuilding` hits, matching the port's own smoke
test exactly).

Root cause, found by tracing one hit tile step by step: `describe(gtx, gty, areaKind, tile)` was called
with **global** tile coordinates (`gtx = areaX*64+tx`, needed so `describe()`'s own `ax = tx>>>6`
recovers the right area index) — but the world x/y passed into `buildPrimaryColumn` were built from
**local** tile coordinates (`tx*16+ddx`), not `gtx*16+ddx`. Every one of `omegabuilding.js`'s
sub-functions computes `dx = x - f.tileX*16` (with `f.tileX` set to whatever `describe()` was called
with, i.e. the global `gtx`), so the mismatch made `dx` come out as roughly `ddx - areaX*1024` — for
`areaX=100`, a hugely negative number that `u32()` wraps to a huge positive one, always failing every
`dx >= 16` bounds check and silently returning with zero voxels written, in every sub-function, for
every tile. Confirmed via step-by-step instrumentation (`tilesLen: 30`, `describeErr: null`, valid
`Frame` fields, `maxWrittenZ: 536`, but `paintCount: 0` across all 576 sampled columns for the first hit
tile). Fixed by using `gtx*16+ddx`/`gty*16+ddy` (global) consistently for the world x/y passed to
`buildPrimaryColumn`, matching `f.tileX`/`f.tileY`'s own global frame. Re-tested the same
`(100,200,20,20,0x37)` case post-fix: 172,225 voxels, 645 distinct colors, 410 fixtures, bbox
308x42x289 — and the original 10+8 random seeds all now succeed (22-38 tiles, 124,762-221,640 voxels,
317-555ms per call).

### Live verification (browser, `http://localhost:8766/structures.html#1`)

- Default "VIEW: CAPTURE" mode: unchanged, confirmed still showing the real 176,074-voxel capture
  (`footprint` text verified byte-identical to before these changes).
- "VIEW: PROCEDURAL" mode, three consecutive seeds (initial load + 2 re-rolls), screenshotted each time:
  - Seed `97a0957e`: 33 tiles, 186,881 voxels. Screenshot shows a scattered arrangement of visibly
    different buildings — different footprints, different roof colors (blue, orange/tan, brown,
    white/cream), some with towers/dormers, gaps and an open yard between clusters. Clearly NOT a
    uniform grid.
  - Seed `135d80f37`: 30 tiles, 179,881 voxels. More uniform warm-orange/tan palette this roll (expected
    per the `styleFor` area-hash explanation above — this is one `areaX,areaY` draw, so one dominant
    style leans through), but still clear per-building shape/size/roof-pitch variety and irregular
    scatter, not a repeating stamp.
  - Seed `d40f88f0`: 33 tiles, 184,944 voxels. Strong color variety this roll (purple, orange, green,
    cyan roofs/walls) plus shape variety — visibly the most "organic settlement" looking of the three.
  - Toggling back to "VIEW: CAPTURE" after these reverts cleanly to the real capture (re-verified).
  - Switching to a different POI kind (CASTLE, via the sidebar list — hash-only `navigate()` does NOT
    reinit this SPA, confirmed again this session; used the kind-list row click instead) correctly hides
    both village-specific buttons.
- No console errors in either page after all changes (checked via `tools.browser.console({level:
  "error"})` after each reload).

### Honest scope boundary (restated from the doc)

This section's own contribution is the **glue**, not new reverse engineering: `writeVillageLots` and
`buildPrimaryColumn` were already fully ported and verified in two prior rounds this session
(`.opencode-findings/cwo-tgen-omegavillage-port-2026-12-02.md`,
`cwo-tgen-omegabuilding-port-2026-12-02.md`). What's new here is (a) the per-tile/per-column driver loop
that calls them together, (b) the color-doubling and air/door-sentinel interpretation needed to turn
packed voxel values into an actual render, and (c) the gallery/placeholder wiring itself. None of (a)/(b)
were decompiled this pass — they're reasonable, documented engineering choices for genuinely new
integration code, flagged as such in three places (this file, `village-generator.js`'s header,
`STRUCTURES.md` §15) rather than silently presented as verified fact.
