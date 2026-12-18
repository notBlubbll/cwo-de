# CWO 0.2.5 — GRASS surface paint rule (COMPLETE)

Date: 2026-12-05. Binary VERIFIED: `game-lib\releases\c5c08b24…\cubeworld-avx2.dll`
SHA256 `574FE21BAA2BCE757832DE126ED57941C45433EE96FCED25EE6D7023B75C8F17` (Get-FileHash, this session).
Ghidra project `re\ghidra-proj\cwo025`, image base 0x180000000. No state file existed → fresh run.
Sources: `re\decomp\FUN_1804d3ab0.condensed.c`, `re\tgen-decompile\fn\FUN_1804d3ab0.c` (full),
`re\decomp\FUN_1804a1ce0.condensed.c`, `re\decomp\FUN_1804cce90.condensed.c`,
`re\struct-decomp2\fn3\FUN_18036d980.condensed.c`, `re\decomp\FUN_18011a750.condensed.c`,
`re\decomp\FUN_18011a360.condensed.c`, `re\decomp\FUN_1800f2540.condensed.c`,
`docs\mixed-world-flatpatch.md` (verified mod-session corpus), `cwo-tgen\web\js\tgen.js`,
`cwo-tgen\web\js\terrain-material.js`. No hex pass was needed: the material byte and gate
structure are unambiguous in the decompile (the OPEN items are runtime values, not fuzzy bytes).

## TL;DR

Grass is NOT decided by the material decider. `FUN_1800e0800` (decider) is the BASE
(non-grass) path — it emits only Sand(9)/Ground(5)/Building(6) + earth/rock rgb.
Grass is an OVERRIDE layer in the two terrain generators (`FUN_1804d3ab0` column generator,
`FUN_1804a1ce0` voxel-material assigner) gated by a **weighted-window conditional class
share over tile-record bytes ctx+0x12/ctx+0x13** (`FUN_1804cce90` / `FUN_18036d980`,
identical skeleton): `S = Σw[rec+0x12==4 && rec+0x13==P6] / Σw[rec+0x12==4]`, and
**`S > 0.5` → grass**. When it fires: `grassColour(out, x, z, p6, p8)` (param_4 = the p6
layer, param_5 = the p8 layer) and the surface material flag = **3** (NOT 4).

## 1. Material / surface enum (EXACT from generators, cross-checked vs corpus)

Written by the generators (all citations below):

| byte | meaning | evidence |
|---|---|---|
| 0 | air | corpus `docs\mixed-world-flatpatch.md:696` mask `{0=air,10=water,20}` |
| **3** | **grass surface flag** (generator grass branch) — corpus calls mat 3 "wood"/inert; see §7 tension | `FUN_1804d3ab0.condensed.c:1158`, `:1280`, `:1619`; `FUN_1804a1ce0.condensed.c:2535` |
| 4 | foliage-green (corpus) | `docs\mixed-world-flatpatch.md:612` |
| 5 | Ground / stock grass ground surface | `FUN_1804d3ab0.condensed.c:1304`; `FUN_1804a1ce0.condensed.c:2240`; corpus `:686` "the stock grass IS mat 5" |
| 6 | Building (decider only) | port `terrain-material.js:327-360` |
| 9 | Sand / beach override (decider + generator override) | `FUN_1804d3ab0.condensed.c:1647-1648`; `FUN_1804a1ce0.condensed.c:2664` |
| 10 (0xA) | water | corpus `:696`, `:668` |
| 11 (0xB) | grass tuft voxel, rgb (110,117,160), written at ztop+1 | `FUN_1804d3ab0.condensed.c:1791-1795`; corpus `:495` "grass-tuft vox {110,117,160, mat 11}", `:706` |
| 17 (0x11) / 21 (0x15) | rock family (noise-split) | `FUN_1804d3ab0.condensed.c:1579-1580`; corpus `:612` "17 rock A / 21 rock" |
| 20 (0x14) | mask-only (resolver skip set) | corpus `:696` |

