# CWO viewer: real per-voxel voxel engine wired into cwo-tgen (replaces heightfield)

Date: 2026-12-05. Task: wire `js/voxelmesher025.js` (VoxelMesher025) 1:1 into the
viewer's terrain path; no coarse LOD; measure VIEW 64/1024; live-verify in browser.
Files owned/changed: `cwo-tgen/web/index.html`, `cwo-tgen/web/js/app.js`. Generator
modules and the mesher itself untouched. No commit.

## What changed (file:line, post-edit)

- `web/index.html:150` — `<script src="js/voxelmesher025.js">` after maprender025, before app.js.
- `web/js/app.js:181-247` — new header + module constants: `SEG=32`, `TERRAIN_MAT=0x15`
  (first opaque class; NOT 20 — early-skip air-like center, plasma:163-175),
  `DETAIL_VIEW_DISTANCE_W=4096` (fog/materialisation-window stand-in; derivation comment
  cites terrain-shader.js:61 FOG_DISTANCE=1400 + immediates 1024/2048, plasma:343/362-368/374),
  `terrainGates[]` + frustum scratch + `updateTerrainGates()` (per-frame draw.comp-style gate:
  material pass = single solid family, indexCount>0 at build, frustum sphere test, detail drop).
- `app.js:249-378` — `buildChunkMesh` rewritten: FULL-RES column grid (pitch 1, H Int32Array +
  RGB Uint8ClampedArray) from TGen.heightRaw/columnLayers/surfaceColour/Caves025.carve;
  provider `{height: hAt-baseY-yBase, material: TERRAIN_MAT, colour: full-intensity albedo}`
  (waterHeight omitted → flat sea plane stays); per-chunk-segment activity skip via chunkMaxH
  (analogue of segment-table adjacency gate, plasma:146); `VoxelMesher025.buildChunk` per 32³
  chunk; empty chunks skipped (indexCount>0 gate, plasma:356); typed arrays adopted ZERO-COPY;
  placement = position + `scale.setScalar(VOXEL_SCALE)` (instance-matrix analogue, plasma §6 item 6);
  vertical segment stacking K=ceil(relief/32) because the mesher has no chunkY anchor (plasma:423 OPEN).
- `app.js:104` — tick() calls updateTerrainGates() before render (3D branch only).
- `app.js:178` — disposeModel clears terrainGates.
- `app.js:617-640` — loadChunk: gate assembly (final scene-space centres incl. neighbour offsets,
  radius 16√3·s), `[voxel-bake]` console log + `window.__voxelBake` telemetry.
- `app.js:477,512` — roads geometry gains up-normals (was missing → normalize(0)=NaN/black sheet;
  observed live 2026-12-05). Pre-existing latent bug in the road builder.
- `app.js:~540` — roadnet `heightAtMesh` kept on coarse meshStep stride (pre-wiring cap semantics;
  pitch-1 made dense paving read as a contiguous sheet).
- `app.js:__cwoDbg/__cwoHandles` — dev hooks extended (gates census; live scene/renderer handles).

## Measurements (browser, GTX 1080, survey-centre zone #33554457,33554476)

| view | zones | chunks | quads | verts | grid ms | mesher ms | total ms | segs |
|---|---|---|---|---|---|---|---|---|
| 64 | 256 | 1054 | 2,243,879 | 8,975,516 | 51,916 | 16,463 | 72,474 | 1 |
| 256 | 16 | 1226 | 2,648,154 | 10,592,616 | 39,691 | 21,497 | 66,030 | 1 |
| 1024 | 1 | 1122 | 2,397,189 | 9,588,756 | 49,666 | 20,861 | 76,939 | 3 |

Both >30 s → reported, not LOD'd (task rule). Dominant cost = full-res column pipeline
(TGen.heightRaw ≈ 72-89 µs/call cold, node probe; ~1.05M columns per rebuild regardless of
VIEW since CS<1024 tiles the whole 1024² zone). Faithful reductions used: inactive
chunk-segment skip, empty-chunk skip, zero-copy attributes, single grid pass feeding provider.
fps caveat: rAF pinned ~1 Hz in the app-browser tab (occlusion throttle); manual
renderer.render timed 9 ms and frustum+gate pass 1 ms → real per-frame cost fine.

