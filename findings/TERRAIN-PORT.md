# THE TERRAIN GENERATION + STRUCTURES PORT CAMPAIGN (2026-11-02)

## USER DIRECTIVE
"also finally port the terraingeneration with all strucutures to be EXACTLY like omega" -
the official v0.2.1 client's terrain generation AND the structure system, 1:1.

## THE ENTRY POINTS (decoded)
- **FUN_18014fdd0** (2,451 B, decompiled: re/v021/terrain-orchestrator.c) - THE ZONE
  GENERATION ORCHESTRATOR: every generation timing string (gen_zone1..5,
  gen_zone_inner1..5, gen_zone_z1/z2, world_map_voxels/sprites/tiles_generating,
  world_map_mesh_updating1/2) logs from here (24x FUN_1800a4660 = the timing logger).
  Its actual stage calls: **FUN_1801b2a40**, **FUN_180150770**, **FUN_1801b2960**,
  and 2x **FUN_1801eb5a0** + 2x **FUN_1801eb440** (the stage begin/end pairs).
- The existing corpus: re/cur/voxel-terrain-decompile.c (952 KB) with the
  0x18035xxxx-0x18037xxxx family (FUN_18035bb20, FUN_18035f680, FUN_180344560,
  FUN_180360c50, FUN_180347d70, FUN_180372050, FUN_18038f890, FUN_18035fcc0/ff60) +
  FUN_180205480, FUN_1802ecb70/ed980 (the zone/system family) - the terrain/zone
  decode started in earlier rounds.
- The strings: gen_zone stages at VA 0x18052cc3b-0x18052cd35; the world map's voxel
  generation 0x18052c919+.

## THE NEXT DECODE BATCH (the pipeline)
1. Decompile FUN_1801b2a40, FUN_180150770, FUN_1801b2960, FUN_1801eb5a0, FUN_1801eb440
   (the stage functions the orchestrator calls).
2. Walk THEIR callees (the height field, the block passes, the structure placement,
   the river/road/cliff stages).
3. The structures: the building placement (the villages/castles/dungeons: the
   placeCenter/AreaInfo system in delta corresponds to the official's area system -
   diff the official's against delta's StructureBuilder/CaveBuilder/LandmarkBuilder).
4. DIFF against delta: World::height (the noise recipe), generateZone, the block
   passes (columnBlock/computeBlock/surfaceBlock/coverBlock), the structure tables.

## DELTA'S BASELINE (what to diff against)
- src\cube\World.cpp: height(int x, int y, mode) - the noise recipe (elevation, cliffs,
  river, lavaRiver, poisonRiver, sand, road, mountains + AreaInfo); the block passes:
  columnBlock/computeBlock/surfaceBlock/coverBlock/roofHeight/villageHeight/
  groundCrater; generateZone/updateZones.
- src\cube\StructureBuilder.cpp, CaveBuilder.cpp, LandmarkBuilder.cpp, PlantBuilder.cpp -
  the structure builders.
- The seed: srand per zone (the generation re-seeds per zone; parallel generation
  relies on the per-thread CRT state).

## ALSO PENDING (the user's earlier directives)
- The abilities + key mapping 1:1 (the WOLLAY_PREFERENCES keys found at dll 0x4e8540+:
  camera_smoothing, camera_sensitivity, controller_aim_assist, button_visibility...;
  the ability set decode - climbing/riding/sailing/gliding/swimming + the class skills).
- The voxel rendering + shader port (the instanced pipeline + Vulkan + the native .spv
  shaders) - NOT started; the current path is delta's D3D11 sprite rig.
- The perffix mirror (the alpha's PARALLEL_GENERATION + TERRAIN_PREFETCH -> delta,
  then the release tree behind INCLUDED_MOD_PERFFIX guards).

## THE AUTHORITY DIRECTIVE (2026-11-02): OMEGA > DELTA - for the world and everything
USER: "omega>delta btw - for world etc". The official client is the AUTHORITY: the port
TRANPLANTS the official's exact values/logic (the decoded corpus), it does not diff-and-
keep delta's assumptions. Where delta's World::height/noise/structures differ from the
decoded official, THE OFFICIAL WINS - delta's code is the substrate to replace.

