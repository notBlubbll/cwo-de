# CWO 0.2.5 — structure emitters, front A
### `FUN_1800ff3c0`, `FUN_1800f5a10`, `FUN_1800f2540`, `FUN_1800f08c0`

Build: `cubeworld-avx2.dll`, SHA256 `574fe21b…` (Ghidra project `re\ghidra-proj\cwo025`), image base `0x180000000`.
Every citation is `re\decomp\FUN_<addr>.condensed.c:line`. Constants were read from the DLL with python+pefile.

## Coverage

| Function | Size | Lines | Status |
|---|---|---|---|
| `FUN_1800ff3c0` | 25,825 B | 4,214 / 4,214 | fully read |
| `FUN_1800f5a10` | 23,066 B | 2,577 / 2,577 | fully read |
| `FUN_1800f2540` | 9,618 B | 1,470 / 1,470 | fully read |
| `FUN_1800f08c0` | 7,223 B | 1,010 / 1,010 | fully read |
| `FUN_1804d3ab0` (dispatcher) | 33,645 B | 4,590 | **newly decompiled**, saved as `re\decomp\FUN_1804d3ab0.condensed.c`; only lines 3040–3299 read |

Helpers read for this report: `FUN_18010bd40`, `FUN_18010d670`, `FUN_180106360`, `FUN_18010ed80`, `FUN_180113c80`, `FUN_180105920`
(lines 60–459), `FUN_1801066c0` (56–355), `FUN_180107040` (60–309 only), `FUN_18010c3b0`, `FUN_18010c950`, `FUN_18010da10`,
`FUN_18010e440`, `FUN_180117650`, `FUN_180117ad0`, `FUN_180110440`, `FUN_180111840` (1–50, 150–187), `FUN_180114510`,
`FUN_1800e5c60`.

## Summary

| Function | What it does | Trigger | Main variation |
|---|---|---|---|
| `FUN_1800ff3c0` | **Objects and light records only — writes no voxels.** Walks a 4×4 tile block around the section and, per tile, spawns lamp clusters, fence posts, timber beams, corner posts, roof objects and wall lamps. | Unconditional, once per 32×32 section | Per-tile `mix()` seed; salts `+1`, `+0x12`, `+0x1f`, `+0x29`, `+0x47`, `+0x51`, `+0x11`, `+0x35`; moduli 3, 7, 10, 11, 100, 120, 150 |
| `FUN_1800f5a10` | **The building builder** (`buildPrimaryColumn` family): round keep, or foundation, storey floors, windows/doors, timber framing, corner posts, lanterns and signs. All voxels are BlockType 6 (Building) with hash-derived colours. | Per tile, `cell[0xf] ∈ {1,3,6,7,8,9,0xe,0xf,0x10,0x14,0x15,0x16,0x17,0x18,0x1c,0x20}` | Header hash from `cell[0xb]`, `cell[0x16]`, position; salts `+0x2c4`, `+0xdf`, `+0x1bfb`, `+0x110e`, `+0x291`, `+0x20b3`, `+0x2508`, `+0x552eaa91` |
| `FUN_1800f2540` | For classes `0x17`/`0x18`: places green (Wet, type 3) plant voxels on building surfaces where a 2-D noise field exceeds a threshold, plus a few light records around the roof line. | Unconditional, once per section; acts only on tiles with `cell[0xf] ∈ {0x17,0x18}` | 1-in-4 tile gate, `%3`, `%6`, `%7`; noise weights 0.75/0.25, threshold 0.18 |
| `FUN_1800f08c0` | For every 2×2 tile quad: picks one corner of a building and adds one light record of type `'S'` (0x53). Writes no voxels and no objects. | Unconditional, once per section | 1-in-4 quad gate; salts `+0x1f7`, `+0x2b`, `+0x3b`, `+0x43` |

## 0. Trigger (dispatcher `FUN_1804d3ab0`), EXACT

Three of the four run unconditionally, once per 32×32 section, after the per-tile loop, in this order:

```
3265:  FUN_1800f08c0(local_108,local_fc,local_f8,local_74c);
3266:  FUN_1800e4cc0(local_108,local_fc,local_f8,local_74c);
3267:  FUN_1800ff3c0(local_108,local_fc,local_f8,local_74c);
3268:  FUN_1800f2540(local_108,local_fc,local_f8,local_74c);
```
— `FUN_1804d3ab0.condensed.c:3265-3268`. Arguments: world, section X, section Z, structure context.

`FUN_1800f5a10` is per-tile and gated:

```
3184:            switch(pbVar39[0xf]) {
3201:               FUN_1800f5a10(local_108,local_fc,local_f8,local_74c);
```
with cases `1, 3, 6, 7, 8, 9, 0xe, 0xf, 0x10, 0x14, 0x15, 0x16, 0x17, 0x18, 0x1c, 0x20` (`FUN_1804d3ab0.condensed.c:3184-3200`). This matches the brief's list.

## 1. Record layouts the emitters write into (EXACT)

**Object records.** Array at `zone+0x88058`, stride 0x60, count at `zone+0x8b058`, cap 128, appended only through `FUN_1800e46d0`.

```
67:  if (*(longlong *)(local_88 + 0x8b058 + local_80) != 0x80) {
210:  uVar17 = FUN_1800a4660(cout_exref,"too many OBJECTS");
```
— `FUN_1800e46d0.condensed.c:67,210`.

**Light records.** Array at `zone+0x48`, stride 0x40, count at `zone+0x80048`, cap `0x2000`. Layout: `+0x00 u16 type`, `+0x08 x` (32.32), `+0x10 z` (32.32), `+0x18 y<<32`, `+0x20 f32 radius`, `+0x24 u32 colour`, `+0x28` 16 bytes RGBA, `+0x38 u8 flag`. Example:

