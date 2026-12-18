# Terrain bake CPU (2026-12-07)

Bit-identical speedup of the cwo-tgen viewer bake. app.js not modified.

## Profile (node, zone origin 110*1024, before)

96×96 cold: height 43.7 µs/col, decide 11.7 µs/col, mesher 75 ms/chunk.
CPU sample (self): buildChunk AO loop, heightImpl string-key lookup, streetAmount → placeCenter/isLargePlace string keys. noise70 was not the top frame (much of it inlined into callers).

## Optimisations

- `world2019.js` `roadSegments` (line 331): the road graph of a place cell does not depend on the column. Cached in the original multiply order. The empty `fastRandom` and unused `hx2` were pure and unread. 9600-point compare vs the old loop: identical.
- `world2019.js` `heightImpl` (line 642), landCenter/landBiome: nested numeric maps replace `"x,y"` strings. Cap raised 400k → 1.2e6 so one zone stays resident. Pure memo; values unchanged.
- `world2019.js` `areaStatic` (line 622): locationType/placeCenter/environmentType once per 1024² cell.
- `voxelmesher025.js` `buildHeightfield` (line 310): only when every skirt column is opaque (`>= 0x15`) and there is no waterHeight. Same face order, same AO taps. Bottom-face AO reused when the skirt is all height ≥ 1 (the sum does not depend on x/z in that case).
- `surfaceblock2019.js` `decide` memo (line 519): per column, not per tile. Zone.cpp reads the column and its four neighbours; noise frequencies are per block.

## Checksums (unchanged)

48² height FNV `af1adce3`, rgb sum `1036768.246303`.
Four chunk meshes: `2268:9affd285:…`, `2137:1053565:…`, `2322:dc7001c5:…`, `2500:e1550005:…`.

## Speed

Node before → after (96², one segment): height 5.2×, decide 6.7×, mesher 5.9×.
Live VIEW 64 zone (110,30), new code, `__voxelBake` done: grid 5932 ms, mesher 6781 ms, 256/256, segs 2, favicon 404 only.
The same page on the cached pre-change scripts had reached 20/256 at grid 1719 ms / mesher 1491 ms (~22 s / ~19 s extrapolated), matching the previous 23–60 s and 16–21 s band.