## THE PORT SUBSTRATE (delta's noise is ALREADY the official's noise - 2026-11-02)
- delta include\cube\Noise.h: noise() = Gustavson 2D simplex: xin*=0.32/yin*=0.32 INSIDE,
  F2/G2 classic, grad3 = the same 12-cuboctahedron, perm/permMod12, t=0.5-r², *70.0.
- THE OFFICIAL'S ONLY DIFFERENCES (observed): (a) the rotation baked in the core:
  u=(x*0.7-y*0.7)*0.32, v=(x*0.41+y*0.41)*0.32 (DAT_1804e5118/5120/5128/5130/5138),
  (b) the per-instance tables (two static .rdata template pairs: 0x1804e3a50+0x1804e3b70
  and 0x1804e6da0+0x1804e6ec0, TLS-guarded lazy copies at 0x18057f738+), (c) F2/G2 read
  from the instance state (0x1804e5000/08).
- => the terrain port's noise layer = add the rotation + swap delta's global perm for the
  official's two exact table instances (extractable byte-for-byte from the dll .rdata).
- OPEN QUESTION (the FUN_1804bb2b0 decompile will answer): where the WORLD SEED enters -
  the official's noise tables are STATIC templates; the seed must offset the query
  coordinates (candidates: the tile hash 0x165667b1*x+z*0x27d4eb2f+0xd946b6d0 with a
  seed term, or a world+seed added at query time).

## THE CURRENT-BINARY TERRAIN MAP (2026-11-02 goal-mode - re-anchored by CONTENT)
The October session's binary (55ece) differs from the current release (3f902e96):
addresses shifted (non-uniform in .text, ~+0x360D0 in .rdata) BUT all constants
identical (verified: tools/hunt_october_constants.py). The current map:
- FUN_18048ba90 (55KB+) - the WORLD MAP voxel gen (world_map_voxels counter inside).
- FUN_1804bb2b0 (~35KB) - THE IN-GAME TERRAIN GEN (reads 8411122/884646 + the zone
  seeds 4394/8009/7892 + F2 + 70.0 - the same recipe as the map gen).
- FUN_1800e2760 (577 B) - the 2D simplex evaluator core (reads 70.0).
- FUN_1800e09a0 (4857 B) - THE LANDSCAPE SAMPLER (see PROGRESS.md for the recipe:
  sites x*0.015+1883 / (x*0.01+431, z*0.01+873) / x*0.03+212312,z*0.03+7674544,
  normalize (n+1)*0.5, the 508.0 base, the 260/120 lane adds, the <600 detail blend,
  the 0.3 gate).
- FUN_18010fbb0 (971 B) - THE MACRO HEIGHT: 5*(simplex(x*0.07, z*0.05+12333),
  simplex(z*0.07, x*0.05+DAT_1804e7a48)).
