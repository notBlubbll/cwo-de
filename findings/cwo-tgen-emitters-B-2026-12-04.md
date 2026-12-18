# CWO 0.2.5 — per-sector structure emitters, front B (2026-12-04)

> **Build:** every quote is from the real 0.2.5 `cubeworld-avx2.dll` (SHA256 `574fe21baa2bce757832de126ed57941c45433ee96fced25ee6d7023b75c8f17`,
> Ghidra project `re\ghidra-proj\cwo025`, image base `0x180000000`). Decompile files: `C:\Users\User\Desktop\EXPERIMENTS\CWO\re\decomp\FUN_<addr>.condensed.c`
> (cited below as `decomp\FUN_…:line`). The section generator lives at `C:\Users\User\Desktop\EXPERIMENTS\CWO\re\tgen-decompile\fn\FUN_1804d3ab0.condensed.c`
> (cited as `gen\FUN_1804d3ab0:line`). Constants were read from the DLL with python+pefile; register-held values Ghidra lost were
> recovered with capstone disassembly (`C:\Users\User\AppData\Local\Temp\opencode\constdump_B*.py`, `masks_B.py`, `dis_B*.py`).
> **Tags:** **EXACT** (read and cited), **INFERRED** (meaning derived from usage), **OPEN** (not established).

## 0. Summary table

| function | dispatched when | what it builds (plain English) | variation |
|---|---|---|---|
| `FUN_1800fc580` | `cell[0xf]==4` | a **standing lamp / torch post**: a pattern-filled footprint box sunk 10 below the cell's base height, one 2×2 LightSource(20) column 6 tall, then the generic per-side column painter | none of its own (only the shared header seed) |
| `FUN_1800fcea0` | `cell[0xf]==5` | a **street-lamp post**: 16×16 slab patterned 5 below base, a 2×2 lit plinth column, a Solid(1) base slab, up to four 14-deep LightSource "lantern" columns, a light record `0x51`, and an optional wall-bracket object | parity gate on the light record; the 4 lantern gates read **uninitialised stack** (§3.4); bracket only when `hdr[0xb]!=0` and `palette[0x60]&1` |
| `FUN_1800fbc60` | `cell[0xf] ∈ {0xb,0xc,0xd}` | a **2×2 plinth** carrying **prop objects**: class `0xb` → `0x15`,`0x16`,`0x70`; class `0xc` → `0x17`,`0x18`; class `0xd` → `0x1a`,`0x19` | the class byte alone picks the prop set; variants fixed per prop |
| `FUN_1800fc820` | `cell[0xf] ∈ {0x11,0x12,0x13}` | **plain footing for all three; a LightSource(20) lamp column only for class `0x13`** | lamp only on `0x13`; height `max(2,palette[1])-1` |
| `FUN_1800e6c10` | `cell[0xf] ∈ {0x19,0x1a}` | a **rock building shell with lit window slits**: a Rock(14) mass (0x1a) or Rock(14) slabs/piers (0x19), Rock window frames, and LightSource(20) slits in a diamond band | own hash; size rolls `%0x46+0x5a`, `%0x19`; orientation + which faces are lit from `cell[0x11]` bits |
| `FUN_1800fb4c0` | `cell[0xf]==10` | thin wrapper → `FUN_1800e9c00`: a **multi-storey house** (foundation, stepped storeys, floors, parapets, a roof-centre record, walls/windows/doors, brackets) | storeys `hdr[0x19]`, per-storey gates on `cell[0x10]`/`cell[0x11]` bits |
| `FUN_1800e5ea0` | `cell[0xf] ∈ {0x1d,0x1e,0x1f}` | a **voxel-by-voxel organic builder** (tree ring `0x1f`, ruin cross `0x1e`, canopy disc `0x1d`) writing Leaves(8)/Cave(18) blocks with per-voxel colour | per-voxel shape test + simplex-warped height (`0x1f`), per-voxel colour function |
| `FUN_1800fb520` | `cell[0xf]==0x1b` | **water-side plant on snow** (confirmed): a 3×3 Leaves(8) patch `0x083c556e` + object record `0x5c` | variant `mix&3` |
| `FUN_1800fd5b0` | **`cell[0xe]==10`** (correction, §11) | a **road/bridge footprint emitter**: sloped Solid(1) roadway, Poison(19) posts 4×4 and 2×2, solid 6×6 piers, per-voxel colour-ramp fill, torch record `0x30` | axis from neighbour class; spacing roll; 1-bit coin; per-column 2/3-column count |

## 1. The dispatch (EXACT)

`gen\FUN_1804d3ab0:2898` `switch(*(byte *)((longlong)puVar40 + 0xf)) {` — a 9-way switch on `cell[0xf]`:

| lines | class byte | emitter |
|---|---|---|
| `:2899-2918` | 1,3,6,7,8,9,0xe,0xf,0x10,0x14,0x15,0x16,0x17,0x18,0x1c,0x20 | `FUN_1800f5a10` (not in scope) |
| `:2920-2924` | 4 | `FUN_1800fc580` |
| `:2926-2930` | 5 | `FUN_1800fcea0` |
| `:2932-2936` | 10 | `FUN_1800fb4c0` |
| `:2938-2944` | 0xb, 0xc, 0xd | `FUN_1800fbc60` |
| `:2946-2952` | 0x11, 0x12, 0x13 | `FUN_1800fc820` |
| `:2954-2959` | 0x19, 0x1a | `FUN_1800e6c10` |
| `:2961-2963` | 0x1b | `FUN_1800fb520` |
| `:2965-2971` | 0x1d, 0x1e, 0x1f | `FUN_1800e5ea0` |

All receive `(world, chunkX, chunkZ, cellArray, tileX, tileZ)`; tile x = `local_1e8._0_4_`, tile z = `(uint)local_128` (`:2921-2922`). `xref025.py` confirms each emitter has exactly one direct caller, `in_FUN_1804d3ab0+0x65cc…+0x66df`.

`FUN_1800fd5b0` is **not** in this switch: it is `gen\FUN_1804d3ab0:2753` `switch((byte)puVar40[7])` (a `ushort*`, so byte index 7×2 = **`cell[0xe]`**), `:2807-2814` `case 10:` → `FUN_1800fd5b0(local_108,local_fc,local_f8,local_120,…` — note the 4th argument is `local_120` (a **zone** pointer), not the cell array `local_74c`. See §11.

## 2. The shared structure header `FUN_18010ed80` (EXACT, read in full — 648 lines)

`decomp\FUN_18010ed80:4` `FUN_18010ed80(int *param_1, cellArray, tx, tz)`. Writes a 0xf0-byte header, `int`-indexed:

| field | content | line |
|---|---|---|
| `[0]`,`[1]` | `tx<<4`, `tz<<4` | `:125-126` |
| `[2]` | `*(ushort *)(lVar2 + 2) + 2` = **base height** `A` | `:127` |
| `[3]` | `0x10` (tile size) | `:128` |
| `[4]` | `cell[9]` (the "height/storey" byte) | `:129` |
| `[5]` | storey pitch: 15, or 12 when `cell[0xf]==10`, or 8 for classes {14,15,16,22,23,24,28,32} (mask `0x111c1c000`) | `:108-118` |
| `[7]` | seed `uVar19 = mix((cell[0xb]*0x23d8 + (tz>>6))*0x27d4eb2f + (cell[0x16]*0x3f1 + (tx>>6))*0x165667b1)` | `:61-64` |
| `[10]` | kind: 0xb for classes {23,24} with a salted sub-roll (`:70-83`); 12 for class 10; 9 for 0x15; 1 for 0x20; else table `DAT_180501690 = (1,2,3,4,5,6,7,9)` indexed by `FUN_180116e60-1` | `:69-102` |
| `[0xc..0xe]` | colour 1 (3 dwords) from `FUN_180111090(&c4, seed, kind)` | `:103`, `:137-138` |
| `[0xf..0x11]` | colour 2 from `FUN_180118450` | `:104`, `:139-140` |
| `[0x12..0x14]` | two floats = `roll`-ish `% … + (50,120,200)` lanes (`_DAT_1805019f0=50`, `0x1805019ec=200`) | `:141-185` |
| `[0x19]` | **storey count** `ceil(cell[9]/pitch)` (0 if `cell[9]==0`) | `:119-124`, `:187` |
| `[0x1a]` | `cell[0x10]` | `:188` |
| `+0x69` | `cell[0x11]` | `:189` |
| `+0x6a` | `cell[0xf]` (the class byte) | `:190` |
| `[0x15..0x17]` | `FUN_180117f10` colour pair | `:219-221` |
| `[9]` | `FUN_180118720` = neighbour-count bitmask (N/S/E/W cells that are class 0x20) | `:227-228` |
| `[0xb]` | flag byte from `FUN_180118900` | `:320-321` |
| `[0x1b..0x22]`, `[0x25..0x2c]`, `[0x2d..0x34]` | for each of 8 neighbours: base height+2, top height, storey count | `:322-646` |
| `[0x35..0x37]`, `+0xd5..+0xdd` | neighbours' `cell[0x10]` | `:361`, `:401`, … |
| `+0xdd..+0xe3` | neighbours' `cell[0xf]` | `:442`, `:482`, … |

Class-5 override `:232-313`: when `cell[0xf]==5` → `kind=3`, storeys=1, pitch=8, `[8]=2`, and colours re-rolled: `:243-245` `uVar8 = (iVar14 + 0x2172U … * 0x4bf19f61; fVar24 = (float)((uVar8 >> 0xf ^ uVar8) % 0x32 + 0x82);` → `%50+130`, and `:285-289` `%0x32 + 0x82` ×0.75 → `[0x15]`. Class-10 override `:314-318`: storeys 3, `[4]=0x24` (36), pitch 12.

## 3. `FUN_1800fc580` — standing lamp (`cell[0xf]==4`)

**Signature** `decomp\FUN_1800fc580:4-5`: `(world, cx, cz, cellArray, tx, tz)`.

**Trigger (EXACT):** the 9-way switch, class byte 4 only. `FUN_18010ed80` has no special case for 4, so kind = table value, pitch 15.

**What it builds (EXACT):**
1. `:56` `FUN_18010ed80(&local_118,param_4,param_5,param_6);`
2. `:57` `local_1a8 = local_110 + -10;` — footing bottom = `A − 10`.
3. `:74` `FUN_180113830(param_1,param_2,param_3,local_118,local_114,local_110,local_10c,local_10c);` — **air-fills** the tile's 16×16 footprint from `A` upward to `A+16` (writes 0; `FUN_180113830:39` `local_a8 = 0;`, `:114` `FUN_180114510(local_78,…,&local_a8,&local_70)`), skipping columns whose existing block is LightSource/air under y<501 (`:91-93`).
4. `:75-76` `FUN_18010fd40(…,&local_1a8,local_118,local_114,local_110,local_10c,local_10c,1,2);` — fills the footing box from `A−10` up to `A+1` (heights `param_7−1 … param_11+param_5`) with the header colour 1 and the pattern filler.
5. `:77` `local_1bd = 0x14;` — **lamp type byte 20 = LightSource**; `:79-82` `local_1ac = 6; local_1b0 = 2; local_1b4 = 8; local_1bf = 1;` — a 2-wide × 6-tall × 8-deep block description with flag 1.
6. `:96-99` `FUN_18010b0a0(&local_170,1..4,…)` — the generic **per-side column painter** ×4 (once per side N/E/S/W). It loops storeys `uVar6 < hdr[0x19]` (`FUN_18010b0a0:36-90`), steps y by the pitch `iVar9` (`:88`), reads a nibble from `DAT_180501960+nibble` = `(0x8e,0x90,0x8c,0x92)` (header u16 offsets) and calls `FUN_18010a0d0` (`:77-81`) — a jump-table dispatcher `DAT_180500de8` (8 entries) on the block kind.

**Materials/colours:** LightSource(20) for the lamp block; footing = header colour 1 (`DAT_1804feddc = 150.0` and `DAT_180501ef8 = 205.0` are loaded at `:58-69` but the `vmovlps` results are only used as pattern-constant inputs `local_1a4/local_194`).

**Variation:** none of its own. **INFERRED name: standing lamp / torch post.** First evidence that `cell[0xf]==4` means this.

## 3b. `FUN_1800fcea0` — street-lamp post (`cell[0xf]==5`)

**Signature** `decomp\FUN_1800fcea0:5-6` (same 6 params).

**Trigger (EXACT):** switch class 5. Header override: kind 3, 1 storey, pitch 8, colours `%50+130` (§2).

