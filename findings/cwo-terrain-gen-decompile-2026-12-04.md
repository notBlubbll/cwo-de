# CWO 0.2.5 terrain generation -- decompiled aggregates & JS-port diff

**Status: PASS 2 COMPLETE for the assigned tail.** Pass 1 read the aggregates line-level; pass 2 (this
revision) closes **O4** (`FUN_180119450` finaliser -- new section 8), **O5** (`FUN_180114f70`
post-evaluation -- new section 7) and **O6** (`FUN_1804d3ab0` water/land/beach column fill -- new
section 9), narrows O1/O3/O9 with new evidence, and closes **O7** at the constant-survey level.
Everything marked PROVEN is quoted from the 0.2.5 decompiles; everything else is tagged INFERRED/OPEN.

**Target verified:** `game-lib\releases\c5c08b24fcc63a692445e9623a882440ca13b6da9241eeea74af5aed95f5c8f2\cubeworld-avx2.dll`
SHA256 `574FE21BAA2BCE757832DE126ED57941C45433EE96FCED25EE6D7023B75C8F17` (image base 0x180000000,
project `re\ghidra-proj\cwo025`). SHA re-verified at the start of pass 2. All constants below were
read from `.rdata` via pefile (pass-2 dump script:
`C:\Users\User\AppData\Local\Temp\opencode\dump_consts_pass2.py`; pass-1 script
`read_consts_terrain.py`). Pass-1 handoff state: `C:\Users\User\AppData\Local\Temp\opencode\state-terrain-agg.md`.

Source decompiles used this pass (all pre-existing, read-only):
`re\tgen-decompile\fn\FUN_180114f70.condensed.c` (252 ln), `re\decomp\FUN_180119450.condensed.c`
(512 ln), `re\tgen-decompile\fn\FUN_1804d3ab0.condensed.c` (3998 ln; regions :1-120, :121-460,
:460-600, :600-1000, :999-1383, :1380-1709, :1710-1909, :3100-3189 read in full or targeted; the
rest scanned by call-site/constant grep). Condensed-text completeness for `FUN_180114f70` was
cross-checked against the full 48 KB decompile `FUN_180114f70.c`: every store to `param_3` and every
call site appears in the condensed text (the extra ~5 KB of function size is repeated TLS
lazy-init guards around each `FUN_1800e2850` noise call).

---

## 1. FUN_180111db0 -- the 5-float weight aggregate (PROVEN line-level)

Signature `void FUN_180111db0(longlong world, ulonglong tileX, ulonglong tileZ, float *fxy)` --
2653 B, engine copy; byte-twin `FUN_1804cb910` (2652 B, map-baker, 11 call sites, all inside
`FUN_1804a1ce0`). 31 call sites for the engine copy incl. the section generator x5.

### 1.1 Position and window
```
fVar33 = *param_4;                                                  // FUN_180111db0.condensed.c:94
local_148 = (longlong)(fVar33 * DAT_1804fede4) + (param_2 << 0x20);  // :100
```
`DAT_1804fede4` = `4294967296.0` = 2^32 -> the position is 32.32 fixed (tile index << 32 plus a
fractional part). Window = +/-16 VOXELS: `local_128 = local_148 - 0x1000000000` clamped to >= 0
(`:124-127`), i.e. one 16-voxel tile each side -> the tile loop covers at most **3x3 tiles**
(`uVar17` from `local_128 >> 0x24` to `uVar23`, `:173-182`).
Grid header on the world object: `+0x360` minTileX, `+0x364` minTileZ, `+0x368` maxTileX+1,
`+0x36c` maxTileZ+1. Record array base = world, record stride 0x18, row stride **6** (engine) /
**0x800** (map twin `FUN_1804cb910`, whose header sits at `+0x6000000/+4/+8/+c` -- the ONLY structural
difference between the twins; every formula below is byte-identical in both).

### 1.2 Kernel weight
```
fVar33 = auVar42._0_4_ * auVar38._0_4_ *
         (float)(SUB168(auVar32 * auVar45,8) << 0x20 | SUB168(auVar32 * auVar45,0) >> 0x20);  // :288-291
fVar33 = fVar33 * fVar33;                                                                      // :292
```
`auVar42 = DAT_180501d28 = 0.00390625 = 2^-8`; `auVar38 = DAT_1804fe4e4 = 2.3283064365386963e-10 = 2^-32`;
middle term = the 128-bit overlap product >> 32. Per-axis overlap in voxels (`:279-287`):
`ovX = min((t+1)*16, px+16) - max(t*16, px-16)`. Numerically **`w = (ovX*ovZ/256)^2`** -- the same
number the doc's `(overlap^2)*(2^-32*1/256)` once both overlaps are read as 32.32 fixed. The port's
`tgen.js:407` `f = ovx*ovz/256, w = f*f` matches exactly.

### 1.3 Water test -> weight x8
```
bVar2 = *(byte *)((longlong)puVar1 + 0xd);                                            // :293
if ((((bVar2 & 0xfe) == 2) ||
     (bVar3 = *(byte *)((longlong)puVar1 + 0xf), bVar3 - 3 < 0x16)) ||
    ((fVar27 = fVar33, bVar3 < 0x21 && ((0x110000002U >> (bVar3 & 0x3f) & 1) != 0)))) {  // :294-297
  fVar27 = auVar40._0_4_ * fVar33;                    // auVar40 = DAT_1804fe5f0 = 8.0   // :298
}
```
Three clauses: **byte@+0xd in {2,3}**, or **byte@+0xf in [3,0x18]**, or **byte@+0xf in {1,28,32}**
(`0x110000002` = bits 1, 28, 32). Any -> weight x8 (`fVar27`), else weight x1.

### 1.4 The accumulators (`:300-341`)
| accumulator | source bytes | meaning |
|---|---|---|
| `auVar48` | `fVar27` | water-adjusted weight sum(k*w), k in {1,8} |
| `auVar50` | `fVar27 * (float)*(ushort*)rec` (`:303, :338`) | sum(k*w) * **u16@+0** -- the LEVEL channel |
| `auVar34` | `w` (`:339`) | total weight |
| `auVar44` | `w * (float)(byte)puVar1[6]` (`:340`) | **byte@+6** |
| `local_118[]` | `w`, indexed by **byte@+0xd** (`:302`) | class histogram |
| `auVar46` / `auVar52` lanes / `auVar36` | `w` per `switch((char)puVar1[9])` cases 1..4 (`:303-337`) | zone weight; ZONE = **signed byte@+9** |
| `local_1a0/1a4/1a8/1ac` | `w * (float)(int)(char)puVar1[5]` (`:309,317,325,335`) | zone height; **signed byte@+5** |
| `local_1b0/1b4/1b8/1bc` | `w` when `(char)*(char*)(puVar1+0x13) == 1` (`:305,313,321,331`) | zone beach weight; **byte@+0x13** |