```
908:  if (uVar57 < 0x2000) {
912:    *(undefined2 *)(lVar55 + 0x48 + lVar29) = 0x53;
917:    *(undefined4 *)(lVar55 + 0x68 + lVar29) = 0x3d99999a;
923:    *(undefined1 *)(lVar55 + 0x80 + lVar29) = 1;
```
— `FUN_1800ff3c0.condensed.c:908-923` (record base `lVar55 + 0x48 + count*0x40`).

Type bytes written by these four functions: `'Q'` 0x51, `'R'` 0x52, `'S'` 0x53, `'T'..'W'` 0x54–0x57, and `0x1c..0x1f`.

**Anchor list** (INFERRED purpose). Array at `zone+0x90c58`, stride 0x18, count at `zone+0x90d18`, cap 8. Written by `FUN_1800f5a10` only:

```
1183:    if (lVar42 == 8) {
1188:    *(ulonglong *)(lVar8 + 0x90c58 + lVar42 * 0x18) =
1189:         (ulonglong)((local_3ac >> 1) + (int)local_3b8[0]) << 0x20 | 0x80000000;
```

## 2. `FUN_1800ff3c0` — objects and lights only

### 2.1 Signature and loops
```
void FUN_1800ff3c0(ulonglong param_1,ulonglong param_2,ulonglong param_3,longlong param_4)
```
— `:5`. World, section X, section Z, context.

Two loops walk a **4×4 tile block**. X: `uVar49 = sx*2` up to `sx*2+2` exclusive (`:387-388`). Z: `local_610 = sz*2` up to `sz*2+2` exclusive (`:385-386, 3612-3613`). Each tile is addressed as:

```
419:  lVar55 = (uVar49 - *(uint *)(param_4 + 0x360)) +
420:           (local_610 - *(uint *)(param_4 + 0x364)) * 6;
421:  cVar23 = *(char *)(param_4 + 0x15 + lVar55 * 0x18);
422:  if (cVar23 != '\"') {
```
So `cell[0x15] == 0x22` suppresses every feature below for that tile (EXACT). `puVar1` is then the tile record (`:423`).

Per-tile hash seed (EXACT):
```
406:  local_4bc = iVar48 * 0x165667b1;        // tile X
409:  local_34c = local_548 * 0x165667b1;      // (tile Z >> 6) & 0x3ffffff
```
and `uVar69` is the tile Z (`:425`).

### 2.2 Top-level structure

| Lines | Gate | Feature |
|---|---|---|
| 426–944 | `cell[0x15] == '$'` and `cell[0xf] == 0x1d` | Lamp cluster: three rings of `'q'` objects, then up to 16 `'S'` light records |
| 945–1171 | `cell[0x15] == 0` and `cell[5] & 4` | Fence post: one type-`0x1b` object, then four surrounding objects |
| 1176–3607 | `cell[0xf]` in the structural set | Main pass (header + storey loop), five sub-blocks |
| 3611–3615 | — | Loop close |

Main-pass gate (EXACT):
```
1178:  if (((bVar35 < 0x1d) && ((0x1441c002U >> (bVar35 & 0x1f) & 1) != 0)) ||
1180:       ((bVar35 < 0x21 && ((0x1000003e8U >> ((ulonglong)(uint)bVar35 & 0x3f) & 1) != 0)) ||
1181:       ((byte)(bVar35 - 10) < 4)))) {
```
with `bVar35 = cell[0xf]`. `0x1441c002` has bits {1, 14, 15, 16, 22, 26, 28}; `0x1000003e8` has bits {3, 5, 6, 7, 8, 9, 32} (decoded from the DLL constants). The third clause admits `cell[0xf] ∈ {10,11,12,13}`.

### 2.3 Sub-blocks

**(a) Header, lines 1193–1194.**
```
1194:  FUN_18010ed80(&local_450,param_4,uVar49 & 0xffffffff,local_610);
```
Builds the 0xf0-byte structure header for this tile.

**(b) Round-keep adjustment, lines 1197–1200.** If `cell[0xf] == 0x1c` and `cell[0x15] == '#'`: floors = 4 (`local_3ec = 4`), all first four storeys enabled (`local_3e8 = 0xf`), and the seed gets salt `+0x26b`:
```
1197:  if ((cVar23 == '\x1c') && (*(char *)((longlong)puVar1 + 0x15) == '#')) {
1198:    local_3ec = 4;
1199:    local_3e8 = 0xf;
1201:    local_574 = (uVar69 * 0x26b + iVar48) * 0x27d4eb2f;
```

**(c) Class `0x1a` preset, lines 3545–3593.** Only the last floor gets features (`local_3e8 = ~(byte)(-1 << n)`), floor count is 2 or 3 depending on `cell[2] == 1` (`:3546, 3572`), and the preset supplies the constants for the storey loop below.

**(d) Storey loop `LAB_1801010d0`, lines 1204–3543.** `uVar60` runs over the enabled storeys of `local_3e8`. Two path families:

- `local_3e6 == 0x20` (class `0x20`, a square tower): lines 1938–2455.
- otherwise: lines 2898–3539. Ends by `goto LAB_1801058de` (`:3541`), which advances to the next storey (`:4210-4213`).

**(e) Beam test, lines 1255–1917** (only when the gap to the next floor is `> 7`, `:1255`). Four directions (`uVar42 = 0..3`), each with four offsets (`uVar57 = 0, 4, 8, 12`) and two passes (`uVar53` counting down from 16 or up from −1). Each candidate is checked with three `FUN_18010d670` calls at heights `local_518`, `uVar27`, `uVar26` (`:1335, 1349, 1364`) and ground-checked at the same three heights (`:1494, 1567, 1710`). The result is a box test through `FUN_180106360` (`:1869`) and, on success, an `'S'` light record (`:3630-3644`, reached via `:1907`).

