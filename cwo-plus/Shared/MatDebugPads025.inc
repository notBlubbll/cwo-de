// Native voxel IDs (BlockType enum) with the four observed 0.2.5 voxel words.
// Names now match the 2019 BlockType enum (from BlockIds.h).
// RGB colors are biome-dependent; the same BlockType can have different colors.
// Sampled: 15 IDs from 395+ zone surveys (marked SAMPLED).
// Synthetic: 6 IDs (2,13,14,15,16,19) not found in surveys - colors invented.
//
// 2026-12-01: IDs 12 and 16 labeled from the actual 2019 "Cube World" release
// source (Infinite-Cubes/release, a from-scratch reimplementation of
// cubeworld.exe 1.0.0-1 x64 -- include/cube/BlockIds.h + usage sites in
// src/cube/{Zone,World,StructureBuilder}.cpp). This is 2019-sourced evidence,
// NOT yet independently re-confirmed against Omega's own 0.2.5 binary beyond
// the enum VALUES themselves (already confirmed 0.2.5-native: see
// cwo-tgen/docs/MATERIALS.md Namespace B, the FUN_180347d70 classifier
// decode) -- the specific per-ID semantic roles below are cited, not
// Omega-verified. IDs 15/21/22 were grepped across the ENTIRE 2019 release
// source tree: each appears only in the BlockIds.h enum declaration itself,
// nowhere else -- confirmed dead/unused code even in the real shipped game,
// not merely "unobserved by our own surveys".
//
// BlockType enum reference:
// Air=0, Solid=1, Water=2, Wet=3, Grass=4, Ground=5, Building=6, Tree=7,
// Leaves=8, Sand=9, Snow=10, SnowLeaves=11, Undergrowth=12 (dark grass/plant
// ground cover -- Zone.cpp spawns PlantGrassDark1/2 or PlantDarkPlant1/2
// sprites on these cells; grouped with Leaves for the on-foliage gameplay
// flag), Path=13, Rock=14, [15 -- confirmed unused], Ladder=16
// (StructureBuilder::ladder stamps this material for climbable structure
// rungs; touching one as a wall sets CreatureFlagAtSpecialWall instead of
// the ordinary wall flag), Lava=17, Cave=18, Poison=19, LightSource=20,
// [21 -- confirmed unused], [22 -- confirmed unused]
MAT_PAD(1,  "Solid",        0x01096400, 0x01016400, 0x01000000, 0x01096400)
MAT_PAD(2,  "Water",        0x025080c0, 0x024878b8, 0x025888c8, 0x025080c0)
MAT_PAD(3,  "Wet",          0x031e7e4b, 0x03207c48, 0x031c804e, 0x031e7d4a)
MAT_PAD(4,  "Grass",        0x040482c2, 0x041174c8, 0x040461a1, 0x041169bd)
MAT_PAD(5,  "Ground",       0x054691aa, 0x054792ab, 0x054590a9, 0x054893ac)
MAT_PAD(6,  "Building",     0x063d3d3b, 0x06484947, 0x064f4f4d, 0x063e3f3d)
MAT_PAD(7,  "Tree",         0x07676869, 0x0768696a, 0x07696a6b, 0x076a6b6c)
MAT_PAD(8,  "Leaves",       0x08296390, 0x0826638d, 0x0827638e, 0x0825638c)
MAT_PAD(9,  "Sand",         0x094b96b0, 0x094c96b1, 0x094a95af, 0x094b95b0)
MAT_PAD(10, "Snow",         0x0a7f7f7f, 0x0a7f7f7f, 0x0a7f7f7f, 0x0a7f7f7f)
MAT_PAD(11, "SnowLeaves",   0x0ba0756e, 0x0ba0756e, 0x0ba0756e, 0x0ba0756e)
MAT_PAD(12, "Undergrowth",  0x0ca0756e, 0x0ca0756e, 0x0ca0756e, 0x0ca0756e) /* dark grass/plant ground cover, 2019-cited; colour still synthetic */
MAT_PAD(13, "Path",         0x0d8b7355, 0x0d8a7254, 0x0d8c7456, 0x0d897153)
MAT_PAD(14, "Rock",         0x0e5a5a58, 0x0e585856, 0x0e5c5c5a, 0x0e595957)
MAT_PAD(15, "Unused15",     0x0f606058, 0x0f5e5e56, 0x0f62625a, 0x0f5f5f57) /* confirmed dead in 2019 release source, not just unsampled */
MAT_PAD(16, "Ladder",       0x10402820, 0x103c2418, 0x10442c24, 0x103e261c) /* StructureBuilder::ladder material, 2019-cited; colour still synthetic */
MAT_PAD(17, "Lava",         0x110f599d, 0x110e589c, 0x1110599d, 0x110e579c)
MAT_PAD(18, "Cave",         0x121a3147, 0x1215293d, 0x121a3147, 0x1215293d)
MAT_PAD(19, "Poison",       0x1340a030, 0x1338982c, 0x1348a834, 0x133c9c2e)
MAT_PAD(20, "LightSource",  0x14006400, 0x14006400, 0x14006400, 0x14006400)
MAT_PAD(21, "Unused21",     0x15635c5c, 0x15625c5c, 0x15615d5c, 0x15625d5c) /* confirmed dead in 2019 release source, not just unsampled */
