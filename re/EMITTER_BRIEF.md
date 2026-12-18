# Shared brief for the Phase F / finishing-pass emitter reading fronts (2026-12-04)

You are doing reverse-engineering analysis on Cube World Omega 0.2.5's `cubeworld-avx2.dll`.
Workspace root: `C:\Users\User\Desktop\EXPERIMENTS\CWO` (every absolute path MUST start with this root).

## Why this task exists
Every function below is ALREADY DECOMPILED from the real 0.2.5 build
(Ghidra project `re\ghidra-proj\cwo025`, SHA256 `574fe21baa2bce757832de126ed57941c45433ee96fced25ee6d7023b75c8f17`,
image base `0x180000000`) and saved as `C:\Users\User\Desktop\EXPERIMENTS\CWO\re\decomp\FUN_<addr>.condensed.c`
(first line names the build). They have only ever been described at CALL-GRAPH level. Your job is the
LINE-LEVEL semantic read: what each emitter actually builds, where, under which conditions, with which
variation — so the project can document "every feature fully mapped, including structure generation,
placement and variation".

## Hard rules
- **Only 0.2.5 facts count.** Cite every claim with a verbatim 1-3 line quote and `file:line` into a
  `re\decomp\*.condensed.c`. Read constants from the DLL with python+pefile (installed):
  `C:\Users\User\Desktop\EXPERIMENTS\CWO\game-lib\releases\c5c08b24fcc63a692445e9623a882440ca13b6da9241eeea74af5aed95f5c8f2\cubeworld-avx2.dll`;
  f32 = low dword of a `_DAT_` VA read as float, otherwise f64.
- **Do not re-decompile** anything already in `re\decomp\` (check first). If a function you need is
  missing, decompile it with the validated runner and save it the same way:
  `powershell -NoProfile -ExecutionPolicy Bypass -File "C:\Users\User\Desktop\EXPERIMENTS\CWO\re\ghidra025-safe.ps1" -Out "<OUT>" -Script DecompCreate.java -Timeout 300 -Addrs 0x<addr>,0x<addr>`
  (`-Addrs` is a named parameter; output under `C:\Users\User\AppData\Local\Temp\opencode\`;
  headers are prefixed `INFO  DecompCreate.java> `). Never use project `cwo-v1143` (0.2.1) or `tools.rea.*`.
- Callers/callees: `python C:\Users\User\Desktop\EXPERIMENTS\CWO\re\xref025.py [--callees] <addr>...`.
- Do NOT write JS, do NOT edit anything under `cwo-tgen\` — only your findings file (and new decompiles).
- If you run out of budget, stop at a clean boundary and say exactly which functions are fully read,
  which are partly read, and which are untouched. Never guess.

## Established facts you may rely on (do not re-derive)
- The voxel is a 32-bit word `0xMMRRGGBB`; the top byte is the 2019 `BlockType`
  (`release/include/cube/BlockIds.h`: 0 Air, 1 Solid, 2 Water, 3 Wet, 4 Grass, 5 Ground, 6 Building, 7 Tree,
  8 Leaves, 9 Sand, 10 Snow, 11 SnowLeaves, 12 Undergrowth, 13 Path, 14 Rock, 17 Lava, 18 Cave, 19 Poison,
  20 LightSource, 23-30 storey floors). Lava, ice and mud have no writer and do not exist in 0.2.5.
- Writers: `FUN_1801143a0` (gate) -> `FUN_180114510` (writer; materialises a 32^3 subchunk on first touch).
  Typed primitives: `FUN_180111840(x,z,y,sx,sy,sz,…,type)` (column) and
  `FUN_180110440(…,sx,sy,sz,type)` (fill box) take the BlockType as their 10th argument.
  Reader: `FUN_1800e0420`. On-demand generator: `FUN_1800e05e0` -> decider `FUN_1800e0800` (emits only 5/6/9).
- Object placement: `FUN_1800e46d0(world,x,z,record)` validates the box is clearable (`0x100003` = {0,1,20}),
  rewrites the ground to Solid (1), appends a 0x60-byte object record at `zone+0x88058` (cap 128,
  "too many OBJECTS"). `FUN_18010ed80(out,ctx,tx,tz)` builds the 0xf0-byte structure-instance header.
  Shared emitter skeleton (verified on `FUN_1800ed3d0`, `FUN_1800fb520`): sector centre
  `(sx*16+8, sy*16+8)` -> warp pair `FUN_180112830` -> biome height `round(FUN_180111db0(h)+1.5)` ->
  probe ground -> 0x40-byte record {type byte, scale 1.0, orient 0xff00, variant} -> `FUN_1800e46d0`.
- Tile record stride 0x18. Offsets used by Phase F/F dispatch: `cell[0xe]`, `cell[0xf]` (the 9-way
  switch key), `cell[0x15]`, `cell[0x17]`, `cell[10]` (u16), `cell[0x11]`. Names of these class bytes are
  inferred from usage — if an emitter reveals what a value means, say so explicitly.
- Hashes: `mix(v)`: `v^=v>>13; v*=0x4bf19f61; v^=v>>16`. `roll(v)`: `v^=v>>16^0x3d; v*=9; v^=v>>4;
  v*=0x27d4eb2d; v^=v>>15`. Coordinate mixers `0x165667b1` (x), `0x27d4eb2f` (z).

## What to produce for EACH function
1. **Signature and inputs** (which cell/record bytes gate it; what the 5th-arg context carries).
2. **The trigger condition** — exactly when the section generator calls it.
3. **What it builds** — the geometry (box/column/polyomino/voxel-by-voxel), its size and how size varies.
4. **Variation** — every hash roll, modulus, salt and threshold that makes two instances differ
   (size, variant byte, colour, orientation, presence/absence, count). Quote each.
5. **Materials and colours** — which BlockTypes it writes, with which colour function and constants.
6. **Object records** — any `.cub` fixture/prop record it appends (type byte, variant, orientation).
7. **Helpers** — for each helper it calls, one line on its role (decompile-and-read if missing).

Confidence tags: **EXACT** (read from the 0.2.5 decompile, cited), **INFERRED** (a name/meaning derived
from usage), **OPEN** (not established).

## Deliverable
`write_findings` -> the findings path given in your task prompt, EXACTLY two keys `path` + `body` (raw
markdown). Start with a summary table (function -> what it builds -> trigger -> variation), then the
per-function sections. End with "Open questions" and "Corrections to existing docs". Reply with ONLY the
findings path and a one-line summary.