**What it builds (EXACT):**
1. `:85` header at `local_208+4` (0xf0 bytes at `rsp+0x70`).
2. A second 0x60-byte **context** at `rsp+0x160` (disasm `0x1800fcede-0x1800fcf72`): `[0]=hdr[2]`, `[4..0xc]=hdr[0xc..0xe]`, `[0x10]=hdr[2]+hdr[0xc]`, `[0x14..]=hdr[0xf..0x11]+50.0`, `[0x20]=4`, `[0x24]=hdr[0xe]`, `[0x28]=6`, `[0x30]=0`. In the decompile this is `local_108/local_104/…/local_e8=4, local_e0=6, local_d8=0` (`:89-102`).
3. `:103-105` `FUN_18010fd40(…,&local_108,…,local_1f0 + -5,local_1ec,local_1ec,local_1e4 + 5,1);` — a 16×16 patterned slab from `A−5` to `A+5`.
4. `:106-108` `iVar15 = uVar12 - 2; FUN_180111840(…,uVar5 + 1,uVar6 + 1,iVar7,iVar15,iVar15,local_1e4 + -1,0x14);` — a **LightSource(20) plinth column** 14×14, from `A+1` to `A+15`.
5. `:109-140` optional **light record `0x51`** (see below).
6. `:141` `FUN_1800fcb10(param_1,uVar11,param_3,&local_108,puVar3);` and `:143` `FUN_1800e8150(…)` — trim + skirt, both taking the **context** as 4th arg and the **header** as 5th.
7. `:145-147` `FUN_1800e5c60(local_78,puVar3)` (palette) → `FUN_180110440(…,uVar5 + 1,uVar6 + 1,local_1f0,iVar15,iVar15,1)` — a **Solid(1)** 14×14 base slab at `A`, 1 tall.
8. `:148-214` four **lantern columns**: `FUN_180111840(…, iVar13+1, 1|0xe, (iVar15-iVar13)+6, 0x14)` at the tile's W/E/N/S mid-edges, height from two nibbles: `iVar7 = (local_16a & 0xf) + local_180` vs `iVar15 = (local_1e0 & 0xf) + local_1f0`, bottom = `max(1,min(iVar7,iVar15))+1`, depth = `(max−min)+6`.
9. `:234-237` four painter calls; `:238-240` `if ((local_1cc != '\0' & local_190) == 1) FUN_1800ea210(…,local_1cc);` — a **wall bracket** object. Disasm: `local_190` is `[rsp+0x190]` = 0 (initialised `0x1800fcf72`), and `local_1cc` = `[rsp+0x1cc]`; the actual test at `0x1800fd4a0-0x1800fd4b3` is `test byte [rsp+0xd8],1` / `test [rsp+0x151],…` — `rsp+0xd8` = palette byte `0x60` and `rsp+0x151` = header byte `0xe1` (a neighbour's class). **INFERRED:** bracket appears only on some neighbour configurations.

**Light record `0x51` (EXACT, `:109-136`):** gate `(local_190 & 1)==0` → disasm `0x1800fd00d` `test byte ptr [rsp + 0xd8], 1` (palette flag bit 0 must be clear), then parity `((local_1f4 >> 4) + (local_208[4] >> 4) & 1)` (`:110`, tile x/16 + z/16 odd), then centre-in-chunk test `:112-115`, then `:121` `if (uVar2 < 0x2000)` (zone light-list cap 8192, counter `zone+0x80048`). Record at `zone+0x48+n*0x40`: `:125` `= 0x51` (type **0x51 = 81**), `:126-128` position `(tile x + A_size/2, tile z + A_size/2, A−1)` as `<<0x20` fixed point, `:130-135` colour `DAT_180501e70 = (0.1, 0.0, 1.0, 1.0)`, `DAT_180501e80 = (0.9, 0.8)`, flag `= 2`.

**Materials:** LightSource(20) plinth + lanterns; Solid(1) slab; trim/skirt from `FUN_1800fcb10` (type `iVar6`, 1×1 staircase columns) and `FUN_1800e8150` (type byte `local_260 = 6`, i.e. Building(6)).

### 3.4 The four lantern gates read uninitialised stack (EXACT by disassembly)

The decompile gates each lantern on `local_138`, `local_134`, `local_140`, `local_12c` (`:148`, `:164`, `:183`, `:199`) = `[rsp+0x130]`, `[rsp+0x134]`, `[rsp+0x138]`, `[rsp+0x13c]`. Capstone over all 1803 bytes of `FUN_1800fcea0` shows these four slots are only ever **read** (`0x1800fd0c3`, `0x1800fd159`, `0x1800fd291`, `0x1800fd3f1/41f/46b`), never written. The callees do not write them either: `FUN_1800fcb10` stores only to its own frame (`0x1800fcb97-0x1800fcc39`), `FUN_1800e8150` stores only to its own frame and reads its args (`0x1800e85ef` `r9=[rsp+0x50]` = world for `+0xb0/+0xb8` zone pointers), `FUN_1800e5c60` writes only `+0..+0x37` of the palette. They sit in the gap `rsp+0xb0..rsp+0x160` between the palette and the context. **So which lanterns are drawn is decided by stale stack data** — a latent quirk in 0.2.5, not a designed roll. **OPEN:** whether an earlier (inlined) phase of this function writes them on a path Ghidra/capstone did not attribute; the two disassembly passes found no writer.

## 4. `FUN_1800fbc60` — prop plinth (`cell[0xf] ∈ {0xb,0xc,0xd}`)

**Signature** `decomp\FUN_1800fbc60:6-7`. Same skeleton as §3: `:71` header, `:73` `local_170 = local_130 + -10`, `:86` `FUN_180113830` (air-fill), `:87-88` `FUN_18010fd40(…,1,2)` (footing box from `A−10` to `A+1`), `:108-111` four painter calls with **block-type byte 0** (`local_1e9 = 0`, `:89`) — i.e. it carves rather than builds.

**Object records (EXACT, through `FUN_1800e46d0`, `:137`, `:173`, `:193`, `:231`, `:254`):** record layout at `:116-130`: type byte (`local_1e8._0_1_`), scale `0x3f800000` = 1.0, orientation `0xff00`, position `(local_130 + 1) << 0x20` (x = `A+1`), z offset from `_DAT_180501f00/10/20` = int pairs `(0,5)`, `(0,11)`, `(0,11)`, variant `local_1a0._4_4_`, box half-extents from `_DAT_180501f80 = (0.1, 0.0, 1.0, 0.0)`.

| class | objects in order | lines |
|---|---|---|
| `0xd` | `0x1a` at `(0,5)`, then `0x19` at `(0,11)` | `:115-146` |
| `0xc` | `0x17` at `(0,5)`, `0x18` at `(0,11)` | `:210-240`, `:241-254` |
| `0xb` | `0x15` at `(0,5)`, `0x16` at `(0,11)`, `0x70` at `(0,11)` | `:152-208`, `:241-254` |

(Concretely: `:165` `local_1e8._0_1_ = 0x15;`, `:181` `= 0x16;`, `:198` `…0x70`; `:223` `= 0x17;`, `:236` `…0x18`; `:129` `0x1a`, `:142` `…0x19`.) Variants: `local_1a0._4_4_ = 1` in every branch (`:126`, `:162`, `:180`, `:220`) — variant 1 for the first object of each class, the shared tail sets `local_1a0._4_4_ = 1` again (`:249`). The class byte is re-read at `:112-114` from the cell itself.

**INFERRED:** three kinds of **statue/bust plinths**. First evidence that 0xb/0xc/0xd are "prop" classes.

## 5. `FUN_1800fc820` — single lamp fixture (`cell[0xf] ∈ {0x11,0x12,0x13}`)

`decomp\FUN_1800fc820:2-3`. `:52` header; `:53` `FUN_1800e5c60(local_78,&local_168)` palette; `:54-55` `FUN_180113830(…,local_168,…,local_15c,local_15c)` air-fill; `:56-57` `FUN_18010fd40(…,1,2)` footing box from `A−10` to `A+1` (identical `:73`-style offset: header `[2]`). `:58-60` re-reads its own class; **only `'\x13'`** adds the lamp:

`:61-66` `uVar3 = 2; if (2 < local_158) uVar3 = local_158;` → `FUN_180111840(…,local_168,local_164,local_160 + 1,local_15c,local_15c,uVar3 - 1,0x14);` — a LightSource(20) column from `A+1`, footprint = the tile size, height `max(2, palette.dword[1]) − 1`.

`:67-68` `FUN_1800fcb10`, `FUN_1800e8150`; `:89-92` four painter calls (block type `0x14` = LightSource, `:70`).

**INFERRED:** classes 0x11/0x12 = bare lamp-posts-without-lamp (or unlit variants), 0x13 = the lit one. First evidence for the meaning of 0x11–0x13.

## 6. `FUN_1800e6c10` — rock shell with lit window slits (`cell[0xf] ∈ {0x19,0x1a}`)

**Signature** `decomp\FUN_1800e6c10:4-5`.

**Inputs:** `:123-125` cell index; `:126-128` own hash: `uVar9 = (param_6 >> 6)*0x27d4eb2f + (param_5 >> 6)*0x165667b1; uVar9 = (uVar9 >> 0xd ^ uVar9)*0x4bf19f61; uStack_15c = uVar9 >> 0x10 ^ *(byte *)(… + 0x16 …) ^ uVar9;` → seed `s` = `mix` XOR `cell[0x16]`.
`:129` `bVar15 = *(char *)(… + 0x10 …) != '\x01'` (true unless `cell[0x10]==1`); `:130` `uVar5 = *(ushort *)(… + 2 …)` = cell base height.
`:131-137` sizes: `uStack_16c=0x10`, `iStack_114 = bVar15+1` (2 or 1), `iStack_168 = bVar15*8+7` (15 or 7), `uStack_164=8`, `uStack_150=10`, `local_158=1`.
`:138-143` rolls: `iVar11 = roll(s+0x2c4) % 0x46 + 0x5a` → **90..129**; `fStack_140 = (float)(roll(s+0xdf) % 0x19 + iVar11)` → **90..152**.
`:144-188` colour: 4 lanes of `mix(s + {5323,123,0,0})` (`_DAT_180501c30 = (5323,123,0,0)`) `% 25` (`_DAT_180501c40 = 25`) `+ (220,180,120,200)` (`DAT_180501c50/58`), converted to float.
`:201` `bStack_110 = ~(byte)(-1 << (sbyte)iStack_114);` — a 2-bit (or 1-bit) lane mask; `:203` `cVar4 = *(char *)(… + 0xf …)` = class.

**Class `0x1a` (`:236-291`):** `:237` `bVar7 = *(byte *)(lVar2 + 0x11)` = `cell[0x11]` flags; `:238` `bVar16 = (bVar7 & 4) == 0`; `:241` `uVar9 = (uint)bVar15 * 8 + 8 | 3` → `:242-243` `FUN_180110440(…,param_5 << 4,param_6 << 4,uVar5 - 3,0x10,0x10,uVar9)` — the whole 16×16 tile from `A−3`, 16 tall. Disasm of the first call (`0x1800e7056-0x1800e7095`): the 10th argument slot is `mov dword ptr [rsp + 0x48], 0xe` → **BlockType 14 = Rock** (the `uVar9` value seen in the decompile is the *pre-mask* register; the type byte actually stored is `0xe`). So the 0x1a shell is a solid **16×16×16 Rock mass**. Then `:244-247` `FUN_1800e7970`, `FUN_1800e7e10`, `FUN_1800e8150`, `FUN_1800e87a0(…,0)`, and `:282` `FUN_1800e9500(…,&local_268)` — the full wall/window/frame builder with a copied context (`:249-281`). `:283-289` `iVar11 = 0xc; if ((bVar7 & 1) == 0) iVar11 = 2;` → `FUN_180111840(…, iVar11 + local_178, …, uStack_170 + 1,2,2,4, uVar9 & 0xffffff00)` — a **2×2×4 pillar** at the tile's W (x+2) or E (x+12) side.

**Class `0x19` (`:292-522`):** `:295` `bVar7 = cell[0x11]`; `:298` `if ((bVar7 & 0xc) == 0 || (bVar7 & 3) == 0)`: if both nibbles are 0 → `goto LAB_1800e76c3` (frame only); otherwise `:328-336` / `:367-375`:
`:336` `FUN_180110440(…,local_178,iStack_174 + 4,uVar9 - 3,0x10,8,0xe);` — **Rock(14) slab 16×8** at `A−3`, z+4, or `:375` `(…,local_178 + 4,iStack_174,…,8,0x10,0xe)` — **8×16** slab, x+4. Window masks `:331` `0xe0e00`, `:370` `0xe00000e`.
Otherwise `:380-442` the general case: `local_268 = cell+4 + (4,0,0,0)` (`DAT_180501c60 = (4,0,0,0)`), a 16-lane mask `bVar7 & 0x8020104` (`_DAT_180501c70`) == 0 → `0xe0e0e0e` (`_DAT_180501c80`), `:442` `FUN_180110440(…,8,8,0xe)` **8×8 Rock slab**, `:443` `FUN_1800e87a0(…,8)`. Then `:471-482` a second 4×8 Rock slab at `x + (−(bVar7&1)&0xc) + …` and `:510-521` an 8×4 one — **two/three mutually-offset rock piers** whose x/z shift is `(bVar7<<29>>31)&0xc` (0 or 12) depending on flag bits 0/3 of `cell[0x11]`.

**Common tail `LAB_1800e76c3` (`:525-557`) — the lit-window loop:** `iVar10 = local_178 + 4` (x+4), `iVar13 = iStack_174 + 4` (z+4), loop `uVar9 = 1..7` (row), inner `uVar12 = 0..15` (column): `uVar6 = 3` for rows 1–4, `2` for row 5, `1` otherwise (`:534-537`: `(uVar9 != 7) + 1` → 2 or 1; rows <5 → 3). A column is lit when `uVar12 < (uVar6|8) && 8 - uVar6 <= uVar12` (`:541`), i.e. a centred band of width `2*uVar6` (`uVar6` = 3 → columns 5..11, 2 → 6..10, 1 → 7..9) — a **diamond/plus-shaped band**. For lit columns:
- `:544-545` if `(bVar7 & 3) != 0 && (bVar7 & 0x10) != 0` → `FUN_180111840(…,iVar10,uVar12 + iVar11,iVar14,8,1,1,0x14);` — a LightSource(20) **8-deep slit** on the N/S faces;
- `:549-550` if `(bVar7 & 0xc) != 0 && (bVar7 & 0x10) != 0` → `FUN_180111840(…,(int)local_80 + uVar12,iVar13,iVar14,1,8,1,0x14);` — on the E/W faces.

`iVar11 = iStack_174` = `tz<<4`, `iVar14 = (int)local_88 + uVar9` = `A + row`. **INFERRED: a rock "lighthouse"/ruin with lit window slits.** First evidence for 0x19/0x1a.

**Materials:** Rock(14) mass (0x1a), Rock(14) slabs/piers (0x19), LightSource(20) slits and the 2×2×4 pillar, palette from `FUN_1800e5c60`.

## 7. `FUN_1800fb4c0` → `FUN_1800e9c00` — multi-storey house (`cell[0xf]==10`)

`decomp\FUN_1800fb4c0:8-9`: `FUN_18010ed80(local_110,param_4,param_5,param_6); FUN_1800e9c00(param_1,param_2,param_3,local_110);`

**`FUN_1800e9c00` (EXACT, `decomp\FUN_1800e9c00`):** palette `local_b8..` from header `[0xc..0xe]` (`:47-49`, `:51-53`), `[0x17]` (`:55`), type byte `local_90 = 6` (`:56`) = **Building(6)**; `local_98 = 5` (`:54`).
- `:65-66` foundation: `FUN_18010fd40(…,uVar11,uVar3,param_4[2] - 5,param_4[3],param_4[3],param_4[5] + 5,1);` — 5 below `A`, 16×16, pattern height `pitch+5`.
- `:68-79` stepped storeys: for `uVar7 = 1 .. hdr[0x19]-1`: `FUN_180110440(…, x+uVar7, z+uVar7, pitch*uVar7 + A, uVar6=uVar8-2*uVar7, uVar6, pitch)` — each storey a `(16−2k)×(16−2k)` box, `pitch` tall, type **Building(6)**.
- `:80-81` `FUN_1800e7970`, `FUN_1800e7e10` — per-storey **floors** and interior carve (type 0, Air) gated on `hdr[0x1a]` bit k.
- `:90-99` roof: five stepped Building(6) boxes `(16−2k)` for k=0..4 at height `hdr[0x19]*pitch + A + k`.
- `:100-124` **roof-centre record** at `((hdr[3]+hdr[0])>>1 & 0x7fffffff) + (x>>1)`: zone list `+0x8b468` (cap 0x10 = 16), 0x20-byte records at `+0x8b268`: byte 0 = 1, then x, z, y as `<<0x20`. **INFERRED: chimney / roof light slot.**
- `:125` `FUN_1800e9500(…,param_4)` — walls, windows, doors.
- `:126-141` bracket when `(char)param_4[0xb] != '\0' && (param_4[0x1a] & 1) != 0` → `FUN_1800ea210(…,(char)param_4[0xb])`.
- `:142-145` four `FUN_1800eaef0(…, side 1..4, 0, seed + {0x24a,0x253,0x25c,0x265})` — **not decompiled (OPEN)**.
- `:146-169` four `FUN_1800eb750(…, 1..4)` when the respective header storey-count slot `[0x30]`, `[0x31]`, `[0x2e]`, `[0x33]` is 0 — **not decompiled (OPEN)**.

**`FUN_1800e9500` (read in full, 331 lines):** outer loop storey pairs `uVar4 = 1 .. hdr[0x19]-1` (`:44-50`); gate `:55-57` `((cell[0x11] >> k) & 1) && (1<<k & cell[0x10]) && ((cell[0x10] >> k) & 2)` — bits of `cell[0x11]` and `cell[0x10]` per storey; `:58-62` class ∈ {14,15,16,22,28} or {23,24} → margin 4 else 3; `:63` `iVar11 + 4U < *(uint *)(param_4 + 0xc)` (A must exceed margin+4); `:64-77` y from header `u16@+0x18` nibbles (`>> k*4 & 0xf`, 0 for k>3); `:85-86` `FUN_180108580`, `FUN_180108d10` (wall walkers, **not decompiled — OPEN**); `:99-151` corner/edge logic per direction `local_e0[0]` ∈ {1,2,4} with margin `uVar5`; `:153` palette `FUN_1800e5c60`; `:171-182` a window **sill**: `FUN_180111840(…, iVar2, iVar8, local_d4 - uVar10, in_stack & 0xffffff00)` then `FUN_180110440(…, (1 < uVar4) + 1, …)` — a 1- or 2-thick box below the window; `:196-311` a `switch` on direction turning `FUN_180108ba0` (**not decompiled — OPEN**) — the wall walk.

## 8. `FUN_1800e5ea0` — voxel-by-voxel organic builder (`cell[0xf] ∈ {0x1d,0x1e,0x1f}`)

**Signature** `decomp\FUN_1800e5ea0:4-5`. `:97-98` cell; `:118-580` double loop `uVar14` (x 0..15) × `uVar15` (z 0..15).

**Per-voxel shape:** `:481` `uVar10 = FUN_1801108b0(lVar1,uVar15,uVar14 & 0xffffffff,uVar19);` returns 0 (nothing), 1, 2, 3 or `0x20801`; `:486-497` if 0 and class ≠ 0x1d → skip; kind 3 → block type `uVar16 = 0x12` (**18 = Cave**), else nonzero → `uVar16 = 8` (**Leaves**); `:497` colour from `FUN_180110d90(&local_170,lVar1,uVar10,uVar15,uVar14,uVar19)`.

**`FUN_1801108b0` (read in full):**
- class `0x1f` (`:42-150`): ring test. `fVar11 = (ushort)((uVar3 >> 6 & 0xc) + 0xc)` → **12 or 20** (bits 6-7 of `cell u16@+4`); centre offset = `(cell[0x11] & 0xf)*16 + …` (`:45-53`); `fVar12 = hypot(|x−cx|,|z−cz|)`; `:96` ring when `-DAT_180501bd0 <= fVar11 <= 0` (f32 lo = **−2.5**, and `DAT_180501bd4` f32 lo = **6.5**) — **INFERRED: trunk ring of width 2.5 around a radius set by `cell u16@+4` bits 6-7 and centre from `cell[0x11]`**.
- class `0x1e` (`:151-173`): returns 3 at `(y−1 < 0x15 && x ∈ {7,8}) && z == 3`; returns 1 at `(y+3 < 0x18) && x ∈ {11,4} && z ∈ {4,11}` and on a **cross** when `y ∈ {5,11,17}` (mask `0x20820` = bits 5,11,17): `(x∈{4,11} && z−4<8) || (x−4<8 && z∈{4,11})` → `0x20801`; else 1 when `y ∈ 18..21` on that cross.
- class `0x1d` (`:175-202`): `fVar11 = hypot(x−7.5, z−7.5)`; 1 if `y==0 && r ≤ 6.5`; for `y∈1..8` with `r ≥ 5.1`: a 4-fold hole test on `cell[0x11]` bits {0,1,2,3} by quadrant; for `y>8 && r ≤ 7.6`: returns 2 when `y ∈ [round((7.6−r)*1.25)+8, …+9]` (`DAT_180501bd8` f32 lo = 7.6, `DAT_1804fe5ac = 1.25`).

**Colour `FUN_180110d90` (read in full):** class 0x1e kind 1 → `uVar5 = roll(...) & 3` → tint ×0.04 (`DAT_1804fe6c8`); class 0x1d kind 1 → `%5` tint; class 0x1f → `*param_1 = (roll % 0x31 + 0x50)`, `[1] = ((…) >> 8) % 0x23 + 0x30`, `[2]` signed short expression → RGB in **80..128 × 48..98 × …**; kind 3 → fixed colours `(DAT_180501bf0 = 123.0, 42.0)` or `(DAT_180501be0 = 143.0, 52.0)` (even/odd `param_6`); kind 2 → `fVar7 = ((param_6 − (param_5+param_4)) & 3) * 0.035 + 1.0` × `(71, 184, 151)` (`DAT_180501c00/…c14`) → tinted.

**Height for `0x1f` (`:134-462`):** if class 0x1f, `uVar19` is the terrain height sampled under a **simplex-warped coordinate**: two simplex evaluations (`:205-295`, `:363-455`) with gradient table `DAT_180500f10` (12 unit gradients `(1,1),(1,0),(0,−1),(−1,1)…`), permutation `DAT_180501430`, constants `F2 = 0.3660254`, `G2 = 0.21132487`, scales `(−0.7, 0.41)`, `(0.7, 0.41)`, `0.32`, output ×70, warp `0.05*x + 12333` and `0.07*x + 3984`, jitter ±0.5; then `:458` `fVar23 = (float)FUN_180111db0(local_138,uVar19,local_130,&local_170);` and `:459-461` `auVar25 = round(auVar51._0_4_ + fVar23)` with `auVar51._0_4_ = 5.1` (`DAT_180501b9c` f32 lo) → base = `terrainHeight + 5.1`. For 0x1d/0x1e: `:464` `uVar19 = (uint)*(ushort *)(lVar1 + 2)` (cell base height).

**Writer:** `:529-564` direct `FUN_180114510(local_120,uVar14,uVar5,uVar13 - uVar3,&local_1c4,&local_170)` (`:550`), gated by chunk-window `:529` `bVar22 && (bVar2 & 1) == 0 && bVar21`; block word `:514-516` `CONCAT13(uVar16, r, g, b)`. Kind-0 voxels with `y<9` and `hypot < 5.1` get green-channel +1 on an existing Air/Solid/LightSource block (`:517-527`) — **INFERRED: grass tint under the canopy**.

**INFERRED names (first evidence):** `0x1f` = **tree**, `0x1e` = **ruin/shrine cross**, `0x1d` = **bush/canopy disc**.

## 9. `FUN_1800fb520` — water-side plant on snow (`cell[0xf]==0x1b`) — CONFIRMED

Re-read in full (201 lines); matches the existing description. `:43-48` guard `uVar17>>5 == param_2 && uVar16>>5 == param_3` (tile must lie inside this chunk). Surface search `:55-113` using reader `FUN_1800e0420` and mask `0x100401` (bits 0,10,20 = Air, Snow, LightSource): walks **up** from the cell base to the first block that is not one of those. `:124-125` requires the found block to be Snow(10) (`'\n'`), then finds the top of the snow run. `:139-176` writes `0x083c556e` (BlockType **8 Leaves**, RGB `3c556e`) at `z ∈ {z0|7, z0|8, z0|9}` × `x = x0+7 .. x0+9` — a **3×3 Leaves patch**. `:181-199` object record: type `0x5c` (92), scale 1.0, orient `0xff00`, position from the found surface, variant `local_7c = ((mix(tx*0x165667b1 + tz*0x27d4eb2f) >> 0x10) ^ byte) & 3` (`:196-198`) → **0..3**, appended by `FUN_1800e46d0`.

## 10. Masks and constants used above (read from the DLL)

| constant | bits / value | meaning in context |
|---|---|---|
| `0x100003` | {0,1,20} | Air, Solid, LightSource — "clearable" set |
| `0x100401` | {0,10,20} | Air, Snow, LightSource — surface search set |
| `0x1041c000` | {14,15,16,22,28} | classes that force margin 4 in `FUN_1800e9500` / "rock-like" |
| `0xe3830` | {4,5,11,12,13,17,18,19} | side-valid classes in `FUN_18010b0a0` |
| `0x111c1c000` | {14,15,16,22,23,24,28,32} | pitch-8 classes |
| `0x111f9c7ea` | {1,3,5,6,7,8,9,10,14,15,16,19..24,28,32} | "raised neighbour" classes in trim/skirt |
| `0xd20` | {5,8,10,11} | kinds that add 1 to the trim height |
| `DAT_180501638/664` | kind→(type, inset) tables for kinds 1..11: type `(1,0,3,4,5,6,7,8,9,10,11)`, inset `(2,0,2,2,0,4,2,0,2,0,0)` | `FUN_1800e8150` skirt |
| `DAT_180501980/940/960/900` | header byte offsets per side: storey count `+0xc0,+0xc4,+0xb8,+0xcc`; class `+0xe1,+0xe2,+0xe0,+0xe3`; u16 `+0x8e,+0x90,+0x8c,+0x92`; `cell[0x10]` `+0xd7,+0xd8,+0xd5,+0xda` | painter side tables |

## 11. `FUN_1800fd5b0` — road/bridge footprint emitter (**`cell[0xe]==10`**)

**Signature** `decomp\FUN_1800fd5b0:6-7`: `(world, cx, cz, zone, cellArray, tileX, tileZ)` — 7 params; `param_4` is the zone record (used at `:49`, `:282`, `:288`, `:349`, `:357`, `:384`, `:399`).

**Correction to the task brief:** it is dispatched by `cell[0xe] == 10` (`gen\FUN_1804d3ab0:2753/2807`), not by `cell[0xf] == 10` (which is `FUN_1800fb4c0`'s key). **First evidence that `cell[0xe]==10` means "road/bridge footprint cell".**

**Inputs:** `:161-167` `uVar30 = cell[0xb] + mix((tz>>6)*0x27d4eb2f + (tx>>6)*0x165667b1) % 100000` — seed `R`.
`:168-185` **axis**: if the W or E neighbour cell has `cell[0xe]==10` (`:170-171`) → `local_2a0 = 0`, `bVar18 = 1` ("horizontal" = runs E–W), neighbours taken at `(tx−1,tz)` and `(tx,tz)`; else `local_2a0 = 1` (with `(uint3)(uVar25>>8)`), `bVar18 = 0`, neighbours `(tx,tz)` and `(tx,tz+1)`.
`:187-199` 1-bit coin: `iVar6 = local_f0[roll(R) & 1]` with `local_f0 = {0,1}`; if 0 → `uVar31 = R + 0xd`, if 1 → `R + 0xe` and `bVar38 = (roll(R+0xe) & 3) == 0`.
`:212-227` lateral heights: for each of the two lateral cells, `local_17c`/`local_22c` = `max(cell[9] + u16@+2, u16@+0 + byte@+8)`, falling back to the `+0` sum when the lateral cell's class is 0 (`:217-219`, `:225-227`).

**Pillars (EXACT):** `:341-346` palette: `fStack_27c = auVar59._0_4_ * 0.75 + 30.0` (`DAT_1804fe558 = 30`), `uStack_274 = auVar46 * 0.75 + (20,20,20,20)`; `local_288 = uVar25 - 10` (ramp bottom = surface−10), `uStack_278 = uVar25 - 1` (ramp top), `uStack_268 = 5`, then:
- `:371` `FUN_180110440(…, uVar68, uVar23, uVar25 - 0x14, 4,4, 0x13)` — a **4×4 Poison(19)** post, from ramp bottom up to `surface−20`;
- `:383-384` second 4×4 Poison post at the other end;
- `:397-398`, `:409-410` two **6×6 Solid(1)** piers, height `uVar25 − 2`;
- `:478-535` (coin 1) variant: two **2×2 Poison(19)** posts (`:501-502`, `:519-520`, `:533-534`), height `uVar25 − 0x14`.

**The main loop (`:584-1082`):** x (`local_1a0`) 0..`uVar33+2`.. and z (`local_200`) over a band; per column `:596-603` surface `uVar30` of **this** cell; `:607-654` a **wedge profile**: height `uVar26 = uVar30 + max(0, uVar20 − (uVar17 >> (uVar20 < 8)))`, i.e. descend by 1 per column (or ½) from the lateral cell's height, mirrored on the far side (`local_180 = 0xf − x`), clamped to the lateral surface; `:655-659` `uVar30 = max(uVar30, uVar26)`. Then:
- `:663-734` a **torch column**: when `(local_230 & 1)` and edge flags, lamp colour `130.0` and block type 0 (carved), or a light record `0x30` at `(uVar25,uVar15)`, `uVar30+1`, colour `(0.1,0,1,0)` (`DAT_180501f80`), flag 2, list cap 0x2000 (zone `+0x80048`).
- `:743-878` a **2-voxel-deep top fill** written directly through `FUN_180114510`, coloured by `FUN_180117ad0` with a vertical gradient between two ramp colours by `fVar42 = (y − local_288)/(uStack_278 − local_288)`.
- `:966-1073` when `*local_1e8 < uVar30` (this cell's base below the column top) and the edge mask `bVar9`: up to `uVar15 − 1` more voxels **below**, same ramp, writing down to the cell base.

**Rolls:** `:189-191` coin `roll(R)&1`; `:228-230` `roll(uVar31+2)` (unused beyond `uVar30`); `:271-296` spacing `uVar25 = ((roll(uVar31+6) / 6)*6 − roll) + 6) >> 1` → **0..3**; `:298-309` widths `uVar20 = 16 − uVar25`, `uVar17 = 16 − uVar25` or swapped; `:321-332` `roll(uVar31+7) % 3 == 0 && cell[8] != 0` gate; `:460-465` column count `uVar15 = (roll(uVar31+8) & 1) | 2` → **2 or 3**; `:537-539` torch roll `local_230 = roll(uVar31 + 0x15)`.
**Colour ramp (EXACT):** `:310` `(seed+0x50) % 40`, `:313` `roll(+5) % 40 + 120`, `:316-319` 4 lanes `roll(s+{+0,+1,+5,+6}) % 40 + (180,140,3,4)` — hmm, per the vector op the addends are `(180,140)` for lanes 0/1 and `(3,4)` for lanes 2/3. **OPEN** exact per-lane semantics.

**INFERRED name: road / bridge footprint emitter.**

## 12. Helper roles (one line each, all read in full unless marked OPEN)

| helper | role |
|---|---|
| `FUN_18010ed80` | 0xf0-byte structure header (base heights, storeys, palette seeds, 8 neighbours) — §2 |
| `FUN_180113830` | air-fills a footprint from a base height upward (writes 0), skips LightSource/air columns under y<501 |
| `FUN_18010fd40` | fills a box with a header colour, then re-paints every column's face with a per-column colour (`FUN_180117ad0`), only when a `FUN_180117650` height test passes |
| `FUN_18010b0a0` | generic per-side column painter: loops storeys, steps by pitch, reads a nibble from the side table, dispatches through jump table `DAT_180500de8` to `FUN_18010a0d0` |
| `FUN_1800e5c60` | 0x38-byte palette: for kinds 7..11 copies header colours; otherwise a spectrum roll `roll(seed+0x2508)`: kind 4 → `%10`, kind 6 → `%50+150`, else `%50`; then `+130` and 2 floats from a `mix`-lane op; byte `[10] = 6` |
| `FUN_1800fcb10` | staircase trim: for kind ∈ {7,9} (or 8 with class 0x20), inset 0/2 per side from neighbour heights, writes 1×1 columns of height `(y+1) − uVar13` following the terrain slope `(offset)/(pitch or 1)` |
| `FUN_1800e8150` | foundation skirt: for each side with valid neighbour class (mask `0x111f9c7ea`), writes a Building(6) wall from `A` down to the terrain along the strip, with the `FUN_180117650` height test |
| `FUN_1800e7970` | interior carve per storey: for each storey with bit k of `hdr[0x1a]`, air-fills a `(16−8)×(16−8)` box inside the storey |
| `FUN_1800e7e10` | per-storey floor slabs (Solid, type 1) at the storey's base + nibble offset |
| `FUN_1800e87a0` | window-parapet builder: 2-thick perimeter walls with corner posts and 2×2 window openings; `param_6` = inset (8 for house, 0 for the rock shell) |
| `FUN_1800e9500` | wall/window/door walk along storeys (uses `FUN_180108580/8d10/8ba0`, OPEN) |
| `FUN_1800ea210` | wall bracket: carves a niche (type 0), builds 2×4×4 / 2×6×5 boxes and stepped columns, appends object record of type `1+((class−5)<5)` (1 or 2) unless kind ∈ {7,9}; orientation 1..4 = W/E/N/S edge midpoints |
| `FUN_1800e46d0` | object placement: validates the box, rewrites ground to Solid, appends a 0x60-byte record at `zone+0x88058` (cap 128) |
| `FUN_1801108b0` | per-voxel shape test for `FUN_1800e5ea0` (tree ring / ruin cross / canopy disc) |
| `FUN_180110d90` | per-voxel colour for `FUN_1800e5ea0` |
| `FUN_180111db0` | biome height sampler (returns a float; also writes out-params) |
| `FUN_1800e0420` | voxel reader |
| `FUN_1801143a0` / `FUN_180114510` | writer gate / writer (materialises a 32³ subchunk) |
| `FUN_180112c00` | single-column carve+write with the `FUN_180117a20` colour at a given height |
| `FUN_180117650` | height test helper: for class 0x22 a smooth value-noise blend (two octaves at periods 24 and 7), else 14 (class 0x1a → 12 or 20) |
| `FUN_180117a20` / `FUN_180117ad0` | colour at height with a lerp between the two palette colours; per-mode voxel colour function (mode 1 = per-position jitter ±5%, modes 2–4 = 2-voxel stripes, mode 5 = value noise) |
| `FUN_1800eaef0`, `FUN_1800eb750`, `FUN_180108580`, `FUN_180108d10`, `FUN_180108ba0`, `FUN_180111090`, `FUN_180118450`, `FUN_180117f10`, `FUN_180118900`, `FUN_180116e60`, `FUN_180114f70`, `FUN_18010a0d0` targets, `FUN_18011a000`, `FUN_180119260`, `FUN_180119450` | **not decompiled / not read — OPEN** |

## 13. What the `cell[0xf]` class bytes mean (first evidence, from what their emitters build)

| `cell[0xf]` | plain-English name | evidence | tag |
|---|---|---|---|
| 4 | standing lamp / torch post | §3: air-fill, footing, one LightSource column, painter | INFERRED |
| 5 | street-lamp post | §3b: lit plinth, lanterns, light record `0x51`, bracket | INFERRED |
| 0xb | statue plinth, set A (`0x15`,`0x16`,`0x70`) | §4 | INFERRED |
| 0xc | statue plinth, set B (`0x17`,`0x18`) | §4 | INFERRED |
| 0xd | statue plinth, set C (`0x1a`,`0x19`) | §4 | INFERRED |
| 10 (in `cell[0xf]`) | multi-storey house | §7 | INFERRED |
| 0x11, 0x12 | lamp fixture footing **without** a lamp (unlit variant) | §5 | INFERRED |
| 0x13 | lamp fixture footing **with** a LightSource lamp | §5 | INFERRED |
| 0x19, 0x1a | rock ruin shell with lit window slits | §6 | INFERRED |
| 0x1b | water-side plant on snow | §9 (confirmed) | INFERRED (prior) |
| 0x1d | bush / canopy disc | §8 | INFERRED |
| 0x1e | ruin / shrine cross | §8 | INFERRED |
| 0x1f | tree | §8 | INFERRED |
| 10 in `cell[0xe]` | road / bridge footprint cell | §11 | INFERRED |

## 14. Open questions

1. **Lantern gates in `FUN_1800fcea0`** (`rsp+0x130..0x13c`) have no writer in the function or its callees (§3.4). Determine whether a writer exists on a path neither Ghidra nor the linear capstone pass attributed, or whether the lanterns are genuinely driven by stale stack.
2. **`FUN_1800eaef0`, `FUN_1800eb750`, `FUN_180108580`, `FUN_180108d10`, `FUN_180108ba0`** are called by the house/rock emitters and are not in `re\decomp\` — their geometry (windows, doors, corner turns) is undescribed.
3. **Jump table `DAT_180500de8` / `DAT_180500e5c`** (8 entries each, the painter and bracket dispatchers) — targets not resolved.
4. **`cell[8]` vs `cell[9]`**: `FUN_1800fd5b0:323` `bVar19 = (byte)puVar1[4]` reads byte 8 of the cell (low byte of the u16 at +8), while `FUN_18010ed80:105` reads byte 9. Which is the "storey height" byte for the road emitter is unresolved.
5. **`FUN_1800fd5b0`'s lateral-cell pair** for the two axes (§11 `:168-185`): I could not settle whether the pair is along-road or across-road; the decompile is ambiguous about `bVar18`'s orientation name.
6. **Palette lane semantics** of the 4-lane `roll % 40 + (180,140,3,4)` in `FUN_1800fd5b0:271-293`.
7. **`0x12 = 18 = Cave`** as the block type for kind-3 voxels in `FUN_1800e5ea0` is surprising for an organic builder; confirm in-game.

## 15. Corrections to existing docs

1. **Task brief / Phase F dispatch table:** `FUN_1800fd5b0` is dispatched on **`cell[0xe] == 10`** (`gen\FUN_1804d3ab0:2753` `switch((byte)puVar40[7])`, `:2807` `case 10:`), not on `cell[0xf]`. `cell[0xf] == 10` is `FUN_1800fb4c0` (house).
2. **Task brief:** `FUN_1800fcea0`'s plinth column is **LightSource(20)** (10th arg `0x14`, `:107-108`), and it also writes a **light record type `0x51`** and an optional **bracket object** via `FUN_1800ea210` — not "Rock plinth".
3. **Task brief:** `FUN_1800fbc60`'s object set for class `0xd` is `0x1a` then `0x19` (not `0x19` alone), and its painter block type is **0**, not a lamp type.
4. **Task brief:** `FUN_1800fc580` has **no hash roll**; it reuses the shared header. `local_1bd = 0x14` is the lamp BlockType (20), not a "lamp type" distinct from LightSource.
5. **Existing poison-pool docs:** `0x13` (=19 Poison) boxes in `FUN_1800fd5b0` are **4×4 and 2×2 posts**, not pools; the pool-like geometry is the Solid(1) 6×6 piers and the sloped roadway.
6. **`FUN_1800fb520` surface mask** is `0x100401` = {Air, Snow, LightSource}, not the generic `0x100003`.

## 16. Reading ledger (budget honesty)

- **Fully read at line level:** `FUN_1800fc580`, `FUN_1800fcea0` (+ capstone), `FUN_1800fbc60`, `FUN_1800fc820`, `FUN_1800e6c10`, `FUN_1800fb4c0`, `FUN_1800e5ea0`, `FUN_1800fb520`, `FUN_1800fd5b0`, and helpers `FUN_18010ed80`, `FUN_18010fd40`, `FUN_180113830`, `FUN_18010b0a0`, `FUN_1800e5c60`, `FUN_1800fcb10`, `FUN_1800e8150`, `FUN_1800e7970`, `FUN_1800e7e10`, `FUN_1800e87a0`, `FUN_1800e9500`, `FUN_1800ea210`, `FUN_1800e9c00`, `FUN_1801108b0`, `FUN_180110d90`, `FUN_180111db0`, `FUN_1800e46d0`, `FUN_1800e0420`, `FUN_1801143a0`, `FUN_180114510`, `FUN_180112c00`, `FUN_180117650`, `FUN_180117a20`, `FUN_180117ad0`, `FUN_180111840`, `FUN_180110440`, `FUN_180113c80`, `FUN_180118720`.
- **Partly read:** none of the targets; `FUN_180111db0` was only skimmed for its return value.
- **Untouched / not decompiled:** `FUN_1800eaef0`, `FUN_1800eb750`, `FUN_180108580`, `FUN_180108d10`, `FUN_180108ba0`, `FUN_180111090`, `FUN_180118450`, `FUN_180117f10`, `FUN_180118900`, `FUN_180116e60`, `FUN_180114f70`, `FUN_180114220`, `FUN_180114200`, `FUN_18011a000`, `FUN_180119260`, `FUN_180119450`.