- FUN_1800e5d80 (3390 B) - the macro-height variant (same constants, 2 sites).
- FUN_1800e1ca0 (2740 B) - a second noise evaluator family member.
- FUN_1801122c0 (7918 B) - the noise-state writer (16 F2 refs).
- FUN_1801ef710 (2937 B) - the zone-builder noise-state init (gradient blob 0x1804f2a58).
- The biome sampler family: FUN_180353b60 + callees FUN_18035dd30/18035e800/18035f260
  (the SAME addresses as the October family map - this family didn't shift!).
- The zone/macro family: FUN_1803178d0/180317f70/180318670/18031a070/18031b430/18031c2b0/
  FUN_180370ae0 - these read the macro pair (0.05/12333/0.07).
- The chunk builders: FUN_1804cc1b0, FUN_1804cd290, FUN_1804cdb30, FUN_1804cf020.
- The column-builder site constants: 8411122@0x180516fe8 + 884646@0x180516ff8,
  508.0@0x180516ff0 (THE BASE HEIGHT), 235/320@0x180517000, 2^-16@0x180516fe0.
- THE NOISE TABLES (in .rdata, both use classic F2=0.3660254037844386/G2=0.21132486540518713):
  table1 = gradient 0x1804e3a50 (0x120) + perm 0x1804e3b70 (0x400) + derived 0x1804e3f70;
  table2 = gradient 0x1804e6da0 + perm 0x1804e6ec0 + derived 0x1804e72c0;
  more pairs at 0x1804f2a58, 0x180509520, 0x18050a248, 0x18050a9c0, 0x18050aff0,
  0x18050b6a0 (beside the zone seeds!), 0x18050d4b8, 0x18050f618, 0x180513260, 0x180514090,
  0x180514898, 0x180515b60, 0x180518288 (~15 noise instances).
- The state template: 0x1804e4fe0 (0.015/98984/1883), F2/G2 @0x1804e5000/08,
  the 3D J pair 0.309016994/0.1381966 @0x1804e5010/18, the lane adds (260,120) @0x1804e5020,
  0.01+873/431 @0x1804e5030-40, 0.03+212312/7674544 @0x1804e5048-58.

## THE PORT LAYER 1 IS IN DELTA (2026-11-02, built + harness-verified)
- src\cube\OmegaTerrain.cpp + include\cube\OmegaTerrain.h: omegaNoise (the rotated
  simplex), omegaMacroHeight (FUN_18010fbb0 exact), omegaLandscape (FUN_1800e09a0's
  asm-verified sites 1-3), omegaHeightAt (the 16-unit tile grid + the bilinear +
  the two-pass p4 approximation). BUILT: `=== DELTA OK ===`.
- The /omegaheight chat command (Game.cpp) dumps the field for in-game evidence.
- The standalone harness: C:\Users\User\AppData\Local\Temp\opencode\omega-standalone.cpp
  (run-omega-standalone.cmd) - 512x512 field, isotropic, lowlands 300-360, 0..500.
- REMAINING FOR 1:1: the scanline assembly (FUN_1804bb2b0: the 0x22-stride window,
  the causal neighbor pass, the slope gates at 2.5, the class/type writes, the
  structures + the detail sprite records) - the corpus re/v021/terrain-gen-core.c.
- THE WORLD SEED: the official's noise tables are STATIC; the seed enters at world
  creation (per the earlier CWO /seed work: launch-time, the perm consumed at lazy
  static init) - the exact seed->generation entry still to decode.

## THE OCTOBER DECODE REMAINS VALID GROUND TRUTH (the math is identical)
- terrain-exact-decode-2026-10-24.md: the grid, the tile records, FUN_18045b110's
  blend math (the fixed-point weights, the water pushdown, the type fallback), the
  voxel colors, the noise call sites, the zone-builder structure.
- THE CORPUS FILES (cachefuncs.c/noisecore.c/gen-core.c/terrain.c) are GONE - the
  notes carry the decoded math, the current-binary re-decompile is rebuilding the
  corpus (re/v021/terrain-noise-core.c + terrain-gen-core.log).
- terrain-noise-port-2026-10-24.md: THE NOISE FULLY DECODED + byte-exact JS port:
  2D simplex (FUN_1800e05e0): u=(x*0.7-y*0.7)*0.32, v=(x*0.41+y*0.41)*0.32, F2=0.36602540378,
  G2=0.2113248654, K=70, the gradient LUT = the noise object's first 0x120 bytes (the cubocta-
  hedron set from DAT_18048cc70). The macro height (FUN_18010ccf0):
  macro1 = 5 * simplex(x*0.07, z*0.05 + 12333.0).
- terrain-exact-decode-2026-10-24.md: THE WORLD GRID EXACT: zone pitch 8 units, chunk records
  0xc0b8, the column builder FUN_180433560 (37x37 columns x 80 layers x 3B RGB, stride 6 units,
  heights 0..500), the tile record (0x18 bytes: height/field5/byteC/CLASS/TYPE/layer/flag),
  FUN_18045b110 (the column height blend, decoded to the fixed-point weight math).
- terrain-pipeline-pass4.md + terrain-sprite-pipeline-pass3.md + the seed notes
  (terrain-seed-re/seedpatch-*) - the generation passes and the seeding.