### 1.5 The outputs (`:348-439`)
```
fVar43 = auVar44._0_4_ / fVar33;                       // (sum(w*byte@+6))/sum(w)          :352
fVar49 = auVar50._0_4_ / auVar48;                      // (sum(k*w*u16@+0))/sum(k*w)      :360
auVar31 = ZEXT416((uint)(fVar43 + fVar49));                                                 // :385
```
**baseH = (sum(w*byte@+6))/sum(w) + (sum(k*w)*u16@+0)/sum(k*w)** -- the 5-float aggregate's height is
the sum of a byte@+6 mean and a water-weighted u16@+0 mean.
Dominant-zone selection (`:397-427`): the FIRST zone z in {1,2,3,4} with `zoneW[z] > 0` AND share > 0.5
(`DAT_1804fb6e8` = 0.5) -- checks local_19c, then local_1c0/fStack_180, local_1c4/fStack_17c,
local_1c8/local_178. On selection (`LAB_1801126de`, `:429-436`):
```
auVar45 = vminss_avx((fVar33 + DAT_1804fe540) * DAT_1804fe550, 1.0);   // DAT_1804fe540=-0.5, fe550=10.0
fVar33 = auVar31._0_4_ + ((auVar45._0_4_ * DAT_1804fe5a0 + DAT_1804fe530) * local_1a0) / local_19c;
//                         ^DAT_1804fe5a0=0.75  ^DAT_1804fe530=0.25      ^local_1a0=zoneH  ^local_19c=zoneW
auVar32 = vcmpss_avx(DAT_1804fb6e8, auVar32._0_4_ / local_19c, 1);      // beachW/zoneW > 0.5
auVar32 = vblendvps_avx(fVar33, fVar33 + DAT_1804fb290, auVar32);       // DAT_1804fb290=1.0
FUN_180119450(x, y, auVar32._0_8_, &world);                              // :438
```
i.e. **`h = baseH + (min(1,(share-0.5)*10)*0.75 + 0.25) * (zoneH/zoneW)`, plus +1 when the zone's
beach share > 0.5**, then handed to the per-point finaliser `FUN_180119450` which writes the world height.
No-zone fallback (`:417-425`): a 6-lane sum of the water-rescaled histogram compared with
`vcmpss(0.5, sum, 1)` -> `baseH` or `baseH + 1.0` via `vblendvps`, then `:444`
`FUN_180119450(x, y)` (the degenerate call that writes a default).
Water rescale (`:362-384`): calls the helper `FUN_18011a000` (the water-edge smoothstep, see section 5)
and, when its return `fVar29 > 0` and the local water share `fVar5` is in (0,1):
`t = min(1, fVar29*0.16 + fVar5)` (DAT_180501d2c = 0.16) and the factor `(1-t)/(1-fVar5)` multiplies
`fVar27`, `fVar28` and the 4 histogram lanes (`auVar39`/`auVar32`). INFERRED lane note: the exact
which-lane-gets-which-factor split is proven for the two scalars; the 4-lane vector application is the
same expression applied lane-wise.

### 1.6 relation to tgen.js b110 / waterFactor
`b110` (tgen.js:396-459) is the port of this function; `waterFactor` (tgen.js:357-366) is the port of
`FUN_1804d1d10` (the map-side water-edge helper). The two-port split in JS mirrors the twins'
split in the binary. Divergences are tabulated in section 10 (D1-D13).

## 2. FUN_18011a750 -- 5-channel histogram on cell+0x12 (PROVEN line-level)

Signature `(world, undefined1(*)[16] out, tileX, tileZ, float* fxy)` -> a 16-byte out struct plus a
4-byte 5th slot at `out[1]` = **5 floats total** (matches the "5-float aggregate" contract: `*param_2`
zeroed as 16 bytes at `:107`, `*(undefined4 *)param_2[1] = 0` at `:108`).
Same 32.32-fixed input conversion, same +/-16-voxel window, same grid header +0x360/+4/+8/+c, same
kernel `w = (ovX*ovZ/256)^2` (`:150-152`).
Cell byte read (`:154-156`):
```
uVar10 = *(byte *)(param_1 + 0x12 + ((ulonglong)((int)uVar17 - uVar1) + (ulonglong)uVar21 * 6) * 0x18);
*(float *)(*param_2 + uVar10 * 4) = fVar5 + *(float *)(*param_2 + uVar10 * 4);        // :157
```
i.e. **byte@+0x12** -- the zone-tag byte, the same byte `FUN_18011a1c0` compares against the zone --
indexes a 4-lane float histogram at `out` (plus the 5th channel zeroed at entry).
Normalisation (`:165-174`): `out[0..3] /= total` and `out[4] /= total` when `total > 0`.
Tail (`:176`): `FUN_180119260(...)` applies the zone-edge rescale to the SAME struct in place.
PORT STATUS: not ported anywhere in tgen.js (no function reads +0x12). No divergence -- pure absence.
PASS-2 note: consumers of the upper lanes exist in `FUN_1804d3ab0` (:1118/:1211/:3128 compare an
upper lane against 0.5) -- see OPEN O1.

## 3. FUN_18011a360 -- histogram on cell+0xd + water-edge blend (PROVEN line-level)

Signature `(world, undefined1(*)[32] out, tileX, tileZ, float* fxy)` -> a 32-byte struct at `*param_2`
plus 8 bytes at `param_2[1]` = **40 bytes = 10 float channels** (INFERRED count from the zeroing at
`:50-54`: four 8-byte stores + one 8-byte store; the call-graph note "7-channel" was WRONG).
Same fixed/window/grid/kernel (`:168-170`). Cell byte (`:172-174`): **byte@+0xd** -- the same byte
FUN_180111db0's water test and class histogram read -- indexes the 10 channels (`:175`), normalised
by total (`:183-200`).
Water-edge blend (`:202-234`): calls `FUN_18011a000` -> `fVar28` (the smoothstep value of section 5),
then, when `0 < fVar5 < 1` where `fVar5 = *(float*)(*param_2+8) + *(float*)(*param_2+0xc)` (two
specific histogram channels -- the water lanes):
```
auVar3 = vminss_avx(ZEXT416((uint)(fVar28 * DAT_180501d2c + fVar5)), ZEXT416((uint)DAT_1804fb290)); // :207
auVar3 = vinsertps_avx(ZEXT416((uint)(DAT_1804fb290 - auVar3._0_4_)), auVar3, 0x10);              // :209
auVar4 = vinsertps_avx(ZEXT416((uint)(DAT_1804fb290 - fVar5)), ZEXT416((uint)fVar5), 0x10);       // :210
auVar3 = vdivps_avx(auVar3, auVar4);                                                              // :211
```
so the per-lane factors are **`(1-t)/(1-s)` and `t/s`** with `t = min(1, wf*0.16 + s)` (0.16 =
DAT_180501d2c) -- broadcast over lanes via `vshufps(0x50)` + `vpermpd(4)` (`:212-213`) and applied to
lanes 0..7 (`:219-226`); the last two channels (`param_2[1]`, the pair in `uVar1`) are multiplied by
the raw smoothstep `fVar28` (`:228-233`). This IS the doc's water-edge blend
`(f*(-0.125)+1)^2*(3-2*f)` with `f = sqrt(dx^2+dz^2)`, guard `f < 64` -- the guard is on the SQUARED
distance: `fVar5 < DAT_180502368` where DAT_180502368 = 64.0 (section 5).
PORT STATUS: not ported in tgen.js. Absence only.

## 4. FUN_18036d260 and FUN_18036d650 -- the LEVEL-offset disagreement, SETTLED

