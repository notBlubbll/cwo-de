# cwo-cgen: real 0.2.5 creature PART PAINTERS decompiled + documented (2026-12-04)

**Scope:** the real 0.2.5 creature painters reached by the closure factory `FUN_180145690(race, part, body, detail, variant)` — heads, hair, faces, hands, feet, torso, wings — plus their shape primitives, the colour/gradient function, the finalize step and the invalid-grid abort.
**Binary:** `game-lib\releases\c5c08b24…\cubeworld-avx2.dll`, SHA256 `574fe21baa2bce757832de126ed57941c45433ee96fced25ee6d7023b75c8f17` (real 0.2.5), image base `0x180000000`.
**Decompiler:** ONLY the real 0.2.5 Ghidra project `re\ghidra-proj\cwo025` via `re\ghidra025-safe.ps1 -Script DecompCreate.java` (one address per run, `-Addrs` named switch). Raw floats read with python + pefile.
**All decompiles saved to:** `re\decomp\cgen-painters\FUN_<entry>.condensed.c` (first line = the standard header comment; NOTE: a cosmetic PowerShell format error dropped the second `// FUN_xxx @ addr size N` line on these files — sizes are in the summary table below).

## 0. Headline results

| # | Finding | Status |
|---|---|---|
| 1 | **41 functions decompiled and saved** this session (12 dispatch closures + 6 race head painters + hair + 9 face sub-painters + hand/foot/torso chain + bat wing painter + 3 shape primitives + colour fn + finalize + invalid-grid). 3 of them (`FUN_1803cdcb0`, `FUN_1803cc960`, `FUN_1803cd6e0`) were already on disk and were only re-documented. | DONE |
| 2 | **Race→painter mapping fully resolved from the closures**: elf/human→`FUN_1803c86b0`, dwarf→`FUN_180400400`, goblin→`FUN_1803da010`, orc→`FUN_1803ec1b0`, undead→`FUN_1803cdcb0`, frogman→`FUN_18040c3b0`, lizardman→`FUN_180420870`; bat wing→`FUN_180459ea0`, hornet wing→`FUN_180462bb0`; torso→thunk `0x146660` → jmp `0x180466232` → `FUN_180466240` → `FUN_180466260`; foot→thunk `0x1466f0` → jmp `0x180451B42` → `FUN_180451b50`; hand→`FUN_180146450` → `FUN_180451a40`. | VERIFIED (closure decompiles + raw `E9` bytes) |
| 3 | The elf/human baldness gate is now visible in the decompile and agrees with the 2026-12-03 oracle: **female → hair(seed = detail+7); male + hash(detail+7)%10 ≠ 0 → hair(seed = detail+8); male + hash(detail+7)%10 == 0 → no hair call at all (bald)**. | VERIFIED (decompile + oracle §2.1 of the 12-03 findings) |
| 4 | The hair painter's 5 male styles dispatch through jump table `DAT_18052e520`; **targets resolved by hand**: style 1→`0x1803c582b` (the side-hair section already inside the decompile), style 2→`0x1803c64fb`, style 3→`0x1803c60cb`, style 4→`0x1803c6143`, style 5→`0x1803c8b21`. Styles 2-4 decompile only as mid-function fragments; style 5's target lies inside `FUN_1803c86b0`'s Ghidra body (interleaved code). | PARTIAL — honest gap |
| 5 | The colour/gradient function `FUN_180483da0` is now fully documented: lerp on Z between two colours + the exact noise formula `0.95 + (h%999)*0.001*0.1` keyed on `z*0x26254a26 + y*0x27d4eb2f + x*0x165667b1`. | VERIFIED (decompile + file constants) |

---

## 1. Summary table

