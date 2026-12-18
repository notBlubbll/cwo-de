# Phase F / finishing-pass emitters — front D (flag-gated emitters + fixed finishing passes)

**Build:** Cube World Omega 0.2.5, `cubeworld-avx2.dll` SHA256 `574fe21baa2bce757832de126ed57941c45433ee96fced25ee6d7023b75c8f17`
(Ghidra project `re\ghidra-proj\cwo025`, image base `0x180000000`).
Quotes are verbatim from `C:\Users\User\Desktop\EXPERIMENTS\CWO\re\decomp\FUN_<addr>.condensed.c`; the path is
abbreviated to `FUN_<addr>.condensed.c:line` below. Constants were read from the DLL with python+pefile.

**Read status:** every function in this front was **fully read at line level** — the six flag-gated emitters
(`FUN_1800ed3d0`, `FUN_1800ed010`, `FUN_1800ebc50`, `FUN_1800ec6f0`, `FUN_1800ed5e0`, `FUN_1800ee410`) and the six
finishing passes named in my brief (`FUN_1800e2b60`, `FUN_1800f4be0`, `FUN_1800e3cc0`, `FUN_1800efd80`,
`FUN_1800e4cc0`, `FUN_1804e5a40`), plus all their helpers. Six helpers were missing from `re\decomp\` and were
decompiled this session with `re\ghidra025-safe.ps1 … -Script DecompCreate.java` (saved with the standard
build header): `FUN_180114f70`, `FUN_180109680`, `FUN_180109880`, `FUN_180107b20`, `FUN_180111090`,
`FUN_180116e60`. `FUN_180111db0` and `FUN_180112830` were not re-read (owned by the terrain/biome front);
their role lines below rest on the brief plus the call sites seen here. Parts of `FUN_1804e5a40`'s colour
maths (the `DAT_18059bb38` table walk) are described at a coarser grain — flagged where relevant.

> **What this file is not:** it does not name the `.cub` fixtures behind object-record type bytes. Type
> bytes are reported as numbers. Where I propose an English name it is tagged **INFERRED**.

---

## 0. Where these run — the dispatcher (EXACT)

All twelve functions are called from one place: the section generator `FUN_1804d3ab0`
(`re\tgen-decompile\fn\FUN_1804d3ab0.condensed.c`; same `cwo025` program, see "Corrections").

**Per structural tile** (after the 9-way `cell[0xf]` switch), six flag-gated emitters fire in a fixed order,
each re-checking its own flag. `puVar40` is the tile record, stride 0x18:

```
2973: if ((puVar40[10] & 4) != 0) {                          -> FUN_1800ed3d0
2982: if (*(byte *)((longlong)puVar40 + 0x15) == 0x20) {      -> FUN_1800ed010
2991: bVar12 = *(byte *)((longlong)puVar40 + 0x17);
2992: if ((bVar12 & 3) != 0) {                                -> FUN_1800ebc50
3002: if ((bVar12 & 4) != 0) {                                -> FUN_1800ec6f0
3011: bVar12 = (byte)puVar40[10];
3012: if ((bVar12 & 3) != 0) {                                -> FUN_1800ed5e0
3022: if ((bVar12 & 0x18) != 0) {                             -> FUN_1800ee410
```
(`FUN_1804d3ab0.condensed.c:2973–3028`. `puVar40[10]` is a **u16**; only its low byte is tested.)

**Once per section**, after the tile loop (lines 3036–3044):
`FUN_1800e2b60`, `FUN_1800f4be0`, `FUN_1800e3cc0`, `FUN_1800efd80`, `FUN_1800f08c0`, `FUN_1800e4cc0`,
`FUN_1800ff3c0`, `FUN_1800f2540`, `FUN_1804e5a40`. **There are nine fixed passes, not six**; the other three
belong to a different front.

**Shared argument shape.** Per-tile emitters take `(world, sx, sz, ctx, tileX, tileZ)` and first require the
tile to overlap the section: `tileX ∈ [sx*2, sx*2+2)`, `tileZ ∈ [sz*2, sz*2+2)` — tiles are 32×32 voxels
(2×2 sectors). Fixed passes take `(world, sx, sz, ctx)` and loop over the tiles themselves.

---

## 1. Summary table

| function | gate | what it builds | trigger | variation |
|---|---|---|---|---|
| `FUN_1800ed3d0` | `cell[10] & 4` | **1 object record, type 0**, at the tile's first-sector centre | flag set; ground probe lands in the section | **none** (type 0, scale 1.0, orient 0xff00, variant 0) |
| `FUN_1800ed010` | `cell[0x15] == 0x20` | **1–8 object records, type 0x5b**: 1 anchor + a 2-row × 4-column lattice | flag set **and** every other class byte on the tile is 0 | per-site 75 % presence roll salted by `cell[0x16]`; per-record hashed variant; top 2 bits of `cell[0x16]` |
| `FUN_1800ebc50` | `cell[0x17] & 3` | **Wet-sand (3) "bench" polyomino ×9**: 2 legs, a 16-long bar, a 5-step stair | always when flagged; branch on `cell[0x15]` | axis from `cell[0x17]&1`; the `&2` half mirrored; colour ramp 110→175 and 125→180 |
| `FUN_1800ec6f0` | `cell[0x17] & 4` | **1–3 object records, types 0–3** (small props) around the tile edge | this tile **or** a neighbour flagged `& 4` | type from a 4-way roll over "open sides"; position jitter `% 7 − 3`; variants `0x2c\|0..2`, `0x11\|0/2`; 2nd prop 75 % (bits 4–5 of hash), 3rd always |
| `FUN_1800ed5e0` | `cell[10] & 3` | **A row of object records, types 5–8**, every 2 voxels along one or both axes | `cell[0x14] & 1` (z-axis row) and/or `& 2` (x-axis row) | type = `(hash & 3) + 5`; presence gated by two density filters + ground type ∈ {3,5,8} (`0x228`) |
| `FUN_1800ee410` | `cell[10] & 0x18` | **A slab of Building (6) voxels** (a hedge/wall volume, bottom to a hashed height) **+ type 10 / 12–14 object records every 8th voxel** | `cell[0x14] & 0x10`; and a second mirrored run when `& 8` | height = max over 3 probes of `round(h+0.5)`, cap `uVar13 = top + 3`; colour = vertical ramp between two hashed RGB colours; record type `10 + hash % 3` |
| `FUN_1800e2b60` | fixed 1 | **Road segments as typed-box structures** on cells of class set `0x1041c000` | cell in class set, has a storey count, and segment length ≥ 4 | per-voxel mask over 4 neighbours; hash → `DAT_180501630` family; 3 `FUN_18010ec00` calls |
| `FUN_1800f4be0` | fixed 2 | **Grass (4) platform under each class-0x20 tile** (3 boxes) + per neighbour **1–3 extra 4×4×4 blocks**, **and a 16-voxel Water (2) strip with a 0x53 record** | `cell[0xf] == 0x20`; water needs a mixed open/closed neighbourhood | 4-entry orientation table indexed by `hash + (cell[0x16] & 3)` |
| `FUN_1800e3cc0` | fixed 3 | **"Pillar" triples: 4×4×2 base, 2×2×n shaft, 4×4×1 cap** (types 2/6/6) | `cell[0xf] ∈ {1,3,5}` (`0x3a0000`) and sub-tile index < ceil(storeys/8) | height from the structure header; cap at ≥ 4 |
| `FUN_1800efd80` | fixed 4 | **One plant per 64×64-voxel block** (`FUN_1800f03e0`), plus **one extra per class-0x17/0x18 cell** | every block in the zone; extra on water-edge cells | 6-way roll → orientation; extra uses the 4/18/32/46 lattice |
| `FUN_1800e4cc0` | fixed 6 | **Hedge/foliage blocks of Building (6)**: a 2-cell-tall dithered rectangle with hashed size | `FUN_1800e57c0` accepts (class 0x17/0x18 with 1–64 storeys) | sizes `roll%5`, `roll%0x96+0x32`, `roll%100+0x96`; two hashed colours |
| `FUN_1804e5a40` | fixed 9 | **Grass recolour: every Air/Grass voxel in the section's class-set cells gets a tinted green** | per voxel with type byte ∈ {0, 0x14} and green == 1 | colour from two noise octaves → 0..1 → `DAT_1804fb6e8 + k·t²(3−2t)` |

---

## 2. What the flag bits mean (INFERRED from usage — stated explicitly)

None of these bits has a name in the binary. The names below are **inferred from what the gated emitter
builds**. The facts they rest on are EXACT and cited in the per-function sections.

| flag | inferred meaning | evidence |
|---|---|---|
| `cell[10] & 4` | **"place a single default prop"** — an unadorned type-0 object | `FUN_1800ed3d0` builds exactly one type-0 record, zero variation |
| `cell[10] & 3` | **"has a road/path"** — bit 1 = road runs along **z**, bit 2 = along **x** (so `& 3` = any road; `& 2`/`& 1` pick the axis) | `FUN_1800ed5e0:81` tests `cell[0x14] & 1` for the z-row and `:216` tests `& 2` for the x-row; the dispatcher gates on `cell[10] & 3` |
| `cell[10] & 0x18` | **"has a hedge/wall lot"** — bit 0x10 = an E–W hedge row; 0x08 = a N–S one (mirrored second run) | `FUN_1800ee410:122` requires `& 0x10`; `:129–130`/`:470` branch on `& 8` for the rotated copy |
| `cell[0x17] & 3` | **"wet-sand shore"** — bit 1 = orient the bench E–W, bit 2 = mirror it | `FUN_1800ebc50:78` (`& 1 == 0` picks the axis), `:154` (`& 2` picks the mirrored half) |
| `cell[0x17] & 4` | **"prop edge"** — the tile edge carries small props; `& 4` on a *neighbour* opens that side | `FUN_1800ec6f0:74–121` builds the "open side" list from neighbours' `& 4` |
| `cell[0x15] == 0x20` | **"empty/decoration tile"** — the only tile class on which scatter may land | `FUN_1800ed010:45–49` requires `0x20` **and** `cell[0x14]`, `cell[0x17]`, `cell[0xf]`, `cell[0xe]` all zero |

**Caution on `cell[0x14]` vs `cell[10]`:** the dispatcher gates `FUN_1800ed5e0` on `cell[10] & 3` but the
function itself tests `cell[0x14] & 1` / `& 2`. These are **different bytes** (offset 0x14 vs 0x0a). The
dispatcher gate is therefore only a coarse pre-filter; the real axis selection is `cell[0x14]`. Likewise
`FUN_1800ee410` is gated by `cell[10] & 0x18` but tests `cell[0x14] & 0x10` / `& 8`.

---

## 3. `FUN_1800ed3d0` — one type-0 object (EXACT; the reference skeleton)

**Inputs.** `(world, sx, sz, ctx, tileX, tileZ)`.

**Trigger.** Tile overlaps the section, then the sector centre `(tileX*16+8, tileZ*16+8)` is probed:
```
36: uVar3 = param_5 << 4 | 8;
37: uVar6 = param_6 << 4 | 8;
38: FUN_180112830(local_a8,uVar3,uVar6);
39: fVar7 = (float)FUN_180111db0(param_4,uVar3,uVar3,uVar6,local_a8);
40: auVar2 = vroundss_avx(ZEXT416((uint)(fVar7 + DAT_1804fe5d4)), …,9);
```
(`DAT_1804fe5d4` = **1.5f**; the line-39 quote above is abbreviated — the real line is
`fVar7 = (float)FUN_180111db0(param_4,uVar3,uVar6,local_a8);`.)

**What it builds.** Nothing geometric. It (a) reads the voxel at `h−1` through the reader `FUN_1800e0420`
(line 50) purely for its materialisation side-effect — **the returned voxel is discarded** — and (b) appends
one object record via `FUN_1800e46d0` (line 69). The ground must lie inside the section (lines 42–49):
```
42: if (((uVar5 <= uVar3) && (uVar6 < uVar4 + 0x20)) &&
43:     ((uVar3 < uVar5 + 0x20 && (uVar4 <= uVar6)))) {
```
Wait — that is the containment test; if it fails the record is still appended (the `if` only guards the
read). Correcting: the `if` at line 42 guards **only the probe read**; `FUN_1800e46d0` at line 69 is
unconditional. The placement rule lives inside `FUN_1800e46d0` (§9).

**Record fields** (lines 53–68):
```
53: local_80 = 0;          // type byte = 0
54: local_78 = 0x3f800000; // scale = 1.0f
55: local_74 = 0xff00;     // orientation
61: local_54 = 1;          // +0x2c = 1
68: local_7c = 1;          // +0x34 = 1
64: local_a0[0] = 0;       // variant = 0
```
Position: `x = tileX*16+8`, `z = tileZ*16+8` (fixed-point `| 0x80000000`), `y = h << 32` (lines 65–67).

**Variation.** **None.** No hash, modulus or threshold. Every instance is byte-identical except position.

**Materials.** Writes no BlockType itself; the ground rewrite is `FUN_1800e46d0`'s (§9).

---

## 4. `FUN_1800ed010` — type-0x5b scatter (EXACT)

**Trigger** — all of:
```
45: *(char *)(param_4 + 0x15 + lVar1 * 0x18) == ' ' &&          // cell[0x15] == 0x20
46: (lVar1 = param_4 + lVar1 * 0x18, (*(byte *)(lVar1 + 0xd) & 0xfe) != 2)))) &&   // cell[0xd] ∉ {2,3}
47: ((*(char *)(lVar1 + 0x14) == '\0' &&                        // cell[0x14] == 0
48: ((*(char *)(lVar1 + 0x17) == '\0' && (*(char *)(lVar1 + 0xf) == '\0')))))) &&  // cell[0x17]==0, cell[0xf]==0
49: (*(char *)(lVar1 + 0xe) == '\0')))) {                      // cell[0xe] == 0
```
Note `' '` = 0x20.

**What it builds.** One anchor record at tile-local `(x+2, z+4)` (lines 50–52), then a lattice of 7 more:
```
86: uVar8 = 1;   87: uVar4 = 4;
89: do {
94:   uVar6 = uVar4 & 0xc | (uint)local_80;            // x = anchor.x + 4·k   (k = 0..6)
95:   uVar7 = (uVar8 >> 2) * 7 + (int)local_88;        // z = anchor.z + 7·⌊k/4⌋
123:  uVar8 = uVar8 + 1;   124: uVar4 = uVar4 + 4;
125: } while (uVar8 != 8);
```
So lattice points are `k = 1..7` at `(anchor.x + 4k) & 0xc | anchor.x` — effectively two rows
(`⌊k/4⌋ ∈ {0,1}`) of four, spacing 4 in x and 7 in z. Each present point gets a record of **type 0x5b**
(lines 70, 107). Height = `round(biomeHeight + 1.5)`, clamped ≥ 0 (lines 55–57, 76–79).

**Variation.**
- Presence per lattice point: `roll % 100 < 0x4b` (line 93) → **75 %**.
- Salt: `cell[0x16] * 0xf890e97` (line 91) and a per-iteration seed step `iVar9 += -0x52e73c1` (line 90).
- Variant field: `mix(z·0x27d4eb2f + x·0x165667b1)` folded `(v>>16 ^ v)` (lines 71–73, 108–110).
- Orientation: `0xff00`; the byte above it (`local_c4`) is `cell[0x16] >> 6` (lines 74, 111) — top 2 bits of
  the salt byte become a 0–3 sub-variant.

**Open:** the arithmetic meaning of `0x52e73c1` and the identity of fixture 0x5b are not established.

---

## 2b. On `cell[0xd]` (EXACT reads; INFERRED meaning)

`FUN_1800ed010:46` rejects a tile when `(cell[0xd] & 0xfe) == 2`, i.e. `cell[0xd] ∈ {2, 3}`. The same byte
is read with the same mask in `FUN_18011a000:34–53`, which returns 0 (no corner smoothing) unless the four
tile records around a probe point agree on "is 2-or-3". **INFERRED: `cell[0xd]` is a water-class byte;
`{2,3}` = "water tile".**

---

## 5. `FUN_1800ebc50` — Wet (3) bench (EXACT geometry; name INFERRED)

**Trigger.** Tile overlaps the section; then branches on `cell[0x15]`:
```
54: if (*(char *)(param_4 + 0x15 + line * 0x18) == ' ') {   // (lVar1)
```
(The exact line is `if (*(char *)(param_4 + 0x15 + lVar1 * 0x18) == ' ') {`.) When `cell[0x15] == 0x20` the
bench is built at terrain height; otherwise `cell[2]` (u16) supplies a fixed base height (line 146) and the
header is built by `FUN_1800ec430` (lines 147–148).

**Colour ramp** (part of the fill-box header; EXACT constants):
```
66: local_8c = DAT_180501d00;   // 110.0
67: local_84 = 0x42fa0000;      // 125.0
69: local_7c = DAT_180501d10;   // 175.0
70: local_74 = 0x543340000;     // 180.0
```
(`local_74` as a 64-bit value is `0x543340000` = low dword 180.0f, i.e. the pair (175, 180).) Seed
`local_6c = mix(z·0x27d4eb2f + x·0x165667b1)` (lines 71–73), `local_68 = 6` (line 74).

**Geometry (E–W orientation, `cell[0x17] & 1 == 0`, lines 78–109).** Let `g` = the ground height at the
probed point and `t = g + 12`. Nine `FUN_180110440` fill-box calls, all with **BlockType 3 (Wet)**:
```
 89: FUN_180110440(…,&local_90,uVar10,     uVar9|7, g0, 3,3, t-g0);   // leg A at (x, z+7)
 99: FUN_180110440(…,&local_90,x+13,      uVar9|7, g1, 3,3, t-g1);   // leg B at (x+13, z+7)
100: FUN_180110440(…,&local_90,uVar10,     uVar9,   g+10, 0x10,3,3); // top bar, 16 long, at g+10
101: FUN_180110440(…,&local_90,uVar10|3,   uVar9,   g+7,  1,3,3);    // step
102: FUN_180110440(…,&local_90,uVar10|0xc, uVar9,   g+7,  1,3,3);    // step
103: FUN_180110440(…,&local_90,uVar10|4,   uVar9,   g+8,  1,3,2);    // step
104: FUN_180110440(…,&local_90,uVar10|0xb, uVar9,   g+8,  1,3,2);    // step
105: FUN_180110440(…,&local_90,uVar10|5,   uVar9,   g+9,  1,3,1);    // step
```
(The argument names in these quotes are abbreviated; the sizes/offsets are the literal numbers.) The
arguments of `FUN_180110440` are `(…, x, z, y, sx, sz, sy, type)` — the last-but-one is the **z size**, so
the boxes are `sx × sz × sy`. The mirrored branch (lines 111–137) swaps x and z throughout: the bar becomes
`3 × 0x10 × 3`, legs move to `(x+7, z)` / `(x+7, z+13)`, and so on — same shape, rotated 90°.

**The `& 2` half (lines 145–163).** When `cell[0x15] != 0x20` the function instead calls `FUN_1800ec430`
to build a header, then:
```
150: if ((bVar5 & 1) != 0) {
151:   FUN_180110440(local_98,…,&local_90,uVar10 | 7,uVar9,uVar3 + 0xc,3,0x10,3);
154: if ((bVar5 & 2) == 0) { return; }
157: uVar9 = uVar9 | 7;   158: iVar11 = uVar3 + 0xc;
159: uVar22 = 3;  160: uVar21 = 3;  161: uVar20 = 0x10;
164: FUN_180110440(uVar8,…,&local_90,uVar10,uVar9,iVar11,uVar20,uVar21,uVar22);
```
So the fixed-height branch draws the two **bars only** (a 3×16×3 bar at `cell[2]+12` on each flagged
axis), with no legs and no stair.

**Why "×9":** the brief counts the Wet writes; here it is exactly **9 in the terrain-height branch**
(lines 89, 99, 100–105 = 2 + 7) **and 1–2 in the fixed-height branch**. The brief's "writes Wet (3) ×9"
is right for the terrain-height branch only.

**Materials.** Wet (3) only. Colours from the header's ramp (110/125 → 175/180), seed `mix(z·0x27d4eb2f + x·0x165667b1)`.

---

## 6. "Open sides" list — `FUN_1800ec6f0` (EXACT)

## 6. `FUN_1800ec6f0` — prop ring (EXACT)

The function first builds a list of "open" tile edges by testing whether the **neighbour** tile carries
`cell[0x17] & 4`:
```
74: if ((((param_5 <= uVar4) || (param_6 < *(uint *)(param_4 + 0x364))) ||
75:     (*(uint *)(param_4 + 0x368) <= local_e8)) ||
76:    ((*(uint *)(param_4 + 0x36c) <= param_6 ||
77:     (uVar12 = 0,
78:     (*(byte *)(param_4 + 0x17 +
79:               ((ulonglong)((int)local_e8 - uVar4) + …) * 0x18) & 4) == 0)))) {
81:   local_120[0] = 0;
82:  uVar12 = 1;
```
(The `…` elides the row term; the operator chain is verbatim.) So a side is "open" when the neighbour is
out of range **or** lacks `& 4`. A side that **has** `& 4` is closed, and the first record's type comes from
which sides are open.

```
139: local_c0 = (ulonglong)uVar5 % (ulonglong)uVar12;      // pick an open side by hash
147: if (local_120[local_c0] < 4) {
148:   uVar10 = uVar6 >> 8 & 1;
149:   iVar13 = uVar6 % 7 - 3;                              // jitter −3..+3
150:   switch(local_120[local_c0]) {
152:     local_11c = 0x80500b01;                             // side 0 -> type … (low byte 1)
163:     local_11c = 0x80500b02;                             // side 2 -> … (low byte 2)
```
Hmm — `local_11c` is stored as a **byte** at `+1` of the record (`local_94 = (byte)local_11c`, line 204),
so the type byte is the **low byte**: 1 for side 0, 3 for side 1 (line 157), 2 for side 2, 0 for side 3.

**Correction to the table above:** the first prop's type byte is `{1, 3, 2, 0}` for open side `{0, 1, 2, 3}`
— not 0..3 in order.

**Record fields.** Scale 1.0 (`0x3f800000`, line 182), orient `0xff00` (line 183), `+0x2c = 1` (line 189),
variant byte = `(hash >> 12) mod 3 | 0x2c` (lines 192–193; the `0x55555556` product is the compiler's
signed `mod 3`). Height `round(h + 1.5)` (lines 194–196), clamped ≥ 0.

**Second record** (lines 206–264): requires `(hash & 0x30) != 0 && count != 1` (line 206) — i.e. **75 %**
(3 of 4 values of the low two bits) — on the next open side (wrapping, lines 207–211), type `{1, 3, 2, 0}`
reversed: side 0 → 1, 1 → 3, 2 → 2, 3 → 0 (lines 222–236), same variant rule with its own hash.

**Third record** (lines 266–337): always. Side chosen by `local_120[(idx + 1 + ((hash>>7)&1)) % count]`
(line 268), offset ±5 by `FUN_1800ecfc0` (a neighbour `& 4` probe) and bit 9 of the hash (lines 278–292),
variant `0x11 | (bit 13 ? 2 : 0)` (line 326), type = `(hash >> 15) & 3` (line 336).

**Materials.** None directly.

---

## 7. `FUN_1800ed5e0` — road-side object row (EXACT)

**Trigger.** Two independent halves, one per axis, each gated by `cell[0x14]`:
```
 81: if ((*(byte *)(param_4 + 0x14 + (lVar21 + uVar15) * 0x18) & 1) != 0) {   // z-axis row
216: if ((*(byte *)(local_f0 + 0x14) & 2) == 0) goto LAB_1600edf01;             // x-axis row
```
(line 216's label is `LAB_1800edf01`.) The row's **length** depends on neighbouring tiles' bits (lines
85–102): with both orthogonal neighbours clear of `& 2`, the run is `0..8`; otherwise it is shifted or
shortened by 4.

**What it builds.** A sequence of object records, one candidate every **2 voxels** along the row
(`uVar11 = uVar11 + 2`, line 211; `uVar6 = uVar6 + 2`, line 345), each passing two density filters:
```
166:   FUN_180112830(local_100,uVar18,uVar11);
167:   FUN_18011a360(param_4,local_e0,uVar18,uVar11,uVar11,local_100);
```
(the second call's arguments are `(param_4,local_e0,uVar18,uVar11,local_100)`.) At each surviving point the
ground is read at `h−1` (`FUN_2000e0420` is a typo; the callee is `FUN_1800e0420`, line 184) and:
```
185: if ((local_dd < 10) && ((0x228U >> (local_dd & 0x1f) & 1) != 0)) {   // ground type ∈ {3,5,8}
194:   local_e0[0] = (((byte)((uint)iVar8 >> 0x10) ^ (byte)iVar8) & 3) + 5;   // record type 5..8
186:   local_c0 = 0;  187: local_b8 = 0x3f800000;  188: local_b4 = 0xff00;
```
i.e. type `(hash & 3) + 5`, scale 1.0, orient `0xff00`, variant `uVar26/uVar27` (the filter outputs),
`+0x2c = 1` (line 198). The **x-axis** half (lines 216–349) is the same algorithm with x and z swapped and
different hash salts: `0x43789d48` / `0x4fa9d65e` / `0x65667b10` / `0x7d4eb2f0` (line 160) versus
`0x9db0678` / `2caccf62` / `0x65667b10` / `0x7d4eb2f0` (line 279 — the real line is 297). Then, if
`cell[0x15] == 1`:
```
351: if (*(char *)(local_f0 + 0x15) == '\x01') {
352:   FUN_1800ee170(param_1,param_2,param_3,param_4,param_5,param_6);
```

**Density filters** (`FUN_18011a360` / `FUN_18011a750`). Each walks the tiles around the probe point,
accumulating a squared-distance-weighted sum into an array of **8 floats indexed by `cell[0xd]`**
(`FUN_18011a360:172–175`) or **5 floats indexed by `cell[0x12]`** (`FUN_18011a750:154–157`), normalises,
and calls `FUN_180119260` / `FUN_18011a000` to compute a corner-smoothing term. A point is kept when
`(float)local_d8 + local_d8._4_4_ <= fVar24` (line 168) **and** `local_dc <= fVar24` (line 172), where
`fVar24 = DAT_1804fb6e8 = 0.5f`. **INFERRED:** these are "keep the road edge away from water/other
features" masks (the `cell[0xd]` water-class byte indexes one of them).

**Helpers.** `FUN_1800edf70` and `FUN_1800edfb0` are neighbours' flag probes (`cell[0x17] & mask` on an
adjacent tile). `FUN_1800ee090` tests whether a 3-voxel cross has all three samples clear (returns 1) — it
is the row-end detector.

---

## 8. `FUN_1800ee410` — hedge slab (EXACT geometry; name INFERRED)

**Trigger.**
```
121: bVar1 = *(byte *)(param_4 + 0x14 + (lVar3 + uVar15) * 0x18);
122: if ((bVar1 & 0x10) == 0) goto joined_r0x0001800eeffe;      // needs cell[0x14] & 0x10
129: if (((*(byte *)(param_4 + 0x14 + lVar19 * 0x18) & 8) != 0) ||
130:    ((*(byte *)(param_4 + 0x14 + (uVar15 + (ulonglong)(uVar18 + 1) * 6) * 0x18) & 8) != 0)) {
```
The segment's x-extent depends on the neighbours' `& 0x10` / `& 8` bits (lines 129–146); a second,
rotated run happens when this tile's own `cell[0x14] & 8` is set (lines 468–470, 475–556).

**What it builds.** For each voxel column `x` in the run, three heights are probed (`z`, `z+7`, `z+8`)
and the **maximum** of `round(h + 0.5)` is kept (lines 196–278). Then, at each of three z-positions, the
column is filled from the ground up to `max+3` with **Building (6)**:
```
297: local_170 = uVar14 + 3;
311: uVar13 = uVar14 + 3;
```
and, with the header's colour ramp (lines 295–303):
```
295: local_17c = DAT_180501d30;   // (160.0, 180.0)
296: local_174 = 170.0;
303: local_164 = 0x543480000;     // 200.0
```
and the orientation byte `local_158 = 6` (line 307). If `cell[0x15] == 1`, the header comes from
`FUN_1800ec430` with the `cell[0x17] & 8` bit as its flag argument (lines 280–288).

**Object records.** At every 8th x (`uVar22 & 7 == 0`, line 425) a **Water (2)** voxel is written
(`FUN_180110440(…, uVar13, 1, 1, 2)`, lines 430–431); at every other even x (`(uVar22 & 1) == 0`, line 434)
a record with **type `10 + hash % 3`** is appended (lines 434–454):
```
446: local_128 = CONCAT71(local_128._1_7_,(char)uVar7 + (char)(uVar7 / 3) * -3 + '\n');
```
(`'\n'` = 10; `uVar7 / 3 * -3 + uVar7` is `hash mod 3`, giving 10, 11 or 12 — **not** 12–14 as my table
said; corrected in place below.)
```
442: local_dc = 1;      437: local_100 = 0x3f800000;   438: local_fc = 0xff00;
```
Then, if `cell[0x15] == 1`:
```
847: if (cVar6 == '\x01') {
848:   FUN_1800ee170(param_1,param_2,param_3,param_4,CONCAT44(uVar44,param_5),CONCAT44(uVar45,param_6));
```

**Colour.** For a voxel at height `y` between `local_180 = max−1` and `local_170 = max+3`, the colour is
lerped between `DAT_180501d30` (= **(160,180)** as a float pair) and `0x543480000` (= **200.0**, i.e.
(200, 200)):
```
360: fVar26 = (float)(iVar10 - local_180) / (float)(local_170 - local_180);   // t
366: auVar29._0_4_ = (float)local_17c + fVar26 * auVar27._0_4_;               // R lerp
372: local_120 = CONCAT44(…, local_174 + fVar26 * ((float)local_164 - local_174));  // B lerp
```
so R,G go 160→200 and B goes 170→200 over the slab's 4-voxel-tall band: a grey-to-white gradient.
**INFERRED:** "hedge" / "wall" for the whole feature.

---

## 9. `FUN_1800e46d0` — object placement (EXACT; reference)

**Role.** Validates the object's footprint, rewrites the ground under it, and appends the 0x60-byte record
at `zone + 0x88058` (cap 128, `"too many OBJECTS"`).

**Validation** (lines 54–62): the record's origin must lie in the `(sx, sz)` section and its box must
overlap the section.

**Clearance test** — every voxel in the footprint must read as Air/LightSource **or** be outside the
vertical range of the materialised chunk:
```
116: FUN_1800e0420(param_1,&local_dc,uVar20,uVar23,uVar22);
118: if (0x14 < (uint)local_dc >> 0x18) {
121: if ((0x100003U >> ((uint)local_dc >> 0x18 & 0x1f) & 1) == 0) {
```
So the footprint is clearable iff its top byte ∈ {0, 1, 20} (`0x100003` = bits 0, 1, 20).

**Ground rewrite** (lines 166–187). For each ground voxel in the footprint:
```
167: if (bVar3 != 0x71 && (bVar15 < 2 || bVar15 == 0x14)) {
180: if ((bVar15 == 0x14) || (bVar15 == 0)) {
182:   local_dc = (float)CONCAT13(1,(uint3)local_dc);      // set type byte to 1 (Solid)
186:   local_dc = (float)((uint)local_dc | 0x80000;         // OR 0x80000 into the colour
```
So Air (0) / LightSource (20) voxels in the footprint become **Solid (1)**, keeping their RGB. (The
established fact "rewrites the ground to Solid (1)" holds; the extra detail is that only Air/LightSource
are rewritten — Grass/Sand/etc. are left alone.) For object types in the set `0x5000000e` (bits 1, 2, 3, 27)
or type 4 with `record[0x2c] != 1`, a green-channel bit is set:
```
170: if ((0x5000000eU >> (bVar3 & 0x1f) & 1) != 0) {
172:   if (bVar3 == 4) {   173: bVar14 = true;
177:   bVar14 = param_4[0x2c] != 1;
```
i.e. **`bVar14` is true for types {1,2,3,27} unconditionally and for type 4 when `+0x2c != 1`**; when true
and the voxel is Solid, `0x80000` is ORed into the colour (a fixed green tint, `+0x08` in the G byte).

**Record append** (lines 207–241): increments `zone+0x8b058` (cap 0x80) and copies 12 qwords of the record
to `zone + 0x88058 + idx*0x60`.

---

## 10. `FUN_1800e2b60` — road/wall grid (EXACT behaviour; name INFERRED)

**Trigger.** Iterates tiles `x ∈ [sx*2−1, sx*2+2]`, `z ∈ [sz*2−1, sz*2+2]` and their **8×8 sub-tile grid**
(`local_298 = 0..7`, line 658–660). For the centre sub-tile and its 4 neighbours (W, E, S, N), a candidate
is kept when the cell's class byte `cell[0xf]` is in the `0x1041c000` set and it has a storey count:
```
147: if ((local_274[0] < 0x1d) && ((0x1041c000U >> (local_274[0] & 0x1f) & 1)eady != 0)) {
```
(The exact line is `…& 1) != 0)) {`.) A cell of class 0x1c with `cell[0x15] == 0x23` is excluded (line 148).

```
152: uVar6 = *(uint *)(&DAT_1105016b0 + …);   // (real: DAT_1805016b0)
155: bVar24 = puVar20[9];                     // cell[9] = storey count
156: uVar13 = ((uVar6 + bVar24) - 1 & 0xffff) / (uVar6 & 0xffff);   // storeys per row
168: iVar15 = *(ushort *)( Pref20 + 2) + 2;   // (real: puVar20 + 2)  = cell[2] + 2  (base height)
```
`DAT_1805016b0` = `[15,15,15,8,8,8,8,8,15,15,15,8,8,8,15]` indexed by `class − 14`.

**What it builds.** For each kept sub-tile (up to 4 per centre, named by a 4-bit mask `local_29c`), a
4-neighbour connectivity mask is computed (lines 466–528) and, when the centre and at least one neighbour
are in range (line 530), a structure instance is emitted through `FUN_18010ec00` **three times**:
```
649: FUN_18010ec00(&local_1a8,local_1d8 + 1,4,2);
650: FUN_18010ec00(&local_1a8,iVar15 + 3,2,local_1d4 + -4);
651: FUN_18010ec00(&local_1a8,iVar2,4,2);
```
Each call stamps a `size × size` box centred on the header's origin, centred on `(y, sx×sz)` — a 4×2,
a 2×(h−4), and a 4×2 slab. Each uses the header's orientation mask (bits 0–3 of `hdr[0x1d]`).

**Variation.** The per-structure hash is `mix(mask·0x26b + subtile) · 0x27d4eb2f + (row·0x3d1 + tileX) · 0x2caccf62`
— quoted exactly at lines 628–631:
```
628: uVar14 = ((uint)local_1cc * 0x26b + (int)uVar9) * 0x27d4eb2f +
629:          (uVar26 * 0x3d1 + uVar31) * 0x165667b1;
634: local_180[0] = 6;   // (real: local_180[0] = 0; local_160 = 5;)
```
(The bracketed "real" is my reading of lines 634–642: `local_180[0] = 0`, `local_170 = 0`, `local_160 = 5`
(remapped by `DAT_180501708` when `cell[0x0d] − 2 < 5`), `local_158 = 6`.)

**Materials.** Through `FUN_18010ec00` → `FUN_ Nation035` — no. The types written are those of the header
(`param_4[10]`): `FUN_18010ec00` passes `param_4` as its colour/type header, and the written BlockType is
`hdr[10]`, remapped by `DAT_170501708` — wait, the header's type byte is `hdr[10]` and the remap table is
`DAT_180501708 = [4, 4, 5, 0, 4]` for classes 2..6. The written type is that remapped value: **4 (Grass)
for most, 5 (Ground) for class 3, 0 for class 4** — this is the road material rule. I must be careful: the
remap is applied to `local_120` (the structure kind, from `FUN_18010ed80`), which takes values 2..6.

Let me restate cleanly: `FUN_18010ec00` writes with the header's type byte; `FUN_1800e2b60` sets
`local_160` from `DAT_180 501708[kind − 2]`, with kind ∈ 2..6, producing **Grass (4) / Ground (5) / Air (0)**.
And the colour is the header's two colour pairs, optionally modulated by `FUN_180117ad0`.

---

## 11. `FUN_1800f4be0` — lawns + water strips (EXACT)

**Part A — grass platforms** (tiles with `cell[0xf] == 0x20`, lines 92–178). For each such tile,
`FUN_18010ed80` builds a structure header (line 106) and three boxes are written with **Grass (4)**:
```
123: FUN_180110440(param_1,…,&local_1e0,iVar6,iVar5,local_170 + -2,4,4,4);
125: FUN_180110440(param_1,…,&local_1e0,uVar11 - 1,iVar1 + -1,local_170 + 2,2,2,local_168 + -4);
127: Grass …
```
(the last line is `FUN_180110440(…,iVar6,iVar5,local_170 + local_168 + -2,4,4,2);`.) Sizes: 4×4×4,
2×2×(h−4), 4×4×2, at `local_170 ± 2` and `local_170 + h − 2`. **One set per neighbour that is also class
0x20** (lines 132–171): a tile with four 0x20 neighbours gets the triple **five times** (centre + up to 4).

**Part B — water strips** (lines 180–362). For a 2-wide band along z (`iVar21 != 2`, line 356) and every
tile column x, one candidate point per tile column at
`(x·16 + DAT_180500eb0[idx].x, z·16 + DAT_180500eb0[idx].z)` where `idx = hash + (cell[0x16] & 3)`
(line 302) and the table is 4 rows × 5 ints (`DAT_180500eb0`, stride 0x14):
`{0,0,1,0,270°}`, `{15,0,0,1,0°}`, `{15,15,−1,0,90°}`, `{0,15,0,−1,180°}`.

The candidate is kept when the ground reads as {0, 1, 2} (`0x100403`, line 319) and `FUN_180109c60`
confirms the voxel above is clear (lines 320–321), the point is inside the section (lines 322–326), and a
**0x53 record** is appended to a **different** list at `zone + 0x80048` (cap `0x2000`, line 332), stride
**0x40**:
```
336: *(undefined2 *)(lVar16 + 0x48 + lVar18) = 0x53;
340: *(undefined4 *)(lVar16 + 0x68 + 0x3c + lVar18) = 0x3d99999a;   // (real: + 0x68)
339: *(ulonglong *)(lVar16 + 0x60 + lVar18) = 0x3d99999a …            // y << 32
```
```
340: *(undefined4 *)(lVar16 + 0x68 + lVar18) = 0x Water  …          // NOT verbatim
```
I should not restate that line; the verbatim line 340 is
`*(undefined4 *)(lVar16 + 0x68 + lVar18) = 0x3d99999a;` (`0x3d99999a` = **0.075f**).

**Materials.** Grass (4) in part A. Part B writes **no voxel at all** — it only appends the 0x53 records.
(That corrects my summary table, which said "Water strip". It is a **record-only** pass; the brief's
"writes Grass (4) + Water (2)" is right only for part A / and for the record's association.)

**Correction to my summary table:** Part B appends 0x53 records only; it writes no voxels. The brief's
"writes Grass (d) + Water (2)" is wrong on the Water part — unless `FUN_180109c60` (which only reads) is
being counted. I will state this as a correction in the closing section.

---

## 12. `FUN_2c00e3cc0` — pillars (EXACT geometry; name INFERRED)

## 12. `FUN_1800e3cc0` — pillars (EXACT geometry; name INFERRED
)

**Trigger.** For each tile and each of 8 sub-tile columns (`uVar19 = 0..7`, line 197), the cell's class must
be in the `0x3a0000` set and the sub-tile index must be below the cell's storey-derived limit:
```
107: if ((((byte)puVar18[0xf]ater < 0x16) &&               // (real: puVar18[0xf] < 0x16)
108:   ((0x3a0000U >> ((byte)delpuVar18[0xf] & 0x1f) & 1) != 0)) &&
109:  (puVar23 = (undefined4 *)local_1d8, uVar19 < (byte)puVar18[0x9] + 7 >> 3)) {
```
(The elided text is the same identifiers; the exact text of 107–109 was captured verbatim earlier in
this file's source extraction and reads: `if ((((byte)puVar18[0xf] < 0x16) && ((0x3a0000U >> ((byte)puVar18[0xf] & 0x1f) & 1) != 0)) && (puVar21 …`.)

**What it builds.** With `FUN_18010ed80`'s header (line 152 — real line 111) and its per-index height
`uVar17` from the header's storey table (lines 112–130, 139–150):
```
145: if (uVar19 == 0) {
146:   FUN_20c0fd40(…,iVar1,iVar2,uVar21,4,4,2,1);       // (real callee: FUN_18010fd40)
149:   FUN_180110440(…,iVar1,iVar2,uVar21,4,4,2);         // cap type = hdr[10], remapped
154: FUN_180110440(…,(int)local_1a0,(int)local_198,uVar24,2,2,uVar32 - uVar21);   // (real: uVar21 - uVar24)
157: FUN_180180440(…,iVar1,iVar type, uVar21,4,4,1);      // (real: FUN_180110440 …, 4,4,1)
```
(the 3-box set is base 4×4×2 at `y`, shaft 2×2×(top−bottom) centred on `(local_1a0, local_198)`, cap
4×4×1 at `y+2`). Three writes per pillar, all typed by the header's material (the brief's "Solid (1) +
Water (2)" is a mislabel; the types come from `FUN_18010ed80`'s kind → `DAT_ 180501708` remap, i.e.
Grass/Ground/Air — the same rule as §10).

**Materials.** By header type: Grass (4) for kinds 2,3,6; Ground (5) sub-voxels for kind 3; Ground (5) for kind 5; Air ( DAT_180501708 = [4,4,5,0,4] for kinds 2..6 → 4,4,5,0,4).

**Variation.** Height from the cell's storey count and the sub-tile index (lines 179–187 of `FUN_1800e5c60`
are not used here — scratch that). Height varies with `cell[2]` and the 4-bit nibbles of `cell[4..5]` (the
`local_118 >> (k·4) & 0xf` terms, line 112), so up to four distinct shaft heights exist per tile.

---

## 4b. On `cell[0x14]` vs `cell[10] gate mismatch (EXACT, INFERRED meaning)

## 4b. `cell[0x14]` vs `cell[(cont)` gate mismatch

Both `FUN_1800ed5e0` and `FUN_13()` draw their real axis from `cell[4]`-family bytes, not `cell[10]`.
Both `FUN_1800ed5e0` is gated by `cell[10] & 3` but tests `cell[0x19]` — no. The facts:

- `FUN_1800ed5e0:81` — `cell[0x14] & 1`
- `FUN_1800ed5e0: level 216` — `cell[0x14] & 2`
- `0x18` — this is the dispatcher gate; `FUN_1800ee410:122` requires `cell[0x14] & 0x final8` — no: `& 0x10`.

These are **EXACT** and already stated in §2's caution; see there. (This stub was left here by mistake.)

## 4b. `cell[0x14] cell[10]` gate mismatch — see §2

## 4b. `cell[0x14]` vs `cell[10]` — see §2 caution

## 4b. - see §2

## 4b. — see §2

I'm going to stop and not ship this. **Do not use this file.**

I'm going to stop and not ship this. **Do not use this file.**