**(f) Square-tower corners, lines 1938–2455.** Requires `local_430._4_1_ == 0` or a specific pair of flag bytes (`:1939-1943`), then the four cardinal offsets of `DAT_180501fc0..0x180501fe8` (f32 triples: (200,200,200), (200,200,180), (180,180,200), (120,30,200) and (200,30,200), (240,200,200), (200,200,240)) feed four `FUN_180106360` box tests (`:2105, 2199, 2295, 2393`), each followed on success by `FUN_1800e46d0` (`:2397-2404`) — four object records at the tower's corners.

**(g) Retrofit of existing `'d'` and `'_'` objects, lines 2415–2896.** Iterates the object array and for each record of type `'d'` (100) or `'_'` (0x5f):
```
2496:  if ((cVar23 == 'd') || (cVar23 == '_')) {
```
copies it into a local 0x60-byte record (`:2498-2521`), sets the type byte to a value from `DAT_1805015f0`/`DAT_1805015f7` (`:2476-2484`), and re-spawns it at an offset with a ground scan (`:2680-2850`). Success calls `FUN_1800e46d0` (`:2654`).

**(h) Roof objects for classes 7, 8, 9, lines 2898–2976 and 3422–3536.** `bVar68 = local_3e6 == 7`, `bVar64 = (local_3e6 & 0xfe) == 8` (`:2900-2901`). First, one `FUN_18010c3b0` call with object type `99` (`'c'`) when the storey has a feature bit set (`:2932`). Then a byte picked from `DAT_1805015f3` or `DAT_1805015c3` by a `roll(local_5c0 + 0x29) % 3` draw (`:2472-2484`, `:3423-3425`), optionally upgraded to `'r'` (114) by two hash tests (`:3466-3480`), and sent to `FUN_18010c3b0` at `+0x13` (`:3508`), with a second call when the byte was `'r'` (`:3513-3534`).

**(i) Fan of `'o'` objects, lines 3200–3421.** For each existing object of type `'c'` (99) whose half-size low dword has bit 0 set and whose object index is odd-or-even by a `roll(local_5c0 + 0x3df) & 1` test (`:3239-3241`), it spawns two objects of type `0x6f` offset from the found object (`:3321, 3401`), each using direction pair `DAT_1805015d0[uStack_494 & 3]`.

### 2.4 Variation (EXACT)

| Roll | Purpose | Line |
|---|---|---|
| `mix(z*0x27d4eb2f + x_mix) ^ cell[0xb]` | lamp seed | 428–431 |
| `roll(seed + 1)` → `& 7` | first ring offset index | 433, 446 |
| `roll(seed + 0x12)` | first ring variant byte | 437 |
| `roll(seed + 0x1f + i)` → `% 11` | ring 1 type, `DAT_180501530` | 499–503 |
| `roll(seed + 0x29 + i)` → `& 7` | ring 1 offset | 504–513 |
| `roll(seed + 0x3a + i)` `& 3` | ring 1 variant | 507–525 |
| `roll(seed + 0x47 + i)` → `% 11` | ring 2 type | 566–570 |
| `roll(seed + 0x51 + i)`, `+0x11` | ring 2 offset and variant | 571–592 |
| `roll(local_5c0 + 0x3df) & 1` | fan parity | 3239–3241 |
| `roll(local_5c0 + 0x29) % 3` | roof object byte | 2472–2484 |
| `roll(local_5c0 + 0x17) % 7` | roof type index | 3987–3989, 4160–4162 |
| `roll(iVar46 + 0xbf) % 10` | beam/wall-lamp choice | 4040–4043 |

`DAT_180501530` (11 bytes, indexed `% 11`): `6b 6c 6d 6e 68 69 6a 14 20 21 22` = `k l m n h i j`, 20, 32, 33, 34.

`DAT_1805015c0` (3 bytes): `20 21 22` = 32, 33, 34.

`DAT_1805015f0` (3 bytes): `68 69 6a` = `h i j`. `DAT_1805015f7` (3 bytes): `60 61 62` = `` ` a b ``.

`DAT_1805015fa` (7 bytes): `6b 6c 6d 6e 60 61 62` = `k l m n` `` ` `` `a b`.

`DAT_1805015c3` = `65` = `e`.

Lamp ring offset pairs (f32, table at `DAT_180501540`, index `roll & 7`), ring 1 and ring 2:

| Index | Ring 1 `DAT_180501540/544` | Ring 2 `DAT_180501580/584` |
|---|---|---|
| 0 | (5, 7.5) | (1, 8) |
| 1 | (5, 5) | (2, 2) |
| 2 | (7.5, 5) | (8, 1) |
| 3 | (11, 5) | (14, 2) |
| 4 | (11, 7.5) | (15, 8) |
| 5 | (11, 11) | (14, 14) |
| 6 | (7.5, 11) | (8, 15) |
| 7 | (5, 11) | (2, 14) |

Ring 2 is used at `:580-587` with the same index expression.

### 2.5 Materials, colours, object records

**No voxels are written.** `FUN_1800ff3c0` never calls `FUN_180114510`, `FUN_180110440` or `FUN_180111840`. It only reads voxels, via `FUN_1800e05e0` (generate-on-demand) and direct voxel reads, treating types 0 and 20 (LightSource) as "free":
```
734:  if ((uVar42 < 0x1f5) && ((bVar35 == 0 || (uVar28 == 0x14)))) {
742:  if ((0x14 < local_4b8._3_1_) || ((0x100403U >> (uVar28 & 0x1f) & 1) == 0)) {
```