| Function (RVA) | Role | binary size | seed rolls (salt/modulus) | output grid |
|---|---|---|---|---|
| `FUN_180146220` | elf/human head closure: skin colour → `FUN_1803c86b0` | 441 | hash(s)%50+200, hash(s+1)%50+150, hash(s+2)%30+150, hash(s+3)%999/1000*0.7+0.5 | — |
| `FUN_180146860` / `FUN_180146d20` | goblin / orc head closure (identical but painter) | 372 | hash(s)%200+10, hash(s+1)%200+10, brightness hash(s+2)%999/1000*0.7+0.5, G=const 255 | — |
| `FUN_1801471e0` | dwarf head closure | 435 | (colour built in painter) | — |
| `FUN_180147740` | undead head closure | 439 | (colour built in painter) | — |
| `FUN_180147ca0` / `FUN_1801481e0` | frogman / lizardman head closure | 441 | hash(s)%150+100, hash(s+1)%100+150, hash(s+2)%250, hash(s+3)%999 → brightness | — |
| `FUN_180146450` | hand closure → `FUN_180451a40` | 407 | skin colour from head formula | — |
| `FUN_180146660` | torso thunk (19 B): `mov edx,0xea; add edx,[ctx+0x10]; jmp 0x180466232` | 19 | colour offset +0xea | — |
| `FUN_1801466f0` | foot thunk (19 B): `mov edx,0xc823; add edx,[ctx+0x10]; jmp 0x180451B42` | 19 | colour offset +0xc823 | — |
| `FUN_180149ed0` | bat wing closure → `FUN_180459ea0` | 580 | hash(s+0x18077)%25+230, hash(s+0x18014)%100+20, hash(s+0x82806)%20+i | — |
| `FUN_18014a810` | hornet wing closure → `FUN_180462bb0` | 278 | hash(s)%10, hash(s+1)%30+200 (via /30 idiom), hash(s+2)%25+230 | — |
| `FUN_1803c86b0` | **elf/human head painter** | 11,383 | hair gate detail+7/%10, hair seed detail+7/8; brow/mouth seeds from `local_110/local_118` (+3/+7/+8 salts) | fixed 18x20x16 |
| `FUN_1803c4670` | **hair painter** | 5,446 | style = hash(hairSeed) % (female?2:5); male extras hash(+1)%5, hash(+4)%210+30, hash(+5)%3, hash(+6..+8) | boxes in head grid |
| `FUN_1803cb370` | elf/human+orc eyes painter | 5,601 | (seeded by caller) | 3-voxel eye at (x,y,z) |
| `FUN_1803cc960` | eyebrow painter | 1,222 | (style char + mirror arg) | 3-voxel brow |
| `FUN_1803cce30` | mouth-corners painter (elf/human) | 583 | (none — fixed plane y=13,z=3) | 3 voxels/corner |
| `FUN_1803cd6e0` | mouth painter 2 (elf/human, `local_12c<2`) | 1,442 | (seeded centre/size args) | V band, y=9/8 rows |
| `FUN_1803cd080` | mouth painter 3 (elf/human, else) | 1,622 | (seeded centre/size args) | V band |
| `FUN_1803d91a0` | shared mouth painter (goblin/orc/dwarf) | 3,593 | style = hash(seed)%5 (table `DAT_18052e6b0`), per-style hash(+1)&1, hash(+2)%7 | box shapes |
| `FUN_1803d8de0` | undead face-column painter (teeth, INFERENCE) | 950 | hash(seed++)%3 per column; colour hash%50+200 ×0.5 | columns at y=13/14/15 |
| `FUN_1803da010` | **goblin head painter** | 54,503 | hash(s+1)%3+8/9, %240+10, %150+10, %56+200 colours | head grid |
| `FUN_1803ec1b0` | **orc head painter** | 81,567 | hash(s+1)%3+3, %240+10, %56+200 colours | head grid |
| `FUN_1803cdcb0` | **undead head painter** (pre-existing) | 44,727 | hash(body+1/2/3), hash(detail+2/+5), %300+0x1e colours; special param_6==2 | 18x20x16-ish |
| `FUN_180400400` | **dwarf head painter** | 47,163 | gate hashes detail+9 (&3), detail+10 (&1); hair seed detail+10; mouth seed …^7 | fixed 18x18x24 |
| `FUN_18040c3b0` | **frogman head painter** | 59,402 | hash(detail+2)%150+100, hash(detail+1)%150+100, hash(detail+3..+6) colours; %140+100, %150+50 | head grid |
| `FUN_180420870` | **lizardman head painter** | 47,881 | hash(s+1/3/4)%150+100, hash(detail+2/+3/+5) colours; %56+200 | head grid |
| `FUN_180451a40` | **hand painter** | 261 | (none — colour from closure) | fixed 5x6x4 |
| `FUN_180451b50` | **foot painter** | 2,937 | (hash(seed+s)%80+80)*0.5, s=0..5 | fixed 5x8x4 |
| `FUN_180466240` | torso trampoline → `FUN_180466260` + finalize | 28 | — | — |
| `FUN_180466260` | **torso painter** | 14,213 | hash(seed+2/+6…) colour rolls; 2 box prims 8x6x11 @ (1,1,-1) and 10x4x10 @ (0,2,-1) | 10x8x10-ish union |
| `FUN_180459ea0` | **bat wing painter** | 24,772 | hash(s)%56+200, hash(+1)%3+3 | 3 box prims incl. 1-thick membrane |
| `FUN_180462bb0` | **hornet wing painter** | (decompiled) | hash(s)%10, hash(s+1)%30+200 | thin membrane |
| `FUN_1804825a0` | shape prim: box, corner-column skips | 804 | — | box [x,x+w)×[y,y+d)×[z,z+h) |
| `FUN_1804828e0` | shape prim: filled ellipsoid | 678 | — | centre + extents |
| `FUN_180482ba0` | shape prim: beveled box | 891 | — | box, interior-only base |
| `FUN_180483da0` | colour/gradient/noise function | 599 | noise h%999 | — |
| `FUN_1803a62b0` | finalize | 8,935 | — | writes `0x7ffffffe` @ +0x640b4 |
| `FUN_18013ae60` | invalid-grid abort | 17 | — | `std::_Xout_of_range("invalid bitset position")` |

---

## 2. Dispatch closures (all 12 decompiled)

Every playable-race part closure has the shape `FUN_x(closureCtx, out)`; `closureCtx+0x10` = seed (u32), `+0x14` = detail/variant u32, `+0x08` = variant int, `+0x18` = variant byte. It rolls the skin/colour floats and calls the painter with `(out, seed, ctx+0x14, ctx+8, &colour, femaleFlag, ctx+0x18)`; the female flag is `(*(int *)(param_1 + 8) - 1U & 0xfffffff1) == 0` (i.e. variant ∈ {1,17}):

- elf/human head (`FUN_180146220.condensed.c:67-68`): `FUN_1803c86b0(param_2,uVar1,*(undefined4 *)(param_1 + 0x14),*(int *)(param_1 + 8),&local_28,` — colour built at :26-27 `local_20 = ((float)((uVar2 >> 0xf ^ uVar2) % 999) / DAT_1804fb784) * DAT_1804fbfd0 + DAT_1804fb6e8` (= (h%999)/1000*0.7+0.5; DAT_1804fb784=1000, DAT_1804fbfd0=0.7, DAT_1804fb6e8=0.5 read from the file). Skin = `bright*(hash(s)%50+200), bright*(hash(s+1)%50+150), bright*(hash(s+2)%30+150)` — matches the earlier verified formula (`:59` vpsubd/vpaddd with `DAT_18050b9c0` = {200,150,0,0} read from the file; B salt via :66 `+ 0x96` = 150 after `% 0x1e` = 30).
- goblin (`FUN_180146860.condensed.c:22-26`) and orc (`FUN_180146d20.condensed.c` — byte-identical except the target): `auVar4._0_4_ = (float)((uVar3 >> 0xf ^ uVar3) % 200 + 10)` (R), brightness `((float)((uVar3 >> 0xf ^ uVar3) % 999) / DAT_1804fb784) * DAT_1804fbfd0 + DAT_1804fb6e8`, G/B from `vblendps_avx(auVar4,_DAT_18050b9e0,0xe)` where `DAT_18050b9e0` = {0.0, 255.0, 0.0, 0.0} (file read) — **goblin/orc G is fixed bright*255** (confirms the 12-03 §1.2 note). Painter calls: goblin → `FUN_1803da010(param_2,uVar1,...)` (`:34-35`), orc → `FUN_1803ec1b0(...)` (diff of the two closure files).
- frogman (`FUN_180147ca0.condensed.c:25-28`) / lizardman (`FUN_1801481e0.condensed.c` — identical but target): `local_c = local_4 * (float)((uVar4 >> 0xf ^ uVar4) % 0x96 + 100)` (R: %150+100), `local_8 = local_4 * (float)((uVar3 >> 0xf ^ uVar3) % 100 + 0x96)` (G: %100+150), `local_4 = local_4 * (float)((uVar2 >> 0xf ^ uVar2) % 0xfa)` (B: %250), brightness from hash(s+3). Painters: frogman → `FUN_18040c3b0(param_2,uVar1,...)`, lizardman → `FUN_180420870(...)`.
- dwarf (`FUN_1801471e0.condensed.c`, 435 B) and undead (`FUN_180147740.condensed.c`, 439 B) closures call their painters with the same 7-arg pattern (colour still built in-closure; the painters do their own extra rolls).
- hand (`FUN_180146450.condensed.c`, 407 B): passes the race skin colour to `FUN_180451a40`.
- torso thunk `FUN_180146660` decompiles to 19 bytes = the `mov edx,0xea` trampoline; resolved from raw bytes (`thunks.py`): `48 89 d0 ba ea 00 00 00 03 51 10 48 89 c1 e9 cd fb 31 00` → colour arg = `0xea + closureCtx.seed`, jmp → `0x180466232` (14 bytes before `FUN_180466240`). Foot thunk `FUN_1801466f0`: `ba 23 c8 00 00` = colour offset `0xc823`, jmp → `0x180451B42` (14 bytes before `FUN_180451b50`).
- bat wing (`FUN_180149ed0.condensed.c:33-35,108`): membrane colour `local_24 = (float)((uVar2 >> 0xf ^ uVar2) % 0x19 + 0xe6)` (hash(s+0x18077)%25+230), second colour from hash(s+0x18014)%100+20 and hash(s+0x82806)%20+i; `FUN_180459ea0(param_2,iVar1,&local_30,&local_24)`.
- hornet wing (`FUN_18014a810.condensed.c:15-23`): `local_4 = (float)((uVar2 >> 0xf ^ uVar2) % 10)`, `local_8 = ... + 200` (via the `/0x1e` * `-0x1f` idiom = %30+200), `local_c = (float)((uVar2 >> 0xf ^ uVar2) % 0x19 + 0xe6)`; `FUN_180462bb0(param_2,uVar1,&local_c)`.