## Live verification (in-app browser)

- Zero console errors and empty `__errs` in every run (64/256/1024 bakes, MAP toggles).
- Gates: [964,1054] visible at close camera (frustum culling active, disagree vs three's own
  culling 18/1054 = boundary-sphere cases); [1122,1122] zoomed out at 1024.
- MAP round-trip OK: title "MAP (...)" + journal render + canvas overlay; Escape returns to ZONE.
- Structures/features/roads present in scene census; features render as tree/rock voxels.
- True per-voxel stepped geometry confirmed visually (isolated terrain render shows discrete
  1-voxel steps + baked AO shading, not smooth plateaus). Screenshots:
  - shot64: ...\browser-exports\...\ccabca27-663b-4672-8ba8-b0672f17e5ef\screenshot.jpeg
  - shot1024: ...\browser-exports\...\3566cd0f-2a30-459a-b0bf-1981afc06350\screenshot.jpeg
- KNOWN VISUAL ANOMALY (documented, not fixed): a dark olive slab with speckle covers the north
  part of the zone footprint in viewport shots. Elimination bisect proved it is the ROADS mesh
  (RoadNet025 paving volume, 8.7M tris at 1024): hiding roads removes it; hiding water/feats/
  struct/terrain does not. Cause = roadnet stamping DENSITY over that sub-area (data-level,
  module not owned here), now more visible because true voxel terrain no longer hides caps.
  Raycast pick at its centre returned no intersection (unexplained; possibly compositing/
  occluded-tab artifact叠加). Needs a follow-up on roadnet cap density/placement.

## Mesher OPEN items / deviations forced (mesher NOT edited, per rules)

1. No chunkY anchor (plasma:423 INFERRED/OPEN) → vertical segment stacking implemented viewer-side
   (K slabs, integer Y shift). Seam caps between stacked segments are interior rock but their AO
   samples the neighbouring slab as air/water → possible thin bright rim on >32-relief cliffs
   (triggered: segs=3 in this window at VIEW 1024).
2. visible() detail-distance uses hypot(rx,ry) (engine Z-up XY) while the viewer is Y-up →
   measures VERTICAL offset instead of horizontal. Harmless at DVD=4096 world units (vertical
   spread ≪ DVD; nothing resident dropped) — flagged, not fixed.
3. Mesher docstring says provider material ids "0..20" but the cull table requires ≥0x15 for
   solids (20 is an early-skip center and emits NOTHING). Used 0x15; doc inconsistency flagged.
4. Provider colour fed FULL-intensity albedo (mesher doc contract "[r,g,b] 0..255 albedo"), not
   the engine-pure half-intensity stored byte: half-byte input × sky modulation × ported
   solid.frag contrast curve rendered terrain near-black. Full-albedo restores prior-viewer
   brightness while keeping baked AO. Cave carver bytes (half-intensity placeholders) ×2 onto
   the same scale. Deviation documented in code comments.
5. AO kernel 2 (grid-alpha → colour.a) unimplemented in the mesher (its own tagged deviation) →
   vertex alpha/light-scale absent; solid.frag port notes color.w unavailable.
6. Index-buffer writer OPEN (plasma §3.8) → mesher's pinned quad pattern used as-is; viewer unaffected.

## Probe data backing design choices

- Zone relief probes (node): 27/0/27/31 over four 1024 windows near survey centre → K=1 typical;
  the loaded window locally exceeds 32 (segs=3) → stacking path exercised.
- Component costs (cold, node): heightRaw 72.5 µs, columnLayers 5.4, surfaceColour 7.1, carve 3.7;
  repeat-same-coord 1.36 µs (no spatial cache benefit for distinct-column sweeps).