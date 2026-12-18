# Omega 0.2.5 voxel BlockType writers — lava / poison / ice / mud / cave / path / sand / rock / light (2026-12-04)

**Build:** `game-lib\releases\c5c08b24…\cubeworld-avx2.dll`, SHA256
`574fe21baa2bce757832de126ed57941c45433ee96fced25ee6d7023b75c8f17`, Ghidra project `re\ghidra-proj\cwo025`, image base
`0x180000000`. Every `re\decomp\…\*.c` quote is from this build (decompiled this session via `ghidra025-safe.ps1`
+ `DecompCreate.java`; saved under `re\decomp\FUN_<entry>.condensed.c` with a build header line).

Tags: **EXACT** = read from the 0.2.5 binary this session · **CITED** = 2019 source
(`CWO-BUILD\Infinite-Cubes\release\{include,src}\cube\`), not re-verified in 0.2.5 · **NOT FOUND** = searched for and absent.

---

## 0. Headline answers

| Question (user: "missing material id gaps e.g. slippery ice, lava, poison, mud") | Answer |
|---|---|
| Is **lava (17)** placed? | **NOT FOUND** — no writer exists in 0.2.5. |
| Is **poison / muck (19)** placed? | **EXACT: yes.** `FUN_1800fd5b0` fills 4×4 poison pools in one structure. No light level is attached. |
| Is a **light source (20)** placed? | **EXACT: yes.** Lamp/post/window builders place LightSource blocks (7 functions). |
| Is **cave (18)** placed? | **NOT FOUND** — no writer. |
| Do **ice / slippery ice** exist? | **DO NOT EXIST** — no id, no flag bit, no string anywhere in the binary. |
| Does **mud** exist? | **DOES NOT EXIST** under that name. The nearest real material is **Wet (3)**, which 0.2.5 *does* place. |
| **path (13), ladder (16), tree (7), leaves (8), snow-leaves (11), undergrowth (12), 15, 21, 22** | **NOT FOUND** as generator writes in 0.2.5. |
| **sand (9), rock (14)** | **EXACT: yes** — sand from the procedural decider, rock from structure builders. |

### Correction to the task brief: the "58 KB / 29 KB lava+poison functions" are not block writers

`0x18048ba90` and `0x18032f7d0` are **not function entries**. `.pdata` places them *inside* `FUN_18048b010`
(0x18048b010–0x18048be8f) and `FUN_18032f170` (0x18032f170–0x18032fe40). Decompiling them yielded Simplex-noise
evaluators (the 2019 permutation-table noise: `memcpy(&DAT_18059bb38,&DAT_18052f4f0,0x120);`), not terrain code:

> `INFO  DecompCreate.java> === FUN_18048b010 @ 18048b010  (size 3688) ===` (`decomp-48ba90.txt:50`)

`re\xref025.py` reports **0 direct callers** for both addresses. The earlier "grass=4, …, lava=0x11, lightsource=0x14
co-occurring" reading was a byte-level false positive: integers 1–22 are ubiquitous as loop bounds, hash salts and
table indices. A whole-`.text` capstone scan for byte immediates 12–22 returned 12,306 hit lines across hundreds of
functions (mostly `cmp/test al, 1..3`), which is why only **argument-resolved** call sites (§3) are trustworthy.

---

## 1. How a voxel gets its type byte (EXACT)

A voxel is a 32-bit word with the **BlockType in the top byte**. The reader `FUN_1800e0420` tests exactly that:

> `re\decomp\FUN_1800e0420.condensed.c:52: if ((500 < param_5) || ((uVar7 >> 0x18 != 0x14 && (uVar7 >> 0x18 != 0)))) {`

(`0x14` LightSource and `0` Air are the two passable values.) The chunk voxel array is plain dwords — 4-byte stores at
`chunk*0x20000 + …*4`, with **no separate light byte per voxel** (scan of `FUN_180114510`/`FUN_180110440`/`FUN_180111840`:
only dword voxel stores; `shl …,0x18` occurs once, at `0x1801118e2`).

There are exactly **two** sources of terrain voxels:

**(A) Procedural fill** — the chunk writer loops 32×32×32 and stores the word returned by the material lookup:

> `re\decomp\FUN_180114510.condensed.c:77: FUN_1800e05e0(*param_6,&local_9c,`
> `re\decomp\FUN_180114510.condensed.c:84: lVar11 * 4) = local_9c;`
> `re\decomp\FUN_180114510.condensed.c:86: } while (lVar11 != 0x20);`

**(B) Explicit-typed placement** — the fill-box `FUN_180110440` and the column placer `FUN_180111840` take the
BlockType as a **caller-supplied 10th argument** and OR it into the top byte:

> `re\decomp\FUN_180111840.condensed.c:60: local_a8 = (uint)param_10 << 0x18 | local_c8;`
> `re\decomp\FUN_180111840.condensed.c:53: local_c8 = 0x6400;`  (default colour: G=100)
> `re\decomp\FUN_180111840.condensed.c:162: cVar4 = FUN_180114510(local_78,uVar3,uVar11,uVar13 - uVar9,&local_c4,&local_70);`

Because the type is an argument, the authoritative question is "which immediates are ever passed?" — answered in §3.

---

## 2. Task 1 — `FUN_1800e0800` decoded: it produces ONLY types 5, 6, 9

Constants (`.rdata`, read with pefile): `DAT_1804fb6e8`=0.5, `DAT_1804fe518`=0.1, `DAT_1804fe5a0`=0.75,
`DAT_1804fe550`=10.0, `DAT_1804fe628`=0.05, `DAT_1804fb340`=20.0, `DAT_1804fb290`=1.0, `DAT_1804fef74`=255.0.

`vcmpps_avx(…,1)` is the **LT** predicate, so:

```
bVar3 = (param_7 < 0.5) && (param_6 < 0.1)                 // lines 27-29
cVar4 = bVar3 ? 9 : 5                                      // Sand : Ground     (line 35: bVar3*4 + 5)
th   = bVar3 ? 10.0 : 0.0                                  // DAT_1804fe550     (lines 31-34)
y <= th                        -> type = cVar4 (9 or 5)     // colour FUN_1800e0a90   (lines 36-40)
th < y < (bVar3 ? 0.05 : 20.0)  -> t = (y-th)/(bVar3?0.05:20.0)
                                 -> type = (t < 0.5) ? cVar4 : 6                   (lines 42-52, 72)
y >= (bVar3 ? 0.05 : 20.0)     -> type = 6                 // colour FUN_1800e1d90  (lines 73-75)
```

> `re\decomp\FUN_1800e0800.condensed.c:27: auVar6 = vcmpps_avx(ZEXT416(param_7),ZEXT416((uint)DAT_1804fb6e8),1);`
> `re\decomp\FUN_1800e0800.condensed.c:28: auVar2 = vcmpps_avx(ZEXT416(param_6),ZEXT416(DAT_1804fe518),1);`
> `re\decomp\FUN_1800e0800.condensed.c:35: cVar4 = bVar3 * '\x04' + '\x05';`
> `re\decomp\FUN_1800e0800.condensed.c:49: cVar5 = '\x06';`
> `re\decomp\FUN_1800e0800.condensed.c:74: *(undefined1 *)((longlong)param_1 + 0xc) = 6;`

**Conclusion (EXACT): `FUN_1800e0800` can only output type 5, 6 or 9.** It is the 2019 *beach / slope-blend* step
(CITED `World.cpp:6487-6498` `sand > 0.5f … columnBlock`; `6510-6525` steepness → ground blend). It is **not** the
lava/poison/path decider, and **lava(17), poison(19), path(13), rock(14) can never come out of it.**

Parameter map (positional; call site `re\decomp\FUN_1800e05e0.condensed.c:46-61`):

| arg | fed by | meaning |
|---|---|---|
| `param_1` | out | `{rgb @+0,+4,+8 ; type @+0xc}` — the voxel layout |
| `param_2,3` | `param_3, param_4` | x, z |
| `param_4` | height | passed to colour only |
| `param_5` | — | unused by the branch logic |
| `param_6` | layer 2 (`World+0x110`) | **sand** weight — `< 0.1` suppresses sand |
| `param_7` | layer 3 (`World+0x128`) | **steepness/cliff** weight — `< 0.5` keeps the hard ground colour |
| `param_8,9` | layers 4,5 | colour function only |
| `param_10` | **y** | compared with 10 / 0.05 / 20 |

So this is **not** `surfaceBlock(…, lava, poison)`: Omega's 0.2.5 path has no lava/poison input at all.

### What `FUN_18036d260` really computes (EXACT, from disassembly at `0x18036d4f0-0x18036d536`)

```
18036d4f0  movzx edx, word ptr [rcx + rax*8]          ; record +0x00 u16  -> scalar accumulator (xmm8)
18036d4fc  vmulss xmm8, xmm8, xmm6                    ;   * w
18036d504  movzx eax, word ptr [rcx + rax*8 + 6]      ; record +0x06 u16  (the LEVEL word)
18036d50d  vpmovzxbd xmm9, xmm9                      ; zero-extend eax's 4 bytes -> lanes {rec[6], rec[7], 0, 0}
18036d520  vdivps xmm6, xmm6, xmm5                   ;   / 255   (xmm5 = 255.0 broadcast)
```

> `re\struct-decomp2\fn3\FUN_18036d260.condensed.c:170: auVar29 = vpmovzxbd_avx(ZEXT216(*(ushort *)(param_1 + 6 + lVar1 * 0x18)));`

So the aggregate is **not four independent channels**: because the load is a 16-bit `movzx`, only **two** lanes are real
— the low and high byte of each neighbouring tile record's LEVEL word, each × weight ÷ 255. Lanes 3-4 are always 0
(the decompiler's `auVar31._8_4_ … _12_4_` terms vanish). They become the per-column layers 1-2; a third scalar
(`record+0` u16 × w) becomes lane 0 of the *stored* record via `vmovlhps`/`vshufps`; the flag byte is record **+0x14**:

> `FUN_18036d260.condensed.c:160: bVar2 = *(byte *)(param_1 + 0x14 + lVar1 * 0x18);`
> `FUN_18036d260.condensed.c:161: if ((bVar2 & 0x40) != 0) {`   → accumulates `w` into `param_2+0x1c` (a fraction)
> `FUN_18036d260.condensed.c:166: if ((char)bVar2 < '\0') {`   → bit 0x80: adds `w` to the lane-3 slot

with weight `w = (((ovX·ovZ) >> 40) · 2⁻³² · 1/256)²` (`DAT_1804fe4e4`=2⁻³², `DAT_180501d28`=1/256):

> `FUN_18036d260.condensed.c:159: fVar5 = fVar5 * fVar5;`

`FUN_18036d650` (the "water average") applies the same weight to the byte at record **+0x0c** and normalises:

> `re\struct-decomp2\fn3\FUN_18036d650.condensed.c:149: auVar27 = ZEXT464((uint)(fVar3 * (float)*(byte *)(param_1 + 0xc +`
> `re\struct-decomp2\fn3\FUN_18036d650.condensed.c:163: auVar24._0_4_ = auVar26._0_4_ / fVar25;`

The section generator stores these per column at `World+0xf8 … +0x178`:

> `re\tgen-decompile\fn\FUN_1804d3ab0.condensed.c:849: FUN_18036d260(local_74c,&local_280,uVar42,uVar27,&local_218);`
> `re\tgen-decompile\fn\FUN_1804d3ab0.condensed.c:850: uVar55 = FUN_18036d650(local_74c,uVar42,uVar27,&local_218);`
> `re\tgen-decompile\fn\FUN_1804d3ab0.condensed.c:859-861: … (+0x158) … = 0;`  ← layer 5 is hard-wired 0
> `re\tgen-decompile\fn\FUN_1804d3ab0.condensed.c:863: (lVar25 + *(longlong *)(local_108 + 0x170) +`  ← layer 6 ← water average

**Meaning:** the six layers are smoothed *tile-record* fields (level bytes, a +0x0c byte, 0, water) — height/feature
mixing weights. **None is a lava or poison channel**, which is exactly why the material decider has no such branch.

### The sea fill

> `re\decomp\FUN_1800e05e0.condensed.c:37: *param_2 = 0xaffffff;`  (below y=501 inside the water volume)
> `re\decomp\FUN_1800e05e0.condensed.c:40: *param_2 = 0xff;`        (air, type 0)
> `re\decomp\FUN_1800e0420.condensed.c:61: *param_2 = 0xa0000ff;`   (same case for an ungenerated chunk)

`0x0affffff` has **top byte 0x0a = 10 with white colour**. In the 2019 enum 10 is `BlockSnow`, yet 2019 stores open
water as type **2** (CITED `Zone.cpp:2049` `BlockProperties<float>(…(255,255,255), BlockWater)`). I report this **as
read** ("type byte 0x0a, white") and do **not** claim it is Snow — whether Omega re-typed its sea is unresolved here.

### `FUN_180114f70`: its 0x11/0x12/0x13 are TILE CLASSES, not block types

`FUN_180114f70` writes the 0x18-byte **tile record** (53 callers); its class byte (`param_3+8`) takes values
0,2,3,4,5,6,9,10,0xb,0xd,0xe,0xf,0x10,0x11,0x12,0x13. The water path:

> `re\tgen-decompile\fn\FUN_180114f70.condensed.c:87: if (*(float *)((longlong)param_3 + 0xc) < DAT_180502300) {`  (525.0)
> `re\tgen-decompile\fn\FUN_180114f70.condensed.c:100: uVar2 = (uVar2 >> 0x10 ^ uVar2) % 5;`
> `re\tgen-decompile\fn\FUN_180114f70.condensed.c:130: *(undefined1 *)(param_3 + 1) = 0x11;`  (roll 2)
> `re\tgen-decompile\fn\FUN_180114f70.condensed.c:103: *(undefined1 *)(param_3 + 1) = 0x13;`  (roll > 3)

These are water/lowland **tile classes**, already documented as "classes 0xd-0x13 water" in
`cwo-tgen\docs\TERRAIN_DECOMP.md:510` and its Stage C table (lines 129-145). They are consumed as feature/water tags by
the POI/structure layer, never written into voxels. **The `0x11` here is not `BlockLava`.**

---

## 3. Task 2 + Task 4 — Complete census of explicitly-typed writes (EXACT)

**Method.** `FUN_180110440` (fill-box; 155 direct call sites, 23 caller functions) and `FUN_180111840` (column place;
61 sites) both take the BlockType in the **10th argument = stack slot `[rsp+0x48]`** at the call. I disassembled every
call site (capstone over `.pdata` function ranges) and recorded the immediate stored there; register-fed sites were
traced to their source. Cross-check: a scan of the whole builder cluster `0x1800e2b60–0x1801108b0` for *any*
`mov [rsp+0x48], imm` gives `{0:71, 1:51, 2:26, 3:11, 4:16, 5:4, 10:1, 14:5, 19:7, 20:9, 99:1}` (99 is not a type).

**The only BlockType values 0.2.5 ever passes explicitly are
`{0 Air, 1 Solid, 2 Water, 3 Wet, 4 Grass, 5 Ground, 10 Snow, 14 Rock, 19 Poison, 20 LightSource}`.**

| Function | Types passed as immediates | Role |
|---|---|---|
| `FUN_1800e3cc0` | 1, 2 | solid + water fill |
| `FUN_1800e6c10` | 14 (×6), **20** (×2) | rock frame + lit window |
| `FUN_1800e7e10`, `FUN_1800e9c00` | 1 | solid fill |
| `FUN_1800e87a0` | 1, 2 | solid + water |
| `FUN_1800e9500`, `FUN_1800f03e0` | 0 | clear to air |
| `FUN_1800ea210` | 5 (×4), 4 (×4) | ground + grass cap |
| `FUN_1800eaef0` | 4 (×4) | grass |
| `FUN_1800ebc50` | **3 Wet** (×9), 2 (×4), 1 (×4) | wet shoreline / pool rim |
| `FUN_1800ee410` | 2 (×2) | water |
| `FUN_1800f4be0` | 4, 2 | grass/water feature |
| `FUN_1800f5a10` | 3, 2, 1, **10 Snow** (×1), **20** (×1) | large structure |
| `FUN_1800fcb10`, `FUN_18010b4e0` | 1 | solid |
| `FUN_1800fc820` | **20** | lamp: one LightSource block |
| `FUN_1800fcea0` | **20** (×5), 1 | lamp post: LightSource column |
| **`FUN_1800fd5b0`** | **19 Poison** (×7), 1 | **poison-pool structure** |
| `FUN_180108e90` | 4 (×4) | grass |
| `FUN_180109680`, `FUN_180109880` | 3 | wet |
| `FUN_18010ec00` | 2 (×3 sites, via `r9d=2`) | floor pattern, water |

**Register-fed sites, all traced to the same set:** `FUN_18010b0a0` forwards `*(param_1[10])`, which the lamp builders
set to `0x14`: `re\decomp\FUN_1800fc580.condensed.c:77: local_1bd = 0x14;` (also `FUN_1800fc820:70`, `FUN_1800fcea0:215`),
and `FUN_1800fcea0` passes `0xe` (Rock) directly (`FUN_1800fcea0.condensed.c:162`). `FUN_18010fd40` (frame/walls, 22 call
sites) passes only `{0 Air, 1 Solid, 2 Water, 6 Building}`. `FUN_18010a0d0` is a jump-table variant builder whose type
byte comes from the same `[rsp+0x138]`/`al` sources.

### The Poison writer — `FUN_1800fd5b0` (EXACT)

Called only from the section generator (`in_FUN_1804d3ab0+0x5fa8`). It reads the tile-record array and, for a cell whose
neighbour record byte `+0xe == 10`:

> `re\decomp\FUN_1800fd5b0.condensed.c:170: if ((*(char *)(param_5 + 0xe + … * 0x18) == '\n') ||`
> `re\decomp\FUN_1800fd5b0.condensed.c:371: FUN_180110440(param_1,param_2,param_3,&local_288,uVar68,uVar23,uVar25 - 0x14,4,4,0x13);`
> `re\decomp\FUN_1800fd5b0.condensed.c:398: CONCAT44((int)(uVar28 >> 0x20),uVar30) | 6,uVar25 - 2,6,6,1);`

i.e. the fill call is `(x, z, y = ground−20, 4, 4, 4)` — **4×4×4 boxes of Poison(19)**, framed by 6×6×1 Solid(1), on a 16-block cell grid
(`param_6 * 0x10`, line 360). Fill colour: `noise·0.75 + (30, 20, 45, 20)` (`DAT_1804fe5a0`=0.75, `DAT_1804fe558`=30,
`DAT_180501f70..7c`=20,45,20) — a dark purple-green muck tone. **No light level** is attached (the voxel has no light byte, §1).

**CITED (2019) match:** `StructureBuilder::muck(x,y,z,sizeX,sizeY,sizeZ,flags)` fills non-solid cells with
`BlockPoison, flags, 0` (`StructureBuilder.cpp:553-570`) — same shape, light 0.

### The LightSource writers (EXACT)

> `re\decomp\FUN_1800fc820.condensed.c:58-66: if (*(char *)(param_4 + 0xf + … * 0x18) == '\x13') { … FUN_180111840(…, uVar3 - 1,0x14);` — lamp on a tile of class 0x13.
> `re\decomp\FUN_1800fcea0.condensed.c:107: FUN_180111840(param_1,param_2,param_3,uVar5 + 1,uVar6 + 1,iVar7,iVar15,iVar15,local_1e4 + -1,0x14)` — post-top light.
> `re\decomp\FUN_1800e6c10.condensed.c:544-550: if ((bVar7 & 3) != 0 && bVar8 != 0) { FUN_180111840(…,8,1,1,0x14); … if ((bVar7 & 0xc) != 0 && bVar8 != 0) { FUN_180111840(…,1,8,1,0x14);` — window light gated on record flag bits `(+0x11 & 3)` / `(& 0xc)` plus `& 0x10`.

(One earlier pass of mine read the `[rsp+0x30]` slot by mistake and reported types 1/2/4/8/14 for `FUN_180111840`; those were
*box-dimension* arguments. The correct slot is `+0x48`, giving only Air and LightSource for that function.)

**CITED (2019):** `World::surfaceBlock` gives lava/poison `lightLevel = 255` (`World.cpp:6473-6481`) and
`StructureBuilder::lava()` uses `BlockLava, flags, 255` (`StructureBuilder.cpp:476-492`). **EXACT:** 0.2.5 has **no**
lava equivalent at all, and its LightSource blocks are plain typed voxels — the 32-bit voxel carries no light byte.

### Not writers (checked and excluded)

* `FUN_180246ea0` / `FUN_180247680` / `FUN_180248100` — structure builders selected by a **feature-id dispatcher**:
  `re\decomp\FUN_18023f690.condensed.c:46-47: case 0x11: uVar1 = FUN_180246ea0(…)`, `:52-53: case 0x13: … FUN_180248100(…)`.
  The `0x11` they store is the **feature id echoed into record `+0x1b`**, not a block:
  `re\decomp\FUN_180246ea0.condensed.c:59: *(undefined1 *)(param_3 + 0x1b + uVar12 * 0x18) = 0x11;`
* `FUN_18021dfa0` (`case 0x72: uVar3 = 0x11;`), `FUN_18007ae60` (`else if (uVar4 == 0x8000) { uVar1 = 0x11;`), `FUN_18011bd20` — bit-flag→index encoders.
* `FUN_1800dfe80` — item/stat roll (`if (*param_1 - 0x13U < 4) {`), `FUN_1804d28c0`/`FUN_180118720` — neighbour tests (`puVar9[0xf] == ' '`).
* Every `0xTTxxxxxx` dword "constant" with TT in 12–22 is a hash salt or float (e.g. `add eax, 0x11ccc865`, `mov eax, 0x11c1c000`).

---

## 4. Task 3 — Ice, slippery ice, mud: DO NOT EXIST

**(a) Strings.** Byte scan of the whole DLL (ASCII + UTF-16LE, case variants):

| needle | hits | what the hits are |
|---|---|---|
| `slip`, `Slip`, `SLIP` | **0** | — |
| `mud`, `Mud`, `MUD`, `muck`, `Muck` | **0** | — |
| `friction`, `slick`, `frozen`, `freeze`, `icy`, `swamp` | **0** | — |
| `ice` | 155 | all inside `device`/`Device`/`service`/`sprite`… (`0x180536278` "exceeds sprite capacity.Device…") |
| `ICE` | 22 | `DEVICE_MEMORY`, `VK_ERROR_DEVICE_LOST`, the zone name **`ICEFIELDS`** (`0x18053f77d`), items `ICE CREAM`, `WATER ICE` |
| `poison` | 2 | `icon-skill-poison-vial.cub`, "Throw a vial that spreads poison across the ground." |
| `lava` | 4 | `lava-gra…cub`, `lava-turtle-body/foot/head.cub` (creature sprites) |

There is an **`ICEFIELDS`** *zone name*, but no ice **block**: zone names are labels on the biome/area table
(`DEADLANDS.LAVALANDS.WILDS.ICEFIELDS.RAPIDS`), consistent with lava/poison being *biome* names without dedicated
block ids in 0.2.5.

**(b) Flag bits.** The BlockFlag byte (`record+0x14`) is only ever tested for `0x40` and `0x80` in the terrain averagers
(§2), and record `+0x11` for `& 3`, `& 0xc`, `& 0x10` in the window builder. No slip/ice/mud bit exists.

**(c) Type ids.** The explicit-type census (§3) contains no id outside `{0,1,2,3,4,5,10,14,19,20}`; the procedural
decider emits only `{0, 5, 6, 9, 10}`. There is no spare id that could be ice or mud.

**Wet (3) is the "mud-like" material** — EXACT: placed 9× in `FUN_1800ebc50` and 2× in `FUN_180109680/180109880`, 1× in
`FUN_1800f5a10`; CITED 2019 uses `BlockWet` for the ground just under water (`Zone.cpp:2044`, `669`: reeds grow on it).
It is a shoreline/underwater ground colour, not a slippery surface.

---

## 5. Final table — BlockType id → placed by (0.2.5)

| id | 2019 name | Placed in 0.2.5 by (function · condition) |
|---|---|---|
| 0 | Air | `FUN_1800e05e0` (`0xff`, above water) · `FUN_1800e9500`, `FUN_1800f03e0`, most `FUN_180111840` callers (clear) |
| 1 | Solid | 13 builder functions (walls/floors/frames), e.g. `FUN_1800e7e10`, `FUN_18010b4e0`, `FUN_1800fd5b0` pillars |
| 2 | Water | `FUN_1800e3cc0`, `FUN_1800e87a0`, `FUN_1800ee410`, `FUN_1800ebc50`, `FUN_1800f5a10`, `FUN_18010ec00` |
| 3 | Wet | `FUN_1800ebc50` (×9), `FUN_180109680`, `FUN_180109880`, `FUN_1800f5a10` — shoreline/pool rims |
| 4 | Grass | `FUN_1800ea210`, `FUN_1800eaef0`, `FUN_1800f4be0`, `FUN_180108e90` (caps/lawns) |
| 5 | Ground | `FUN_1800e0800` (procedural, `y ≤ 0` and not steep-sandy) · `FUN_1800ea210` (×4) |
| 6 | Building | `FUN_1800e0800` (procedural slope blend `t ≥ 0.5` / high ground) · `FUN_18010fd40` frames |
| 7 | Tree | **no writer found in 0.2.5** |
| 8 | Leaves | **no writer found in 0.2.5** (the `8`s near `FUN_180111840` are box sizes) |
| 9 | Sand | `FUN_1800e0800` (`param_7 < 0.5 && param_6 < 0.1`) |
| 10 | Snow | `FUN_1800f5a10:1800f9e97` (×1) · **and** the sea fill `0x0affffff` in `FUN_1800e05e0:37` (as read; see §2) |
| 11 | SnowLeaves | **no writer found in 0.2.5** |
| 12 | Undergrowth | **no writer found in 0.2.5** |
| 13 | Path | **no writer found in 0.2.5** (`0xd` in `FUN_180114f70` is a water tile class) |
| 14 | Rock | `FUN_1800e6c10` (×6), `FUN_1800fcea0` (via `FUN_18010b0a0`) |
| 15 | (unknown) | **no writer found in 0.2.5** |
| 16 | Ladder | **no writer found in 0.2.5** |
| 17 | **Lava** | **no writer found in 0.2.5** |
| 18 | **Cave** | **no writer found in 0.2.5** |
| 19 | **Poison** | **`FUN_1800fd5b0`** — 4×4×4 fill of Poison at `ground−20` inside 6×6×1 Solid frames, when the cell's neighbour record `+0xe == 10`; colour `noise·0.75+(30,20,45)`; **no light level** |
| 20 | **LightSource** | `FUN_1800fc820` (tile class `+0xf == 0x13`), `FUN_1800fcea0` (post tops, ×5), `FUN_1800f5a10:1800f600e`, `FUN_1800e6c10` (window, record `+0x11 & 3` and `& 0xc` with `& 0x10`), `FUN_1800fc580`/`FUN_1800fbc60`/`FUN_1800fc340` (via `FUN_18010b0a0`, `local_1bd = 0x14`); **no light level byte** |
| 21, 22 | (unknown) | **no writer found in 0.2.5** |
| 23–30 | Storey0–7 floors | **no writer found in 0.2.5** (`storey+23` absent; only the reader-side `cmp …,0x1e` checks exist) |
| — | Ice / slippery ice | **does not exist** |
| — | Mud | **does not exist** (nearest: Wet, id 3) |

### Caveat on "no writer found"
The census covers the two placement primitives' direct call sites and every immediate store into their type slot across
the builder cluster. A write through a function pointer, or a type computed in a register from data, would not show up
as an immediate; I traced every register-fed site I found to the same set, but I cannot exclude an unseen indirect path.
The **string** negatives (no `slip`/`mud`/`ice` block) and the **flag** negatives are independent of this and stand on their own.

### Artefacts
New decompiles saved under `re\decomp\`: `FUN_1800fd5b0`, `FUN_180111840`, `FUN_180118720`, `FUN_1804d28c0`,
`FUN_1804ea5a0`, `FUN_1804eaee0`, `FUN_1804ecb60`, `FUN_1803396a0`, `FUN_180065e20`, `FUN_180066c90`, `FUN_18000e840`,
`FUN_180010f70`, `FUN_18010b0a0`, `FUN_1800fbc60`, `FUN_1800fc340`, `FUN_1800fc580`, `FUN_180109dc0`, `FUN_180246ea0`,
`FUN_180248100`, `FUN_180247680`, `FUN_18023f690`, `FUN_1800dfe80`, `FUN_18021dfa0`, `FUN_18007ae60`, `FUN_180116f90`,
`FUN_18010a0d0`, `FUN_18010ec00`, `FUN_1800e9c00`, `FUN_1800fcb10`, `FUN_18010b4e0` (all `.condensed.c`, build header on line 1).
Scanner scripts: `C:\Users\User\AppData\Local\Temp\opencode\blockw_scan{,2,3,4}.py`, `callargs.py`, `callargs_n.py`, `callargs2.py`, `cst.py`.