## 3. Elf/human head `FUN_1803c86b0` (11,383 B) — priority 1

**Signature** (`FUN_1803c86b0.condensed.c:5-6`): `void FUN_1803c86b0(undefined8 *param_1,undefined8 param_2,undefined8 param_3,uint param_4,undefined8 *param_5,char param_6,char param_7)` — param_1 = out buffer (dims at +4/+8/+0xc, rgb at +0x10, mask at +0x60010), param_2 = appearance/colour context (forwarded to `FUN_180483da0`), param_3 = detail seed, param_4 = variant, param_5 = skin colour (float rgb), param_6 = female flag, param_7 = variant byte.

**Base geometry**: one box prim (`:419`): `FUN_1804825a0(param_1,&local_1bc,6,5,CONCAT44(uVar107,4),CONCAT44(uVar108,6),1,6)` plus a large unrolled voxel-writing loop section (three nested loops bounded `lVar23 == 0x90`, `lVar22 == 0xe` — 0x90/3 = 48 and 0xe = 14, the skull slab walk; labels `LAB_1803c8ab0`, `LAB_1803c8b1e`, `LAB_1803c8df7` at :395-410). Colours for the loop are lerped from skin (`:240-241`): `local_134 = fVar102 * (float)(int)(auVar30._4_4_ - uVar21 % 0xf0) + (float)(uVar21 % 0xf0 + 10)` with `fVar102 = (float)(uVar8 % 1000) / DAT_18050ae90` (DAT_18050ae90 = 999.0 file read) — i.e. brightness-normalised `%240+10` components.

**Baldness gate + hair call** (`:1541-1567`) — INFERENCE on path sense is settled by the 12-03 oracle:
```c
uVar21 = local_14c;                        // = (int)local_118 + 7  (:405)
if (param_6 == '\0') {                     // male
  uVar21 = (local_14c >> 0x10 ^ local_14c ^ 0x3d) * 9; ...
  if (0x19999999 < (uVar21 >> 1 | ...)) {  // hash(detail+7) % 10 != 0
    uVar21 = (int)local_118 + 8;           // hair seed = detail + 8
    goto LAB_1803ca81e; } }
else { LAB_1803ca81e: ... 
  FUN_1803c4670(local_148,&local_190,4,6,9,10,8,3,7,uVar21,param_6); }
```
So: **female → hair(hairSeed = detail+7); male + hash(detail+7)%10 ≠ 0 → hair(hairSeed = detail+8); male + %10 == 0 → falls through, no hair call (bald)** — exactly the oracle's set. The hair call itself pins the hair base box: position (x=4, y=6, z=9), extents (10, 8, 3, 7) in the head grid.

**Eyes** (`:1577-1582`): `FUN_1803cb370(puVar6,6,0xd,4,&local_108,&local_190,param_7,1)` and `FUN_1803cb370(puVar6,0xb,0xd,4,...)` — two eyes at x=6 and x=11 (0xb), y=13 (0xd), z=4; colour A = `&local_108` (SIMD iris colour built at :175-200), colour B = `DAT_1804fef74` = 255.0 (eye white, `:1570-1576` `auVar86._0_4_ = DAT_1804fef74; ... fStack_188 = 255.0`).

**Eyebrows** (`:1592-1605`): `FUN_1803cc960(puVar6,6,0xd,6,&local_190,param_7,0)` / `(puVar6,0xb,0xd,6,...,1)` — brows at x=6/11, y=13, z=6. Colour is gendered (`:1596-1602`): male `auVar28._0_4_ = DAT_1804fbfc8` (= 3.0 file read; fStack_188 = 3.0 — near-black), female `auVar33._0_4_ = (float)*param_5 * DAT_1804fb6e8` (= skin×0.5).

