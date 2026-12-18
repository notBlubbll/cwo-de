# Viewer trestle and pole forest — 2026-12-07

Repo `cwo-tgen`. Not committed. Live viewer `http://localhost:8766/`, view 64, `phase=done` on every zone below. Console: no page errors (`window.__errs` empty; the only console line was a favicon 404).

Both marks survive `phase=done`. They are not mid-bake transients. The capture JSON (`real-poi-cells.json`) arrives on a fetch, so the first structure pass of a cold load can miss the poles; the next `loadChunk` draws them. That is why they showed up during "BAKING n/256".

## Class 1 — dark-brown trestle at (33554457, 33554476)

**Cause.** The chunk has one feature tile, `featureAt` kind `"rock"` (`cA` 0.34 < 0.5). That split is a viewer heuristic (`tgen.js` `featureAt`), not cell class `0x1e`. `app.js` sent it to `Organic025.build`, and `organic025.js` `shapeRock` (`klassOf("rock")` → `0x1e`) is the ruin/shrine cross: corner posts at x∈{4,11}, z∈{4,11}, beams on the `0x20820` mask, a 21-voxel shaft. Measured on the live mesh: 330 voxels, vertex colour ~`(0.21, 0.13, 0.07)`, bbox span 0.6 × 2.0 × 0.7 scene units. The zone holds 126 such rocks; at distance they read as dark specks.

**What the game draws instead.** Class `0xe` is a landmark spawn (`docs/TERRAIN_DECOMP.md` §7c). 2019 `Zone.cpp:6356` `BuildingBoulder` calls `CaveBuilder::raiseBoulder` (`CaveBuilder.cpp:389`), the rough ellipsoid at `:372` (`height = max(0, z−centre)`, half-axes `size/2`). `organic025.js` `shapeRock` stays the settlement cross; it is just no longer used for a terrain feature.

**Fix.** `trees2019.js` `boulder()` ports that ellipsoid and `World.cpp:5245` `rockColor` (temperature branch only). Sizes are `townSizeD` × `townSizeC` (`Zone.cpp:6252`; the boulder arm does not take the rock 64/40 override). `app.js` calls it for `kind === "rock"` and places both builders from the tile centre. Colours are scaled ×0.32 because the mesher divides by 255 and `solid.vert` doubles; the raw ~210 clamps to white.

Also `Painter.block` copied `colorAt`'s gradient array and scaled it in place, so oak/evergreen trunks compounded to ~10000. `colorAt` now feeds a fresh triple. A rebuilt oak is trunk 597 / leaves 6506, channels −2..341.

**Proof.** Survey chunk feature mesh: 1517 voxels, span 1.92 × 0.40 × 1.84 (a mound, max z 4), not 330. Zone after `phase=done`: 0 feature meshes whose voxel count is a multiple of 330, 0 thin towers (height > 1.2 and footprint < 1.2). Screenshot `C:\Users\User\AppData\Local\Temp\opencode\survey-boulder-mid.png` (the mound, mid-bake, camera on the chunk) and `survey-done-fixed.png`.

## Class 2 — green poles and a few blue poles at (33554458, 33554476)

**Not trees, not roads.** That chunk has 0 feature tiles and 0 `RoadNet025` cells. Every tree built in the zone has a canopy (oak/birch/evergreen/stump/fallen; leaves ≫ trunk). Evergreen discs do not collapse.

**Cause.** `app.js` extruded every captured `FUN_18022f120` record with a non-zero byte 22 into `round(byte[4]/8)` voxels. The survey cell `(2097153, 2097154)` is 4095/4096 non-zero. byte 4 is an elevation (~120), so every column is ~16 voxels — uniform height. 3155 decorated records use the class shade `[104,112,88]` (3589 columns of that colour on the mesh); the shader doubles it to light green. 940 records with kind ≤ 36 use the index tint; kind 36 is `[24,6,243]`, the blue poles (174 columns). `meshStep()>1` drew the same stand-in from `zoneBuildingType`. `STRUCTURES_ENGINE.md` §5.4: only a volume the decider made solid is meshed. A planner byte is not that.

**Fix.** `app.js` no longer extrudes those records, and it no longer draws the `meshStep()>1` placeholder column. Captured cells are still skipped so the per-cell fallback does not repaint them. View 64 outside a capture still calls `buildCellStructure`.

**Proof.** After `phase=done` with the JSON already loaded: structure mesh `cellCount` 0, 0 vertices, 0 thin feature towers, on both (33554457, 33554476) and (33554458, 33554476). Screenshot `zone58-done-fixed.png`.

## Regressions

| zone | phase | struct cells | thin towers | 330-voxel crosses | `__errs` |
|---|---|---|---|---|---|
| (33554457, 33554476) | done, 256/256 | 0 | 0 | 0 | [] |
| (33554458, 33554476) | done, 256/256 | 0 | 0 | 0 | [] |
| (110, 30) | done, 50 s | 0 | 0 | 0 | [] |
| (24, 20) | done, 55 s | 0 | 0 | 0 | [] |

(110, 30) and (24, 20) still show canopied trees (orange harvest oaks on the snow at 110; green oaks at 24). Screenshots `zone-110-30-fixed.png`, `zone-24-20-fixed.png`.