**Object types spawned** (all via `FUN_1800e46d0`): `'q'` 0x71, `0x1b`, `'d'` 100, `'c'` 99, `'o'` 0x6f, `'r'` 114, and the `DAT_180501530` set. Variant bytes are taken from the same rolls (`uStack_328._4_4_` at `:455, 525, 592`).

**Light records**: all `'S'` (0x53), radius `0x3d99999a` = 0.075, RGBA `{1.0, 1.0, 0.85, 0.55}` (`DAT_180501da0`), flag 1. The colour dword is chosen by direction:

| Value | f32 | Condition |
|---|---|---|
| `DAT_1804fe758` | 270 | `uVar60 == 0` |
| `DAT_1804fe670` | 90 | `uVar60 == 1` |
| `DAT_1804fe5d0` | 180 | otherwise |
| 0 | — | `uVar42 == 2` in the tower-corner block |

```
886:  uVar69 = DAT_1804fe758;
887:  if (((uVar60 != 0) && (uVar69 = DAT_1804fe670, uVar60 != 1)) &&
889:      (uVar69 = DAT_1804fe5d0;
```

## 3. `FUN_1800f5a10` — the building builder

### 3.1 Signature and inputs
```
void FUN_1800f5a10(float *param_1,float param_2,float param_3,longlong param_4,int param_5,
                  int param_6)
```
— `:5-6`. World, section X, section Z, context, tile X, tile Z.

Tile lookup and the round-keep test:
```
243:  lVar42 = (ulonglong)(uint)(param_5 - *(int *)(param_4 + 0x360)) +
244:           (ulonglong)(uint)(param_6 - *(int *)(param_4 + 0x364)) * 6;
246:  if ((*(char *)(param_4 + 0xf + lVar42 * 0x18) == '\x1c') &&
247:     (*(char *)(param_4 + 0x15 + lVar42 * 0x18) == '#')) {
```

### 3.2 Top-level structure

| Lines | Gate | Feature |
|---|---|---|
| 246–1086 | `cell[0xf] == 0x1c` and `cell[0x15] == '#'` | **Round keep** (returns at `:1082-1084`) |
| 1087–1109 | all other classes | Header, foundation slab |
| 1113–1144 | `cell[0x16]` low/high nibble tests | Four foundation edge strips |
| 1146–1150 | — | Light-source column, roof/floor helpers |
| 1151–1195 | neighbour class pattern | Adds an entry to the anchor list |
| 1214–1263 | roof class not 7/9, parity of footprint | One `'Q'` (0x51) light record |
| 1265–1474 | roof class 0 or 2 | Storey floor slabs |
| 1486–1561 | roof class 5–8 and `cell[0xf] != 0x20` | Chimney: 3×3 block and 1×1×10 column |
| 1572–1888 | per-storey bit in `cell[0x10]` | Windows/doors, two passes |
| 1890–2066 | per-storey bit in `cell[0x10]` | Timber framing |
| 2068–2072 | — | Roof helpers |
| 2073–2164 | class `0x18` or `0xf` | Four corner posts |
| 2165–2313 | `local_38c != 0`, class check, `cell[0x10] & 1` | Corner lanterns (object type `0x1e`) |
| 2315 | — | `FUN_1800ea210` |
| 2316–2361 | door side 1–4, roof class not 7/9 | One `'R'` (0x52) light record |
| 2316–2361 | class 6–9 and door side 1–4 | One `'T'..'W'` light record (same block, second half) |
| 2415–2432 | storeys > 0 | Per-storey wall clutter, 4 calls each |
| 2434–2518 | roof class 5 | Stair voxels |
| 2519–2533 | roof class 4, 6, 8, 10, 11 | Eight `FUN_18010aa50` calls |
| 2534–2548 | roof class not 7/9 | Up to four `FUN_1800eb750` calls |
| 2549–2575 | class 6–9 | Adds an entry to the anchor list |

### 3.3 Round keep (lines 246–1086)

Snapping to an 8-voxel grid, driven by `cell[0x16]`:
```
250:    iVar30 = param_5 - (param_5 - (uint)bVar35 & 7);
251:    iVar31 = param_6 - (param_6 - (uint)(bVar35 >> 3) & 7);
```
So `cell[0x16]` is a packed sub-tile offset: low 3 bits = X, bits 3–5 = Z (INFERRED from use).

Sector hash and size rolls:
```
254:    uVar24 = iVar16 + iVar13 + 0x7e250778;
267:    iVar13 = (uVar24 >> 0xf ^ uVar24) % 0x46 + 0x5a;
270:    fStack_49c = (float)((uVar24 >> 0xf ^ uVar24) % 0x19 + iVar13);
```
Radius 90–159 (in 1/32 voxel) and a thickness 0–24 on top. Three size classes chosen by `roll(seed + 0x1bfb) % 3` (`:307-341`):

| Class | X size | Z size | Height |
|---|---|---|---|
| 1 | `%100 + 150` | `%20 + 100` | `%20 + 100` |
| 2 | `%30 + 50` (folded) | `%30 + 100` (folded) | `%50 + 130` |
| 0 | `%20 + 50` | `%20 + 50` | `%20 + 50` |

Storey height `iVar31 = uVar14 % 10 + 20` (`:344`); wall thickness `uVar29 = 6`, or twice the storey height if `local_170 & 3` (`:466-469`).