Note: the port's `BLOCK_NAMES` (`terrain-material.js:365-369`) says `3:"Wet", 4:"Grass"` —
that table is the BLOCK enum from docs/STRUCTURES_ENGINE.md §6, NOT the terrain-surface
flag written here. The generators never write 4 in the grass path; they write 3.

## 2. FUN_1800e0800 (decider) callers — task step 4 (EXACT)

Grep `FUN_1800e0800\(` over `re\`:

- `re\decomp\FUN_1800e05e0.condensed.c:46` — the byte packer (half-intensity writer).
- `re\decomp\FUN_1804d3ab0.condensed.c:1106, 1843, 2139, 2369` — column generator (4 sites).
- `re\decomp\FUN_1804a1ce0.condensed.c:2158` — voxel-material assigner.
- (`re\minimap-decomp\*` copies of a1ce0/d3ab0 — same code.)

CONFIRMED: the decider is the base material for every terrain surface and its output type
is only 5/6/9 (port-verified `terrain-material.js:329-361`). It never emits grass. Grass is
a separate gate in d3ab0/a1ce0 that OVERRIDES the decider's colour (and flags the surface 3)
while the decider's type byte (5/6/9) is kept for the voxel body — see §6.

## 3. FUN_1804d3ab0 — the 4 grassColour sites (gate / material / args)

Layer-sample loads feeding the calls (EXACT), `FUN_1804d3ab0.condensed.c:1055-1066`:

```
1055:                local_130 = (byte *)CONCAT44(local_130._4_4_,
1057:                 (*(longlong *)(local_108 + 0x110) + lVar26 +
1063:                local_1c0 = (byte *)CONCAT44(local_1c0._4_4_,
1065:                 (*(longlong *)(local_108 + 0x140) + lVar26 +
```

Per the port's verified layer map (`terrain-material.js:389-394`): World+0x110 = **p6**,
World+0x140 = **p8**. So `local_130` = p6 sample, `local_1c0` = p8 sample.

### Site 1a — `:1129` (path A)
Gate chain (`:1111-1131`): outer `auVar88 >= local_2b8` (else base, `cVar15 = local_20c`),
then:
```
1120:                  if (fStack_270 <= auVar88._0_4_) {
1121:                    if (DAT_1804fe708 < fVar66) {
1122:                      FUN_18011a360(local_74c,&local_280,local_110[0],local_f4);
1123:                      if (auVar88._0_4_ < (float)CONCAT13(uStack_279,uStack_27d._1_3_)) {
```
i.e. `fStack_270 <= auVar88` AND `round(auVar88 + local_194) > 100.0` (DAT_1804fe708=100,
fVar66 built at `:1108-1110`) AND `auVar88 < T` where T = a threshold lane of the
`FUN_18011a360` output (byte+0x0d histogram, §5). Then:
```
1129:                        FUN_180112d90(&local_280,local_110[0],local_f4,
1130:                                      (ulonglong)local_130 & 0xffffffff);
```
(full-file twin `re\tgen-decompile\fn\FUN_1804d3ab0.c:2289-2291` shows the 5th arg:
`uVar22`, with `:2285  uVar22 = CONCAT44(uVar55,local_1c0._0_4_);` → param_5 low float =
p8 sample). Material: `:1158  cVar15 = '\x03';`

### Site 1b — `:1144` (path B, same outer gate)
```
1136:                  if ((fVar66 <= DAT_1804fe708) ||
1137:                     (fVar67 = (float)FUN_18036d980(local_74c,local_110[0],local_f4,&local_1b0),
1138:                      fVar67 <= auVar88._0_4_)) goto LAB_1804d59e2;
```
i.e. `round(auVar88+local_194) > 100` AND `FUN_18036d980 class-share > auVar88`
(param_5/param_6 of d980 are register-carried, omitted by Ghidra — OPEN). Material: 3
(`:1158`, shared tail).

### Site 2 — `:1265` (secondary column block)
Mirror of site 1a (`:1246-1281`): outer `auVar88 < local_2b8` → base; else
`fStack_270 <= auVar88` + `round(...)>100` + `FUN_18011a360` + `auVar88 < CONCAT13(...)` →
```
1265:                      FUN_180112d90(&local_280,local_110[0],local_f4,
1266:                                    (ulonglong)local_130 & 0xffffffff);
```
Material: `:1280  uVar43 = (uint)CONCAT71((int7)(uVar41 >> 8),3);` (low byte 3).
Earth twin in the same block: `:1290  FUN_1800e0a90(...)` → `:1304  uVar43 = (uint)CONCAT71((int7)((ulonglong)lVar26 >> 8),5);` (byte 5).

### Site 3 — `:1602` (bVar3 block)
```
1587:                  if (fVar66 <= DAT_1804fe708) {
1596:                    fVar58 = (float)FUN_18036d980(local_74c,local_110[0],local_f4,ppRVar40);
1597:                    if (fVar58 <= auVar88._0_4_) goto LAB_1804d5d4b;
1602:                    FUN_180112d90(&local_280,local_110[0],local_f4,(ulonglong)local_130 & 0xffffffff
```
Gate: `round(auVar88+local_194) > 100` AND `FUN_18036d980 share > auVar88`. Material:
`:1619  uVar43 = (uint)CONCAT71((int7)((ulonglong)ppRVar40 >> 8),3);` (byte 3).
Same block's rock family: `:1579-1580  uVar43 = (uint)CONCAT71((int7)(uVar41 >> 8),(DAT_1804fe530 < fVar58) << 2) | 0x11;`
→ 17 or 21 (0.25 < fVar58 picks 21).

### Sand override (all blocks, EXACT) — `:1627-1648` / a1ce0 `:2640-2664`
```
1629:                      ((ulonglong)(((uint)local_f4 >> 4) - local_3e8) * 6) * 0x18 + 7] == 0x24) &&
1630:                    (DAT_1804fe5a0 < (float)local_180)) &&
1631:                   ((local_130._0_4_ < DAT_1804fe518 && (((byte)uVar43 & 0xfb) != 0x11)))) {
```
record byte +0x15 == 0x24 ('$') AND p5 > 0.75 AND p6 < 0.1 AND mat ∉ {17,21} →
`FUN_1800e0a90` (earthColour) + material 9 (`:1647-1648  uVar43 = ...9; cVar15 = '\t';`).
This is the generator-side twin of the port's beach mask (`terrain-material.js:332-334`).

### Dry/water threshold bVar55 (EXACT) — `:1238-1239`
```
1238:                      fVar67 = (float)FUN_1800e2850(&DAT_18059bb38,dVar69,dVar76);
1239:                      bVar55 = fVar67 * DAT_1804fe628 + DAT_1804fe760 <= (float)local_180;
```
`bVar55 = (noise70(x,z)·0.05 + 0.2 <= p5)` (DAT_1804fe628=0.05, DAT_1804fe760=0.2).
a1ce0 twin `:2617-2618` identical. Feeds the tuft rule (§6).

## 4. FUN_1804a1ce0 — the 4 grassColour sites (EXACT)

Decider runs first (`:2158-2159`):
```
2158:        FUN_1800e0800(&local_268,local_f8,local_100,(longlong)(auVar236._0_4_ + (float)uVar71),
2159:                      in_stack_fffffffffffe7958);
```
Outer gate (`:2164-2165`): `if ((DAT_1804fe5fc <= local_224) || ((fVar100+fVar99+fVar97+fVar98) * DAT_1804fe530 <= DAT_180532500))`
→ skip first grass block when `p5lane >= 0.3` (DAT_1804fe5fc=0.3, local_224 = aggregate lane
`local_318`) or the 4-lane sum·0.25 <= DAT_180532500 (noise-offset double, OPEN).

### Site 1 — `:2177` (first block, sub-gate A)
```
2170:          if ((float)auStack_1866c._4_4_ <= auVar236._0_4_) {
2176:            if (auVar236._0_4_ < local_42c) {
2177:              FUN_180112d90(&uStack_18678,local_f8,(ulonglong)local_100 & 0xffffffff,local_100,
2178:                            auVar239._0_4_);
```
`auVar236 = 0.5` (`:2461  auVar236 = ZEXT464((uint)DAT_1804fb6e8);`). Gate: a threshold
lane (`auStack_1866c._4_4_`, from FUN_1804d2070 output) <= 0.5 AND 0.5 < `local_42c`
(world-struct float, OPEN). NOTE: this site passes `local_100` (the z coord) as param_4 —
differs from sites 2-4; possibly a Ghidra arg-merge artifact (OPEN).

### Site 2 — `:2191` (first block, sub-gate B — the share gate)
```
2184:            fVar97 = (float)FUN_1804cce90(pvVar41,local_f8,local_100,local_238,4);
2190:            if (auVar236._0_4_ < fVar97) {
2191:              FUN_180112d90(&uStack_18678,local_f8,local_100,auVar238._0_8_,auVar239._0_4_);
```
Gate: `FUN_1804cce90(world, x, z, window, +0x12match=4, P6) > 0.5` → grass.
Args: param_4 = `auVar238` (= `local_314`, aggregate lane), param_5 = `auVar239`
(= `local_30c`) — same p6/p8 lane pair as d3ab0 (§5).

### Site 3 — `:2214` (second block)
```
2206:          if ((float)auStack_1866c._4_4_ <= fVar98) {
2208:            if (fVar98 < local_42c) {
2214:              FUN_180112d90(&uStack_18678,local_f8,(ulonglong)local_100 & 0xffffffff,auVar238._0_8_,
2215:                            in_stack_fffffffffffe7958);
```
Gate: threshold lane <= height AND height < `local_42c` → grass; param_4 = `auVar238` (p6),
param_5 = `in_stack...7958` low float = `auVar239` (p8) (`:2212`). Material lands via
`:2535  bVar34 = 3;`.

### Site 4 — `:2520` (the cleanest statement of the rule)
```
2509:            fVar98 = (float)FUN_1804cce90(pvVar41,local_f8,local_100,local_238,
2510:                                          in_stack_fffffffffffe7958);
2516:            if (fVar98 <= auVar236._0_4_) goto LAB_1804a5d30;
2520:            FUN_180112d90(&uStack_18678,local_f8,local_100,auVar238._0_8_,in_stack_fffffffffffe7958)
2535:            bVar34 = 3;
```
(`in_stack...7958` = CONCAT71(...,4) at `:2507-2508` → +0x12 match byte = 4.)
Gate: **share > 0.5 → grassColour(out, x, z, p6, p8); material byte 3.**
Earth twin: `:2231  FUN_1800e0a90(...)` → `:2240  bVar34 = 5;`. Sand twin: `:2653`
earthColour → `:2664  bVar34 = 9;`. Water/rock family: `:2496  bVar34 = 0;` /
`:2501  bVar34 = 0x11;`.

## 5. The share-sampler machinery (EXACT)

`FUN_1804cce90` (re\decomp\FUN_1804cce90.condensed.c) and `FUN_18036d980`
(re\struct-decomp2\fn3\FUN_18036d980.condensed.c) are the SAME skeleton (different
sector-bounds bases: param_1+0x6000000.. vs param_1+0x360..):

```
cce90:138           if (*(char *)(param_1 + 0x12 + lVar6 * 0x18) == param_5) {
cce90:155               if (*(char *)(param_1 + lVar6 * 0x18 + 0x13) == param_6) {
cce90:156                 auVar28 = ZEXT464((uint)(auVar28._0_4_ + fVar3));   // both-match weight
cce90:158               fVar26 = fVar26 + fVar3;                              // +0x12-match weight
cce90:171           auVar25._0_4_ = auVar27._0_4_ / fVar26;                   // conditional share
```

- Window: 16×16 tiles around (x+win[0], z+win[1]); per-tile weight
  `w = ((ovx·ovz) · 2^-32 · 2^-8)²` — the port's `columnLayers` formula
  (`terrain-material.js:376-379`, DAT_1804fe4e4=2^-32, DAT_180501d28=1/256). EXACT.
- Return = **conditional share**: Σw[rec+0x12==p5 && rec+0x13==p6] / Σw[rec+0x12==p5];
  0 when the +0x12 population is empty (`:104 uVar24 = 0`, only set `if (0.0 < fVar26)`).
- a1ce0 call sites pass **p5 = 4** (EXACT, both sites); **p6 = P6 is register-carried and
  omitted by Ghidra → OPEN**.
- `FUN_18011a750` (re\decomp\FUN_18011a750.condensed.c:155-156) = 256-entry normalized
  histogram of record byte **+0x12**; `FUN_18011a360`
  (re\decomp\FUN_18011a360.condensed.c:173-174) = histogram of record byte **+0x0d** plus a
  `FUN_18011a000` fraction blend (`:202-234`). These feed d3ab0's `local_2b8`, `fStack_270`,
  `T` and the `local_308` blend weight — their exact slot identities are OPEN (§8).

Record-byte semantics: per the port's byte-verified record layout
(`tgen.js:194-195`: "+0x08 u8 class, +0x0C f32 height, +0x10 f32 channelA, +0x14 f32
channelB"), +0x12/+0x13 = bytes 2-3 of the channelA f32, +0x0d = byte 1 of the height f32,
+0x15 = byte 1 of channelB, +0xe = byte 2 of height f32 (a1ce0 writes the material as a
uint at `:766  *(uint *)((longlong)pvVar41 + lVar53 * 0x18 + 0xe) = (uint)bVar34;` —
layout tension noted in §8). If the port's cA is faithful, the class bytes are derivable:
`b12 = (f32bits(cA)>>>16)&0xff`, `b13 = (f32bits(cA)>>>24)&0xff`. With the port's
cA ∈ [0.5,0.75] (`tgen.js:119` CH_SCALE=0.25/CH_BIAS=0.5), b13 = 0x3F always, and
b12==4 ⇒ cA ∈ ~[0.5195,0.5234) — a narrow band; the share is CONDITIONAL (both-match /
one-match), so P6's value decides whether it degenerates to ~1.0. INFERRED, needs P6.

## 6. Fill-loop consequences (d3ab0, EXACT) — what the flags become in voxels

`:1705-1795`, per column (uVar46 = bottom = round(local_31c−0.5), uVar52 = top):

```
1710:                  bVar56 = cVar15 == '\x03';
1711:                  bVar54 = uVar43 < 0x1f5;
1712:                  bVar29 = bVar54 && bVar56;
1733:                  auVar72 = vblendvps_avx(auVar90._0_16_,auVar62,auVar72);
1761:                  cVar13 = cVar15;
1762:                  if (bVar54 && bVar56) {
1763:                    cVar13 = (char)local_20c;
1788:                uStack_27d = CONCAT31(uStack_27d._1_3_,local_1e8[0]);
1791:                  local_280 = 0x6e;
1792:                  uStack_27f = 0x75;
1793:                  bStack_27e = 0xa0;
1794:                  uStack_27d = CONCAT31(uStack_27d._1_3_,0xb);
```

- `auVar90` = grass/decider blend computed at LAB_1804d599d (`:1146-1157`), weighted by
  `local_308` (a FUN_18011a750 histogram lane — the grass blend weight, OPEN identity);
  `auVar62` = the decider rgb (`local_218`/`fStack_214`). vblendvps direction: mask set
  (bVar29) → first operand (auVar90, grass blend) per `_mm_blendv_ps` semantics — INFERRED
  (blendv operand order), consistent with a green world.
- Body voxels with layer < 501 (0x1f5) in a flag-3 column: colour = grass blend, material
  byte = `local_20c` = **decider type (5/6/9)**. Layer >= 501: colour = decider rgb,
  material = flag (3).
- Top voxel (uVar52): material = surface flag `local_1e8[0]` (3 for grass columns), colour
  = the LAB_1804d599d blend (`:1770-1789`).
- Tuft: `:1790  if (!(bool)(bVar55 | (local_1e8[0] & 0xfb) == 0x11))` → write voxel uVar52+1
  with material **11** and rgb **(110,117,160)** — EXACT match to the verified corpus
  (`docs\mixed-world-flatpatch.md:495` "hardcoded grass-tuft vox {110,117,160, mat 11}",
  `:706` "grass tufts (mat 11 at exactly ztop+1)"). Condition: NOT dry-threshold
  (bVar55) AND surface not rock-family (17/21). bVar55 semantics (dry vs wet) OPEN.

**Corpus tension (OPEN, §8):** the mod session observed "the stock grass IS mat 5 = the
resolver's gate material (cmp sil,0x5 reads the candidate's top voxel)"
(`docs\mixed-world-flatpatch.md:686`), while the generator's grass branch writes top-voxel
material 3 (and corpus `:612` labels mat 3 "wood"). Possible resolutions: (a) a deeper fill
pass (another generator) writes mat 5 below/instead of the skin at the resolver's sites;
(b) the flag-3 branch is a special zone, stock green coming from elsewhere; (c) enum labels
differ per context. NOT resolved by the decompiles alone.

## 7. grassColour argument mapping (EXACT — answers "p4/p5 mapping")

`FUN_180112d90(out, x, z, param_4, param_5)` is called from both generators as
**(out, x, z, p6, p8)**:

- d3ab0: param_4 = `local_130` = World+0x110 layer sample = **p6** (`:1129-1130`,
  full-file `:2289-2291`); param_5 = low float of `uVar22` = `local_1c0._0_4_` =
  World+0x140 layer sample = **p8** (`re\tgen-decompile\fn\FUN_1804d3ab0.c:2285`).
  The high half of `uVar22` (`uVar55`) may be a 6th arg — Ghidra's 5-param signature says
  no; OPEN but low-risk.
- a1ce0: param_4 = `auVar238` = `local_314`, param_5 = `auVar239` = `local_30c`
  (`:2191`, `:2214-2215`, `:2520`) — the consecutive aggregate-lane floats
  `local_318/314/310/30c` (`:2142-2145`), i.e. the same p6/p8 pair.
- Port mapping: `grassColour(out, x, z, lanes[1] /*p6*/, lanes[3] /*p8*/)`. The port's
  internal p4 (hTerm/rampB) receives the engine's **p6**; the port's p5 (rock blend,
  `EPS4 < p5`) receives the engine's **p8**. With the port's hard-wired p8 = 0
  (`terrain-material.js:464-466`) the grass rock blend never fires — acceptable until the
  real +0x14 bit6 fraction exists.

Other callers (not terrain surface): `FUN_1800f2540:1374-1375` paints grassColour over
voxels passing the mask `(0x100401 >> (mat & 0x1f) & 1) == 0` / air-water-20 check with
param_4 = DAT_1804feeb8 (constant) — an overlay/detail pass. `FUN_180369460:764`
(struct/feature painter, args `local_16c/local_164`). `FUN_18036bdd0` — not in corpus
(no decompile file); OPEN.

## 8. OPEN items (named, not fabricated)

1. **P6** — the +0x13 match byte (param_6) at the a1ce0 `FUN_1804cce90` sites and the
   d3ab0 `FUN_18036d980` sites: register-carried, omitted by Ghidra. Needs a hex pass
   (the `movzx/mov` feeding the 6th arg) or live probing.
2. **d3ab0 threshold identities** — `auVar88`, `local_2b8`, `fStack_270`, `T`
   (CONCAT13 lanes), `local_194`, `local_308`: runtime values from the FUN_18011a750/a360
   histograms and the local_1960 struct; Ghidra register aliasing through the
   thread-init blocks makes static resolution unreliable. `auVar88` behaves like a
   height/depth-ish float (round(auVar88+local_194) compared to 100; uVar52 =
   round(auVar88+local_31c) = top layer) — INFERRED.
3. **Record-base ambiguity** — samplers read `param_1+0x12+idx*0x18`; if the record array
   base is param_1 the bytes are record+0x12/+0x13 (channelA bytes 2-3); if the base is
   param_1+0x12 they are the warp-u64 bytes 0-1. Relative adjacency (+0x12,+0x13) holds
   either way.
4. **a1ce0 material write layout** — `*(uint*)(pvVar41 + lVar53*0x18 + 0xe)` overwrites
   bytes +0xe..+0x11, which per the tgen.js layout comment span height-f32 bytes 2-3 +
   cA byte 0. Either the surface-material array has its own layout or the height/cA fields
   live elsewhere in this context. Unresolved.
5. **Mat-3-vs-mat-5 stock-ground tension** (§6).
6. **501 (0x1f5) cutoff** semantics in the fill loop (voxel-layer scale: corpus puts stock
   terrain z at 601-828, water tops at >= 502 — so 501 is below stock land surfaces;
   whether the grass-blend body branch ever fires on stock terrain is unclear).
7. **DAT_180532500 / DAT_1804fbfd8** values (a1ce0 outer gate; d3ab0:1163) — not read out
   of .rdata this session.
8. **FUN_18036bdd0** grassColour site — no decompile in corpus.

## 9. Viewer wiring rule (task step 5)

**EXACT rule (a1ce0 site-4 form, the cleanest):** for column/voxel (x,z) with aggregate
lanes p5..p10 and tile records in the ±window:

```
S = Σ w·[ rec(tx,tz)+0x12 == 4 && rec+0x13 == P6 ] / Σ w·[ rec+0x12 == 4 ]
    (w = (ovx·ovz/256)² per tile, the columnLayers formula)
if (S > 0.5  [d3ab0 adds: round(h+local_194) > 100 AND auVar88-vs-local_2b8/fStack_270/T])
    → surfaceColour: grassColour(rgb, wx, wz, p6, p8);  surface flag 3
else → existing materialDecision path (earth/rock, type 5/6/9)
```

plus, in BOTH generators, the overrides that run regardless: beach ('$'/0x24 at +0x15,
p5>0.75, p6<0.1, not rock) → earthColour + type 9; tuft at ztop+1 → mat 11 rgb
(110,117,160) when not-rock and the dry threshold passes.

**Bytes/values the port lacks (named, per task):**
1. The real placer-written bytes at record **+0x12/+0x13** — the port models +0x10..+0x13
   as the cA f32, but the engine's actual writes to those bytes are undecoded (the port's
   `typ`/`tag`/`i5` are legacy zeros, `tgen.js:196-197`; the POI placer blend
   FUN_18022f2d0 rewrites +0x0c/+0x0d and +0x14 bits 6/7 per `terrain-material.js:398-400`
   — NOT +0x12/+0x13). If cA-faithfulness holds, derive via
   `(new DataView(buf).getUint32(cA_offset)) >>> 16 & 0xff` etc.
2. **P6** (the +0x13 match byte) — OPEN §8.1. Without it the share is not computable.
3. The d3ab0 thresholds (`local_2b8`, `fStack_270`, `T`, `local_194`, `auVar88` identity)
   — OPEN §8.2.
4. The real **p8** (+0x14 bit6 fraction) — port hard-wires 0; grassColour's rock blend
   stays dormant. And real **p6** — port infers 1−sandShare; the engine's p6 is the
   warp-u64 byte-7 share (0 for small coords, `terrain-material.js:402-405`).

**Pragmatic INFERRED fallback (tagged, for making the viewer green before the bytes are
decoded):** the corpus shows the stock world is green with mat-5 ground everywhere, and the
generator treats the grass branch as the override that fires on grass-class neighbourhoods
(the world being green ⇒ S > 0.5 holds over most land). So: default land columns (non-water
k, above the beach band) → `grassColour(rgb, wx, wz, p6, p8)` + type 5, with earth/rock
only where the decider's rock/sand lanes or the beach override fire. This is NOT the exact
gate — it reproduces the visible outcome, and must be replaced by the S>0.5 rule once P6
and the +0x12/+0x13 bytes are confirmed.

## 10. One-line answer

Grass gate = weighted-window CONDITIONAL class share over tile-record bytes ctx+0x12/+0x13
(`FUN_1804cce90`/`FUN_18036d980`): `S = Σw[+0x12==4 && +0x13==P6] / Σw[+0x12==4] > 0.5`
(d3ab0 adds round(h+local_194)>100 + histogram thresholds) → `grassColour(out,x,z,p6,p8)`;
surface material byte = **3** (not 4); port lacks the real +0x12/+0x13 placer bytes, P6,
and the d3ab0 threshold identities.