**Mouths** — three painters, selected by seed:
1. `FUN_1803cce30` unconditionally (`:1677-1678`): `FUN_1803cce30(puVar6,6,&local_128,0); FUN_1803cce30(puVar6,0xb,&local_128,1)` — colour = skin×0.5 + `DAT_18052edf0` = {110,60,0,0} (file read, `:1655-1659`), and when `param_7 == '\x01'` lerped 25 % toward `DAT_18052ee00` = {240,100,0,0} (`:1661-1672`, weight `DAT_1804fe530` = 0.25 file read).
2. `FUN_1803cd6e0` when `local_12c < 2` (`:1691-1727`): `iVar14 = uVar8 % 3 + 3;` `FUN_1803cd6e0(puVar6,3,iVar14,iVar16,&local_168,&local_158,0)` + mirrored `0xe` — x=3 and x=14, `iVar16 = ((uVar21 >> 0xf ^ uVar21) & 1) + 3`.
3. else `FUN_1803cd080` (`:1730-1766`): same x=3/0xe pair, `iVar14 = (uVar8 & 1) + 1`.
Mouth colours for 2/3 are built from skin + `DAT_18052ee10/18` = 120.0/110.0 (file read; the "lip" bases) + `DAT_1804fe6a4` = 50.0, `DAT_1804fe55c` = 40.0 (`:1697-1710`).

**Finalize** (`:1768`): `FUN_1803a62b0(puVar6,1);` — abort path `FUN_18013ae60` at `:1646`.

## 4. Hair painter `FUN_1803c4670` (5,446 B) — priority 1

**Signature** (`FUN_1803c4670.condensed.c:5-6`): `void FUN_1803c4670(longlong param_1,undefined8 param_2,uint param_3,uint param_4,uint param_5,int param_6,int param_7,int param_8,int param_9,uint param_10,byte param_11)` — out, ctx, x, y, z, 4 extents, hair seed (param_10), female flag (param_11).

**Style selection** (`:73-86`): female → table `0x200000001` = {1,2}, modulus 2; male → `_DAT_18052e6b0` = {0,1,2,3,4} (file read: u32 array 0,1,2,3,4), modulus 5; `local_160 = *(uint *)((longlong)&local_f8 + ((uVar14 >> 0xf ^ uVar14) % local_d0) * 4)` where `uVar14` = appearance_hash(hairSeed).

**Geometry** — five initial box-prim calls (`:89,91,96,211-214`):
```c
FUN_1804825a0(param_1,param_2,uVar17,(ulonglong)param_4,uVar14,param_6,param_7 + 1,1);
FUN_1804825a0(param_1,param_2,param_3,param_4,param_5 + 2,param_6,param_7,1);
FUN_1804825a0(param_1,param_2,local_168,local_150,local_154,local_128,local_120,1);
```
plus two more at :211-214 with seed-derived sizes (`(int)(fVar32 + DAT_1804fbfd8)` where DAT_1804fbfd8 = 2.0 file read). Every voxel's colour comes from `FUN_180483da0(param_2,&local_18c,x,y,z)` (`:108,128,166,304,...`) and is written as `colour × 0.5` (fVar32 = DAT_1804fb6e8 = 0.5).

**Male-only extras** (`:216-294`): when `(uVar15 & 1) != 0` (a roll of hairSeed+1), the painter adds bun/ponytail geometry via the ellipsoid primitive (`:282-292`): `FUN_1804828e0(param_1,&local_18c,iVar23 - (uVar5 >> 1),((uVar10 >> 0xf ^ uVar10) & 1) + iVar7 + -4,(uVar15 + param_5 + -3) - (uVar5 >> 1),uVar5,uVar5,uVar5)` with colour roll `local_180 = (float)((uVar14 >> 0xf ^ uVar14) % 0xd2 + 0x1e)` (hash(hairSeed+4)%210+30, :229).

**5-style dispatch** (`:468-473`): `if ((int)local_160 - 1U < 4) { /* WARNING: Could not recover jumptable at 0x0001803c5829 */ (*(code *)(&DAT_18052e520 + *(int *)(&DAT_18052e520 + (ulonglong)((int)local_160 - 1) * 4)))(...)`. Hand-resolved from the asm (`jumptable2.py`; `lea rax,[rip+0x168cfe]` → table; `movsxd rcx,[rax+rcx*4]; add rcx,rax; jmp rcx`): style 1→`0x1803c582b`, style 2→`0x1803c64fb`, style 3→`0x1803c60cb`, style 4→`0x1803c6143`, style 5→`0x1803c8b21`. The style-1 target is the long strand-painting section that IS inside the decompile (`:457-562`, rolls hash(seed+4)%5-2, per-column non-black voxel reads :496-520). Styles 2-4 were decompiled as 1-byte-stub fragments (see §9); style 5's target is inside `FUN_1803c86b0`'s body — honest gap.

**Overrun** → `FUN_18013ae60` (`:564-566`).

## 5. Face sub-painters (elf/human family)