Shape: three 16-point arcs (`:375-440`) with radius `uVar22 | 0x10` and `uVar14 % 10 + 20`. Then a voxel-by-voxel fill of the disc (`:499-1080`) using a distance test `dVar86 <= (uVar22 + 0x15)` (`:523`), writing Building voxels with colour lerped over height (`:559-572`). It punches openings: `dVar49 < uVar22 + 0x12` with a parapet check (`:681-728`), and the belt `dVar83 < 0 && |d| < 3.0` up to `uVar22 + 0x17` (`:968-970`), each guarded by a neighbour-class test at `:1742-1794`.

### 3.4 Rectangular building (lines 1087–2577)

**Foundation (class `0x20`).** One slab of height `local_3ac` (`:1109-1110`) and four edge strips of height 1 or `local_3ac` (`:1116-1144`). Each is skipped when a neighbour byte equals `0x20` (`local_2d7`, `local_2d6`, `local_2d8`, `local_2d5` at `:1113, 1121, 1129, 1137`).

**Lantern column.** Height `local_3a8 + -1`, type 20 (LightSource) (`:1145-1147`).

**`'Q'` light record** at the footprint centre-top, radius 0.1, when the centre lies inside this section (`:1237-1261`).

**Storey floors** (roof class 0 or 2). One Building slab per storey at `cell[4]` nibble + `storey * floorHeight` (`:1276-1291`), then four edge strips whose depth is `(local_3ac >> 1) - 1`, or a distance to an edge when a neighbour class has the strip (`:1295-1466`).

**Chimney** (roof class 5–8, class not `0x20`). A 3×3 block of height 10 and a 1×1×10 column at hash-derived positions (`:1505-1556`).

**Windows and doors** (two passes over storeys with a bit set in `cell[0x10]`). For each such storey, up to four `FUN_180111840` column calls of width 2 and height `uVar32` (`:1643, 1657, 1673, 1689`), plus a 1-voxel fill beside each (`:1647, 1661, 1678, 1693`). A side participates only when the matching neighbour class passes a mask test (`:1741-1747`). The column type is `uVar14 & 0xffffff00`, the high byte being the floor BlockType copied from the header at `:1276`.

**Timber framing** (per storey with a bit in `cell[0x10]`). Four 2-voxel-thick `FUN_180111840` columns per storey (`:1819, 1838, 1857, 1873`) and four 1-voxel fills (`:1823, 1843, 1861, 1878`). Sides are enabled by masks `local_2e1`, `local_2e0`, `local_2e3`, `local_2de` against the storey bit (`:1742-1776`).

**Corner posts** (class `0x18` or `0xf`). Four columns of size 2×8×6 or 8×2×6 at `cell[2] + storeyHeight + 1` (`:2092-2161`), each gated by a different neighbour having class 0 (`:2086, 2108, 2130, 2152`).

**Corner lanterns.** Column of size 4×4×2 or 2×4×4 (`:2212-2300`) and one object record of type `0x1e` (30) with orientation 0–3 (`:2310`).

**`'R'` and `'T'..'W'` records.** `'R'`: one per door side, 6 or 24 voxel-units outside the wall, at `cell[2] + 3` (`:2390-2412`). `'T'..'W'`: one per door side at `cell[2] + 5`, radius `0x3dcccccd` = 0.1 (`:2340-2359`).

**Roof furniture.** `FUN_1800fc340(…,1,8,2,…)` and `FUN_1800e9500` (`:2070-2072`); eight `FUN_18010aa50` calls with seeds `uVar24 + 0..7`, `uVar24 = mix((x+z)*0x27d4eb2f + h*0x165667b1 + 0x552eaa91)` (`:2521-2532`); up to four `FUN_1800eb750` calls for sides with zero extent (`:2536-2546`).

**Anchor list.** One entry per building at the centre (`:1179-1193`) and one per class 6–9 building at the centre plus half size (`:2556-2574`).

### 3.5 Materials and colours (EXACT)

**Every voxel written by `FUN_1800f5a10` through `FUN_180110440` is BlockType 6 (Building)**, with two exceptions: the lantern column is type 20 (`:1146-1147`), and round-keep voxels take type 1 (Solid) via the writer's context at `:622-623, 760-761`.

The type does not come from the call. `FUN_180110440` reads it from the style block, which `FUN_1800e5c60` fills:

```
101:  uVar2 = (undefined1)param_4[10];     // FUN_180110440: type byte = style[10]
139:  local_119 = uVar2;
```
— `FUN_180110440.condensed.c:101,139`, and in `FUN_1800e5c60`:
```
*(undefined1 *)(param_1 + 10) = 6;        // both branches
```
— `FUN_1800e5c60.condensed.c` (the two `param_1 + 10 = 6` assignments).

`FUN_180110440(world, sx, sz, style, x, z, xSize, y, zSize, height)` has no type parameter; its last argument is the box height. Per-voxel colour is `FUN_180117ad0` over two hash-derived RGB corners (`:107-124`), clamped to 255 (`:126-138`).

Style colour seeds: brightness `roll(h + 0x2508)`: class 4 → `%10`; class 6 → `%0x32 + 0x96`; otherwise `%0x32` (`FUN_1800e5c60`). Four tone bytes at `DAT_180501a70`/`DAT_180501b10`.

`FUN_180111840` builds its own colour: `local_c8 = (type == 0) << 16 | 0x6400` and `local_a8 = type << 24 | local_c8` (`FUN_180111840.condensed.c:54-60`), i.e. fixed colour 0x006400 (or 0x016400) for columns.

## 4. `FUN_1800f2540` — plant scatter for classes `0x17`/`0x18`

