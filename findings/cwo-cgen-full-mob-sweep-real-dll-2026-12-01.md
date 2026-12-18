# cwo-cgen: full-mob voxel sweep, real-DLL simulations, and math verification (2026-12-01, final session phase)

## What was done
Per user directive ("Dig more into what the voxels fill for EVERY mob. Then run
simulations with the real dlls and check our maths"):

1. Swept the REAL dispatch table for ALL mob species via the game's own
   closure factory `FUN_180145690(race, part, ...)`: 40 races
   (0-36, 130, 131, 202) x 13 part-slots, discovering every part each mob
   genuinely owns and its REAL painter RVA (`temp\opencode\full_dispatch_table.json`).
2. Ran 1956 paired simulations: the REAL DLL's painter functions invoked
   directly on live-loaded `cubeworld-avx2.dll` (ctypes, closure vtable
   invoke) vs the shipped WASM lift, across 6 body seeds x 2 detail seeds
   for every discovered (race, part) — comparing SHA-256 of the raw voxel
   RGB buffers (`real_dll_sweep_results.json` / `wasm_sweep_results.json`).
3. Decompile-verified every divergent function with fresh Ghidra runs,
   tracing raw x86 disassembly where pseudocode looked suspicious.

## Dispatch ground truth: what voxels fill for EVERY mob
| races | species | real parts |
|---|---|---|
| 0-16 | playables + zombie | head, hands(2,3), torso, feet(8,9) — 6 slots |
| 17-20 | GREEN/BLUE/PINK/YELLOW SLIME | body only |
| 21 | HEDGEHOG | hands, torso, feet (NO head — quadruped) |
| 22 | HORNET | head, torso, feet, wings(10,11) (no hands) |
| 23 | CRAB | head, hands, torso, feet (6-slot pattern) |
| 24 | BAT | head, torso, feet, wings (no hands) |
| 25 | TROLL | head, hands, SHOULDERS(4,5), torso, feet — 8 slots |
| 26 | OGRE | standard 6 |
| 27-28 | BUSH / SNOW BUSH | body only |
| 29-35 | ore deposits | body only |
| 36 | WATER BUBBLE | NONE (not in the real dispatch at all) |
| 130-131 | MERMAID/MERMAN | head only (hybrid: .cub body) |
| 202 | DARK TROLL | head, EYES(1), hands, shoulders, torso, feet — first species with a real eyes part |

74 distinct painter RVAs total. Shipped WASM `has_part` agrees with this map
on all 520 (race,part) combos — zero coverage gaps.

## Sweep verdict: 1824/1956 bit-exact; all 132 divergences share ONE root cause
- 1824 invocations: SHA-256-identical raw voxel buffers (real DLL vs WASM),
  including every humanoid part for every race.
- The 132 divergences (slimes 17-20 body: 48, crab 23 all parts: 72, bat head
  24|0: 12) ALL reduce to libc `rand()`: those color functions call CRT
  `rand()` directly instead of (or alongside) the seeded hash system.

### The rand() discovery (answers the user's slime-color question)
Each slime species ID has its OWN closure function with a species-specific
channel arrangement — that is why blue slime is blue and yellow slime is
yellow. All four decoded from fresh decompiles (values pre-store; the shared
writer halves them):
- GREEN 17 (`0x14b500`): R=rand()%100+30, G=rand()%55+200, B=rand()%100+30
- BLUE 18 (`0x14b3c0`): R=rand()%20+30, G=rand()%100+0, B=rand()%55+200
- PINK 19 (`0x14b750`): R=rand()%55+200, G=rand()%100+30, B=rand()%200+150
- YELLOW 20 (`0x14b640`): R=255.0 HARDCODED float, G=rand()%65+190, B=rand()%100+30

CRAB limbs (`0x14ad90` hands, siblings): rand()%50+50, rand()%50+80,
rand()%55+200 (red-dominant) PASSED TOGETHER WITH seed+0x26d2 into
FUN_1804553b0 — geometry seeded, colors random.

BAT head (`0x149ed0`): bit-exact vs WASM EXCEPT 4 voxels (mouth interior at
depth=10, verts 8-9, symmetric x=5/10) whose color is rand-drawn per call —
verified live: (103,33,20)->(122,34,50)->(113,29,39)->(116,2,32) across 4
calls. Geometry and every other color bit-exact.

### Meaning
- Species sets the color FAMILY (channel arrangement + ranges); `rand()`
  draws the individual shade AT SPAWN — fixed for that mob's lifetime, but
  varying between individuals. NO deterministic formula exists in the binary.
- Invoking the same real closure twice yields different shades (proven live),
  so the WASM's deterministic single draw is a legitimate stand-in, not a bug.
- Old-docs salts VINDICATED for non-humanoid mobs: 0x929 and 0x5831 (bat
  salt array), 0x18077, 0x18014, 0x82806 (bat scalars), 0x13af (some mob
  trampoline) all appear in fresh decompiles — the earlier "zero occurrences"
  grep conclusion was wrong for these; only the PLAYABLE-race claims were stale.

## Earlier proof chain (unchanged, playables)
REAL DLL invoked directly == WASM == cgen.js math, bit-exact:
- ELF head (0x40000000, detail 0): 1098 voxels, 23 colors, identical hashes;
  skin (61,49,44)x414 + hair greens.
- ELF torso: first voxel rgb(51,27,71) = WASM raw cloth byte = cgen.js
  (103,55,143)/2 prediction.
- Torso spatial map (direct real invoke): verts 0-3 solid "cloth" color all
  around (skirt), verts 4-5 belt ring + front buckle, verts 6-9 chest
  "panel" center framed by cloth shoulders — region split HARDCODED in
  FUN_180466260; seed picks colors only. Explains "pink shirt but not outer
  tunic": with cloth=dark-purple and panel=pink for this seed, pink shows
  only at the chest bodice. Roles never swap; seeds where the cloth roll
  lands pink make the OUTER garment pink instead.

## Hairstyle facts (user reported "wrong hairstyle")
- The 5th painter arg (variant/mood) does NOT change head geometry
  (occupied=1098 for variants 0-5, elf) — it changes face pixels only.
- The DETAIL seed DOES drive hairstyle geometry: occupied=1098 (detail 0),
  1096 (1), 1139 (0x111C2121), 776 (0x87654321). App plumbing passes detail
  correctly. Any remaining perceived mismatch traces to seed-value
  differences (our default body 0x62B3F1E4 / detail 0x111C2121 vs the
  reference's 0x40000000 / 0).

## Tools/artifacts
- `temp\opencode\sweep_full_dispatch.py` -> `full_dispatch_table.json` (ground truth)
- `temp\opencode\sweep_real_dll_full.py` -> `real_dll_sweep_results.json`
- `temp\opencode\sweep_wasm_full.js` -> `wasm_sweep_results.json`
- `temp\opencode\invoke_real_painters.py` (direct real-DLL painter invocation)
- Decompile logs: decomp-slimes.log, decomp-crab-bat.log,
  decomp-crabhead-bathead.log, decomp-batgeo-caller.log,
  disasm-bat-head.log (FUN_180459ea0 = 24772-byte bat geometry painter, not fully read)

## Actionable outcome
No code changes required: the WASM lift is bit-exact wherever the binary is
deterministic, and honestly approximate only where the game itself is
random (documented above). cgen.js untouched this phase.
