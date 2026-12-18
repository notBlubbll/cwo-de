# .cub voxel model format discovery (2026-10-24) — NEXT TASK: converter + tree placement

- Game voxel models live in `releases\55ece943...\sprites\*.cub` (thousands: trees, plants, creatures, icons).
- Sample: ambient-druid-tree-carving-01.cub (1020B). Header seen: `0c 00 00 00 | 02 00 00 00 | 0e 00 00 00`
  followed by u32 BGR color records (0x5a86ab repeated). Simple format: 3x u32 (dims/counts) + palette/voxel
  records. Needs a hexdump sweep of a few files (tree/pine variants) to lock the exact layout, then a node
  converter .cub -> JSON {size, palette[], voxels[]} -> fetched by voxelworld.html.
- Placement plan: deterministic hash per 16u tile (tile coords + seed -> model choice + offset + rotation),
  trees only on grass tops (h in grass range), rendered as solid voxel meshes merged into the chunk mesh or
  drawn as separate per-chunk instance buffers.
- Voxel engine state: CWOL\wwwroot\voxelworld.html works (walk/jump/fly, streaming chunks, water, dynmap,
  tile-bilinear heights, float32-safe render-space coords via uShift/ORIGIN). Route /voxelworld added to
  CWOL\Program.cs (ships next exe publish). Local test server: python http.server on port 8123 serving
  C:\Users\User\Downloads\CWOE\wwwroot.
- Remaining parity queue: (1) .cub converter + trees, (2) true block palette from the 3-byte-per-layer
  column encoding + arena dumps, (3) exact per-tile heights from FUN_180433560 (stores at TLS+0x840000),
  (4) real game shaders (RenderDoc capture), (5) structures/zones (FUN_1802ca390).
