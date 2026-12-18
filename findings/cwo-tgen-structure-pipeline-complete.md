# Cube World Omega 0.2.5 — COMPLETE structure generation pipeline (decoded 2026-11-30/12-01)

Binary build c5c08b24, image base 0x180000000. Every fact below cites the decompile file
under `re\` (relative to the CWO workspace) with the decompiled line. Hash family throughout:
`s = (x*0x165667b1 + z*0x27d4eb2f + SALT)`, `s = (s>>13 ^ s) * 0x4bf19f61`, `s = s>>16 ^ s`,
then `% span` (or the (t+salt)>>16^...*9>>4^...*0x27d4eb2d>>15^ variant). Noise: the proven
simplex FUN_1800e2850 (= web/js tgen.js noise70, 529/529 verified).

## Stage 0 — section generator (orchestrator) FUN_1804D3AB0
`re\tgen-decompile\fn\FUN_1804d3ab0.condensed.c`. Reanchored +0x18800 from 0.2.1's 0x4BB2B0
(tools/voxel_columns025.py, live-verified: store header xy match). Runs per SECTION (32×32
chunks): allocates per-area caches (stride 0xc060: SRWLock, mutex, state ints at +0xc008
(==1 valid check) / +0xc00a (state, wait-until-2) / +0xc00c refcount / +0xc03a busy guard /
+0xc03c condvar; 64×64 CELL records (0x18 stride) and 64×64 COLUMN records (0xc stride)),
lookup table stride 0x180c00 keyed by the 64-bit multiply hash
`(coord26 ^ coord25>>7) * -0xae502812aa7333; * -0x3b314601e57a13ad; >>0x21 ^ ...` (L2607-2610),
indexed `(hash + i) & 0x3f` (L2623) — matches tests/capture_real_cells.py's
`memset(areas+0x301800,255,0x10C)` (two empty tables).

## Stage 1 — per-tile dispatcher FUN_18022F120 (@18022f120, 423 bytes)
`tgen-decompile\fn\FUN_18022f120.condensed.c` L4-58. Args (tileX, tileZ, outRecPlane, flag).
1. ZERO-INITS the tile's TWO 64×64 cell planes (A at +0, B at +0x600), record stride 0x18
   (0x18000/0x18 = 4096 records total), with init dword 0x10000f600007f7f at +6
   (occupancy nibbles 0x7f,0x7f + flags 0xf6..0x01) and u16 0x400 at +0x12-2 (L19-31).
2. Calls the PROVEN macro tile eval FUN_180114f70(tileX, tileZ, rec) — level+type+POI kind.
3. ROUTING (L41-55): flag==1 OR tile-record POI byte at +1 == 0xd (13) →
   FUN_1802012e0(biomeRegion 296B) + FUN_18022f2d0(region, x, z, rec, 0/1) +
   FUN_180236130(finalizer, flag). DEFAULT (any other content tile) → FUN_180237280
   (ordinary filler). Plane B is the "second tile" plane: the SAME plane-0 fields
   re-inited at the +0x600 column stride and read/written with 0x600-indexed accesses
   throughout stages 4-11 (each cell record addresses its plane partner at ±0x600*0x18).

## Stage 2 — biome region sampler FUN_1802012E0
Produces a 368-byte region context (climate/biome lane data). Head only this session —
FULL DETAIL NOT DECODED (flagged). Feeds stage 3's mode decisions and palette picks.

## Stage 3 — POI placer FUN_18022F2D0 (@18022f2d0, 28084 bytes)
`tgen-decompile\fn\FUN_18022f2d0.condensed.c` L225-389 + funnel. Args
(region, tileX, tileZ, tileRec, mode).
- Nine HALO salts: 0xf935f0a2, 0x52e81374 (+%0x3c=60 spans), 0xe2df88f1, 0x3c91abc3,
  0xf8c5853, 0x693e7b25, 0xd1610573, 0x2b132845, 0x210adbd1, 0x7abcfea3 (L227-252).
  Candidate cell positions on the %0x3c lattice, offsets −0x3e/−62 and +0x42/+66
  around the tile center: placement candidates within 60-tile reach (L253-261).
- mode!=0 (record +0x10 kind in [0x14,0x10e], see stage 4): FIVE relaxation calls
  FUN_1801b3ae0(grid, cellX, cellZ) at the candidate cells (L272-276), then a vectorized
  4-lane hash `hsalt(tileZ*mul+tileX lanes)>>13 ×DAT_180501d50 >>16 &0.5` from
  DAT_1805131f0..fc → pcmpeqd → the SHAPE BITVECTOR (lanes = allowed sub-shapes)
  (L277-294, L375-385 extract bits 0/1/2 → bVar40/41/42 + duplicated lane bVar43-45).
- Eight NEIGHBOR-DISTANCE salts: pairs 0x599e952f + 0x43af8784 evaluated at the four
  adjacent-cell hashed offsets (±0x27d4eb2f on z, ±0x165667b1 on x, L360-374):
  positions %0x38(56)+4 with ±0x3c/±0x3e/±0x42/±0x44 shakes → squared-distance terms
  fVar9..fVar13 (L349-359): the SPACING/OVERLAP rule — a candidate yields to closer
  neighbor sites (regional Voronoi-like siting). Winner cells are then walked/stamped
  in the body (L390+, not traced further this session).

## Stage 4 — ordinary filler FUN_180237280 (fields!)
`tgen-decompile\fn\FUN_180237280.condensed.c` L72-165.
1. FUN_1802012e0(region, x, z) then FUN_18022f2d0(region, x, z, rec,
   mode=(byte)(rec+0x10 - 0x14) < 0xfb) — record's +0x10 u16 POI kind decides placer mode.
2. FUN_18024f9b0(&sizerOut, x, z, rec) — the ORDINARY-STRUCTURE SIZER: returns validity
   bytes (local_1f2==1, local_1f3=variant), origin pair (local_1f8, local_1fc), level byte
   (local_1f4). Full detail not traced.
3. Variant 5 = FARM-FIELD STRIPS: rows at origin+0xc0..0x2c0 step 0x40 (11 rows),
   each stamped along x for the row length: record +0x1b = 5 (type byte), +0x1c = level,
   and any cell whose type byte (at +0x14) is 7/8/9 (`(byte)(v - 7U) < 3`) is CLEARED to 0,
   +0x12 byte zeroed (L78-165). CONFIRMED: villages carry real farm strips as type-5 cells.

## Stage 5 — plan recorder FUN_1802517F0 (@1802517f0)
`struct-decomp2\fn\FUN_1802517f0.condensed.c` L45-261. Args (rec, cellX, cellZ, seed u64).
- Validates the FOUR EDGE NEIGHBORS via directional salt pairs (same cell, ±1 steps):
  north 0x14cfc2cf/0x3ab9fbb2, east 0x2b262a80/0x2fda27a9, south 0x34395c85/0x4ccf3ecf,
  west 0xc647156/0xf2459468 (L59-118) + FUN_180269640/930/c30 (orientation/hash helpers,
  cousins of FUN_1802693b0). Produces per-direction validity + hashed metrics.
- Calls the PROVEN macro tile eval FUN_180114f70(cellX, cellZ, tileRec) (L125).
- Composes the WALL-CONNECTIVITY MASK byte: direction bits 1/2/4/8 from the four
  (hash&1) lanes (L137-163), stored at rec +3 (local_48[3]).
- Writes the plan record: +0 shape (3 = house-with-inner-wall when +9/+10 conds,
  2 = hardened variant, else bVar13), +1 VARIANT BUCKET (5/4/8/2/1 by thresholds:
  shape 6: ≤0x2c:5, ≤0x4f:1, ≤0x5c:2(else 2); shape-mask byte `0x48224>>(kind&31)`
  kind<0x13: ≤0x27:4, ≤0x47:1, ≤0x57:2+; default: ≤0x1d:8, ≤0x2c:2, ≤0x4b:1, ≥0x5d|4),
  +2 subshape (4/3/0), +3 wall mask, +4 zero, +5 seed low byte, +8 seed u32 (L164-175).
- The `%100` roll salt: 0x6e53a3cb then uVar9*0x165667b1 + 0xc9021a60 → %100 (L166-168,
  L239-241): variant buckets are percentile-thresholded — one uniform stream.

## Stage 6 — quadrant/extent stamping FUN_18025A040 (@18025a040)
`struct-decomp2\fn\FUN_18025a040.condensed.c` L32-165. Args (planeRec, cellX, cellZ, cornerSalt, seedBytes).
1. Corner via (salt+0x9e3779b9)>>16^...*9>>4^...*0x27d4eb2d>>15^ %6 and the +0x85ebca6b
   lane (L32-47): quadrant shake passed to FUN_18025a810(extents; full body in
   struct-decomp2\fn2\FUN_18025a810.condensed.c, 49KB, not traced) then FUN_180268700
   (extent picker, ported in building-emitters-025.js) at quadrant 0 (L54).
2. Stamps the quadrant rect across the 64×64 plane: per covered cell, flag byte +0x16 |=
   `1 << (lane & 0x1f)`, occupancy u16 at +0xa &= `~(0xf << ((quad & 7) << 2))` —
   4-bit OCCUPANCY NIBBLES per quadrant lane (L58-95).
3. Second corner + second FUN_180268700 pass with quadrant=1 (L98-126), same nibble clears.
CONFIRMED: cells remember per-quadrant occupancy in 4-bit lanes of the +0xa ushort.

## Stage 7 — path strokes + corridors FUN_180254500 (@180254500)
`struct-decomp2\fn\FUN_180254500.condensed.c` L86-410.
1. Stroke state: realm-salted hash `(col*0x3f1 + row) *0x27d4eb2f + x*0x165667b1 + 0x988f0ba4`
   (L88) + macro eval FUN_180114f70 + door-keeper FUN_180116e60 (ported: world2019.js)
   gate `(ret & 0xfffffffb) != 1` (L98-101); coin flip salt 0x1cde2437 (L103).
2. Endpoint scan: the SECOND-plane records (partner plane at ±0x600*0x18, byte +8==1 &&
   +9==planeTag) over the full 64×64 grid (row stride 0x18, column stride 0x600),
   bounding-box min/max collected; type-2 shaped cells re-colored `(uVar8 & 1) | 2` (L114-142).
3. Wall-ring marking: `+0x1d & 4` cells inside the box get corridor tag at +0xd =
   (strokeState|2)&0xff (L166-199).
4. EDGE RECORDS (max 32, local_198[] 8-byte): from every corridor-tagged cell, four
   directed edges (u16 dir: 0xff up, 1 down, 0xff00 left, 0x100 right) when the neighbor
   cell is NOT ring-tagged but IS corridor-marked; weight u32 = mix of position-salted
   hashes advancing 0x27d4eb2f/column + 0x165667b1/row with per-direction salts
   0x4409f398 (up), 0x71aed02a (down), 0xb5b8c3c2 (left), plain (right) (L212-293).
5. CORRIDOR CARVING: the bounding box of chosen edges gets every ring/POI cell cleared:
   +1..+4 dwords = 0, +7..+0xa cleared (keeping +0xa & 0xc0), level u16 = anchor cell's,
   corridor tag +0xd reapplied (L303-331). Doorways: 4-sibling probe of the box anchor —
   when the anchor's +0xd has NO shape bits (`& 0xfe) != 2`) and +0xf byte > 0x18 with
   the `0x110000002 >> (byte & 0x3f)` bit test and +0xe/+0x12 clear → `+0x14 = (+0x14 &
   0xf8) | 4` (doorway flag 4) at all four offsets (L333-375).
6. MST via FUN_18026AC20 (union-find, Find(pair, costRecord) repeated consume-cheapest,
   disjoint components counted; loop L385-410+): Kruskal-style connectivity of door nodes.

## Stage 8 — relaxation FUN_1801B3AE0 (@1801b3ae0, 3.7KB helper of the applier)
`struct-decomp2\fn\FUN_1801b3ae0.condensed.c` L30-114. 64×64 pass (rows clamp 0x18..
cellX, grid coords from `z*0x40 - 0x600` = plane-B addressing), constants (runtime-verified):
radius DAT_180513364=576.0 sq 196.0 (14²) DAT_1805129c0, sqrt chain `(√d -14.0)*11.0`
(DAT_1804fe7c0/fe804), blend 3.0 (DAT_1804fbfc8), the FIRST pass averages neighbor
type(+0x12)+level(+6 u16) inside r≤14; the SECOND smooths level u16 toward the average:
`(f - damp)*(mixFromNeighborhood*0.5 - level) + level` with damp = poly(v)=v²*3.0-v³*2.0
(smoothstep derivative form, L98-104) and reduces the +0x12 type byte proportionally
(L104). CONFIRMED: villagers' terrain heights blur across cell borders — the smoothing pass.

## Stage 9 — finalizer FUN_180236130 (@180236130)
`tgen-decompile\fn\FUN_180236130.condensed.c` L60-262.
1. Interior reset: cells carrying path/marker tags (`& 0xfe)==2 or +0x12==1` lose building
   material bytes (1..6 → 0) and the 0x20 flag; empty-type cells (byte==0, level < 0x1fe)
   gain `+0x13 = 4` (ground-mark, L69-87).
2. Type-7 erosion: plane-B cells with +0x12==7 (`'\a'`) clear the building bytes
   (1..6 → 0) of their 8-neighbors across BOTH planes (offsets ±0x600/±0xc00/±0x30/
   ±0x18 relative to +0x1a, exact ladder L88-144) — building interiors erased around
   towers; plus `(+0x10-0x619) & 0xfe)==2` u16 kind < 0xc with the `0xb80 >> kind` bit
   test → cleared (L136-140).
3. ROOM DISCOVERY: flood fill over the 4096-cell visited bitmap from every +0x12==1 &&
   +0xd&0xfe==2 && +0xe != 0xa cell, BFS via the local_4068 queue expanding the
   left/up/right/down neighbors gated by row-validity (`param_3 + 0x18 == 1`),
   probing both orientations with FUN_18023A9D0(grid, x, y, dir) (L145-262+) —
   the per-room grouping used for interior furnishing downstream.

## Stage 10 — building emitters (kind 7/8/9/11) — see the two sibling docs
`cwo-tgen-building-emitter-fun180369460.md` (FUN_180369460 walk + FUN_1800e1d90 color coder,
FUN_1802693b0/180268700/1804e5010). Fun-36ae60 (kind 8/11) and 36c220 (kind 9) tails verify
the SAME writer pattern: FUN_1800e1d90 lanes → min(255, v*K) u8s → FUN_1801143a0
store writer with surface band guard; kind-9 walks y UPWARD (do-while increment L474-476).

## Stage 11 — vegetation pass (inside FUN_1804d3ab0, kinds 1/3/4/5/6)
Second outer loop L2462-2529: per-cell hashes `(%6 + tile*0x10 + 5)` positioned like the
building pass, gates FUN_1804e5010 (solid avg) + FUN_18036d650 (water avg, ≥ DAT const) +
FUN_180111db0 (slope) then `+ fVar61` tie-break; density probe FUN_1804E9240(&out, cellX,
cellY, cellPtr) → `if (0xfd < (byte)(out - 4))` near-max check (L2529-2532); geometry
sizes from rounded draws `lVar25 = r*2+3`, `lVar32 = (type==2)? r+3 : r*2+3` (L2534-2543);
bounds clamp into the chunk (tile*16+15 floors, L2544-2592); lock-buffer dance identical
to the building writers. CONFIRMED: trees/rocks share the corridor-edge records' plumbing
(the 0x18/0xc dual-record area cache).

## Cell record (0x18 stride) — canonical field map (both planes)
+0 u32 value/level · +4 u32 aux · +6 u16 LEVEL ( smoothed height) · +8 u8 plane/partner
marker · +9 u8 plane tag · +0xa u16 occupancy (4-bit quadrant nibbles) · +0xc/0xd f32+u8
corridor tag (path) · +0xe u8 room/probe marker · +0xf u8 metric byte · +0x10 u16 POI kind
(the macro tile's kind) · +0x12 u8 TYPE (1 room, 2 shaped, 4 door, 5 field-strip, 6,
7/8/9 building kind, 0xa probe) · +0x13 u8 flags (bit 0x20 solid, 0x40 water-shadow,
low bits direction mask 1/2/4/8) · +0x14 u8 building kind (7/8/9) · +0x16 u8 occupancy-or
· +0x17 u8 occupancy-or-2 · +0x1b u8 stamped type (5=field strip) · +0x1c u8 level-stamp ·
+0x1d u8 ring/corridor bits (bit 2 wall-ring, bit 4 doorway-adjacent).

## The two planes
Every tile's generator walks TWO parallel 64×64 cell planes: plane A owns rows 0-63 of the
primary area, plane B (accessed at the ±0x600*0x18 partner offset) is the ring/path anchor
plane — path strokes, doors and type-2 recoloring run against plane B while buildings fill
plane A (see stage 7's `pbVar17[8]==1 && pbVar17[9]==param_3` scan and stage 9's erosion
ladder). Both share the SAME record layout.

## Wire protocol (bottom of the pipe)
Voxel u32 (low 3 bytes RGB, >>24 material: 6 building, 3 interior, 17 tree bark,
5 dirt fill); store address `((y&31)<<10)|((x&31)<<5)|(z&31) | chunkIdx<<15`; column
records 0xc; cell records 0x18; area 0xc060; lookup 0x180c00; surface guard
`surface <= y < surface + (int)(ctx+8)<<5`; writer FUN_1801143a0.

## Unresolved (explicit)
- FUN_1802012e0 biome-region lane details (head only).
- FUN_18025a810 (49KB extent calculator) and FUN_1802507a0 (28KB) bodies.
- FUN_18024f9b0 sizer internals; FUN_18023a9d0 probe formula; FUN_1804e9240 density formula.
- FUN_18022f2d0 body after L389 (the winner-stamping walk).
- FUN_1801b3e10 applier (156KB) full wall-layout resolution — the biggest remaining body;
  its relaxation helper FUN_1801b3ae0 IS decoded (stage 8).
- FUN_1804e4ad0/df0/5010/5330/5390 trivial leaves (atomic refcount slots, 41-line bodies,
  classified infra — see FUN_1804e49e0/a60).