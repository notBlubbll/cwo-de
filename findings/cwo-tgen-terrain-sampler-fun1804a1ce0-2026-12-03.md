# `FUN_1804a1ce0` — the 0.2.5 world-map tile baker's terrain sampling (2026-12-03; HEADLINE CORRECTED same day)

> **CORRECTION (verified on the real DLL): the original headline of this file — "the per-terrain-block
> job … writes RGB bytes into the block's voxel-column buffer … decorates with trees/rocks/plants" — is
> WRONG about what the function is for.** `FUN_1804a1ce0` is the `plasma::world_map` **tile baker**: it
> renders ONE world-map tile (a 1369×80×3 RGB relief image + ≤64 icon sprites) and uploads the mesh. It
> is a *consumer* of the section/POI caches that the section generator `FUN_1804d3ab0` fills; it contains
> no game-world voxel writer. Identity evidence, confirmed byte-for-byte in the on-disk 0.2.5 file
> (`re\worldmap_strings.py`): `"[WorldMap] event=mesh_recovered tile_x=%u tile_y=%u zoom=%u
> failed_attempts=%u"` at `0x180548b13` and `"[WorldMap] event=mesh_allocation_failed …"` at `0x180548a72`;
> console labels `world_map_voxels_generating` (`0x1805484d0`), `world_map_sprites_generating`
> (`0x1805484ee`), `world_map_tiles_generating` (`0x18054850d`), `world_map_mesh_updating1/2`; RTTI
> `.?AV?$_Func_impl_no_alloc@…draw@world_map@plasma@@…` (`0x18059a170`), `map_tile@world_map@plasma`
> (`0x18059a52e`), `.?AV?$_Ref_count_resource@PEAUmap_tile@world_map@plasma@@…` (`0x18059a510`),
> `world_map_metadata@plasma`. The "voxel-column buffer" below is the map tile's relief image; "4
> vertices + 6 indices per visible voxel" (`FUN_1804b0ae0`) is a rendered MAP MESH, not the world's voxel
> store; `param_6` is the `area_exploration_buffer` ("explored" bit-mask), not a job descriptor; and the
> landmark-shape calls only *shade a map pixel*. Full identity analysis:
> `cwo-tgen-engine2-fun1804a1ce0-2026-12-03.md`.
>
> **What this file DOES get right, and why it is kept:** the internal sampling math. The height blend
> `FUN_1804cb910`, `waterFactor` `FUN_1804d1d10`, coverage `FUN_1804ce920`, class accumulation and the
> colour functions are the same algorithms the section generator runs through its byte-equivalent twins
> (`FUN_180111db0` / `FUN_18011a360`), so the formulas in §2-§6 below are valid 0.2.5 terrain math and
> are what `docs/TERRAIN_DECOMP.md` §13.3 cites.

**Binary**: `C:\Users\User\Desktop\EXPERIMENTS\CWO\game-lib\releases\c5c08b24fcc63a692445e9623a882440ca13b6da9241eeea74af5aed95f5c8f2\cubeworld-avx2.dll`, SHA256 `574fe21baa2bce757832de126ed57941c45433ee96fced25ee6d7023b75c8f17` (verified on disk this session: 5,968,408 B), image base `0x180000000`.
**Project**: `re\ghidra-proj\cwo025` (Ghidra 11.4.3), `DecompCreate.java` under `-readOnly`.
**Citation convention**: `A:N` = line N of `re\decomp\FUN_1804a1ce0.condensed.c`; other files are cited as `FUN_<entry>.condensed.c:N`. All paths under `C:\Users\User\Desktop\EXPERIMENTS\CWO\re\decomp\`. Every constant was read from the on-disk DLL at the quoted `.rdata` VA ("f32@" = low dword as float; "f64" = full qword as double).

**Headline**: this function is **not a point sampler**. It is the **per-terrain-block job**: it (1) gathers the 3×3 neighbourhood of 64×64-voxel blocks from a threaded, lazily-filled block cache, (2) scans every column for island/beach/feature/structure candidates, (3) samples height, coverage and colour per column and writes RGB bytes into the block's voxel-column buffer, (4) decorates with trees/rocks/plants, and (5) publishes. The "column height blend", "waterFactor" and "coverage" are **leaf functions** it calls: `FUN_1804cb910` (height blend, ×11), `FUN_1804d1d10` (waterFactor), `FUN_1804ce920`/`FUN_1804cc780`/`FUN_1804d2070` (coverage/class).

---

## 1. Size, signature and structure map

Actual size **57,839 B**, decompile **9,017 lines** (`FUN_1804a1ce0 @ 1804a1ce0  (size 57839) ===` `A:2`). The corpus file already existed (written 13:39 today); its callee census matches the brief exactly (×12 `FUN_180114f70`, ×11 `FUN_1804cb910`, ×3 `FUN_1804cc780`, …), so it is the genuine 0.2.5 decompile and was reused rather than re-run.

```
undefined4
FUN_1804a1ce0(longlong param_1,longlong param_2,uint param_3,ulonglong param_4,uint param_5,
             double *param_6)
