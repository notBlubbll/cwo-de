# Real game models + shaders pass (2026-10-24, session 2)

## .cub format — LOCKED
- `releases\55ece...\<install>\sprites\*.cub` (2585 files): header 3×u32LE = (X, Z, Y) dims,
  then Y*Z*X voxel records of 3 bytes **RGB** (0x000000=empty), index = x + X*(z + Z*y).
- Verified: grass=(70,144,23) green, sunflower petals=(255,221,0) yellow, mean-mushroom cap
  (193,0,255) magenta + cream stem — channel order proven RGB (byte0=R).
- Height axis = dims[2] (Y last): grass occupies only bottom z-slices; thorn-tree 16×24×41
  = trunk at low y, canopy/branch spread upper y. Trunk is NOT perfectly centered (branches lean).

## Shipped this pass
- `CWO\tools\cub2json.js`: converter .cub → models.json (27 real models, 11,366 voxels, 208KB):
  thorn-tree, cactus1, reed, berry-bush, grass×5 variants, flowers×4, cornflower, sunflower,
  heartflower, cotton-plant, dark-plant1, mean-mushroom, mushroom-spit, underwater-plant,
  wood-log, leaf, pumpkin-leaves. Per-model scale + category (tree/flora/bush/shroom/misc).
- `CWOL\wwwroot\models.json` + copy in `CWOE\wwwroot\models.json` (served by :8123, 200 OK).
- `voxelworld.html`: instanced sprite renderer — per-model VAO (7-float verts: pos,rgb,sway²),
  exposure-culled voxel cube faces, per-instance iOff vec4 (x,y,z,rot+1), 4-way rotation in
  vertex shader, wind sway using REAL constants from game foliage/leaves.vert.spv (π-phase sin/cos,
  height² sway factor, 0.7 z-ratio). Deterministic placement: tileHash(seed,tileX,tileZ) →
  tree 4.5% / bush 5.5% / shroom 3% / flora 42% of grass tiles, reed on sand, underwater-plant
  submerged, shroom in rock zone; category weights from hash bits. uSway per model type
  (tree 2.2, reed 1.4, other 0.8).
- `CWOL\Program.cs`: added /models.json route (WebFile). NOTE: Program.cs changed → needs
  dotnet republish at next build; overlay-wwwroot.zip still has STALE voxelworld.html (pre-models)
  and NO models.json — both must be repacked before next exe publish.
- Chunk attribs: iOff loc2 default (0,0,0,1) → rot=(w-1)*90° = 0 for terrain chunks; aSway loc3 default 0.

## Real shader constants (spvscan.js — CWO\tools\spvscan.js)
- Game ships compiled SPIR-V in `<install>\shaders\` (25 files): water.frag.spv (35KB),
  sky.frag.spv, solid.frag.spv, foliage.vert.spv, leaves.vert.spv, stars.frag.spv, ssao, bloom,
  glass, metal, gui-lighting, details.vert, solid-shadow etc. SPIR-V 1.0.
- Opcode table fix: OpTypeInt=21, OpTypeFloat=22, OpTypeVector=23, OpTypeStruct=30,
  OpConstant=43, OpConstantComposite=44 (earlier numbers were wrong — composites printed raw u32).
- water.frag real constants: flow vec2s (0.1,-0.06),(73.2,19.7),(0.65,-0.37),(-0.43,0.58),(23.7,57.2);
  0.00015, 50, 0.28, 0.7, 8, 72, 15, 0.001, 1024, 0.55, 32767.5, 1e-5, 6, 10, 30, 0.0625, 1.6,
  256, 0.09375, 0.6, 0.328125, 0.36, 384, 1344, ±1.875, 0.9935, 0.35, 0.9, ±0.12;
  luminance vec3 (0.299,0.587,0.114) Rec.709.
- foliage.vert sway: 0.5, 10, 0.25, 4, 0.8, 0.1, 6, 512, π=3.1415927410125732, 2.
- leaves.vert: 0.05, 32, 7897, 9817, 0.1, 0.7, 1232 (hash seeds for per-vertex phase).
- stars.frag: corner vec2s (127.1,311.7),(269.5,183.3),(419.2,371.9), 43758.546875 (classic
  hash const), 0.15/0.85 clamp range, 340, 0.008, 0.04, 0.23, 0.025, 0.05.
- solid.frag: 16-float hash permutation (0.03125..0.96875 in 0.0625 steps pattern),
  0.00015, 50, 1024, 0.28, 0.7, 8, 72, luminance vec3.
- sky.frag: luminance vec3 + 0.55 (sky colors likely uniform-driven).

## spirv-cross (in progress)
- Cloned to C:\Tools\spirv-cross (flat layout, main.cpp at root).
- Building with C:\msys64\mingw64\bin\g++.exe -O1 -std=c++17: needs main.cpp spirv_cross.cpp
  spirv_glsl.cpp spirv_parser.cpp spirv_cfg.cpp spirv_cross_parsed_ir.cpp spirv_reflect.cpp
  spirv_cross_util.cpp spirv_cross_c.cpp **spirv_msl.cpp spirv_hlsl.cpp spirv_cpp.cpp**
  (first link failed missing MSL/HLSL vtables). Output: C:\Tools\spirv-cross.exe.
- NEXT: `C:\Tools\spirv-cross.exe --glsl --version 300 es <install>\shaders\water.frag.spv`
  → real game water GLSL → port to voxelworld.html fragment shader. Same for sky/solid.

## Test/deploy state
- :8123 serves fresh page (19536B) + models.json (208459B) — Ctrl+F5
  http://127.0.0.1:8123/voxelworld.html.
- Pending: decompile real shaders → port water/sky/lighting; repack overlay zip (voxelworld.html
  + models.json); dotnet republish; box flip + stamp + changelog.

## Spawn placement logic (voxelworld.html genPlacements)
- grass zone (0.35≤h<6): tree f<0.045, bush <0.10, shroom <0.13, flora <0.55
- sand (-0.02..0.35): reed f<0.08; underwater: underwater-plant f<0.12; rock (6..14): shroom f<0.05
- rot = ((h>>>29)&3)+1 encoded; position jitter from hash bits 8..15/16..23 within tile.
