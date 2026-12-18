# Zone (108,54) orange sheets and table legs

Build under test: viewer at `http://localhost:8766/`, tree `84de74c` plus the edits below. View 64, bake to `phase=done` (256/256). No JS errors (only a favicon 404).

## What persisted after the bake

The screenshot labelled "BAKING ZONE 67/256" mixed three things. After `phase=done` the blue grid and the skyline blobs were still explained by code, not by missing tiles.

| Class | Persists? | Source |
|---|---|---|
| Orange platforms on pier-legs | Yes | `Roads025.build` deck+posts, placed at the cell-centre height |
| Orange sheets lying on the terraces, dotted seams | Yes | `RoadNet025.surface` inferred 16×16 cap, same orange palette |
| Buildings as skyline blobs | Yes | `buildCellStructure` voxels placed with the cell origin added twice |
| Flat blue grid under a partial zone | Mid-bake only | `GridHelper` at y=0 while neighbour tiles are absent |
| Broad yellow ground | Legitimate terrain | `SurfaceBlock2019.decide` PATH keeps `columnBlock` colour. Hiding every road mesh left the yellow terraces in place. At (108,54) 106/1024 coarse samples are PATH, rgb about `[366,270,60]`. |
| River sheets | Legitimate | `WaterRender025.build(6912,3456,1024)` → 50648 river quads, 0 sea quads, Y 589–594, next to terrain centred at 590. Not the int32 sea-wrap. |

The Roads025 gate is not failing. `RoadNet025.cells` over the 1024 window returns 342 cells (190 ring, 81 seam, the rest cross-streets), not every cell. The ring map is a corridor, not a filled rectangle. Every one of those cells is the area's orange palette (`iVar6===1` → stored `[97,71,9]`).

`Roads025.build(cell, cell, 0)` returns the deck at y=-1/-2 and posts from y=-20 to y=-2 (`roads025.js` pushBox heights). The viewer added the cell-centre height to every one of those y values. On a terrace the deck is one flat sheet, and the 19-voxel posts hang in the air because the mesher only emits the crust. Roads-only (terrain hidden) reproduced the reported tables on the grid exactly.

## Fixes

Generator math in `roads025.js` is unchanged. `FUN_1800fd5b0` still emits the posts; the viewer stops drawing the buried ones.

1. `web/js/app.js:836` — draw only the deck course (`v.y === -1`), and seat it on that column's own top (`H[column] - baseY + v.y + 1`), not the cell centre.
2. `web/js/roadnet025.js:597` — stop emitting the inferred full-cell paving cap. `FUN_1800ed5e0` appends centre-line object records, which `surface()` still returns. The cap was the sheet on the terraces and a second copy of the deck.
3. `web/js/app.js:1160` — structure voxels are already absolute (`world2019.js` `put(cell*16+local, …, level+dz)`). Place them as `x - ox`, `y - oz`, `z + LEVEL_TO_VIEWER - yRef`. Previously `bx + x` threw the mesh to scene x≈548, and `ground + z` floated the floor by ~level voxels. After the fix the (108,54) structure bounds are scene `[-2.6, 0.6, -2.6]`–`[10.3, 2.9, 10.2]`, on the focused tiles. Floor vs `heightRaw` is within about 2 voxels (the structure-level `+3` and the foundation).
4. `web/js/app.js:1222` — `GridHelper` stays hidden until `pending.length === 0`, then follows the GRID toggle. This is the mid-bake "empty blue floor". Overlays are not drawn ahead of their own terrain chunk; structures for the focused neighbourhood can still show before a neighbour tile arrives, and they land once that tile is placed.

## Proof

- Before, roads-only: flat orange decks on long legs over the grid. After: the same camera shows a road network draped on the (hidden) ground, no legs. Road triangles at (108,54) fell from 587024 to 117936.
- (108,54) `phase=done`: decks follow the terraces, houses and field pads sit on the village, 0 console errors.
- (24,20) `phase=done`: terrain and trees only, 0 road tris, 0 structure tris, 0 errors. No sheet.
- (110,30) `phase=done`: 256 tiles, 93844 road tris (strips, not a slab), 0 errors.
- Survey `(33554457,33554476)` `phase=done`: 256 tiles, 97 water meshes, structures at local bounds about `[-2.6,0.3,-2.5]`–`[10.3,2.7,10.2]` (not flung by the int32 origin), 24446 road tris, 0 errors.

Shots: `C:\Users\User\AppData\Local\Temp\opencode\cwo-10854\` (`03` roads-only before, `05` done after, `07` roads-only after, `08`/`09`/`10` regressions).
