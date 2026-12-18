# CWO-TGEN viewer artifact fix @ zone (110,30) — 2026-12-06

Repo `cwo-tgen\`, base commit `abecbb4`. Changes UNCOMMITTED (per task rule). Files touched: `web/js/app.js` only (three hunks). `web/js/terrain-material.js` had pre-existing uncommitted edits from before this task — left untouched.

## Artifact class 1 — black slabs / angular sheets / zigzag ribbons on the terrain  → FIXED
**Cause:** `web/js/app.js:471-477` (pre-fix numbering): the `Caves025.carve()` consumer overwrote the SURFACE albedo of every carved column with `cave.voxels[0].c`, which is a tagged OPEN placeholder stored at HALF intensity (`caves025.js:155-169`). The pack below (`RGB[q]=sr*0.5`) halved it again while `solid.vert` doubles once ⇒ net QUARTER intensity ⇒ near-black patches. The carver's stand-in density/caveHeight samplers (`caves025.js:61-66`, documented OPEN) open ~37% of surface columns in open terrain (measured carve-plan map: 1533/4096 columns at (110,30)), and the carver's voids are never meshed anywhere in the viewer — so the override could only ever produce surface blotches, never caves.
**Fix:** removed the override; surface colour authority is `SurfaceBlock2019.decide()` alone; comment block documents why and cites the carve-plan verification. `caves025.js` math untouched; module still loaded for a future interior pass. Side benefit: bake grid time dropped (~66 s → ~46 s fresh bake at the big zone).
**Proof:** live hide-one-layer bisection isolated the bands to the terrain chunk meshes (roads/struct/feats/POST/grid/water-plane all excluded by A-B screenshots); magenta-scene-background test proved they were drawn (black stayed black); carve-plan ASCII map matches the band shapes; post-fix zone (110,30) wide view clean; pristine-vs-fixed A-B at (33554457,33554476): thick diagonal bands + ring gone.

## Artifact class 2 — feature-mesh lighting bug  → FIXED (real bug)
**Cause:** `app.js` feats mesh and structure-cell mesh pushed scene normals as `(dx, dz, -dy)` although their vertex layout maps voxel z (height) to scene Y (`fPositions.push((lx+vx)*s, (lz+vz)*s, (ly+vy)*s)`). Top faces therefore carried horizontal normals and side faces vertical ones — under-lit shells under the near-overhead sun of `solid.vert`.
**Fix:** `fNorms.push(dx, dz, dy)` and `cNorms.push(dx, dz, dy)` (+ comments). Same swap does NOT exist in `addStructureVoxels` (that builder keeps y-up), verified.

## Artifact class 3 — "ladder/trestle frames", structures that are not trees  → KEPT: engine-faithful content
Evidence: hide-feats A-B removes exactly these marks; raycast onto one returns `feats:<voxCount>` hit with vertex colour `[0.21,0.10,0.07]` (= FUN_180110d90 tint pair half-stored; shader doubles to dark maroon against bright ground). Shapes are the verbatim ports: `organic025.js` shapeTree ring-walls with radius {12,16,20,24} (`:93-139`), shapeRock shrine cross (`:146-159`), tints `colourOf` (`:198-240`). The ring-radius canopies come from the OPEN stand-in cell fields (`cellFields`, `:264-276`: u16@+4/b11 written by the real placer, position-mix stand-in here), which is why rings read oversized/frame-like at distance. Not deleted; flagged for a placer-fields follow-up RE if the parent wants compact canopies.

## Artifact class 4 — thin straight black lines  → KEPT: engine-faithful street field
`surfaceblock2019.js:322-324` ports World.cpp:6490-6498: `path > 0.5` retypes the column to BlockPath but KEEPS the columnBlock colour (source does not recolour paths), and the snow cap is gated `street <= 0.5` (`:566`). Where the 2019-source streetAmount crosses bright snow/grass, bare earth-colour columns show as 1-voxel stripes. In-game the discrete 0.2.5 road mesh draws over them; the viewer intentionally coexists both representations (`app.js:419-426`). Grid-helper, seams, water planes, wireframe all excluded by A-B. Optional follow-up for a pure-0.2.5 look: suppress PATH-typed surface where `RoadNet025.cells()` carries nothing for the cell.

## Legitimate content confirmed (no action)
- Dark blue band crossing valleys at (110,30): `decide()` type WATER (flooded channel), viewer sea-tint substitution `app.js:452`; raycast-confirmed.
- BUILDING-typed cliff columns (histogram luminance ~250): faithful World.cpp:1453-1461 quirk, bright rock colour, not an artifact.

## Eliminated suspects (with proof)
- `Roads025` emitter / `roadnet025.js` props+paving: `RoadNet025.cells()` returns 0 cells at both (110,30) and (24,20); all 257 roads meshes hold 0 triangles there; hiding roads mesh changed nothing. (Gate at app.js:695 holds.)
- POST chain (TAA/bloom/tonemap): A-B toggle, bands unchanged.
- structMesh / site pins: HUD "STRUCTURES HERE 0"; hide-A-B no-op; `markerSprite` is dead code (defined, never called).
- Water plane: never instantiated here (`minH > T.SEA`).
- Shadows: none enabled in app.js. Mesher normals/colours: sampled non-zero/non-NaN on all 1142 chunk meshes.
- Holes in terrain: magenta-background test showed bands stay black (drawn geometry), rays through bands do miss only outside the slab diamond.

## Regression checks (all post-fix, in-app browser, zero console errors/warnings in every zone)
- (110,30): clean; bake 30.1 s; `__errs` []; browser console filtered error/warn = [].
- (24,20): clean grassland/river; only class-3 specks + class-4 street dashes remain; bake 42.9 s.
- (33554457,33554476): loads and renders; pristine reference (bake 65.9 s) shows the thick black bands; fixed build (bake 46.3 s, `segs=1`) shows them gone; `__errs` [] and console clean.
- Note (pre-existing, not caused by these edits): `loadChunk` at X=33554457 with Z=20 or Z=30 blocks the main thread for many minutes (observed >5 min on the PRE-edit build too, via the first browser tab), while the requested pair (33554457,33554476) completes on both builds. Component bisection at 2.1e9 coords: heightRaw/decide/featureAt/sitesInRect/realCellRecords/isLargePlace/placeCenter all ≤10 ms, RN.cells 735 ms. Flagged for separate investigation; do not treat as regression of this fix.

## Screenshots (in-session captures)
- Pre-fix repro (extension tab, POST on/off, hide-A-B series) and magenta-background geometry proof.
- Post-fix proofs: (110,30) wide + close-ups; (24,20) wide; (33554457,33554476) wide + grid-off; pristine big-zone reference for A-B.