- **`FUN_1803cb370` (eyes, 5,601 B)** — signature (`FUN_1803cb370.condensed.c:3-4`): `(longlong param_1,uint param_2,uint param_3,uint param_4,undefined8 *param_5,float *param_6,char param_7,int param_8)` — out, x, y, z, colourA (ptr), colourB/brightness (float), variant byte, mirror. Unrolled voxel writes around (x,y,z): the eye voxel at (x,y,z) (`:67` index `(*(int *)(param_1 + 8) * param_4 + param_3) * *(int *)(param_1 + 4) + param_2`), (x,y,z+1) (`:90`), and x±1 offsets (`:196,223`). No loops — fixed 3-4 voxel eye.
- **`FUN_1803cc960` (eyebrows, 1,222 B)** — signature (`FUN_1803cc960.condensed.c:4-5`): `(longlong param_1,int param_2,int param_3,uint param_4,float *param_5,char param_6,int param_7)` — out, x, y, z, colour, style char, mirror. Paints a 3-wide brow at (x-1, x, x+1) × (y, z); mirror (param_7 ≠ 0) swaps the sides (`:36-39`); style char 1/4 shifts the brow up one z (`:40-42` `if ((param_6 == '\x04') || (param_6 == '\x01')) { param_4 = param_4 + 1; }`). Blend (`:56-61`): the leading voxel is `new = (colour*0.15 + old*1.7)*0.5` (DAT_1804fe510 = 0.15, DAT_1804feabc = 0.85, DAT_1804fb6e8 = 0.5 file reads) — 85 % existing + 7.5 % new; x and x-1 get flat `colour*0.5`. Style 3 adds a second row at z+1 with the same blend (`:114-172`); style 2 adds one pixel at (x±1, y, z-1) (`:174-195`). Mask clear per voxel; overflow → `FUN_18013ae60` (`:204-206`).
- **`FUN_1803cce30` (mouth corners, 583 B)** — signature (`FUN_1803cce30.condensed.c:3`): `(longlong param_1,int param_2,float *param_3,int param_4)` — out, x, colour, mirror. Hardcoded plane (`:37`): `lVar7 = (ulonglong)(uint)((*(int *)(param_1 + 8) * 3 + 0xd) * iVar2 + iVar6) * 3` — z=3, y=13; bounds `0xd < d` and `3 < h` (`:36`). Same 3-voxel + blend pattern as the brows but with weights DAT_1804fe530 = 0.25 / DAT_1804fe5a0 = 0.75 (file reads, `:40,56-61`).
- **`FUN_1803cd6e0` (mouth 2, 1,442 B)** — signature (`FUN_1803cd6e0.condensed.c:3-4`): `(longlong param_1,int param_2,int param_3,uint param_4,float *param_5,float *param_6,int param_7)` — out, x, centre, size, colourA, colourB, mirror. Colour lerp per step (`:59-62`): `fVar29 = (float)(int)uVar24 / (float)(int)param_4; fVar30 = fVar29 * (fVar3 - fVar6) + fVar6;` — colourB at the centre fading to colourA outward. Two rows per step: main row at hardcoded y=9 (`:63` `iVar19 = (iVar10 * iVar26 + 9) * iVar9;` with `iVar26 = uVar24 + 4`, so z walks 4..4+size) and a depth row at y=8 (`:97` `uVar20 = iVar25 + (iVar10 * iVar26 + 8) * iVar9;`). Mirror (param_7) selects the x sign (`:77-80`). Overflow → `FUN_18013ae60` (`:126-130`).
- **`FUN_1803cd080` (mouth 3, 1,622 B)** — signature (`FUN_1803cd080.condensed.c:3-4`): `(longlong param_1,uint param_2,uint param_3,int param_4,float *param_5,float *param_6,int param_7)` — same 7-arg family; lerp constants `fVar41 = DAT_1804fb290 / fVar40; fVar42 = DAT_1804fd8/fVar40; fVar40 = DAT_1804fbfc8 / fVar40` (1.0/2.0/3.0 over size, `:57-59`). Same V-band family; structurally the else-branch twin of cd6e0.

## 6. Hand, foot, torso (priority 2) — all fully simple