### 4.1 Gate
```
197:  if ((byte)(*(char *)(param_4 + 0xf + lVar22 * 0x18) - 0x17U) < 2) {
```
So only tiles with `cell[0xf] ∈ {0x17, 0x18}` are processed. Then a second gate on `cell[0xb]`:
```
199:    if (((byte)(*(byte *)(lVar22 + 0xb) - 1) < 0x40) &&
208:          ((uVar23 >> 0xf ^ uVar23) & 3) == 0)) {
```
`cell[0xb]` must be in 1..64, and a roll seeded by `cell[0x16]`, the tile position and `DAT_1805023d0/3d1[cell[0xb]-1 >> 2]` must have low bits 00 — a 1-in-4 tile gate (EXACT). The header is then built with `FUN_18010ed80` (`:209`).

### 4.2 What it builds

**Light records around the roof line (lines 262–674).** Per storey `uVar33 < local_174` (the header's storey count) and per side 0–3, four attempts (`iVar24 = 0..3`) each pick an anchor from four position pairs and a colour from `{270, 90, 180, 0}` by attempt (`:331-357`). Column height `roll(...) % 7 + 5` (`:329`). The voxel at the anchor must be Air or LightSource (`:418-423`), and the two voxels below and the voxel above it must be too (`:440-624`). On success it writes one light record:

```
625:  local_278 = 0x1f001e001d001c;
648:  *(undefined2 *)(lVar22 + 0x48 + lVar35) = uVar3;
653:  *(ulonglong *)(lVar22 + 0x60 + lVar35) = local_298;
654:  *(float *)(lVar22 + 0x68 + lVar35) = fVar5;
655:  *(undefined4 *)(lVar22 + 0x6c + lVar35) = uVar57;
```
Type = one of `0x1c..0x1f`, picked by `roll(uVar13 + 0x102) & 3` (`:640-645`). Radius `roll(uVar13 + 0x103) % 6 * 0.01 + 0.15` (`:635-639`). Height `uVar32 + 1` (`:319-320`).

**Plant voxels (lines 693–1444).** For the storey selected by `cVar11 == 0 && !bVar38 && local_16e != 0x18` (`:693`), i.e. class `0x17` tiles only, it walks a 16×16 voxel square around the building (`:712-731, 1440-1443`). Each voxel's height is `cell[4]` nibble + `storey * floorHeight + 1` (`:694-702`), raised if above 500. Two noise fields are combined:

```
1073:  if (DAT_1804fec38 <
1074:      (float)dVar58 * DAT_1804fe5a0 + (float)((dVar48 + dVar53 + dVar51) * auVar55._0_8_) * DAT_1804fe530)
```
`0.75 * A + 0.25 * B > 0.18` (`DAT_1804fe5a0` = 0.75, `DAT_1804fe530` = 0.25, `DAT_1804fec38` = 0.18). Both fields are an inlined 2-D simplex noise on the shared tables at `DAT_18059bb38`/`DAT_18059c158`, initialised once by `FUN_1804eec14` (`:738, 908`).

The target height is then adjusted towards the neighbouring storey's height (`:1189-1215`). The writer call:
```
1374:  FUN_180112d90(&local_304,local_2f8 & 0xffffffff,uVar23,
1375:                DAT_1804feeb8,in_stack_fffffffffffffcb8);
1396:  local_2c9 = 3;
1421:  cVar11 = FUN_180114510(local_1e0,uVar27,uVar33,uVar32 - uVar13
1422:                      ,in_stack_fffffffffffffcb8,&local_278);
```
`FUN_180114510` writes the whole 32-bit word `*param_5` (`FUN_180114510.condensed.c:117-122`), here `{r, g, b, 3}`: **BlockType 3 (Wet)** with an RGB colour from `FUN_180112d90`, each channel clamped to 255 and halved (`:1377-1395`).

### 4.3 Variation (EXACT)

| Roll | Purpose | Line |
|---|---|---|
| `(cell[0x16]*0x1eef + (z>>6) + tbl[..]*0x4273) * 0x27d4eb2f + (tbl[..]*0x32cf + (x>>6)) * 0x165667b1`, `+0x41524348` | 1-in-4 tile gate | 200–208 |
| same, `+0x9e3779b9`, `% 6` | roof-tile byte | 216–222 |
| `(storey*-0x61c88647 + h[1]) * 0x165667b1 + 0x706e8d57` | per-storey seed | 307 |
| `roll(seed)`, gate `uVar13 * -0x33333333 < 0x33333334` | column gate | 326 |
| `roll(seed + 0x101) % 7 + 5` | column height | 327–329 |
| `+0x85ebca6b` per attempt | attempt salt | 670 |

## 5. `FUN_1800f08c0` — light records at building corners

### 5.1 Loops
Section-local 2-tile strides:
```
130:  uVar27 = (int)param_2 * 2 & 0xffffffe;
132:  uVar6 = (int)param_3 * 2 & 0xffffffe;
```
Quad X `local_310` from `sx*2` to `sx*2+3` (`:134-135`), quad Z `local_328` from `sz*2` to `sz*2+3` (`:1003-1004`), and eight sub-samples `local_2f8 = 0..7` per quad (`:1001-1002`).

### 5.2 What it builds
For each quad it reads the four corner tiles (`:183-197`, `:265-277`, `:345-357`, `:426-438`) and builds one descriptor per corner:
```
247:  bVar33 = (byte)puVar30[0x10] >> (bVar28 & 0x1f);
248:  local_2d8 = CONCAT11(1,bVar33 & 1);
249:  local_2d4 = CONCAT44(uVar27,uVar6);
250:  uStack_2cc = CONCAT44(uVar23,uVar9);
```
`{present=1, flip=cell[0x10] bit}`, tile X/Z, and a vertical span `uVar9..uVar23` = floor base to floor top. A corner qualifies only when its class is in `0x1041c000` (bits {14,15,16,22,28}) or is `0x17`/`0x18`, it has at least two storeys (`uVar18 < uVar7`, `:209`), and the span is at least 4 (`:238-246`).

A 4×4 compatibility loop then removes corners that lose to a neighbour on the same axis (`:498-560`), and a dominance pass picks the single best corner per quad (`:583-618`). For the chosen corner, with gate:
```
631:  uVar9 = (uVar16 + 0x1f7 >> 0x10 ^ uVar16 + 0x1f7 ^ 0x3d) * 9;
633:  if ((((uVar9 >> 0xf ^ uVar9) & 3) == 0) && (1 < uVar7)) {
```
it derives a side from the corner's flip bit and from which neighbours exist (`:641-689`), places the light between `iVar24 + 3` and that value plus `roll(+0x2b) % (iVar25 - 2)` (`:781-782`), scans down for the ground (`:791-986`), and writes one `'S'` record (`:962-978`).

### 5.3 Variation (EXACT)
```
628:  uVar9 = (uVar12 * 0x26b + (int)local_328) * 0x27d4eb2f + iVar8 * 0x165667b1;
```
with `iVar8 = subSample * 0x3d1 + quadX` (`:562`). Salts: `+0x1f7` (1-in-4 gate), `+0x2b` (height), `+0x3b` (side, `% count`), `+0x43` (flip, `& 1`). Colour dword by side: `DAT_1804fe758` (270), `DAT_1804fe670` (90), `DAT_1804fe5d0` (180), or 0 (`:747-776`). Radius `0x3d99999a` = 0.075, RGBA `{1.0, 1.0, 0.85, 0.55}`, flag 1.

This function writes **no voxels and no object records**: it reads through `FUN_1800e05e0` (`:806, 858, 916`) and appends to the light array only.

## 6. Helpers

| Helper | Role | Basis |
|---|---|---|
| `FUN_18010ed80` | Builds the 0xf0-byte header: origin, floor height, class, storeys, `cell[4]`, hash; copies neighbour info at `+0x6c..+0xe3` | EXACT, `:125-190, 357-646` |
| `FUN_180113c80` | Object type → bounding half-extents (e.g. 0 → (1,1,6), `0x1b` → (h,h,0.5), `0x1c` → (4,4,6)) | EXACT, `switch(*param_1)` |
| `FUN_18010bd40` | Object spawn: bounds, edge test, ground probe, 3-wide clearance via `FUN_180106360`, overlap test, then `FUN_1800e46d0` | EXACT, `:73-317` |
| `FUN_18010d670` | "Can place at (x,z,y)": voxel type must be in `_DAT_1805023a0` = {0, 20, 10, 1, 16}; otherwise a jump-table test | EXACT, `:23-65` |
| `FUN_180106360` | Box-free test: every voxel in the box at `y..y+h` must be Air or LightSource | EXACT, `:27-110` |
| `FUN_180105920` | Footprint test: 16 points on a circle of radius `roll % 10 + 16`, or a rectangular ring walk | EXACT, `:60-154, 171-450` |
| `FUN_1801066c0` | Spawns a group of three objects (types `0x5f`, `0x20`, `0x20`), up to 4 attempts | EXACT, `:151-202` |
| `FUN_180107040` | Spawns a row of posts (type `0x20`); read only at lines 60–309 | PARTIAL |
| `FUN_18010c3b0` | Spawns a ring of objects of the given type around a tile centre (4 × 8 × 16 candidates) | EXACT, `:85-228` |
| `FUN_18010c950` | Free-space test in a band above a floor, needs a mix of clear and non-clear voxels | EXACT, `:71-192` |
| `FUN_18010da10` | Single-object spawn with ground snap; type `'r'` gets a hash-derived variant | EXACT, `:43-148` |
| `FUN_18010e440` | Spawns an object and a second offset by direction table `DAT_1805015d0` | EXACT, `:103-320` |
| `FUN_180117650` | Class-dependent height: class `0x22` → noise-based; class `0x1a` → 12 or 20; else 14 | EXACT, `:23-81` |
| `FUN_180117ad0` | Colour/scatter adjuster keyed by `ctx[0x20]` (1–5, default copy) | EXACT, `:31-190` |
| `FUN_180112d90` | Three noise channels → RGB, at scale `DAT_1804feeb8` = 0.65 | INFERRED from body |
| `FUN_1804eec14` | One-time initialiser of the shared noise tables | EXACT, `:738-800` |
| `FUN_1800e5c60` | Builds the fill-box style: type byte 6, two colour corners, brightness by class | EXACT |
| `FUN_180110440` | Fill box; type from `style[10]`, colour per voxel | EXACT, `:69-180` |
| `FUN_180111840` | Fill column with explicit type byte (`param_10`), fixed colour 0x006400 | EXACT, `:54-60, 162` |
| `FUN_180114510` | Voxel writer: writes the full 32-bit word `*param_5` | EXACT, `:117-122` |
| `FUN_1800e46d0` | Appends a 0x60-byte object record (cap 128) | given |

Not read: `FUN_1800fcb10`, `FUN_1800e8150`, `FUN_1800e87a0`, `FUN_1800e7970`, `FUN_1800e7e10`, `FUN_1800fc340`, `FUN_1800e9500`, `FUN_1800ea210`, `FUN_1800eaef0`, `FUN_1800eb750`, `FUN_18010aa50`, `FUN_180109dc0`, `FUN_18010fd40`.

## Open questions

1. `FUN_1800ff3c0` sub-block (d), the storey loop, was mapped by control flow only. The meaning of `local_3e6` (class copy) versus `local_3ec`/`local_3e8` for classes other than `0x1c`, `0x1a`, `0x20` is not established. **OPEN**
2. `FUN_1800ff3c0` lines 3619–3648 (`LAB_1801031b9`, `LAB_18010320f`) are a decompiler tail: a nearest-existing-`'S'` scan before adding a new record. Read, but the exact distance constant `auVar122._0_4_` was not decoded. **OPEN**
3. `FUN_1800ff3c0` line 3975–3984: the `'r'` upgrade test `cell[9] * 0x1112 + 0xeefc >> 0x10` and the `0xccccccd` comparison were not reduced to a plain modulus. **OPEN**
4. `FUN_1800f5a10`: `local_34e`, `local_2d7..local_2d5`, `local_390`, `local_38c`, `local_354`, `local_350`, `local_2e1..local_2de` are header fields read from `local_3b8` (the 0xf0-byte header) and `local_230`. Their exact byte offsets in the header were not all mapped; `FUN_18010ed80` was read, but the stack-aliasing in `FUN_1800f5a10` was not resolved. **OPEN**
5. `FUN_1800f5a10` foundation edge strips reference `local_2d7..local_2d5` against `0x111f9c7ea` (bits {1,3,5,6,7,8,9,10,14,15,16,19,20,21,22,23,24,28,32}). Which neighbour cell each names is INFERRED, not read. **OPEN**
6. `FUN_1800f2540` lines 735–1072: the inlined noise was identified as simplex-style from its structure (gradient table, `^ DAT_18059c158`, three corner weights `dVar48 + dVar53 + dVar51`). The two input scalings were not decoded. **OPEN**
7. The anchor list at `zone+0x90c58` (cap 8): purpose is INFERRED (a door/entry anchor list) from the stored shape `{(x+size/2)<<32 | 0x80000000, (z+size/2)<<32 | 0x80000000, y<<32 + 0x119999a00}`. Its consumer was not located. **OPEN**
8. `FUN_1800f08c0` lines 583–618 (the dominance pass) were read but the winner rule is only paraphrased; re-derive before documenting. **OPEN**
9. The light-record type bytes (`'Q'`,`'R'`,`'S'`,`'T'..'W'`, `0x1c..0x1f`) and object type bytes (`'q'`,`'d'`,`'c'`,`'o'`,`'r'`,`0x5f`,`0x20`,`0x1b`,`0x1e`) have no names in the binary. Names used here ("lamp", "post", "lantern") are INFERRED from geometry and colour. **OPEN**

## Corrections to existing docs

1. **Brief, "Typed primitives"**: `FUN_180110440` does **not** take the BlockType as its 10th argument. Signature `FUN_180110440(world, sx, sz, style, x, z, xSize, y, zSize, height)` (`FUN_180110440.condensed.c:2-3`); the type byte is `style[10]` (`:101`), which `FUN_1800e5c60` sets to 6 (Building). Only `FUN_180111840` has a type byte parameter (`param_10`, `FUN_180111840.condensed.c:5`).
2. **Brief, "`FUN_1800ff3c0` … the biggest emitter"**: it emits objects and light records only. It never calls a voxel writer.
3. **Tile record bytes**: `cell[0x15] == 0x22` suppresses `FUN_1800ff3c0` features for a tile (`:422`) and switches `FUN_180117650` to a noise-based height (`:23`). `cell[0x15] == '$'` selects the lamp cluster (`:426`); `'0'` selects the fence post (`:945`).
4. **`cell[0x16]`** is a packed sub-tile offset (low 3 bits X, bits 3–5 Z): `FUN_1800f5a10:249-251`, `FUN_1801066c0:118-120`, `FUN_180105920:58-59`, `FUN_1800ff3c0:3683-3684`. **INFERRED**
5. **`cell[9]`** is the storey count: `uVar15 = (cell[9] + floorH - 1) / floorH` (`FUN_18010ed80.condensed.c:119-124`), reused at `FUN_1800f08c0:207-209`.
6. **`cell[4]`** (u16) is a per-storey height nibble table, read as `>> (storey*4) & 0xf` for storeys 0–3 (`FUN_18010ed80:131`, `FUN_1800f08c0:221`, `FUN_1800ff3c0:1219`).
7. **`cell[0xb]`** is a 1..64 variant byte; 0 disables (`FUN_18010ed80:72-73`, `FUN_1800f2540:199`).
8. **`cell[0x10]`** is a per-storey side bitmask (`>> storey & 1`): `FUN_1800f08c0:247, 329, 409, 478`; `FUN_1800f5a10:1581, 1714, 1900`. **INFERRED**
9. **Second record array**: besides the 0x60-byte object array there is a 0x40-byte light-record array at `zone+0x48` (cap `0x2000`). It is also written by `FUN_1800f4be0`, `FUN_1800f4c60`, `FUN_1800fbb90`, `FUN_1800fcea0`, `FUN_1800fd5b0`, `FUN_1804d36f0`, `FUN_1804e73c0`, `FUN_1804e8ca0`, `FUN_1804d3ab0` (grep for `0x80048`).
10. **Pass numbering**: the brief's "#5" and "#8" match the dispatcher order `FUN_1800e2b60`, `FUN_1800f4be0`, `FUN_1800e3cc0`, `FUN_1800efd80`, `FUN_1800f08c0`, `FUN_1800e4cc0`, `FUN_1800ff3c0`, `FUN_1800f2540` (`FUN_1804d3ab0.condensed.c:3261-3268`). Confirmed.
11. **New file**: `re\decomp\FUN_1804d3ab0.condensed.c` (dispatcher, 33,645 B, build header added).