Both functions were read from BOTH copies in the corpus (`re\decomp\` and `re\struct-decomp2\fn3\`) --
the two copies are identical line-for-line, so the disagreement was in the notes, not the code.

**FUN_18036d260** (`(world, out, tileX, tileZ, float* fxy)` -> 4 floats at `out+0xc`, 1 float at `out+0x1c`):
```
bVar2 = *(byte *)(param_1 + 0x14 + lVar1 * 0x18);                       // :212  flag byte @+0x14
if ((bVar2 & 0x40) != 0) { fVar28 = fVar5 + fVar28; }                    // :213-215  water weight
auVar32 = vshufps_avx(auVar26, auVar26, 0xff);
if ((char)bVar2 < '\0') { auVar32 = ZEXT416((uint)(fVar5 + auVar32._0_4_)); }  // :217-220  bit 0x80 weight
auVar29 = vpmovzxbd_avx(ZEXT216(*(ushort *)(param_1 + 6 + lVar1 * 0x18)));      // :222  bytes +6..+9
auVar29 = vcvtdq2ps_avx(auVar29);
auVar29 = vdivps_avx(auVar31, auVar30);   // auVar30 = DAT_1804fef74 = 255.0     // :228
auVar26 = vmovlhps_avx(ZEXT416((uint)((float)*(ushort *)(param_1 + lVar1 * 0x18) * fVar5 + auVar27._0_4_)), auVar25);  // :234
*(float *)(param_2 + 0x1c) = fVar28;                                     // :246  -> 0x40-bit share
*(undefined1 (*)[16])(param_2 + 0xc) = auVar27._0_16_;                   // :247
if (0.0 < fVar24) { *(param_2+0xc) = auVar27/total; *(param_2+0x1c) = fVar28/total; }  // :248-255
```
It reads, from each `0x18`-byte record (row stride 6, index `((row-minX) + (col-minZ)*6)`): a flag
byte @+0x14 (bit 0x40 = water weight, bit 0x80 = another weight), **four bytes @+6..+9** (the ushort at
+6 zero-extended to 4), each divided by 255.0, and **u16 @+0** accumulated into lane 0. Output = the
5 weighted means. Same kernel, same window as FUN_180111db0.

**FUN_18036d650** (`(world, tileX, tileZ, float* fxy)` -> one float):
```
auVar27 = ZEXT464((uint)(fVar4 * (float)*(byte *)(param_1 + 0xc + ((ulonglong)uVar22 * 6 + (ulonglong)((int)uVar8 - uVar1)) * 0x18) + auVar27._0_4_));  // :201-204
if (0.0 < fVar25) { uVar23 = auVar26._0_4_ / fVar25; }                     // :214-218
```
It reads ONLY **byte@+0xc** and returns its weighted mean. (CONFIRMED IDENTICAL in both copies.)

**Settled:** the disagreement "bytes +6/+7" vs "ushort +0" was comparing two DIFFERENT channels of the
same record -- FUN_18036d260 reads BOTH u16@+0 and bytes +6..+9 (plus the +8/+9 bytes) and outputs
five separate weighted means; FUN_18036d650 reads a third channel, byte@+0xc. None of the three is
"the LEVEL offset" in isolation: **u16@+0 is the level-like channel** (it is also the value FUN_180111db0
uses as the per-tile height in `auVar50`), **+6..+9 are four 0..255 byte channels**, and **+0xc is the
water-average byte** the column decider `FUN_1800e0800` consumes (STRUCTURES_ENGINE 5.2). The exact
scaling of u16@+0 against the port's float height is OPEN (see O3, narrowed by sections 7-8).
PORT STATUS: neither function is ported (doc 7/9 already record "columnLayers returns zeros").

## 5. The edge helpers: FUN_18011a000 / FUN_1804d1d10 / FUN_18011a1c0 (PROVEN)

`FUN_1804d1d10` (437 B, the map side) and `FUN_18011a000` (443 B, the engine side) are the SAME
function on the two twins' grids (header +0x6000000 vs +0x360, stride 0x800 vs 6). This IS the real
`waterFactor` (the port's old comment `RVA 0x471020` was wrong; corrected by TERRAIN_DECOMP 13.3).

```
uVar11 = (*param_2 >> 0x24) + (uVar8 >> 0x23);          // tile index = round(fx/16)  :24
if ((minTileX < uVar11) && (uVar11 < maxTileX)) { ... }  // strict bounds, both sides  :27
lVar9  = (ulonglong)(~uVar4 + uVar13) * 0x800;          // row = z-1                   :32
lVar1  = param_1 + (lVar9 + (ulonglong)(uVar10 - uVar3)) * 0x18;      // cell (x, z-1)   :33
lVar14 = (ulonglong)(uVar13 - uVar4) * 0x800;           // row = z                     :34
lVar2  = param_1 + ((ulonglong)(~uVar3 + uVar10) + lVar14) * 0x18;     // cell (x+1, z)   :35
bVar7  = *(byte *)(param_1 + 0xd + (lVar14 + (uVar10 - uVar3)) * 0x18) & 0xfe;   // cell (x, z)  :36
```
**The 2x2 cell block is { (x,z-1), (x,z), (x+1,z-1), (x+1,z) }** -- anchored at the ROUNDED tile x,
spanning columns x..x+1 and rows z-1..z. Class byte @+0xd, tested `& 0xfe == 2` (in {2,3}).
**Parity (`:36-58`) -- a DIAGONAL CHECKERBOARD, not stripes:** either the anti-diagonal
{ (x,z), (x+1,z-1) } is water and the diagonal { (x,z-1), (x+1,z) } is not, or vice versa.
**Distance (`:59-73`):**
```
uVar12 = 0x1000000000 - uVar8; if (uVar8 < 0x800000000) uVar12 = uVar8;  // min(fx, 16-fx)
fVar5  = (float)(longlong)uVar12 * DAT_1804fe4e4 * ... + (z counterpart);  // dx^2 + dz^2 in voxels
if (fVar5 < DAT_180502368) {                    // DAT_180502368 = 64.0  -> f < 8 voxels
  auVar6 = vsqrtss_avx(fVar5, fVar5);
  fVar15 = auVar6._0_4_ * DAT_1805023c8 + DAT_1804fb290;   // r = 1 - f/8   (DAT_1805023c8 = -0.125)
  fVar15 = fVar15 * fVar15 * (DAT_1804fbfc8 - (fVar15 + fVar15));  // r^2 * (3 - 2r)  (DAT_1804fbfc8 = 3.0)
}
```
`FUN_18011a1c0` (407 B) is the SAME algorithm reading the **zone-tag byte @+0x12** with the wanted tag
as its 4th argument (`:36-41`), used by `FUN_180119260` for zones 1..4. `FUN_180119260` (482 B) calls
it for zones 1,2,3,4 in order (`local_5a = 1..4`, `:72-86`), takes the FIRST zone with factor > 0, and
rescales the caller-visible 5-float array with `t = min(1, cov*0.16 + share)`, `t/share` for the
selected lane and `(1-t)/(1-share)` for the others (`:127-155`).

## 6. FUN_1804cb910 vs FUN_180111db0, and their relation to b110/waterFactor (PROVEN)

Byte-equivalent twins: identical bodies; only the grid header offsets (+0x6000000/+4/+8/+c vs
+0x360/+4/+8/+c), the row stride (0x800 vs 6), and the leaf helper addresses differ
(`FUN_1804d1d10` vs `FUN_18011a000`, `FUN_1804d0f70` vs `FUN_180119260`, `FUN_1804d1160` vs
`FUN_180119450`). Verified line-by-line across the four leaf pairs of decompile text.
In the port: `b110` is the aggregate, `waterFactor` is the water-edge helper, `zoneEdgeCov` is the
zone-edge helper -- a faithful three-way split. `FUN_18036d650`'s byte@+0xc channel has NO port
counterpart (it belongs to the column decider path, not the aggregate).

## 7. FUN_180114f70 -- the per-tile evaluator: base height, biomes, water bodies (PROVEN line-level; closes O5)

Source: `re\tgen-decompile\fn\FUN_180114f70.condensed.c` (cited `:N` below). Signature
`ulonglong FUN_180114f70(uint tileX, uint tileZ, ulonglong *out)`. The output struct is an
**intermediate per-tile evaluation record** (NOT proven to be the 0x18 grid record that the
aggregates read -- see O3): qword@+0 packed position/hash, byte@+8 class tag, float@+0xc base
height, floats @+0x10/@+0x14 surface channels (written as packed float PAIRS via 8-byte moves, e.g.
`vmovlps`, so one statement sets both). Noise core = `FUN_1800e2850(grad, xArg, yArg)` (the simplex
core the port calls `noise70`); all offsets/scales below are f64 `.rdata` constants re-read this pass.

### 7.1 Stage A -- warped position pack (`:29-51`)
```
fVar9 = (float)FUN_1800e2850(&DAT_18059bb38, x*0.25 + 8982, z*0.25 + 10074);   // :30-36
dVar16 = (double)tileZ + fVar9;   uVar2 = clamp-to-[0, 4294967295) trunc, & 0xfffffffc;   // :37-41
fVar9 = noise(x*0.25 + 5663, z*0.25 + 60293);   uVar8 = ((tileZ + fVar9) >> 2) & 0x3fffffff;  // :42-50
*param_3 = (ulonglong)(uVar2 & 0xfffffffc) | uVar8 << 0x22;                    // :51
```
Constants: `DAT_180502290` = 0.25, `DAT_180502298` = 10074.0, `DAT_1805022a0` = 8982.0,
`DAT_1805022a8` = 60293.0, `DAT_1805022b0` = 5663.0, `DAT_180501d20` = 4294967295.0.
So **qword@+0 = A | (B << 34)** where A = even 30-bit clamp of the first warped z, B = 30-bit
`(warped z >> 2)`. (Relevant to port item O9: tgen.js packs the same shape but with `<< 32`, not
`<< 34` -- flagged there.)

### 7.2 Stage B -- the base height field (`:52-76`)
```
fVar9  = noise(x*0.2 + 76363, z*0.2 + 53354) + 0.5;                 // DAT_1804fe6f0=0.2, DAT_1805022c0/b8; +DAT_1804fb6e8  :52-56
fVar10 = noise(trunc(x*0.5) + 6007, trunc(z*0.5) + 120047);          // DAT_1804fb5c8=0.5(f64), DAT_1805022d0/c8            :57-64
combined = fVar9 + fVar10 * 0.1;                                     // DAT_1804fe518=0.1                                    :65
c = clamp(combined, -1.0, +1.0);   // vminss(1.0) + blend(-1.0 under <-1 compare, DAT_1804fb3c0)                             :66-73
out+0xc = max(c*c*c * 300.0, -300.0) + 500.0;   // DAT_1804fe788=300, DAT_1805022d8=-300, DAT_1804fe708=500                  :74-76
```
**Base height field = 500 + max(300*c^3, -300), c = clamp(n1 + 0.5 + 0.1*n2, -1, 1) -> range
[200, 800].** This is the "height/noise chain" output the rest of the function refines.

### 7.3 Stage C -- the two surface channels (`:77-86`)
```
out+0x10 = 0.5 + 0.25 * noise(x*0.25 + (8982+88743), z*0.25 + (10074+50093));   // DAT_1805022e8/e0; DAT_1804fe530=0.25     :77-81
out+0x14 = 0.5 + 0.25 * noise(x*0.25 + (8982+534543), z*0.25 + (10074+1233));   // DAT_1805022f8/f0                          :82-86
```
Both reuse the Stage-A lattice (base offsets 8982/10074) shifted by large constants -- two correlated
surface-pattern channels (humidity/temperature-like; semantic names INFERRED).

### 7.4 Stage D -- the WATER decision (`:87-138`)
```
if (*(float *)(param_3 + 0xc) < DAT_180502300 /*525.0*/) {                        // :87
  out+0xc = min(400.0, out+0xc);          // DAT_1804fe754=400.0                  // :88-89
  tag(byte@+8) = 0xd (13);  pos += 1;                                              // :90-91
  uVar8 = FUN_180116f90(tileX, tileZ);                                             // :92
  if ((char)uVar8 == 0) return uVar8;      // gate CLOSED: tile stays tag 13, capped height   // :93-95
  *param_3 = CONCAT44(tileZ, tileX);       // raw coords, warp DISCARDED           // :96
  out+0xc  = 0x440fc000 = 575.0f;          // EXACT (computed)                     // :97
  uVar2 = hash(tileX,tileZ,0xaaee2e8) % 5;                                         // :98-101
  if (uVar2 == 4) { tag = 0x13 (19); out+0x14 = 0.5f; {out+0xc,out+0x10} = DAT_180502350 = {590.0f, 0.5f}; return 4; }  // :102-107
  switch (uVar2) {                                                                  // :108-137
    case 0: tag = 0xf (15); out+0x10 = out+0x14 = 0.95 (DAT_180502304);  break;     // broadcast pair store
    case 1: tag = 0x10 (16); out+0x10 = out+0x14 = 0.5;                   break;
    case 2: tag = 0x11 (17); {out+0x10,out+0x14} = DAT_180502340 = {0.05f, 0.5f}; break;
    case 3: tag = 0x12 (18); {out+0x10,out+0x14} = DAT_180502330 = {0.5f, 0.8f}; break;
  }
}
```
**Water-vs-land at tile level: base field < 525.0 -> water body.** Ungated water (FUN_180116f90
returns 0) stays tag 13 with height capped at 400; gated water becomes FLAT: 575.0 for tags
15-18 (hash variants, rivers/shallows) or 590.0 for tag 19 (lakes). `FUN_180116f90`'s identity is
unknown (OPEN O10). Cross-check: tgen.js `CLASS_NAMES` (an independent earlier decode, commented
"decoded from FUN_180114f70 assignments") lists exactly these semantics -- 13 water (h<525),
14 feature (+100), 15-18 shallow/river variants, 19 lake (h=590) -- CONSISTENT with this reading.

### 7.5 Stage E -- land biome classes (`:139-183`)
```
uVar2 = hash(tileX,tileZ,0x6b5e9844) % 20;                                          // :139-141
case 1:  tag = 3;  out+0x10 = 0.05*n1 + 0.95;  out+0x14 = 0.02*n2;    // DAT_1804fe628=0.05, DAT_1804fe604=0.01(x2)  :144-158
case 2:  tag = 4;  out+0x10 = 0.10*n1;                                      // n * 0.05 * 2                          :159-166
case 3:  tag = 0xb (11); out+0x10 = 0.05*n1 + 0.95; out+0x14 = 0.01*n2 + 0.25;     // DAT_1804fe530=0.25             :168-180
default: tag = 0;                                                                            // :182-183
```
Noise inputs reuse the Stage-C lattices (x*0.25+97725-ish / z*0.25+60167-ish via 88743/50093 and
1009094/234325 = DAT_180502308/10 on the 0.5-scale trunc lattice, DAT_180502308/310).

### 7.6 Stage F -- climate remap of the class (`:184-234`)
Two more noise evaluations on the 0.5-scale lattice (offsets 3333311/5003 = DAT_180502318/320 and
998373/12333 = DAT_180502328 + DAT_180501b70), each passed through the same integer mixer
(`(v>>1 & 0x7fffffff) * K + C`, K/C = 0x165667b1/-0x48624fd9 and 0x27d4eb2f/-0x33fce00f, then
`(s>>0xd ^ s) * 0x4bf19f61`, final `& 7`):
```
r = mixer & 7;
r < 2:  switch(tag): 3|0xb -> tag 10, refill out+0x10/out+0x14 = 0.05*n + 0.9 (DAT_1804fe514=0.9);
        4 -> tag 5;  8 -> tag 9;  default -> tag 2;                                   // :204-229
r == 2: tag = 6;  out+0xc += 40.0;                              // DAT_1804fe55c=40.0  // :230-234
```
(Tag 6 = "raised hill": +40 to the height field; tag 10 refines 3/11 into forest-like ground --
matching tgen.js CLASS_NAMES.)

### 7.7 Stage G -- feature sprinkle + return (`:235-249`)
```
pos += 1;
m = (tag == 6) ? 4 : 10;
h3 = hash(tileX,tileZ,0x33acae61);              // same mixer shape
if (h3 % m == 0) { tag = 0xe (14); out+0xc += 100.0 (DAT_1804fe704); pos += 1; }     // :244-248
return h3 / m;
```
**Class 14 = feature/tree marker: +100 height, sprinkled at density 1/10 (1/4 on hills).** Again
matches tgen.js CLASS_NAMES ("14 FEATURE marker (tree/rock, +100, hash %(6?4:10)==0)").

### 7.8 What this does NOT prove
The struct written here is never shown being copied into the 0x18 grid records the aggregates read
(u16@+0 level, byte@+5 zone-height, byte@+6, byte@+9 zone, byte@+0xd class, byte@+0xf type,
byte@+0x11/+0x12/+0x13/+0x14/+0x15 flags). The field layout CONFLICTS with a direct identity
(out+0xc is a float here, while the grid records' +0xd/+0xf are tested as discrete bytes). The
record writer (`FUN_18022f2d0`-family, next-steps #4) is the missing link. Tag-value correspondences
(e.g. evaluator tag 13/15-19 vs the b110 water-test byte sets) are therefore suggestive, not proven.

## 8. FUN_180119450 -- the per-point height finaliser (PROVEN line-level; closes O4)

Source: `re\decomp\FUN_180119450.condensed.c` (cited `:N`). Signature
`float FUN_180119450(uint param_1, undefined8 param_2, undefined8 param_3, longlong *world)`;
the aggregate height enters via the caller's XMM2 (`in_ZMM2._0_4_`, read at `:163` and `:507`),
`param_1`/`in_EDX` carry the sample's fixed position fragments (`param_1 & 0xf`, `param_1 >> 4`;
`in_EDX & 0xf`, `in_EDX >> 4` -- x- and z-voxel pieces). It scans the ENGINE grid (header +0x360/
+4/+8/+c, record stride 0x18, row stride 6 -- `:186-193`), i.e. it is the engine twin of the map-side
`FUN_1804d1160` (section 6).

### 8.1 Window and cell acceptance
Columns: `uVar17 = (param_1 >> 4) - 1` stepped +1 per outer iteration (`:156`, `:484`), with the
per-column voxel offset `iVar21` running -16, 0, +16 and stopping at 32 (`:159`, `:483-485`) ->
**3 tile columns**. Rows come in two phase variants selected by an `in_EDX < 0x10` test (`:183`):
variant A reads cells (uVar17, uVar18) then (uVar17, uVar18+1) (`:189-280`); variant B reads
(uVar17, uVar18-1) then (uVar17, uVar18) (`:282-390`). [Phase-selection semantics INFERRED.]
Every cell is bounds-checked STRICTLY against the grid header (`:188-192`, `:283-285`).
Per accepted cell (`:194-218`):
```
bVar3 = *(byte *)(lVar16 + 0xf + lVar1 * 0x18);      // TYPE byte @+0xf
cVar4 = *(char *)(lVar16 + 0x15 + lVar1 * 0x18);     // structure-flag byte @+0x15 (' ' or '$')
// bVar23 (' '-flagged surface): 
if (cVar4 == ' ')  bVar23 = ((u16@+0x14 & 0x18) != 0) || ((byte@+0x17 & 3) != 0);   // :203-210
// bVar14 ('$'-flagged special): only when TYPE == 0:
if (cVar4 == '$' && bVar3 == 0)  bVar14 = (byte@+5 & 4) >> 2;                        // :197-201
bVar15 = bVar3 < 0x1d && bit(bVar3, 0x10400002);   // TYPE in {1, 22, 28}  (bits verified)  // :217
bVar22 = 1 < (byte)(bVar3 - 0x1d);                 // TYPE not in {29, 30}                     // :218
```
**Skip rule (`:219-220`):** a cell is processed iff
`TYPE in {25,26}` OR `bVar15` OR `bVar23` OR (`bVar22` AND `bVar14 == 0`)
-- i.e. types 25/26/29/30 always, types {1,22,28} always, anything else only when flagged
(' ' with the +0x14/+0x17 bits, or '$'+type-0 with byte@+5 bit 2).

### 8.2 Candidate surface heights
Let dx = (x-in-tile) - iVar21-style signed voxel offset toward the window column, dz the z
counterpart; masked form m(v) = -4.0 + (bits(v) & 0x7FFFFFFF) = **-4.0 + |v|** using the sign-clear
mask `DAT_1804fe928` (= 0x7FFFFFFF, resolved this pass -- its f32 interpretation is NaN, it is used
purely as an integer mask; `:131-135`, `:173-174`). Offsets use `DAT_180501b80` = -7.5. Three recipes:
```
R1 normal band:   cand = max(mA, mB) * 1.5 + 6.0        // DAT_1804fe5d4=1.5, DAT_1804fe5ec=6.0   :236-237, :341-344,:354
R2 TYPE == 0x1d:  cand = (hypotf(dx, dz) + (-6.6)) * 1.5 + 6.0    // DAT_1805023c4=-6.6           :240-244, :333-339
R3 bVar14 ('$'):  cand = (hypotf(dx, dz) + (-5.0)) * 1.5 + 6.0    // DAT_1804fbef8=-5.0            :247-251, :346-352
```
(The hypot args are the RAW signed offsets, e.g. `_hypotf(fVar25, fVar26)` at `:240` with
fVar25 = -7.5+dx, fVar26 = -7.5+dz; branch B uses the `(in_EDX&0xf)|0x10`-based second offset, `:335`.)

### 8.3 Two trackers
- **Special min `local_15c`**, init 12.0 (`DAT_1804fe5f8`, `:164`): lowered (vminss) ONLY by
  TYPE-25 cells passing the byte@+0x11 bit-0x10 / bVar23 conditions (`:224-230`, `:359-365`,
  `:424-431`) or bVar23 cells with (byte@+0x17 & 3) (`:254-257`, `:325-327`, `:453-456`).
- **Running-best candidate + surface level**: best initialised to the 0x7FFFFFFF sentinel
  (NaN-as-float -> first comparison always passes, `:131-134`, `:262`); when cand < best (`:262`):
```
if ((bVar22 && bVar14 == 0) && (TYPE-0x19) > 1):     // normal band, not 25/26
    level = bVar15 ? u16@+2 : u16@+0;   local_178 = (float)level + 1.0;    // DAT_1804fb290=1.0   :263-271
else: level = u16@+2;                     local_178 = (float)level;                                :272-274
bVar11 = (TYPE == 0x19) || bVar23;                                                          // :275
```
  **This proves u16@+0 and u16@+2 of the grid records are consumed DIRECTLY as float surface heights
  (with a +1.0 bias on the special band) -- key evidence for O3.**

### 8.4 The final blend (`:481-507`)
```
fS = clamp01((12.0 - bestCand) / 6.0);                       // DAT_1804fe5f8=12, DAT_1804fe5ec=6   :486-493
fP = clamp01((12.0 - local_15c) / 6.0);                                                       // :498-503
w  = max( fP*fP*(3 - 2*fP),  (bVar11 ? 0.5 : 1.0) * fS*fS*(3 - 2*fS) );   // smoothstep, DAT_1804fbfc8=3.0, DAT_1804fb6e8=0.5  :494-506
return (local_178 - in_ZMM2._0_4_) * w + in_ZMM2._0_4_;                                     // :507
```
**Summary: the finaliser scans the 3x3-tile window around the sample point, computes each accepted
tile's candidate surface height (three band recipes), keeps the MINIMUM candidate and that tile's
u16 level (u16@+0 / u16@+2, +1.0 on the special band), plus a gated special-min anchored at 12.0,
and returns `lerp(inputAggregateHeight, minLevel, w)` where w is a smoothstep in how far the
neighbourhood minima sit below 12.0 -- halved (0.5x) when the winning cell carried TYPE-25/' '-flag
status (bVar11).** The meaning of the 12.0 anchor (sea level? normalisation span?) is INFERRED --
the proven water constants elsewhere are 525/575/590 (evaluator) and 1.0 (column floor, section 9).

## 9. FUN_1804d3ab0 -- the chunk/column filler: water-vs-land + beach/sand (PROVEN skeleton; closes O6)

Source: `re\tgen-decompile\fn\FUN_1804d3ab0.condensed.c` (33645 B, 3998 condensed lines; cited
`:N`). Signature `void FUN_1804d3ab0(byte *world, ushort *mgr, uint chunkX, uint chunkY)` --
chunk identity confirmed by the rejection log `"terrain_generation_rejected" "reason=invalid_column
chunk_x=" ... "chunk_y="` (`:1460-1462`). Voxel words are `0xMMRRGGBB` (material top byte) per
STRUCTURES_ENGINE 5.x; the per-layer writer is `FUN_1801143a0(world, x, z, layerIndex, &voxelWord)`
(gate/materialiser per STRUCTURES_ENGINE 5.x -- used as a black box here). Layer counts are stored
into the world chunk struct at +0x250 (low) / +0x254 (high) under lock (`:1478-1483`).

### 9.1 Phases
1. **Mirror (`:290-358`, `:380-535`)**: the chunk's +-1-tile ring of neighbour tile records is copied
   from the shared chunk cache (entries reached via a slot table on `mgr`; cache-entry record table
   indexed `(col & 0xfc0) | (row & 0x3f)`, stride 0x18) into stack arrays with record stride 0x18,
   row stride 6. Bounds arithmetic at `:330-354` builds the ring window (local_3ec/3e4/3e8/3e0).
2. **Height field (`:669-731`)**: a 34x34 loop (0x22) per chunk-cell pair calls, per sample:
   `FUN_180112830(&pos, fx, fz)` (the WARP -- see D11 note) then `FUN_180111db0(mirror, fx, fz,
   &pos)` -> height `fVar61`, and `FUN_1804e4ad0(...)` -> base `local_f4` (the two values named
   `height=`/`base=` in the invalid_height log, `:706-708`). Heights are stored into a local
   0x22-stride grid (`:712`). Validity rule: both values must lie in **[DAT_18053400c = -256.0,
   DAT_180534008 = 66048.0]** and be non-NaN-ish (`0x7f7fffff < ABS` rejects; `:663-664`,
   `:702-711`), else log + abort. Chunk-floor tracker at chunkStruct+0x18 (`:714-727`):
   `floor = min(floor, min(h-1, max(base,0)))`, and **`if (h <= 1.0) floor = 0`** (`DAT_1804fb290`
   loaded into `in_ZMM10` at `:666`) -- water rule W1 below.
3. **Ring min pass (`:733-780`)**: over the mirrored ring, every cell whose class byte is in
   **{23, 24}** (`(byte - 0x17) < 2`, `:745/:757/:766`) contributes its **u16 level** to the floor
   minimum and loads `cVar13 := byte@+0xd` (the fill-loop material-class selector).
4. **Scatter (`:828-872`)**: per sample writes `(int)(0.5 + h)` into the world height grid
   (+0xe0/+0xe8 bases, index `(x % (size<<5))`-style), runs `FUN_18036d260` -> the 4 climate
   channels into grids +0xf8/+0x110/+0x128/+0x140, `FUN_18036d650` -> the water-average byte channel
   into grid +0x170, and zeroes grid +0x158 (`:840-864`).
5. **Per-column material decision (`:874-1477`)** -- the core; detailed in 9.2.
6. **Column write (`:1455-1605`)** -- 9.3. Post-write passes (heightmap quantise, deposit pass,
   decoration) -- 9.4.

### 9.2 The material-decision cascade (per column; `:940-1477`)
Inputs read back per column: climate channels local_180 (grid +0xf8), local_130 (+0x110),
local_128 (+0x128), local_1c0 (+0x140), local_298 (+0x158), **local_290 = water average (+0x170)**
(`:1040-1068`); centre/neighbour heights from the local grid (`:940-954`); slope/wetness scalar
`local_308` built from masked neighbour differences (masks `DAT_1804fe928`=0x7FFFFFFF,
`DAT_180501af0`=2, `DAT_1804fb6f8`=1, `DAT_1804fb718`=-0.0 pair, init `:874-887`; difference/clamp
chain `:1000-1038`, final select `:1032-1038`).
The decider `FUN_1800e0800` (per STRUCTURES_ENGINE 5.2 / TERRAIN_DECOMP 13.5: masks p7<0.5 AND
p6<0.1, snow flag, **material = snow ? 9 : 5**, transition band -> material 6 when lerp >= 0.5 --
cited from the docs, internals NOT re-decompiled this pass) is called at `:1108-1111` with
(x, z, rint(0.5+h), the climate/quadruple set) and yields the default material+colour
(local_218/local_210/fStack_214/local_20c). Around it, the cascade:
- **Gate 1 (`:1075-1123`)**: `FUN_18011a750` zone-tag histogram; an upper lane compared > 0.5
  (`:1118`, frame-slot identity ch3@+12 vs ch4@+16 ambiguous -- INFERRED, see O1) -> KEEP the
  decider result (`cVar13 := local_20c`, `:1123`).
- **Water override (`:1125-1190`)**: re-run `FUN_18011a750`; when the `FUN_18011a360` class-histogram
  water-lane sum > 0.5 (`:1138`) AND rint(0.5+h) > `DAT_1804fe708` = 500.0 (`:1132`), call
  `FUN_180112d90` (sampler, black box) and blend the colour channels with weights
  (local_308, in_ZMM10(1.0) - local_308) (`:1173-1187`), then **`cVar13 = '\x03'` = material class 3
  (WATER body)** (`:1188`). A parallel path via `FUN_18036d980` (gates at `:1153-1162`, tag pair
  {1,4}) has the same shape (`:1163-1187`).
- **Humidity/beach path (`:1253-1293`)**: `FUN_18011a360` channel sums; when the 5-lane sum
  > 0.5 (`:1257-1258`) call **`FUN_1800e0a90`** (the sub-surface colour/material sampler named by
  TERRAIN_DECOMP 13.5) with (rint(h), climate set); apply a **checkerboard parity dither**
  `((x>>6) + (z>>6)) & 1` selecting the coordinate flavour (`:1277-1279`) and a bit-1 dither
  amplitude `((coord>>1)&1) * 0.1 (DAT_1804fe518) + 0.65 (DAT_1804feeb8)` scaling the sampled bytes
  (`:1280`); **material `uVar44 := 5`** (`:1290`).
- **Open-water path (`:1294-1369`)**: else re-run `FUN_18011a360`; when the water-lane sum
  `<= DAT_1804fb530` = 0.0 -> keep the decider (`:1298-1304`); otherwise build the water SURFACE:
  weight `wgt = min(2*sum, 1.0)` (`:1306`), two noise fields at scale `DAT_1804ff050` = 0.01 with
  offsets (8009, 10432) = DAT_180527218/220 and (1003, 7892) = DAT_180527230/238, mapped through
  `*15.0 (DAT_1804fe654) + 190.0 (DAT_180527228)` -> RGB-ish surface colour; mixed
  `wgt*pattern + (1-wgt)*terrain` (`:1334-1339`; duplicated at `:1716-1729`); a hash jitter adds up
  to 20.0 (`DAT_1804fb340`) on ~1/3 of columns (`((x>>1)*3 + (z>>1)) * -0x33333333 < 0x33333334`,
  `(hash % 1000)/999.0 - 0.5` floored at 0.0; `:1340-1354`); **material `uVar44 := 0`**, or
  `0x11 | ((0.25 (DAT_1804fe530) < lane) << 2)` = 17 or 21 when another histogram lane sum > 0.5
  (`:1355`, `:1362-1366`).
- **'$' structure override (`:1415-1454`)**: when the ring tile at the sample position has
  **byte@+0x15 == '$' (0x24)** AND climate1 > **0.75 (DAT_1804fe5a0)** AND climate2 < **0.1
  (DAT_1804fe518)** AND the carried material satisfies `(m & 0xfb) != 0x11` -> recolour via
  `FUN_1800e0a90` and **material `uVar44 := 9`, `cVar13 := 9`** (`:1452-1453`). Reading: hot-and-dry
  guard -> sand/structure surface. NAMING CONFLICT (unresolved, both cited): STRUCTURES_ENGINE 5.2
  calls material 9 "Sand"; TERRAIN_DECOMP 13.5 calls 9 "snow-covered" (and 5 "deep dirt" vs
  STRUCTURES_ENGINE "Ground").
- **Deposit pre-flag `bVar54` (`:1191-1210`)**: when climate1 < 0.3 (DAT_1804fe5fc) AND two climate
  channels < 2.0 (DAT_1804fbfd8) AND mean(neighbour heights)*0.25 > 508.0 (DAT_180532500):
  `bVar54 = (noise(x*0.05 + 8411122, z*0.05 + 884646) * 0.05 + 0.2 <= climate1)` when climate1 >=
  0.1, else false. Consumed by the extra-top-layer rule (9.3).

### 9.3 The column write (`:1455-1605`)
Guards (`:1455-1476`): bottom `local_31c = min(...)` and top `fVar56` must both lie in
[-256, 66048], be finite, and `top - bottom in [0, 0x10302]`, else log "invalid_column" + reject.
`uVar53 = rint(bottom + (-0.5))`, `uVar17 = rint(top + 0.5)` (vroundss imm 9 = nearest); ranges
persisted to chunkStruct +0x250/+0x254 (`:1478-1483`). Fill loop `layer in [uVar53, uVar17)`
(`:1511-1578`): per-layer RGB bytes built from the decided channel vectors, each
`min(255, 0.5*channel)`-style with sign-mask zeroing (`:1536-1567`); **class-3 (water) columns with
layer < 501 (0x1f5) blend between the decider vector and the column vector** via vblendvps on a
sign-masked compare against 0.0 (`DAT_1804fbe40`) (`:1516-1563`); the layer type byte follows
`cVar13`/`local_20c` transitions (`:1568-1574`). TOP layer type = `local_1e8[0]` = the cascade's
final material word (`:1477`, `:1594-1596`). **Extra layer rule (`:1597-1605`)**: when
`!(bVar54 || (material & 0xfb) == 0x11)`, one more layer at `uVar17 + 1` with fixed RGB
**(0x6e, 0x75, 0xa0) = (110, 117, 160)** and **material 11** -- material 11 is treated as
transparent by the cave-air checks (STRUCTURES_ENGINE 5.x); bluish fixed tint suggests a surface
marker/water-skin layer (INFERRED).

### 9.4 Post-write passes (context only)
- Heightmap quantise: `rint(0.5 + h1 + h2 + h3)` stored into the world +0xe0 grid (`:1641-1654`,
  `:1766-1768`).
- Interior layer probe/rewrite (`:1769-1834`, `:3103-3110`): `FUN_1800e0420` queries a layer's
  material; materials `<= 0x14` whose bit is set in `0x100401` (bits {0, 10, 20}) pass untouched,
  otherwise RGB is cleared and the layer rewritten air-like (`:1777-1786`). Deeper layers are
  re-decided by `FUN_1800e0800` (`:1788-1834`).
- Deposit pass (`:1837-1909+`): gated by `zoneLane <= 0.5 && waterAverage > 0.0`; `FUN_1804e5010` /
  `FUN_1804e4ad0` + noise at scale 0.02 (offsets 98984/7474 and 904/8744 = DAT_1804ff008/
  DAT_180534048/50/58) drive a cubic-profile thickness field over layers [floor, rint(h)+1];
  purpose INFERRED (sediment/snow dusting on water-average columns).
- Decoration/vegetation (`:3100-3573+`): keyed off the top material (`cVar13 == '\x05'` ->
  `FUN_18011a360` -> dominant-channel species index 5..9, hash % 8 placement gates, `:3163-3189`);
  rest is stream/string building. NO further water/land decisions exist in :1910-3998 (verified by
  constant/call-site grep: the only '$'/0x24 test is `:1419`; the only `FUN_1800e0a90`/`FUN_180112d90`/
  `FUN_18036d980` calls are `:1142-1435`).

### 9.5 The water-vs-land / beach rules, distilled (all PROVEN above; semantic names INFERRED)
- **W1** sample height <= 1.0 -> chunk column floor forced to 0 (water floors the column).
- **W2** ring classes {23,24} drag the floor to their u16 level and seed the class selector cVar13.
- **W3** default material comes from the decider `FUN_1800e0800` (5/6/9 family per the docs).
- **W4** class-histogram water share > 0.5 (and h > 500) -> material class **3** (water body),
  colour channels blended with the slope/wetness weight.
- **W5** water-lane sum > 0.0 (open-water branch) -> surface recipe (noise pattern *15+190 mixed by
  min(2*sum,1)), material **0** or **17/21**; sum <= 0.0 -> keep decider.
- **W6** humidity path (class sums > 0.5) -> `FUN_1800e0a90` sub-surface sampler, checkerboard +
  bit-1 dither (0.65 + 0.1*bit), material **5** -- the beach/sand-band candidate.
- **W7** hot+dry ('\$'-flagged ring tile, climate1 > 0.75, climate2 < 0.1) -> `FUN_1800e0a90`,
  material **9**.
- **W8** (upstream, section 7.4) tile base field < 525 -> flat water body 575/590, tags 13/15-19.
- There is NO literal "beach" token in this function; the beach-adjacent behaviour is W6/W7 plus the
  aggregate-side byte@+0x13 beach flag (section 1.4). Extra top layer (110,117,160)+mat-11 whenever
  the deposit flag bVar54 is false and the material is not 17/21.

**D11 corroborating observation:** `FUN_180112830` (the warp) is called immediately before EVERY
aggregate/histogram call in this function (`:693-694`, `:847`, `:943`, `:3123-3125`, ...), i.e. the
warp genuinely feeds the sampling position -- the port must warp before every b110/11a360/11a750
sample. The axis-swap question itself still needs the dedicated `FUN_180112830` decompile (next
steps #2).

## 10. Divergence table vs the JS port (tgen.js = cwo-tgen\web\js\tgen.js)

| # | severity | 0.2.5 (VA + decomp line) | JS port | divergence |
|---|---|---|---|---|
| D1 | MATERIAL | water test: byte@+0xd in {2,3}; byte@+0xf in [3,0x18] or {1,28,32} -- FUN_180111db0.condensed.c:294-299 | tgen.js:425 `(isW \|\| (r.typ>=3 && r.typ<=24) \|\| r.typ===0x1c \|\| r.typ===1) ? 8 : 1` | clauses (b)/(c) read `r.typ`, which `tileRec` hardcodes to `0` (tgen.js:227,245,314) so they NEVER fire; clause (a) tests the DERIVED `r.cls` instead of the real byte@+0xd. The port's k=8 set is narrower than 0.2.5's |
| D2 | MATERIAL | baseH = (sum(w*byte@+6))/sum(w) + (sum(k*w*u16@+0))/sum(k*w) -- FUN_180111db0.condensed.c:352,360 | tgen.js:426,432 `wb6 += w*r.b6 ... baseH = wb6/wr + (kw>0? kwh/kw:0)` | `r.b6` is hardcoded `0` (tgen.js:227,245,314) so the port's first term is ALWAYS 0; and the port's second term uses the float `r.h` where the binary uses u16@+0. PASS-2 evidence on the scaling: the finaliser consumes u16@+0/+2 DIRECTLY as float surface levels (+1.0 bias, section 8.3) and the evaluator's own height field is a float in [200,800] with water bodies at 575/590 (sections 7.2/7.4) -- the port's `r.h` (~244..950) matches the FIELD scale, so no /16 or /256 rescale is indicated; writer proof still pending (O3) |
| D3 | MATERIAL | zone = signed byte@+9; zoneH += w * (float)(int)(char)*(char*)(rec+5) -- FUN_180111db0.condensed.c:303-337 | tgen.js:311-312, 316, 429 `zi = r.zt` (derived zoneAt noise 1..4), `_H[zi] += w*r.i5` with `i5 = ZH[zt-1]` = {4,16,48,112} | the port's zone comes from a noise heuristic, not byte@+9; and the per-tile height is a per-ZONE CONSTANT in the port vs a per-TILE SIGNED BYTE (@+5) in the binary |
| D4 | MATERIAL | beach flag: `(char)*(char*)(rec+0x13) == 1` -- FUN_180111db0.condensed.c:305,313,321,331 | tgen.js:317, 429 `b13: zn > 0.35 ? 1 : 0` / `if (r.b13 === 1) _S[zi] += w` | the port's beach flag is a zone-noise heuristic; the byte@+0x13 test is absent |
| D5 | MATERIAL | 2x2 block { (x,z-1), (x,z), (x+1,z-1), (x+1,z) } -- FUN_1804d1d10.condensed.c:32-36 | tgen.js:360 `a=c(ri-1,rj-1), b=c(ri,rj-1), d2=c(ri-1,rj), e=c(ri,rj)` | the port's block is columns ri-1..ri -- ONE TILE SHORT in x vs the binary's x..x+1 |
| D6 | MATERIAL | DIAGONAL checkerboard: { (x,z),(x+1,z-1) } water XOR { (x,z-1),(x+1,z) } water -- FUN_1804d1d10.condensed.c:36-58 | tgen.js:361 `(a===b && d2===e && a!==d2) \|\| (a===d2 && b===e && a!==b)` | the port accepts STRIPES (equal rows, or equal columns); the binary only accepts the DIAGONAL parity. The two pass on different neighbourhoods |
| D7 | MATERIAL | d = sqrt(min(fx,16-fx)^2 + min(fz,16-fz)^2) -- distance to the NEARER tile corner -- FUN_1804d1d10.condensed.c:59-66 | tgen.js:362 `dx=Math.abs(px-ri*16), dz=Math.abs(pz-rj*16)` | the port measures to the ANCHOR corner, so for fx=12/16 the DLL gets d=4 but the port 12; every smoothstep input r = 1-d/8 is wrong whenever the sample is in the far half of a tile. (Guard q>=64, r=1-sqrt(q)/8, r*r*(3-2*r) all MATCH: tgen.js:363-365) |
| D8 | MATERIAL | the same block/parity/distance for the ZONE tag byte@+0x12 -- FUN_18011a1c0.condensed.c:36-41,59-73 | tgen.js:367-376 `zoneEdgeCov` | identical shape to D5/D6/D7 against FUN_18011a1c0; and the port rescales the class shares `_L[zt]` (tgen.js:441-443) where the DLL rescales the aggregate's 5 lanes (FUN_180119260.condensed.c:148-155) -- analogous, not byte-identical |
| D9 | MATCH | window +/-16 voxels, 3x3 tiles max; w = (ovX*ovZ/256)^2 | tgen.js:399-410, 483-503, 506 | exact match on the kernel and window; only the grid min/max clamping is absent in the port (no bounds check) |
| D10 | MATCH | ramp = min(1,(share-0.5)*10); h = baseH + (ramp*0.75+0.25)*(zoneH/zoneW); beach share > 0.5 -> +1.0 -- FUN_180111db0.condensed.c:429-436 | tgen.js:452-454 | exact match of the dominant-zone formula and all four constants (-0.5, 10.0, 0.75, 0.25) |
| D11 | HIGH (doc-verified; corroborated pass 2) | sample warp { 5*noise(x*0.07, z*0.05+12333), 5*noise(z*0.07, x*0.05+3984) } -- TERRAIN_DECOMP.md:780 (cited, not re-decompiled) | tgen.js:397-398 `pz = z + noise70(x*0.05+3984, z*0.07)*5` | the port's second noise call passes (x*0.05+3984, z*0.07) -- the AXIS SWAP IS MISSING, so every b110 sample is warped to the wrong position. PASS-2: `FUN_180112830` confirmed as the pre-aggregate warp at every call site in FUN_1804d3ab0 (:693-694, :847, :943, :3123) -- warping BEFORE sampling is mandatory; the swap itself awaits the FUN_180112830 decompile (next steps #2). VERIFY against `warpTile` (tgen.js:157-165, WOFF constants not read) |
| D12 | STRUCTURAL | the real per-point surface = the aggregate + the finaliser (section 8) + the column fill (section 9) | tgen.js:487-510 `heightRaw` prefers `global.World2019.height` and only falls back to a 3x3 record blend | the port's RENDERED height does not run through the aggregate at all; `b110` is exported but unused by `heightRaw`. The 2019 chain (world2019.js) is CITED lineage, not 0.2.5-verified -- PASS-2 (O7 closure): world2019.js shares NOTHING with the 0.2.5 evaluator chain except the noise core (0 hits for all 17 characteristic constants; its own header :25-26 admits the 2019 lineage). PASS-2: the port's `waterCol`/`landCol` (tgen.js:561-577) are COLOUR PALETTES only -- there is no material-decision counterpart in the port at all (see D13) |
| D13 | absence | the whole column pipeline: FUN_1804d3ab0 material cascade (W1-W8, section 9.5), decider FUN_1800e0800, samplers FUN_1800e0a90/112d90/36d980, probes FUN_1800e0420/e0420-family, voxel writer FUN_1801143a0, material codes {0,3,5,9,11,17,21} | no counterpart (waterCol/landCol recolour afterwards; heightRaw emits no material bytes) | documented in doc 7/9 as "columnLayers returns zeros" -- consistent; pure absence, nothing to fix byte-wise, but any pixel-perfect port needs section 9 + the six black-box callees |

## 11. What remains OPEN / unchecked

- **O1 (narrowed, still OPEN).** The writer of FUN_18011a750's 5th/upper channel is still unproven,
  but PASS-2 found its CONSUMERS: FUN_1804d3ab0:1118/:1211/:3128 compare an upper lane of the
  5-float output against 0.5 as a branch gate. Frame-slot arithmetic cannot distinguish ch3@+12 from
  ch4@+16 from the condensed text alone (INFERRED); note FUN_18011a750 normalises FIVE lanes, so
  byte@+0x12 can reach lane 4.
- **O2 (unchanged, OPEN).** Lane identity of FUN_180111db0's 5-float output array (frame slots
  0x178/0x17c/0x180/0x188/0x18c) -- zone-cascade lane order not proven byte-for-byte.
- **O3 (narrowed, still OPEN).** u16@+0 scaling. PASS-2 evidence: the finaliser uses u16@+0/u16@+2
  directly as float surface heights (+1.0 special-band bias, section 8.3); the evaluator's height
  field is float [200,800], water bodies 575/590 (sections 7.2/7.4); port r.h ~244..950 fits the
  field scale. Remaining gap: the record WRITER (FUN_18022f2d0-family) is unread, and the
  evaluator struct's field layout conflicts with a direct identity to the 0x18 grid records
  (section 7.8).
- **O4 -- CLOSED** (section 8, this pass).
- **O5 -- CLOSED** (section 7, this pass; condensed-text completeness cross-checked against the full
  decompile).
- **O6 -- CLOSED** (section 9, this pass), with caveats: material NAME conflicts between the two
  docs for codes 5/9 are unresolved (both cited), and the six callee internals
  (FUN_1800e0800/e0a90/e0420, FUN_180112d90, FUN_18036d980, FUN_1801143a0) are used as documented
  black boxes, not re-decompiled.
- **O7 -- CLOSED at the constant-survey level** (this pass): world2019.js contains NONE of the 17
  characteristic 0.2.5 evaluator constants (grep over 8982/10074/5663/60293/53354/76363/6007/
  120047/3333311/998373/1009094/234325/88743/50093/534543/8411122/884646 -> 0 hits); it shares only
  the noise core (its header :25-26). Its height chain is a 2019-lineage reconstruction, NOT a port
  of 0.2.5 -- so D12 stands and no further quantitative diff is meaningful.
- **O8 (unchanged, OPEN).** b110's derived class histogram vs the binary's byte@+0xd histogram.
- **O9 (advanced, still OPEN).** tgen.js's packed-warp direction vs the binary: section 7.1 now gives
  the exact binary packing `A(clamp, &0xfffffffc) | B((v>>2)&0x3fffffff) << 34` (FUN_180114f70
  condensed.c:51); the port packs `... << 32` -- shift mismatch (32 vs 34) flagged for the warpTile
  re-read.
- **O10 (NEW, OPEN).** Identity of `FUN_180116f90(tileX, tileZ)` -- the gate deciding whether a
  sub-525 tile becomes flat water (575/590) or stays tag-13 shallow (FUN_180114f70 condensed.c:92-95).
- **O11 (NEW, minor).** The `in_EDX < 0x10` row-phase selection and the masked-lane algebra inside
  FUN_180119450 are INFERRED (section 8.1/8.2); a Capstone pass over 0x180119450 would settle them
  if pixel-exactness ever demands it.

## 12. Next steps (for the next agent, in order)

1. Dump the record writer (grep the +0/+2/+5/+6/+9/+0xd/+0xf/+0x11/+0x12/+0x13/+0x14/+0x15 byte
   stores in FUN_18022f2d0 / siblings) -- NOW THE SINGLE BLOCKER for O3/O9 and for mapping the
   section-7 evaluator struct onto the 0x18 grid records (it also decides whether the evaluator's
   tag byte lands at grid +0xd/+0xf, which would tie sections 7 and 1 together).
2. Decompile FUN_180112830 (the warp) in project cwo025 to settle the D11 axis swap byte-for-byte
   (call-site evidence already collected, section 9.5).
3. Docs-folding pass (standing rule still forbids editing cwo-tgen without go-ahead):
   STRUCTURES_ENGINE.md 5.5/8.7/9, TERRAIN_DECOMP.md 13.3/13.7, plus NEW: fold sections 7-9 here
   into TERRAIN_DECOMP section 3 (Stages A-F now line-proven) and 13.5; RESOLVE the material-name
   conflict for codes 5/9 (STRUCTURES_ENGINE 5.2 "9 Sand / 5 Ground" vs TERRAIN_DECOMP 13.5
   "5 deep dirt / 6 grass / 9 snow").
4. If pixel-exactness is ever required: black-box the six callees listed in O6, and run the Capstone
   pass for O11.
5. Full handoff state for pass 1 remains at
   C:\Users\User\AppData\Local\Temp\opencode\state-terrain-agg.md (pass-2 completion banner appended
   there).