- **`FUN_180451a40` (hand, 261 B)** — signature (`FUN_180451a40.condensed.c:5`): `(undefined8 *param_1,undefined8 *param_2)` — out buffer, colour (two rgb triples from the closure). Fixed header from `DAT_18052f060` = {0,5,6,4} (file read), then `memset(param_1 + 0xc002,0,0x4000)` (`:35` — byte offset 0x60010, 0x4000 bytes = the mask), one beveled-box prim (`:43`): `FUN_180482ba0(param_1,&local_34,0,0,0,5,6,4);` — the whole 5×6×4 grid, two colours, then `FUN_1803a62b0(param_1,1);` (`:44`). **The hand is a single fixed 5×6×4 beveled box + finalize.**
- **`FUN_180451b50` (foot, 2,937 B)** — signature (`FUN_180451b50.condensed.c:5`): `(undefined8 *param_1,uint param_2)` — out, foot seed. Fixed header `DAT_18052f070` = {0,5,8,4} (file read). Two colour regions, both the verified formula (`:53-55`): `fVar5 = (float)((uVar10 >> 0xf ^ uVar10) % 0x50 + 0x50) * DAT_1804fb6e8;` = (hash(seed+2)%80+80)*0.5 (G from seed+1, B from seed), and the second region from rolls seed+3/+4/+5 (`:261-274` same formula). ~98 voxels written as a fully unrolled fixed voxel list (`:60-196,270-413` — byte offsets +0x11e..+0x165, +0x1f..+0x81, etc.), mask bits cleared per voxel (`:211-414`), then `FUN_1803a62b0(param_1,CONCAT71(...,1));` (`:415`).
- **`FUN_180466240` (torso trampoline, 28 B)** — decompiles to two calls (`FUN_180466240.condensed.c:6-7`): `FUN_180466260(); FUN_1803a62b0(param_1,1);` (the first call's args are not recovered — the thunk computed colour = seed+0xea in edx and jumped to `0x180466232`).
- **`FUN_180466260` (torso, 14,213 B)** — signature (`FUN_180466260.condensed.c:5`): `(undefined8 *param_1,uint param_2)` — out, seed (already +0xea). Two box prims (`:187-188`): `FUN_1804825a0(param_1,&local_1ac,1,1,0xffffffff,8,6,0xb);` (8×6×11 at (1,1,-1)) and `FUN_1804825a0(param_1,&local_1ac,0,2,0xffffffff,10,4,10);` (10×4×10 at (0,2,-1)) — the union of these two boxes is the torso volume (the oracle's "10x8x10" envelope), plus seeded inline voxel-writing loops (`:217,477,650` do-loops with mask clears; colour rolls hash(seed+2/+6…) at :135,633).

## 7. Goblin, orc, frogman, lizardman heads (priority 3)

- **`FUN_1803da010` (goblin, 54,503 B)** — signature (`FUN_1803da010.condensed.c:6-7`): `(undefined8 *param_1,uint param_2,undefined8 param_3,float *param_4,byte param_5,byte param_6)` — out, seed, detail, colour, female, variant byte. Base: 7× box prim (`:364-372,564-574`), e.g. `FUN_1804825a0(param_1,&local_210,5,local_150,(uVar51 - 1) + uVar7,8,uVar120,CONCAT44(uVar122,1));` — seed-shaped boxes. Colour rolls: `% 0xf0 + 10` (240) at :3086-3092, `% 0x96 + 10` / `% 0x38 + 200` at :6616-6617, `% 0x9c + 0x96` (156+150) at :8471-8473; shape rolls `uVar13 % 3 + 8` / `uVar13 % 3 + 9` (:238-240), `uVar38 % 3 + 5` (:370). Face: mouth `FUN_1803d91a0(param_1,&local_120,4,local_150,uVar51,10,...)` (`:8915`), eyes `FUN_1803ebd10(param_1,3,10,puVar10,iVar27,iVar33,local_1c0,&local_120,0)` + mirrored `0xe` (`:9260-9269`), finalize `FUN_1803a62b0(param_1,1);` (`:9270`).
- **`FUN_1803ec1b0` (orc, 81,567 B)** — signature (`FUN_1803ec1b0.condensed.c:5`): same 6-arg family (param_5 char). 2× box prim base (`:1130-1131`), then BOTH eye painters: elf-style `FUN_1803cb370(param_1,6,local_400,puVar47,&local_f8,&local_178,param_6,puVar43)` ×2 at x=6/0xb (`:5434-5436`) and wedge-style `FUN_1803ebd10(param_1,3,10,iVar14,iVar48,iVar77,local_230,&local_154,0)` ×2 at x=3/0xe (`:9857-9858`), mouth `FUN_1803d91a0(param_1,&local_178,4,local_198,uVar37,10,...)` (`:9928`), finalize (`:9931`). Colour rolls `% 0xf0 + 10` (:4845,9869), `% 0x38 + 200` (:9456-9462), `% 3 + 3` (:9852-9855).
- **`FUN_18040c3b0` (frogman, 59,402 B)** — signature (`FUN_18040c3b0.condensed.c:5`): `(undefined8 *param_1,int param_2,uint param_3,float *param_4,char param_5,byte param_6)`. Base is ellipsoid-driven: `FUN_1804828e0(param_1,&local_20c,uVar78,uVar70,4 - (int)local_338,uVar48,uVar62 + 8,...)` (`:234`) + 4× box prim (`:442-445`) + 2× ellipsoid (`:446-448`). **No eye/mouth sub-painter calls at all** — the face is part of the base geometry. Colour rolls: `% 0x96 + 100` (:182-191), `% 0x8c + 100` (:2690), `% 0x96 + 0x32` (%150+50, :6177). Finalize `FUN_1803a62b0(param_1,1);` (`:8270`), abort (`:8304`).
- **`FUN_180420870` (lizardman, 47,881 B)** — signature (`FUN_180420870.condensed.c:5-6`): `(float *param_1,uint param_2,uint param_3,float *param_4,byte param_5,byte param_6)`. One big ellipsoid base (`:253`): `FUN_1804828e0(param_1,&local_18c,0,uVar34,uVar90,0xc,uVar82 + 1,uVar9);` (0xc = 12 wide) — **no face sub-painters**; finalize `FUN_1803a62b0(param_1,1);` (`:6317`). Colour rolls `% 0x96 + 100` (:993-996), `% 0x38 + 200` (:3959).

### Shared sub-painters (Phase C)
- **`FUN_1803d91a0` (mouth, 3,593 B)** — signature (`FUN_1803d91a0.condensed.c:5-6`): `(longlong param_1,undefined8 param_2,int param_3,int param_4,int param_5,uint param_6,uint param_7,uint param_8,uint param_9)`. Uses the SAME style table as the hair painter (`:55-59`): `local_f8 = _DAT_18052e6b0; ... if (4 < *(uint *)(local_f8 + (ulonglong)((uVar6 >> 0xf ^ uVar6) % 5) * 4)) return;` then `switch(...)` case 0..4 — five mouth shapes, per-style rolls hash(seed+1)&1 (:65-72 area), hash(seed+2)%7 (:72).
- **`FUN_1803ebd10` (goblin/orc eye wedge, 1,169 B)** — signature (`FUN_1803ebd10.condensed.c:3-4`): `(longlong param_1,int param_2,uint param_3,int param_4,int param_5,uint param_6,float *param_7,float *param_8,int param_9)`. Growing wedge: lerp `fVar33 = (float)(int)uVar25 / (float)(int)param_6` between colourA (start) and colourB (end) (`:64-67`), voxels at (x=param_2, y=param_4+step, z=param_3) (`:96-98`), mirror via param_9 (`:83-85`), overflow → abort (`:128-130`).
- **`FUN_18040bea0` (dwarf eyes, 1,243 B)** — signature (`FUN_18040bea0.condensed.c:3-4`): same 9-arg family. Vertical gradient columns: lerp per row `fVar27 = (float)(int)uVar20 / (float)param_6;` (`:75-78`), plus a **black-pixel branch** (`:134-135`): `*(undefined2 *)(lVar1 + (ulonglong)uVar20 * 3) = 0; *(undefined1 *)(param_1 + 0x12 + (ulonglong)uVar20 * 3) = 0;` — the pupil; param_5==3 special case (`:125-127`).

## 8. Undead head `FUN_1803cdcb0` (44,727 B, pre-existing decompile — documented via grep)

Signature (`FUN_1803cdcb0.condensed.c:6-7`): `void FUN_1803cdcb0(undefined8 *param_1,ulonglong param_2,uint param_3,undefined8 *param_4,byte param_5,byte param_6)` — out, body seed (u64), detail seed, colour, flags. Sub-painter chain (all on the real 0.2.5 build): 3× `FUN_1804825a0` (`:361-363`), eyes `FUN_1803cb370(param_1,6,0xf,uVar15,puVar50,&local_220,param_6,1)` + mirrored 0xb, y=0xf (`:3168,3176`), brows `FUN_1803cc960(param_1,6,0xf,(int)local_2c8,puVar70,bVar22,0)` ×2 (`:3204,3215`), face-columns `FUN_1803d8de0(param_1,6,puVar51,6,uVar116,&local_298)` ×2 (`:4755,4757`), mouth `FUN_1803d91a0(param_1,&local_220,4,5,uVar24,10,0xb,local_1b8,local_298 + 1)` (`:5052`), hair `FUN_1803c4670(param_1,&local_220,4,6,0xb,10,10,(int)local_110,7,(int)local_1e0,1)` (`:5069` — arg 11 = 1 female), finalize `FUN_1803a62b0(param_1,1);` (`:5071`), abort (`:5078`). Seed rolls: hash(param_2+1/+2/+3) and hash(param_3+2/+5) colour components `% 300 + 0x1e` (`:252-261`, DAT_1804fe788 = 300.0 file read), special-case colour for `param_6 == 2` = `DAT_1804fe558` = 30.0 (`:243-246`), coin flip `uVar71 = (uVar23 >> 0xf ^ uVar23) & 1` → `local_1b8 = uVar71 + 7` (:225-226), symmetric widths `local_320 = (ulonglong)(8 - uVar58)` (:229).

- **`FUN_1803d8de0` (undead face columns, 950 B)** — signature (`FUN_1803d8de0.condensed.c:3`): `(longlong param_1,int param_2,int param_3,int param_4,int param_5,uint *param_6)`. Walks x from param_2 downward (`:110-113`); per column rolls `hash(seed++)` with the %2 idiom (`:34-35` `uVar11 = (uVar11 >> 0xf ^ uVar11) * -0x55555555; if (0x2aaaaaaa < ...)`) and paints up to three hardcoded-y voxels — y=0xd (`:41-43`), y=0xe (`:67-69`), y=0xf (`:93-95`) — colour `(float)((uVar9 >> 0xf ^ uVar9) % 0x32 + 200) * fVar5` = (hash%50+200)×0.5 (light grey). Mode param_5 gates which of the three rows paint (`:54,80`). Visual role (teeth vs eye sockets) = INFERENCE.

## 9. Wing painters (priority 4)

- **`FUN_180459ea0` (bat wing, 24,772 B)** — signature (`FUN_180459ea0.condensed.c:5`): `(undefined8 *param_1,ulonglong param_2,float *param_3,float *param_4)` — out, ctx, colourA, colourB. Three box prims (`:296-298`):
```c
FUN_1804825a0(param_1,&local_1cc,6,2,5,4,1,4);
FUN_1804825a0(param_1,&local_1cc,4,4,5,8,6,5);
FUN_1804825a0(param_1,&local_1cc,5,3,9,6,6,1);
```
— box at (6,2,5) 4×1×4, box at (4,4,5) 8×6×5, and the 1-voxel-thick membrane 6×6×1 at (5,3,9). Colour rolls in-body: `fVar71 = (float)(iVar57 % 0x38 + 200)` (hash%56+200, :1962), `uVar22 = (uVar55 >> 0xf ^ uVar55) % 3 + 3` (:2237). Ends: abort (`:2636`), finalize `FUN_1803a62b0(local_1a8,1);` (`:2638`).
- **`FUN_180462bb0` (hornet wing, 8,155 B)** — signature (`FUN_180462bb0.condensed.c`): `void FUN_180462bb0(undefined8 *param_1,uint param_2,float *param_3)` — out, seed, colour (from the closure). One ellipsoid prim (`:120`): `FUN_1804828e0(param_1,&local_8c,0xffffffff,0,1,10,uVar47,uVar15);` (10-wide ellipsoid at (x=-1, y=0, z=1)) plus inline voxel-writing loops with a vein/stripe blend (`:325-327`): `uVar32 = (undefined1)(int)((fVar54 * DAT_18051921c + DAT_1804fbfc8) * DAT_1804fb6e8);` — per-voxel colour = (variation*const + 3) * 0.5, written at `:353-357,445-449,491-495,517-518` (the hornet's 1-voxel membrane with alternating vein colours). Ends: abort path in the walk (`tail`).

## 10. Shape primitives, colour function, finalize, abort (priority 5)

- **`FUN_1804825a0` (box, 804 B)** — signature (`FUN_1804825a0.condensed.c:3-4`): `(longlong param_1,undefined8 param_2,uint param_3,ulonglong param_4,uint param_5,int param_6,int param_7,int param_8)` — out, colour ctx, x, y, z, w, d, h. Walks [x, x+w) × [y, y+d) × [z, z+h); the paint condition (`:49-53`) is `bVar10 = uVar8 != local_78 && uVar8 != (uint)local_90 || bVar11 && uVar7 != param_3` (interior in y OR interior in x — the 4 vertical corner columns are skipped for the base layer), then the z+1..z+h-1 layers paint with the additional end-of-layer conditions (`:71,88-90`). Colour per voxel from `FUN_180483da0` (`:51,73`), written `× 0.5` (`:56-58`), mask clear (`:65-66`), overflow → abort (`:60-62`).
- **`FUN_1804828e0` (filled ellipsoid, 678 B)** — signature (`FUN_1804828e0.condensed.c:3-4`): same 8-arg family. Centre/extent floats (`:33-39`): `fVar11 = (float)param_8 * DAT_1804fb6e8 + (float)(int)param_5;` etc. (centre = coord + extent/2), scaling `fVar14 = DAT_1804fbfd8 / (float)param_8;` (2.0/extent), threshold (`:53`): `if (fVar19 + fVar4 * fVar4 <= fVar17)` (fVar17 = DAT_1804fb290 = 1.0) — **the 0.2.5 ellipsoid test is `<= 1.0` with `2.0/extent` scaling**. Colour from `FUN_180483da0` (`:54`), mask clear, overflow → abort (`:63-67`).
- **`FUN_180482ba0` (beveled box, 891 B)** — signature (`FUN_180482ba0.condensed.c:3-4`): same 8-arg family. Same walk; the base-layer condition (`:52-53`) is `(bVar11 && uVar8 != param_3) && (bVar13 && bVar12)` — only INTERIOR voxels paint at z (an inset footprint → the bevel), and the z+1.. layers use the OR-form conditions (`:76-78`). This is the primitive the hand uses.
- **`FUN_180483da0` (colour/gradient/noise, 599 B)** — signature (`FUN_180483da0.condensed.c:3`): `(int *param_1,undefined8 *param_2,int param_3,int param_4,int param_5)` — gradient context (int*), out colour (undefined8*), x, y, z. Context layout (from the body): `[0]` zMin, `[4]` zMax (range `param_1[4] - iVar3` :18), `[1..2]` colour A (rgb as 2 u32), `[3]` brightness A, `[5..6]` colour B, `[7]` brightness B, `[8]` noise flag. Cases (`:19-32`): z outside [zMin,zMax] or range 0 → flat A (z < zMin) or flat B (z ≥ zMax); inside → lerp on z (`:35-46`): `fVar8 = (float)(param_5 - iVar3) / (float)iVar6; ... auVar7._0_4_ = (float)uVar1 + fVar8 * auVar9._0_4_;` + brightness lerp :46. Noise when `param_1[8] == 1` (`:27-29`): `uVar5 = param_5 * 0x26254a26 + param_4 * 0x27d4eb2f + param_3 * 0x165667b1; uVar5 = (uVar5 >> 0xd ^ uVar5) * 0x4bf19f61; fVar4 = (float)((uVar5 >> 0x16 ^ uVar5) % 999) * DAT_1804fb6e0 * DAT_1804fe518 + DAT_180502304;` — **exactly `0.95 + (h%999)*0.001*0.1`** (DAT_1804fb6e0 = 0.001, DAT_1804fe518 = 0.1, DAT_180502304 = 0.95 file reads) applied to colour and brightness (`:52-56`).
- **`FUN_1803a62b0` (finalize, 8,935 B)** — signature (`FUN_1803a62b0.condensed.c:4-5`): `undefined8 FUN_1803a62b0(longlong param_1,byte param_2)` — buffer, byte flag. Walks the voxel grid in nested do-loops (`:159-167`), per-voxel colour checks `(*(char *)(lVar25 + lVar38) != '\0') || (*(char *)(param_1 + 0x11 + lVar38) != '\0')` (`:175`), mask bit work, then builds indexed structures via `FUN_1803a9100(&DAT_18071e5b0,piVar1,...)` / `FUN_18027dec0(...)` into global tables (`:366-373,531-556` — `DAT_180739970 + i*0x20`, strides 0x30000/0x48000/0x150 = the mesh/voxel store). Error paths write `*(undefined4 *)(lVar26 + 0x640b4) = 0x7ffffffe;` and `std::_Throw_Cpp_error(5/6)` (tail). Its full semantics (8.9 KB) were NOT traced voxel-by-voxel — honest gap; role = "finalize/commit the painted grid into the runtime store" (INFERENCE from the store writes).
- **`FUN_18013ae60` (invalid-grid abort, 17 B)** — whole decompile (`FUN_18013ae60.condensed.c:8`): `std::_Xout_of_range("invalid bitset position");` — the abort path every painter jumps to on mask index > 0x1ffff.

## 11. Functions decompiled vs not

**Decompiled + saved to `re\decomp\cgen-painters\` this session (38 files, 41 functions counting the 3 pre-existing):**
closures: `FUN_180146220, FUN_180146450, FUN_180146660, FUN_1801466f0, FUN_180146860, FUN_180146d20, FUN_1801471e0, FUN_180147740, FUN_180147ca0, FUN_1801481e0, FUN_180149ed0, FUN_18014a810`
painters: `FUN_1803c86b0, FUN_1803c4670, FUN_1803cb370, FUN_1803cce30, FUN_1803cd080, FUN_1803da010, FUN_1803d8de0, FUN_1803d91a0, FUN_1803ebd10, FUN_1803ec1b0, FUN_180400400, FUN_18040bea0, FUN_18040c3b0, FUN_180420870, FUN_180451a40, FUN_180451b50, FUN_180459ea0, FUN_180462bb0, FUN_180466240, FUN_180466260`
primitives/helpers: `FUN_1804825a0, FUN_1804828e0, FUN_180482ba0, FUN_180483da0, FUN_1803a62b0, FUN_18013ae60`
pre-existing (documented only): `FUN_1803cdcb0, FUN_1803cc960, FUN_1803cd6e0`
hair-style fragments (1-byte stubs, mid-function): `FUN_1803c64fb (style 2), FUN_1803c60cb (style 3), FUN_1803c6143 (style 4)`

**NOT decompiled / incomplete:**
1. Hair male styles 2-5 handler bodies — only fragments (Ghidra created 1-byte functions at the jump targets; the fragments show `FUN_180483da0` calls and voxel writes but are not clean decompiles). Style 5's target `0x1803c8b21` is inside `FUN_1803c86b0`'s Ghidra body (interleaved code; its loop labels `LAB_1803c8b1e`/`LAB_1803c8ab0` appear in the head painter decompile at :395-410).
2. `FUN_1803a62b0` finalize — decompiled but not traced voxel-by-voxel (8.9 KB).
3. `FUN_1803cdcb0` undead head — decompiled (pre-existing), documented via grep only (45 KB binary).
4. `FUN_180448700` (the old docs' "paint_body_full") — exists at the cited address; still not traced (unchanged from the 12-03 findings).

## 12. Honest gaps

1. **Visual voxel layouts are documented from the decompiles, not oracle-verified.** Every coordinate/pattern claim above is what the decompile shows; the exact rendered shape (which axis is height, whether the mouth V opens up or down, the hollow-box pattern) should be confirmed with the 12-03 oracle (`cgen_oracle.py`) before building a faithful port. INFERENCE is marked where the role is guessed (undead face columns = "teeth").
2. **Hair styles 2-5 bodies are fragments only** (§11). A faithful port of male hair styles 2-5 needs a dedicated Ghidra re-analysis of the region `0x1803c60cb-0x1803c64fb` and the interleaved block at `0x1803c8b21`.
3. **The finalize `FUN_1803a62b0` was not traced** (8.9 KB); only its signature, loop shape and error paths are documented.
4. **The torso/foot thunks jump 14 bytes before the Ghidra function entries** (`0x180466232` → `FUN_180466240`, `0x180451B42` → `FUN_180451b50`); the 14 bytes between (arg shuffling) were resolved from raw bytes, not decompiled.
5. **The dwarf gate predicate remains UNVERIFIED** (12-03 §2.2 — unchanged). The decompile confirms the hair call (`FUN_180400400.condensed.c:1976` `FUN_1803c4670(param_1,&local_1d8,5,5,CONCAT44(uVar33,(((uint)(local_180 >> 1) & 0x7fffffff) - uVar30) + 9),8,10,uVar16,7,local_294,param_5);` — seed = local_294 = detail+10, extents (5,5,·,8,10,·,7)) and the mouth-call seed XOR (`:1162` `... & 0xffffffff00000001 ^ 7`), but which combination makes a dwarf bald is still open.
6. The elf/human head colour lerps (`%240+10` brightness-normalised components, `:240-241,410-413`) were read from the decompile; the exact channel assignment (which lane is R/G/B) is INFERENCE from the closure formulas.
7. The hornet wing painter `FUN_180462bb0` was decompiled and grepped (§9); its vein/stripe blend constants `DAT_18051921c` / `DAT_18051fe18` / `DAT_1804fe648` were seen in the decompile but not read from the file with pefile.

## 13. Tools written (all under `C:\Users\User\AppData\Local\Temp\opencode\cgen-painters-decomp\`)

`run_cgen_decomp.ps1` (sequential Ghidra batch + post-process), `phaseA/B/C/D.txt` (address lists), `floats2.py`/`floats3.py` (pefile float/vector reads), `thunks.py` (E9 trampoline resolution), `jumptable.py`/`jumptable2.py` (male hair style jump-table resolution). Raw Ghidra logs kept as `raw_<hexaddr>.log`; run status in `status.log`.