```
`A:8-10`. Arguments, read from the body:
- `param_1` = generator/world object: `+0x30` in its TLS slot is the 0x6000014-B **cell grid** (`operator_new(0x6000014);` `A:595`); cache tables at `+0x59c5908` (2048 slots) and `+0x89df928` (1024 slots); SRW locks at `+0x59c7920` / `+0x89e0940` (`A:641`, `A:647`).
- `param_2` = terrain-block context: RGB voxel buffer at `+0x14`, height grid at `+0x50384`, candidate lists at `+0x51900`/`+0x51f08`, job descriptor at `+0x52390`.
- `param_3`/`param_4` = block origin x,z (voxel units); `param_5` = block edge in voxels / LOD step (`param_5 * 0x13` grid span, `A:584`); `param_6` = 0x208-B job descriptor (`memcpy((void *)(param_2 + 0x52390),param_6,0x208);` `A:548`).

| Phase | Lines | What happens |
|---|---|---|
| **P0 prologue** | `A:522-588` | reset block context; clip the job window to `origin ± 0x12·param_5` (`A:533-547`); copy the job descriptor; zero the 0x518d4-B output region (`memset(local_198,0,0x518d4);` `A:556`) |
| **P1 TLS cell grid** | `A:589-615` | lazily allocate the thread-local cell grid; 0x30-B cells default to `0x10000f600007f7f` (`A:601`) |
| **P2 gather neighbour blocks** | `A:616-880`, `A:8153-8460` | loop the 3×3 block neighbourhood; hash-lookup (`& 0x7ff`), lock, and either copy the 16-voxel-cell records out (`A:745-774`, `A:821-849`) or compute the block inline (§5) |
| **P3 coverage scan** | `A:881-1094` | per 64×64 block: `FUN_180114f70` tile record, then an inlined `FUN_1804ce920`-style overlap² kernel on 256-voxel cells → **island/beach candidates** (tag `0x1aa`, `A:1074`) |
| **P4 feature-candidate scan** | `A:1095-1623` | per 16-voxel cell: class-byte switch (`bVar34 = … + 0x15` `A:1154`), hash de-duplication (`A:1195-1209`), footprint rect (`A:1330-1349`), spawn kinds (`uVar65` switch `A:1507-1538`) |
| **P5 max-height probe** | `A:1624-1977` | 35×35 (−2..+0x22) grid of `FUN_1804cb910` with an **unwarped** position, simplex inlined → block **max height** (`A:1957-1966`), quantised `uVar71 - uVar71 % param_5` (`A:1972`) |
| **P6 per-column sampler** | `A:1978-2140` | 35×35 loop (x,z ∈ −2..+0x22): coverage → warp → histogram → height → 4 neighbour heights → **water branch** (`uVar71 < 0x1f5`) or land branch |
| **P7 land colour + voxel stamp** | `A:2140-2790` | `FUN_1804cc780`/`ccb70`/`d2070`/`e0800`/`112d90`/`e0a90`/`e1d90` → RGB bytes into `local_198`, stride 0x559 × 80 layers × 3 B |
| **P8 decoration** | `A:2919-8060` | 7×7 neighbour-cell walk stamping trees/rocks/plants/ruins (`FUN_1803686c0/d60` gate `A:6144-6223`, `FUN_1801108b0/110d90` `A:7583-7586`, `FUN_1804cd850` `A:7771`, `FUN_1804cd4f0` `A:6765`) |
| **P9 publish** | `A:8061-8150` | horizontal max-reduce of the voxel buffer (`vpmaxud`, `A:8077-8118`) → `*(uint *)(local_118 + 0x518ec) = uVar71;` (`A:8123`) → `FUN_1804b0ae0(local_138,local_118,2,2,0x20);` (`A:8124`) → free job arrays, return |
| **P10 cache-fill tail** | `A:8153-9013` | the "block not in cache" path: claim a slot, build the cell grid, call the structure hooks (§5), commit, `_Cnd_broadcast` |

---

## 2. The height path — the real "column height blend" is `FUN_1804cb910`

Signature `void FUN_1804cb910(longlong param_1,ulonglong param_2,ulonglong param_3,float *param_4)` — `FUN_1804cb910.condensed.c:6` (cited below as `C:N`). `param_1` = cell grid, `param_2/3` = x,z (voxel), `param_4` = the warp pair from `FUN_180112830`. The float result is consumed in xmm0: `fVar98 = (float)FUN_1804cb910(pvVar41,local_f8,local_100,local_238);` `A:2068`.

### 2.1 Window — 16-voxel cells, ±16 voxels, at the warped position
```
local_148 = (longlong)(fVar33 * DAT_1804fede4) + (param_2 << 0x20);               // C:102
local_128 = local_148 - 0x1000000000;  if (local_148 < 0x1000000000) { local_128 = 0; }   // C:126-129
```
`DAT_1804fede4` f32@ = 4294967296.0 → `(x + warpX)·2³²`, i.e. 32.32 fixed point; the window is `[pos − 16, pos + 16]` voxels (`0x1000000000` = 16·2³²), clamped to the grid bounds at `+0x6000000/4/8/c` (`C:130-166`). Cells are **16×16 voxels** (`(iVar16 * 0x10 + 0x10) << 0x20` `C:217`).

### 2.2 Weight — the squared-overlap kernel
```
fVar33 = auVar42._0_4_ * auVar38._0_4_ * (float)(SUB168(auVar32 * auVar45,8) << 0x20 | … >> 0x20);   // C:290-293
fVar33 = fVar33 * fVar33;                                                                              // C:294
```
`auVar38` = `DAT_1804fe4e4` f32@ = 2.3283064365386963e-10 (= 1/2³²), `auVar42` = `DAT_180501d28` f32@ = 0.00390625 (= 1/256) → **`w = ((ovX·ovZ) / 2⁴⁰)²`** (fixed-point overlap area). A cell contributes only if `uVar22 < uVar13 && uVar14 <= uVar11 && uVar11 - uVar14 != 0` (`C:281`).

### 2.3 Per-class accumulators
```
bVar2 = *(byte *)((longlong)puVar1 + 0xd);                                          // C:295  cell kind (+0xd)
local_118[bVar2] = fVar33 + local_118[bVar2];                                        // C:304  kind histogram (16 slots)
switch((char)puVar1[9]) {                                                           // C:305  zone byte (+0x12)
case '\x01': … local_19c = fVar33 + local_19c;  local_1a0 = fVar33 * (float)(int)(char)puVar1[5] + local_1a0;   // C:310-311
```
Zone = `puVar1[9]` (cell +0x12, values 1..4), zone-height = `puVar1[5]` (cell +0xa, **signed char**). Per zone: weight (`local_19c/1c0/1c4/1c8`), weighted height (`local_1a0/1a4/1a8/1ac`), "flag" weight when `+0x13 == 1` (`local_1b0…1bc`, `C:307-336`). The `k` multiplier:
```
if ((((bVar2 & 0xfe) == 2) || (bVar3 = *(byte *)(… + 0xf), bVar3 - 3 < 0x16)) || (… bVar3 < 0x21 && ((0x110000002U >> (bVar3 & 0x3f) & 1) != 0)))) { fVar27 = auVar40._0_4_ * fVar33; }   // C:296-301
```
`k = 8` (`DAT_1804fe5f0` f32@ = 8.0) when the cell is water (`(kind & 0xfe) == 2`, kinds 2 or 3) **or** its class byte `+0xf` ∈ [3, 24] **or** ∈ {1, 32} (`0x110000002` = bits 1 and 32); otherwise `k = 1`. Then `auVar48 += w·k`, `auVar34 += w` (total), `auVar44 += w·(+6)`, `auVar50 += w·k·h` with `uVar4 = *puVar1` the cell height word (`C:340-342`).

### 2.4 Water rescale — where `waterFactor` is applied
```
fVar29 = (float)FUN_1804d1d10(param_1,&local_148,&local_150,&local_158,local_188);          // C:368
if (0.0 < fVar29) { … fVar5 = auVar41._0_4_ + auVar30._0_4_;  if ((0.0 < fVar5) && (fVar5 < DAT_1804fb290)) {
  auVar39 = vminss_avx(ZEXT416((uint)(fVar29 * DAT_180501d2c + fVar5)),ZEXT416((uint)DAT_1804fb290));   // C:376-377
  fVar29 = (DAT_1804fb290 - auVar39._0_4_) / (DAT_1804fb290 - fVar5);                                    // C:378
  fVar27 = fVar29 * fVar27;  fVar28 = fVar29 * fVar28;  auVar39 = auVar32 * fVar29;                      // C:379-384
```
`fVar5` = water share `s = (hist[2] + hist[3]) / total` (`auVar41` is `hist/total`, `vmovshdup` picks lane 1, `C:372-374`). With `DAT_180501d2c` f32@ = 0.16 and `DAT_1804fb290` f32@ = 1.0: **`t = min(1, wf·0.16 + s)`; every non-water accumulator is multiplied by `(1 − t)/(1 − s)`** — the water share is boosted to `t` and land is shrunk accordingly. (`fVar27`/`fVar28` = lanes 1 and 2 of the normalised histogram, `C:353-354`.)

### 2.5 Zone pick and final height
```
auVar45 = vminss_avx(ZEXT416((uint)((fVar33 + DAT_1804fe540) * DAT_1804fe550)),auVar41);   // C:431
fVar33 = auVar31._0_4_ + ((auVar45._0_4_ * DAT_1804fe5a0 + DAT_1804fe530) * local_1a0) / local_19c;   // C:432-433
auVar31._0_4_ = auVar32._0_4_ / local_19c;                                                             // C:434
auVar32 = vcmpss_avx(ZEXT416((uint)DAT_1804fb6e8),auVar31,1);                                           // C:436
auVar32 = vblendvps_avx(ZEXT416((uint)fVar33),ZEXT416((uint)(fVar33 + auVar41._0_4_)),auVar32);           // C:437
```
- Zone loop `C:400-418` is a sequential fall-through: zone 1 wins if its weight > 0 and its `FUN_1804d0f70`-processed share exceeds `DAT_1804fb6e8` (0.5) (`if (DAT_1804fb6e8 < fStack_180) goto LAB_1804cc23d;` `C:407`); otherwise the same test is applied to zone 2 (`C:409-414`), then zone 3 (`C:416-418`), each reassigning `local_19c`/`local_1a0` (zone weight and weighted height). If none qualifies, the flat-land path `C:419-427` runs (sum of all six normalised lanes + the flag share, emitted with no zone term).
- `ramp = min(1, (share − 0.5)·10)` (`DAT_1804fe540` f32@ = −0.5, `DAT_1804fe550` f32@ = 10.0); **`h = baseH + (ramp·0.75 + 0.25)·(zoneH / zoneW)`** (`DAT_1804fe5a0` f32@ = 0.75, `DAT_1804fe530` f32@ = 0.25; `local_1a0/local_19c` `C:432-433`). The `+1` flag bonus is **not** a separate term: `auVar31._0_4_ = auVar32._0_4_ / local_19c` (`C:434`, the winning zone's flag weight over its weight) is compared with 0.5 at `C:436` and `+1` is blended in only when it exceeds 0.5 (`C:437`).
- `baseH = auVar44/auVar34 + auVar50/auVar48` (`fVar43 = auVar44._0_4_ / fVar33;` `C:352`; `fVar49 = auVar50._0_4_ / auVar48._0_4_;` `C:362`; summed at `C:387`).
- Emitted via `FUN_1804d1160(param_2 & 0xffffffff,param_3 & 0xffffffff,auVar32._0_8_,&local_158);` `C:440` (the value is in xmm0 on return). When the total is ≤ 0 the function returns through `C:444-447` without a value (0).

**Caller** (`A:2069-2076`): `uVar71 = (uint)(longlong)(auVar236._0_4_ + fVar98); if (fVar98 <= auVar232._0_4_) { uVar71 = 0; } uVar51 = 500; if (500 < uVar71) { uVar51 = (ulonglong)uVar71; }` — height is rounded, floored at 0, and **`max(h, 500)` is the column's land height** (sea level 500). Four extra samples at the ±x/±z neighbours (`A:2077-2086`) give `fVar98/fVar97/fVar99/fVar100` for slope shading and the grass gate.

**The inlined copy**: the decoration loop re-derives the same warp with the simplex inlined (`… * DAT_1804ff160) * DAT_1804fe5c0;` `A:3337-3338`: ×70, ×5.0) and then calls `FUN_1804cb910` (`A:3659`, `A:6118`, `A:7553`) — confirming that `FUN_180112830`'s `{5·n1, 5·n2}` output is exactly this function's `param_4`.

---

## 3. The water / sea path

### 3.1 Sea level 500 in the sampler
```
uVar51 = 500;  if (500 < uVar71) { uVar51 = (ulonglong)uVar71; }                                  // A:2073-2076
if (uVar71 < 0x1f5) { … auVar103._0_4_ = (float)(int)(500 - uVar71) / DAT_1804fe704;             // A:2089, A:2098
```
`0x1f5` = 501 → the **water branch** is `h ≤ 500`. `t = (500 − h)/100` (`DAT_1804fe704` f32@ = 100.0), clamped to [0,1] (`vminss` with `DAT_1804fb290` `A:2100`), is the depth factor. The underwater colour:
```
fVar97 = local_208._0_4_;                                                                          // A:2103
fVar99 = (DAT_1804fb290 - fVar97) + (DAT_1804fb290 - fVar97);                                       // A:2105  2·(1−s)
auVar163 = ZEXT416((uint)(fVar99 + fVar97 * (DAT_1804fb290 - fVar98) * DAT_1804fe6a4));           // A:2106  R = 2(1−s) + s·(1−t)·50
auVar190 = ZEXT416((uint)(fVar99 + fVar97 * (DAT_1804fb290 - fVar98) * DAT_1804fe5cc));           // A:2112  G: … ·80
auVar162 = ZEXT416((uint)(fVar97 * DAT_1804fe78c + fVar99));                                       // A:2116  B = s·200 + 2(1−s)
```
(`DAT_1804fe6a4` f32@ = 50.0, `DAT_1804fe5cc` f32@ = 80.0, `DAT_1804fe78c` f32@ = 200.0; clamped to [0,255] via `DAT_1804fef74` f32@ = 255.0 and zeroed when ≤ 0, `A:2107-2119`.) `fVar97` is the **coverage weight** from `FUN_1804ce920`, double-smoothstepped:
```
local_258 = (float)FUN_1804ce920(local_f8,local_100,0x100,&uStack_18678);                         // A:2059
fVar98 = local_258 * DAT_1804fbfc8 * local_258 - local_258 * (local_258 + local_258) * local_258;   // A:2060-2061  3c² − 2c³
local_208 = … (fVar98 * DAT_1804fbfc8 * fVar98 - fVar98 * (fVar98 + fVar98) * fVar98) * DAT_1804fe5a0 + DAT_1804fe530;   // A:2063-2065
```
(`DAT_1804fbfc8` f32@ = 3.0, `DAT_1804fe5a0` f32@ = 0.75, `DAT_1804fe530` f32@ = 0.25 → **`s = (3s1² − 2s1³)·0.75 + 0.25`, `s1 = 3c² − 2c³`**.) Water pixels are stamped at layer offsets `uVar71 < 0x50` (80) and `+1` (`A:2125-2137`); the column height is stored in the `+0x50384` grid (`*(int *)(local_118 + 0x50384 + (ulonglong)(uint)(iVar35 * 0x25 + local_254) * 4) = iVar36;` `A:2094`).

### 3.2 `FUN_1804cc780` (981 B, ×3) — land class histogram with a snow flag
`FUN_1804cc780.condensed.c:6` (cited `H:N`). Same 16-voxel ±16 window and `((ovX·ovZ)/2⁴⁰)²` weight (`H:161-163`). Per cell:
```
bVar1 = *(byte *)(param_1 + 0x14 + lVar7 * 0x18);        // H:164  cell +0x14 (flag byte)
if ((bVar1 & 0x40) != 0) { fVar28 = fVar4 + fVar28; }      // H:165-167  bit 6 → "snow" accumulator
if ((char)bVar1 < '\0') { auVar32 = … fVar4 + auVar32._0_4_; }   // H:170-172  bit 7
auVar29 = vpmovzxbd_avx(ZEXT216(*(ushort *)(param_1 + 6 + lVar7 * 0x18)));   // H:174  bytes +6/+7
auVar29 = vdivps_avx(auVar31,auVar30);                     // H:180  ÷ 255
… (float)*(ushort *)(param_1 + lVar7 * 0x18) * fVar4 …      // H:186  height word
```
Output at `param_2 + 0xc..0x20`: four normalised lanes (height word, byte +6, byte +7, bit-7 flag) and `+0x1c` = snow fraction (`*(float *)(param_2 + 0x1c) = fVar28 / fVar24;` `H:206`). Zero-filled when the window misses the grid (`H:111-114`).

### 3.3 `FUN_1804d1d10` (437 B) — the genuine `waterFactor`
```
if ((*(byte *)(param_1 + 0xd + (lVar9 + (ulonglong)(~uVar3 + uVar10)) * 0x18) & 0xfe) == 2) {   // FUN_1804d1d10.condensed.c:37
  if (bVar7 != 2) { return 0.0; } … if ((*(byte *)(lVar1 + 0xd) & 0xfe) == 2) { return 0.0; } …   // :38-46
uVar12 = 0x1000000000 - uVar8;  if (uVar8 < 0x800000000) { uVar12 = uVar8; }                        // :59-62
fVar5 = (float)(longlong)uVar12 * DAT_1804fe4e4 * (float)(longlong)uVar12 * DAT_1804fe4e4 + (…)²    // :67-68
if (fVar5 < DAT_180502368) { auVar6 = vsqrtss_avx(…); fVar15 = auVar6._0_4_ * DAT_1805023c8 + DAT_1804fb290;   // :69-71
  fVar15 = fVar15 * fVar15 * (DAT_1804fbfc8 - (fVar15 + fVar15));                                               // :72
```
`DAT_180502368` f32@ = 64.0, `DAT_1805023c8` f32@ = −0.125 → `r = 1 − √(dx²+dz²)/8`; **`wf = r²·(3 − 2r)`**, 0 outside radius 8. Gate = a **diagonal parity test on the 4 cells around the sample** (the two diagonals must disagree) using `(kind & 0xfe) == 2` (water kinds 2/3) on cell byte `+0xd`.

### 3.4 `FUN_1804d2070` (815 B, ×3) — zone histogram → 5 normalised slots
```
uVar10 = (ulonglong) *(byte *)(param_1 + 0x12 + … * 0x18);                                 // FUN_1804d2070.condensed.c:156-159
*(float *)(*param_2 + uVar10 * 4) = fVar5 + *(float *)(*param_2 + uVar10 * 4);             // :160
fVar26 = *(float *)param_2[1] / fVar26;  *(float *)param_2[1] = fVar26;                   // :175-176
FUN_1804d0f70(fVar26,&local_48,&local_50,param_2);                                          // :179
```
Zone byte `+0x12` histogram with the same kernel, normalised; then a post-pass `FUN_1804d0f70` (also called from `cb910` at `C:397`; not decompiled).

### 3.5 How coverage and class feed water-vs-land
`FUN_1804ce920` (coverage over the 64×64 `CoverageMask`) is called at `A:2059` (per column), `A:1366` and `A:1575` (candidate acceptance: `if ((fVar98 < fVar97) && …` `A:1369`, `A:1577` — coverage must exceed `DAT_1804fb6e8` = 0.5). In the per-column loop `s` (§3.1) is the blend between the land palette and the "bare" colour (`2·(1−s)` added to every channel), and the `FUN_1804cc390` histogram (`A:2067`) feeds the grid state that `FUN_1804cb910` reads for its water/zone logic.

---

## 4. The colour path (land branch `A:2140-2790`)

Inputs: `fVar97/fVar98/fVar99/fVar100` = 4 neighbour heights, `auVar236._0_4_` = 0.5 (`DAT_1804fb6e8`), `auVar232._0_4_` = 0, `auVar234` = `local_224` (coverage `s`), `auVar238/239` = `FUN_1804cc390` histogram lanes, `local_268` = `FUN_1800e0800`'s RGB.

### 4.1 Gate A — slope keeps bare earth
```
auVar163 = vandps_avx(ZEXT416((uint)(fVar98 - fVar97)),auVar104);                            // A:2543
if ((DAT_1804fbfd8 <= auVar163._0_4_) || (… (fVar99 - fVar100) …, DAT_1804fbfd8 <= …)) goto LAB_1804a5770;   // A:2544-2546
```
`DAT_1804fbfd8` f32@ = 2.0: if either neighbour-height difference is ≥ 2 → bare earth, **unless** `local_224 < DAT_1804fe518` (0.1) (`A:2547`).

### 4.2 Gate B — noise "rock" mask
```
fVar98 = (float)FUN_1800e2850(&DAT_18059bb38,local_4a0,dVar72);                             // A:2617
bVar93 = fVar98 * DAT_1804fe628 + DAT_1804fe760 <= auVar234._0_4_;                          // A:2618
```
`local_4a0 = dVar72 * DAT_180501b68 + DAT_1805324f8` (`A:2014`, `DAT_180501b68` f64 = 0.05, `DAT_1805324f8` f64 = 8411122), `dVar72 = local_1d8 * DAT_180501b68 + DAT_180532508` (`A:2551`, `DAT_180532508` f64 = 884646). With `DAT_1804fe628` f32@ = 0.05 and `DAT_1804fe760` f32@ = 0.2: **rock when `s ≥ 0.2 + 0.05·n`**.

### 4.3 Gate C — grass vs earth
```
if ((DAT_1804fe5fc <= local_224) || ((fVar100 + fVar99 + fVar97 + fVar98) * DAT_1804fe530 <= DAT_180532500)) {   // A:2164-2165
```
`DAT_1804fe5fc` f32@ = 0.3, `DAT_1804fe530` f32@ = 0.25, `DAT_180532500` f32@ = 508 → grass when `s ≥ 0.3` **or** the 4-neighbour mean height ≤ 508; else bare earth (`goto LAB_1804a5770`). Within grass:
```
if ((float)auStack_1866c._4_4_ <= auVar236._0_4_) { … if (auVar236._0_4_ < local_42c) { FUN_180112d90(…);   // A:2170, A:2176-2177
else { … fVar97 = (float)FUN_1804cce90(pvVar41,local_f8,local_100,local_238,4); … if (auVar236._0_4_ < fVar97) { FUN_180112d90(…)   // A:2183-2191
```
Grass needs the `FUN_1804cc780` snow fraction ≤ 0.5 and (`local_42c` > 0.5 or zone-4 coverage `FUN_1804cce90(…,4)` > 0.5). The grass RGB is blended over the base with `_DAT_1804fbe40..4c` (all 0.0 on disk: `auVar244._4_4_ = auVar243._4_4_ * _UNK_1804fbe44 + fStack_18674;` `A:2194` — lanes take the base colour).

### 4.4 Earth colour
```
FUN_1800e0a90(&uStack_18678,local_f8,(ulonglong)local_100 & 0xffffffff,iVar35, in_stack_fffffffffffe7958);   // A:2231-2232
```
`param_4 = iVar35` is the **quantised land height** (`iVar35 = (int)uVar51 - (int)(uVar51 % (ulonglong)param_5);` `A:2087`); the four coverage weights ride on the stack (`A:2226-2230`). The tint weight is `local_398` or `(z&1)·0.1 + 0.65` (`A:2221-2225`; `DAT_1804fe518` f32@ = 0.1, `DAT_1804feeb8` f32@ = 0.65).

### 4.5 Snow (material 9)
```
if (((*(char *)(pvVar41 + … * 0x18 + 0x15) == '$') && (DAT_1804fe5a0 < auVar234._0_4_)) && (auVar238._0_4_ < DAT_1804fe518) && ((bVar34 & 0xfb) != 0x11)) {   // A:2640-2645
  … FUN_1800e0a90(&uStack_18678,local_f8,(ulonglong)local_100 & 0xffffffff,uVar71, …);   // A:2653-2654
  … bVar34 = 9;                                                                         // A:2664
```
Cell kind `'$'` (0x24) with `s > 0.75` and histogram lane < 0.1 → **snow (id 9)**, colour re-sampled from `FUN_1800e0a90`.

### 4.6 Final voxel output format
```
lVar53 = (uVar71 * 0x559 + uVar51) * 3;                                                  // A:2737
*(undefined1 *)((longlong)local_198 + lVar53) = uVar29;  … + 1 … + 2                     // A:2738-2740
```
`local_198 = (void *)(param_2 + 0x14);` (`A:555`): **RGB, 3 bytes per voxel, row stride 0x559 (1369), 80 layers** (`uVar71 < 0x50`), layer cap `iVar35 + 0x4f` (`A:2682`). The top layer is shaded by `local_208·s` (`auVar140._0_4_ = local_458 + (float)local_208._0_4_ * auVar163._0_4_;` `A:2709`) and the layer below by `0.5·…` (`DAT_1804fb6e8 * (float)local_348._0_4_ * (float)local_208._0_4_ + local_458` `A:2749`). The whole buffer is max-reduced and handed to `FUN_1804b0ae0` at publish time.

---

## 5. The structure hook — exact conditions

There is **no per-voxel "place a structure" test** in the sampler. The hooks run in the **block-cache fill** path, which is entered when the hashed lookup misses or the slot's coordinates do not match:
```
if (pdVar62 == (double *)&DAT_fffffffffffffffe) goto LAB_1804a2340;                     // A:720  (miss → eventually LAB_1804a2600)
if (… (*(int *)pdVar69 != (int)local_110)) || (*(int *)((longlong)pdVar69 + 4) != (int)local_140)) goto LAB_1804a2340;   // A:722-725
```
The fill path (`A:8157-8339`) then does:
1. **Claim a slot** — `uVar75 = FUN_1804d07f0(uVar51,&local_328);` `A:8163` (`FUN_1804d0b00` for the 1024-slot table, `A:8653`/`A:8797`). Claimed slots get state `1,1` (`((int *)((longlong)pdVar62 + 0xc00c))[0] = 1; … [1] = 1;` `A:8182-8183`); other threads block in `_Cnd_wait(pdVar69 + 0x180e,pdVar43);` `A:738`.
2. **Build the 3×3 tile context** — nine `FUN_180114f70` calls (`A:8260`, `A:8296-8304`): centre `(local_110,local_140)` and the eight neighbours `(x−1,z−1) … (x+1,z+1)`.
3. **Call the structure dispatch**:
```
FUN_18022f2d0(&local_670,local_110,local_140,&uStack_18678,in_stack_fffffffffffe7958);   // A:8306
FUN_180236130(local_110,local_140,&uStack_18678,0);                                      // A:8307
```
These fill the local 0x18000-B cell buffer `auStack_1805e` (zeroed at `A:8220-8256`), which is then copied cell-by-cell (64×64 × 12 B) into the cache slot (`A:8312-8332`).
4. **Commit** — `*(int *)((longlong)pdVar62 + 0xc00c) = 2;` `A:8336`, `_Cnd_broadcast();` `A:8339`.

A second hook is in the **coverage-mask cache** (1024-slot table at `local_138 + 0x89df928`, `A:8457-8461`): after `FUN_1804d0b00` claims a slot,
```
FUN_18022f120((ulonglong)pdVar69 & 0xffffffff,local_140,pdVar62 + 1,0);                    // A:8711
… FUN_18022f120(local_128._0_8_,local_188._0_8_,pdVar70 + 1,0);                          // A:8861
```
i.e. **`FUN_18022f120(tileX, tileZ, CoverageMask* out, 0)` builds the 64×64 coverage bit-mask of one tile** — this is where a structure footprint enters the coverage mask that `FUN_1804ce920` later reads.

**Kind-8/11 and kind-9 footprint predicates** run in the decoration loop, gated on the cell's kind byte `puVar84[7] == '\t'` (`A:6144`):
```
cVar30 = FUN_180368d60(local_f8,local_1d8,(longlong)iVar60,local_188._0_8_, local_128._0_8_);   // A:6151-6152
if (cVar30 != '\0') { … FUN_1800e1d90(&uStack_18678,local_f8,local_100,iVar60,auVar234._0_4_);   // A:6153-6157
… cVar30 = FUN_1803686c0(local_f8,local_1d8,(longlong)iVar60,local_188._0_8_, local_128._0_8_);  // A:6217-6218
```
When a predicate returns non-zero the voxel gets the **rock colour** `FUN_1800e1d90`; otherwise the loop continues. Arguments are `(x, z, layer, cellRecord, record2)`.

**Summary**: terrain generation triggers structure placement **only when a block is first computed** (cache miss → inline fill). The hooks are `FUN_18022f2d0` + `FUN_180236130` (cell grid from the 3×3 tile records) and `FUN_18022f120(tileX, tileZ, out, 0)` (per-tile coverage mask). This function only *reads* the resulting cells (`+0x15` kind, `+0xe/+0xf` class bytes) to decorate.

---

## 6. Small callees (one paragraph each; files under `re\decomp\`)

- **`FUN_1804cb910`** (2652 B, ×11) — **the column height blend** (§2). Fixed-point 16-voxel window ±16 at the warped position; `((ovX·ovZ)/2⁴⁰)²` weights; per-kind/zone accumulators; `k = 8` for water / class ∈ [3,24] / {1,32}; `FUN_1804d1d10` water rescale `(1−t)/(1−s)` on land; zone-pick `share > 0.5`; `h = baseH + (ramp·0.75 + 0.25)·zoneH/zoneW`; emitted via `FUN_1804d1160`. Key constants: `DAT_1804fede4` 2³², `DAT_1804fe4e4` 1/2³², `DAT_180501d28` 1/256, `DAT_1804fe5f0` 8, `DAT_180501d2c` 0.16, `DAT_1804fe540` −0.5, `DAT_1804fe550` 10, `DAT_1804fe5a0` 0.75, `DAT_1804fe530` 0.25.
- **`FUN_1804cc780`** (981 B, ×3) — land class histogram (§3.2): height word, bytes +6/+7 (÷255), flag bit 7, and the bit-6 **snow fraction** at `param_2+0x1c`.
- **`FUN_1804d1d10`** (437 B) — **the genuine `waterFactor`** (§3.3): 4-cell diagonal parity on water kinds, `r = 1 − √(dx²+dz²)/8`, `wf = r²(3−2r)` (`DAT_180502368` 64, `DAT_1805023c8` −0.125).
- **`FUN_1804d2070`** (815 B, ×3) — zone-byte (`+0x12`) histogram → 5 normalised slots, then `FUN_1804d0f70` post-pass (§3.4).
- **`FUN_1804ccb70`** (773 B) — weighted **mean of the cell height word**: `auVar27 += w·*(ushort*)cell` (`FUN_1804ccb70.condensed.c:153-156`), returns `Σw·h / Σw` (`:166-171`); 0 when the window is empty.
- **`FUN_1804cce90`** (809 B, ×2) — **class-pair coverage**: same kernel, but a cell counts only if `*(char *)(param_1 + 0x12 + lVar6 * 0x18) == param_5` (zone match, `FUN_1804cce90.condensed.c:138`), and lands in the numerator only when `+0x13 == param_6` (`:155`). Called with `param_5 = 4` at `A:2184` (zone-4 share gating grass).
- **`FUN_1804cd1d0`** (772 B) — weighted mean of the cell **height word** (same as `ccb70` but indexing `*(ushort *)(param_1 + … * 0x18)`, `FUN_1804cd1d0.condensed.c:153-157`); used at `A:2795` for the "above ground" band of a column.
- **`FUN_1804cd4f0`** (849 B) — **multi-cell feature footprint test**: requires `param_4 - 1 < 8 && param_5 == 1` (`FUN_1804cd4f0.condensed.c:45`); for cell classes `0x19`/`0x1a` it walks a `param_4 × param_4` block of 16-voxel cells, calls `FUN_180117650` per sub-cell (`:90`, `:135`), and returns 0 / 1 / 2 / 3 (2/3 = "present and tall" for class `0x1a`). Used at `A:6765`.
- **`FUN_1804cd850`** (4010 B) — **decoration descriptor builder**: from the tile's cell at `(x>>6, z>>6)` it derives a seed `uVar19` (`FUN_1804cd850.condensed.c:63-66`), a decoration kind `iVar14` from class `+0xf` (`:71-104`, table `DAT_180531ad4` = {1,2,3,4,5,6,7,9}), two hashed colour/tint pairs via `FUN_180111090`/`FUN_180118450`/`FUN_180117f10`, special cases for class 5 (`:234-315`, size `0x82 + %50`) and class 10 (`:316-320`), and copies the 8 surrounding cells' class/height bytes into slots `+0x6c..+0xe4` (`:324-657`).
- **`FUN_1804d07f0`** (710 B) / **`FUN_1804d0b00`** (710 B) — **cache-slot evictors** for the 2048-slot (`0xc0b8`-B slots, `0x7ff` mask) and 1024-slot (`0x180c0`-B slots, `0x3ff` mask) block caches: walk the LRU list, unlink a slot with state `(2,0)`, write `0xfffffffe` into its hash bucket, and return its index (or −1). `FUN_1804d07f0.condensed.c:30-35`, `:77-115`; `FUN_1804d0b00.condensed.c:30-35`, `:77-115`.
- **`FUN_1804d0e10`** (255 B) — constructor for the candidate-map object: `operator_new(0x30)` list head + 16-bucket array, `*param_1 = 0x3f800000` (1.0f) (`FUN_1804d0e10.condensed.c:19-28`); called at `A:1415`.
- **`FUN_1804d23b0`** (725 B) — `unordered_map` **`operator[]`-style insert**: FNV-1a hash of an 8-byte key (`0xcbf29ce484222325`, `0x100000001b3`, `FUN_1804d23b0.condensed.c:28-36`), rehash when load > 1 (`:54-96`), returns `{node, inserted}`. Called at `A:3714` with key `(cellIndex | y<<32)` for the decoration dedup map.
- **`FUN_1800e0800`** (650 B) — **ground/rock colour selector**: `bVar3 = (param_7 < 0.5) && (param_6 < 0.1) && (0.75 < param_5)` (`FUN_1800e0800.condensed.c:27-30`, `DAT_1804fb6e8` 0.5, `DAT_1804fe518` 0.1, `DAT_1804fe5a0` 0.75); when set, top = 10.0 (`DAT_1804fe550`) else 0; material byte `+0xc` = `bVar3·4 + 5` (5 or 9). If `param_10 <= top` → pure earth `FUN_1800e0a90` (`:36-40`); else blends earth with rock `FUN_1800e1d90` by `t = (param_10 − top)/[10 or 20]` (`:48-69`, `DAT_1804fe628` 0.05 / `DAT_1804fb340` 20.0), or pure rock (material 6) above 20 (`:73-74`).
- **`FUN_1800df0a0`** (507 B) — mutex-guarded **push_back of a `uint`** into a vector at `+0x50` (`FUN_1800df0a0.condensed.c:149-154`); called at `A:551` to retire the block's previous job id.
- **`FUN_1801108b0`** (1242 B) — **structure-interior voxel predicate** for cell classes `0x1f` (ring-shaped footprint: radius `(uVar3>>6 & 0xc)+12`, `FUN_1801108b0.condensed.c:44`, with "wall band" exclusion `:102-140` and a hash gate `% 5 + 6` `:141-147`), `0x1e` (returns 3 for `(7|8, 3, y∈1..21)`, `:152-154`; 1 for `(4|11, 4|11)` `:155-162`; `0x20801` on ring rows `:163-170`) and `0x1d` (round footprint `hypot(x−7.5, y−7.5)`, `:176-201`, radii 6.5/5.1/7.6 → `DAT_180501bd4/b9c/bd8`). Used at `A:7583`; result feeds `FUN_180110d90`.
- **`FUN_180110d90`** (765 B) — **structure-block colour**: per class and sub-index picks a tint scalar (`0.04·k`, `DAT_1804fe6c8`, `:37`; or hash-derived `% 5`, `:50`) and outputs `RGB = (tint·{35,5.1,0,0}+1)` (`DAT_180501b98`, `:91-101`), fixed pairs for kind 3 (`{123,82,42}` / `{143,99,52}`, `:68-76`) and kind 2 (`t·{184,151}` + 71, `:78-88`). Written into the column at `A:7586-7614`.
- **`FUN_1801233f0`** (54 B) — C++ **exception thrower** (`_CxxThrowException(…,&DAT_180557fd8)` `FUN_1801233f0.condensed.c:15`), called with code 1 on every `_Throw_Cpp_error` path; not terrain logic.
- **`FUN_180484000`** (2650 B) / **`FUN_180484a60`** (1294 B) / **`FUN_180484f70`** (912 B) — **tree/feature canopy colour + extent**: hash `param_1·100 + 0x3d7` (`FUN_180484000.condensed.c:48-54`), three canopy-shape branches keyed on `param_6` and a `%1000 < (param_5 − 0.35)·5` gate (`:78-81`, `DAT_180525ac8` −0.35, `DAT_1804fe5c0` 5), producing a start/extent pair (`param_3`, `param_4`) with heights 100–230+ and a `param_7`/`param_8` lerp toward `{100,60}` / `{200..255}` (`:214-259`, `:266-308`); below `param_5 < 0.3` the colour is forced to `{220,320}` (`:260-265`). `4a60`/`4f70` are the same generator for kind 3 / kind 4 cells (`A:5172-5199`).
- **`FUN_1804b0ae0`** (4222 B) — **publishes the finished block**: claims a render slot (`FUN_1802997b0`, `FUN_1804b0ae0.condensed.c:69`), streams the 0x559-stride RGB buffer into the sector's vertex/index buffers (`lVar40`/`lVar38`/`lVar49`, `:83-85`), emits 4 vertices + 6 indices per visible voxel (`:180-195`, `:376-381`), and sets the block's ready bit (`*puVar2 = *puVar2 | 1L << ((byte)uVar4 & 0x3f);` `:461`).
- **`FUN_1804eee48`** (155 B) / **`FUN_1804eec14`** (120 B) — CRT/threading plumbing: TLS exception-frame push (`FUN_1804eee48.condensed.c:11-32`) and the `_Init_thread_header`-style one-time-init barrier (`SleepConditionVariableSRW(…,&DAT_18073a4e8,…)` `FUN_1804eec14.condensed.c:23-24`). Not terrain logic.

---

## 7. Honest gaps

1. **`FUN_1804b3fe0` (36 KB, brief item 7) was not reached** — no decompile, no phase-level characterisation.
2. **Decoration loop `A:2919-8060`** (~5,100 lines): read at phase level only (dispatcher head `A:2919-3000`, the `FUN_1803686c0/d60` gate, the `FUN_1801108b0/110d90` stamp, `FUN_1804cd850`/`FUN_1804cd4f0` call sites). The per-kind decoration tables (trees/rocks/plants/ruins, e.g. `A:7626-7765` for class `0x1c` with kind `'#'`) are not transcribed.
3. **Not decompiled**: `FUN_1804d1160` (the final height emitter in `cb910`), `FUN_1804d0f70` (post-pass of `d2070` and `cb910`), `FUN_18022f120`/`FUN_18022f2d0`/`FUN_180236130` bodies, `FUN_1803686c0`/`FUN_180368d60` bodies, `FUN_180117650` (sub-cell test inside `cd4f0`).
4. The ten inlined-simplex TLS-guard blocks (`memcpy(&DAT_18059bb38,…`, ~40 lines each) were skipped as noise; their constants are already in the leaf findings.
5. Candidate record semantics in P3/P4 (`0x1aa` tag, `+0x10 = uVar65 + 2`, `+0x10 = uVar71 + 10`) are not traced to a consumer.
6. The hash constants (`0x165667b1`, `0x27d4eb2f`, `0x4bf19f61`, `-0xae502812aa7333`, `-0x3b314601e57a13ad`) are quoted, not explained.
7. The material-id byte `bVar34` values (3, 5, 9, 17, …) are listed as seen; their consumer is not traced.
8. Exact semantics of cell-record bytes beyond those named here (`+0xa`, `+0xb`, `+0xd`, `+0xe`, `+0xf`, `+0x12`, `+0x13`, `+0x14`, `+0x15`, `+0x16`, `+0x17`) are inferred from use.

---

## 8. Corrections to existing docs

### `cwo-tgen\web\js\tgen.js`

- **`b110` (`tgen.js:390-453`) — wrong window, wrong kernel, right shape.**
  - Window: `b110` uses a ±16-voxel window on 16-voxel tiles (`tx0 = Math.floor((px - 16) / 16)` `:393`) with `f = ovx * ovz / 256` `:401`. The real `FUN_1804cb910` uses the same ±16 window on **16-voxel cells** but the weight is `((ovX·ovZ)/2⁴⁰)²` in fixed point (`C:290-294`) — numerically identical to `(ovX·ovZ/256)²` for 16-voxel cells, so **the kernel is right**. The window extent is right too.
  - Class gate: `b110` tests `(r.cls & 7)` for the histogram (`:403`) and `cs = (_cw[2] + _cw[3]) / csum` (`:407`). The binary tests the **kind byte `+0xd`** directly (`bVar2 = *(byte *)(… + 0xd)` `C:295`) with a 16-slot histogram and water share `(hist[2]+hist[3])/total` — consistent.
  - **Water rescale is inverted**: `b110` computes `t = min(wf·0.16 + cs, 1); fw = t / cs;` (`:411`) and applies `fw` to **water** and `fl` to **land** — same as the binary (`auVar39 = auVar32 * fVar29` on all lanes with `fVar29 = (1−t)/(1−s)` `C:378-384`). ✔ matches.
  - `k` multiplier: `b110` uses `k = 8` for `isW || typ∈[3,24] || typ==0x1c || typ==1` (`:419`). Binary: `k = 8` for water **or** class `+0xf ∈ [3,24]` **or** class ∈ {1, 32} (`0x110000002`, `C:296-301`). **Wrong**: the 0x1c (=28) term is not in the binary's set; the binary's set is {1, 32} (bit 1 and bit 32 of `0x110000002` → values 1 and 32).
  - Zone pick `sw > 0.5` ✔ in threshold, but `b110` returns at the **first** zone (`zt = 1..4`, `break` at `:440`) while the binary falls through zones 1→2→3→4 and keeps the **last** qualifying one's accumulators (`C:400-418`); identical only when at most one zone exceeds 0.5. `ramp = min((sw − 0.5)·10, 1)` ✔.
  - **`b110` lacks** the per-zone "flag" `+1` (`C:307-336`, `C:436-437`).
- **`waterFactor` (`tgen.js:357-366`) — correct.** Diagonal parity on `(cls & 0xfe) === 2` (`:359-361`), `q = dx²+dz² < 64` (`:363`), `r = 1 − √q/8`, `r²(3−2r)` (`:364-365`) — matches `FUN_1804d1d10` line for line (`:36-72`).
- **`zoneEdgeCov` (`tgen.js:367-376`) — plausible but unverified**: it is `waterFactor`'s shape with a zone-tag equality instead of the water-kind test. No 0.2.5 function with that exact test was decompiled here; `FUN_1804cce90` (zone match + `+0x13` flag) is the closest real function and uses the overlap² kernel, not the radial smoothstep. Treat as unverified.
- **`waterCov` (`tgen.js:520-524`) — structurally right, constants unverified.** `3s²−2s³` twice with `·0.75+0.25` matches `A:2060-2065` exactly, but the binary's input is the `FUN_1804ce920` coverage (a bit-mask overlap² fraction), **not** a noise sample; the `noise70(x·0.0009+444, z·0.0008+222)` input is not in `FUN_1804a1ce0`.
- **`landCol` (`tgen.js:535-544`) — wrong.** The binary never uses height-banded RGB tables; land colour is `FUN_1800e0a90` (earth, `A:2231`), `FUN_180112d90` (grass), `FUN_1800e1d90` (rock) chosen by the coverage/slope/noise gates in §4, then multiplied by `s·shade` (`A:2709-2712`). The `516/740/800/1150` bands have no counterpart in this function.
- **Comment at `tgen.js:378-387`**: "the water rescale `min(1, cov*0.16 + w)/(1-w)` … confirmed in `FUN_1804ce920` / `FUN_1804cc390` / `FUN_1804d1d10`" — the rescale itself is in **`FUN_1804cb910` `C:368-384`**; `FUN_1804d1d10` only produces `wf`. Update the citation.

### `TERRAIN_PIPELINE.md` / `TERRAIN_DECOMP.md` (per the earlier leaf findings)
- The "column height blend `FUN_18045b110` → 0x471020" role is filled by **`FUN_1804cb910`** (0.2.5); "water pushdown" by **`FUN_1804d1d10` + the `C:376-384` rescale**; "macro coverage" by **`FUN_1804ce920` as called at `A:2059`**, with `s = (3c²−2c³)·0.75+0.25`.
- `FUN_1804a1ce0` should be described as the **terrain block builder**, not a sampler; its callers `sub_1804c1ec0` / `sub_1804c2450` are the block-job scheduler.

---

## Appendix — constants (VA → value → use)

| VA | value | use |
|---|---|---|
| `0x1804fb6e8` | 0.5 (f32) | water/zone share threshold; half-shade |
| `0x1804fb290` | 1.0 (f32) | clamp / `1−x` |
| `0x1804fbfc8` | 3.0 (f32) | smoothstep `3x²−2x³` |
| `0x1804fe5a0` | 0.75 (f32) | smoothstep scale; zone ramp slope |
| `0x1804fe530` | 0.25 (f32) | smoothstep bias; zone ramp bias; neighbour mean scale |
| `0x1804fe704` | 100.0 (f32) | depth divisor `(500−h)/100` |
| `0x1804fef74` | 255.0 (f32) | colour clamp |
| `0x1804fe6a4` / `0x1804fe5cc` / `0x1804fe78c` | 50 / 80 / 200 (f32) | underwater R/G/B scales |
| `0x1804fe5fc` | 0.3 (f32) | grass coverage gate |
| `0x180532500` | 508 (f32) | grass mean-height gate |
| `0x1804fe518` | 0.1 (f32) | low-coverage exception; tint step |
| `0x1804feeb8` | 0.65 (f32) | tint base |
| `0x1804fbfd8` | 2.0 (f32) | slope gate (bare earth) |
| `0x1804fe628` / `0x1804fe760` | 0.05 / 0.2 (f32) | rock mask `s ≥ 0.2 + 0.05·n` |
| `0x180501b68` / `0x1805324f8` / `0x180532508` | 0.05 (f64) / 8411122 / 884646 (f64) | rock-mask noise frequencies/offsets |
| `0x1804ff050` | 0.01 (f64) | base noise frequency in sampler |
| `0x1805271f8` | 0.025 (f64) | base noise frequency (x) |
| `0x180527200` / `0x180527218` / `0x180527220` / `0x180527238` / `0x180527228` / `0x180527230` | 4394 / 8009 / 10432 / 7892 (f64) | noise offsets |
| `0x1804fe654` | 15 (f32) | decoration noise amplitude |
| `0x1804fede4` | 4294967296.0 (f32) | 32.32 fixed-point scale |
| `0x180501d20` | 4294967295 (f64) | fixed-point overflow bound |
| `0x1804fe4e4` | 2.3283064365386963e-10 (f32) | 1/2³² |
| `0x180501d28` | 0.00390625 (f32) | 1/256 |
| `0x1804fe5f0` | 8.0 (f32) | `k` multiplier |
| `0x180501d2c` | 0.16 (f32) | water boost slope |
| `0x180502368` / `0x1805023c8` | 64 / −0.125 (f32) | waterFactor radius / slope |
| `0x1804fe540` / `0x1804fe550` | −0.5 / 10 (f32) | zone ramp |
| `0x1804fe5d4` | 1.5 (f32) | decoration height offset |
| `0x1804fe5d8` | −1.5 (f32) | decoration height offset |
| `0x1804ff160` / `0x1804fe5c0` | 70 (f64) / 5 (f32) | simplex ×70, warp ×5 |
| `0x1804fb5c8` / `0x1804fb630` | 0.5 / −1 (f64) | simplex falloff / G skew |
| `0x1804ff020` / `0x1804ff028` | 0.366025403784 / 0.211324865405 (f64) | simplex F2/G2 |
| `0x1804ff130` / `0x1804ff138` / `0x1804ff140` / `0x1804ff148` / `0x1804ff150` / `0x1804ff158` | −0.7 / 0.41 / 0.7 / 0.41 / 0.32 / 0.32 (f64) | simplex rotation |
| `0x180501b78` / `0x180501b68` / `0x180501b88` / `0x180501b70` | 0.07 / 0.05 / 3984 / 12333 (f64) | warp-pair frequencies/offsets (`FUN_180112830`) |
| `0x1805324e0` | `0x80040200` (vpshufb mask) | RGB byte shuffle (P3 copy) |
| `0x1805324f0` | `{2.0, 0, 2.0, 14.0}` (f32 ×4) | packed constants in P3 |
| `0x180531a8c` | 36 × u16: `363,364,0,135,365,…,412,413,414,441,417` | island/beach tag table (`uVar7` at `A:1387`) |
| `0x180531ad4` | {1,2,3,4,5,6,7,9} (i32 ×8) | decoration kind table (`FUN_1804cd850`) |
| `0x1805023d0` | bytes {4,4,18,4,32,4,46,4, 4,18,18,18,32,18,46,18} | decoration size table |
| `0x18059b2e0` | 24-B zero record `00…7f7f…0400…` | out-of-grid default cell |
| `0x1804fbe40..4c` | 0.0 ×4 (f32) | grass/base lane blend (all base) |
| `0x1804ff090` / `0x1804ff0a0` / `0x180501e10` / `0x180532510` | 320 / 220 / 220 / 235 (f32) | bare-material colours (`A:2668-2673`) |
| `0x1805019d0..1a80` | {1,2}, {0x3d,0x27d4eb2d,0x51eb851f,0x32}, … | hash multipliers for decoration RNG |
