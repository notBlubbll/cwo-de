# cwo-cgen: dwarf and undead skin colour — both rows resolved (2026-12-04)

Build: 0.2.5 `cubeworld-avx2.dll` SHA256 `c5c08b24…` / Ghidra project `cwo025` (`574fe21b…`).
Owned files: `cwo-cgen/creaturegen/painters/head.cpp`, `cwo-cgen/creaturegen/painters/head.h`.
Compile: `g++ -std=c++17 -fsyntax-only -Wall -Wextra creaturegen/painters/head.cpp` — 0 errors (pre-existing unused-parameter warnings only).

## Result

Both unverified `getSkinColor` rows were already the right numbers. The 12-04 comment that said colour is built inside `FUN_180400400` / `FUN_1803cdcb0` was wrong. Both closures build the skin float and pass `&colour` into the painter. The painters copy that float into the box-prim context. The numeric rows were not changed. Comments now cite the real instructions, and dwarf is an explicit `case 2` fall-through onto the elf/human row.

| Race | Closure | Formula | Applied? |
|---|---|---|---|
| dwarf 4–5 | `FUN_1801471e0` | `bright*(hash(s)%50+200, hash(s+1)%50+150, hash(s+2)%30+150)`, `bright = hash(s+3)%999/1000*0.7+0.5` | yes — same row as elf/human (`case 2` → `default`) |
| undead 10–11 | `FUN_180147740` | `bright*(hash(s)%30+220, hash(s+1)%30+220, hash(s+2)%30+220)`, same brightness, salt +3 | yes — `case 5` unchanged |

Oracle (real DLL via `%TEMP%\opencode\cgen_oracle.py` `paint(race, 0, body, 0, 0)`, seeds `0,1,7,42,100,999,12345,0xDEAD,0x1000,0xABCDEF`): dominant voxel == `(int)(formula * 0.5)` for races 4, 5, 10, 11. **40/40 exact**, zero off-by-one. Elf race 0 on the same seeds is the same dominant RGB as dwarf, as the shared formula predicts. The `*0.5` is the shared box write (`FUN_1804825a0`, `DAT_1804fb6e8 = 0.5`), not part of `getSkinColor`.

## Dwarf — formula is the elf/human closure, not the painter

`re/decomp/cgen-painters/FUN_1801471e0.condensed.c` is the same colour block as `FUN_180146220` (elf/human). Blue, scalar, after `hash(seed+2)`:

```66:68:re/decomp/cgen-painters/FUN_1801471e0.condensed.c
  local_20 = local_20 * (float)(int)((uVar3 / 0x1e) * -0x1f + uVar3 / 0x1e + uVar3 + 0x96);
  FUN_180400400(param_2,uVar1,*(undefined4 *)(param_1 + 0x14),&local_28,
                (*(int *)(param_1 + 8) - 1U & 0xfffffff1) == 0,*(undefined1 *)(param_1 + 0x18));
```

`(uVar3 / 30) * -31 + (uVar3 / 30) + uVar3 + 0x96` = `uVar3 % 30 + 150`. R/G are the SIMD lanes, not a second formula:

```59:59:re/decomp/cgen-painters/FUN_1801471e0.condensed.c
  auVar8 = vpaddd_avx(auVar8,_DAT_18050b9c0);
```

Raw disasm of the real file (not the decompile) confirms the constants and that lane 1 is `seed+1`:

```
180147223  mov r8d, 0x88888889
18014722d  shr r8, 0x24              ; hash(s+2) / 30
180147241  add r8d, 0x96             ; +150  -> B = hash(s+2)%30+150
1801472cc  vpinsrd xmm2, xmm2, r8d, 1 ; lane1 = (seed+1)>>16 ^ (seed+1)
18014732e  vpbroadcastd xmm4, [rip+0x3ba6b9]  ; -> 0x1805019f0 = 50
180147340  vpaddd xmm2, xmm2, xmmword ptr [rip+0x3c4678]  ; -> 0x18050b9c0 = {200,150,0,0}
180147385  call 0x180400400
```

File read of those VAs: `DAT_1805019f0 = 50`, `_DAT_18050b9c0 = {200, 150, 0, 0}`. Brightness is the same three instructions as every other closure (`/ DAT_1804fb784=1000 * DAT_1804fbfd0=0.7 + DAT_1804fb6e8=0.5` on `hash(s+3)%999`).

The painter does **not** rebuild skin. It copies `param_4` into the gradient context the box prim paints:

```176:180:re/decomp/cgen-painters/FUN_180400400.condensed.c
  uVar87 = *(undefined8 *)param_4;
  local_200 = param_4[2];
  local_1fc = 0;
  local_1f8 = *(undefined8 *)param_4;
  local_1f0 = param_4[2];
```

`FUN_1804825a0(param_1,&local_20c,...)` at `FUN_180400400.condensed.c:769` is that context (`local_20c = 0` is zMin; `local_208`/`local_200` are the copied RGB). Both gradient ends are the closure colour, noise flag `local_1ec = 0`, so the box voxels are exactly `(int)(0.5 * skin)`. That is the dominant cluster (650–736 voxels on male heads).

Painter rolls that are **not** skin (left alone; `getSkinColor` does not return them):

- `FUN_180400400.condensed.c:188` `local_f0 = (float)((uVar6 >> 0xf ^ uVar6) % 0xf0 + 10);` — `hash(detail+2)%240+10`.
- `:210-231` SIMD on `detail` / `detail+1`, divisor `DAT_180501ba0 = 240`, base `DAT_180501b14 = 10`. Passed to the eye painter at `:2010` `FUN_1803cb370(..., &local_f8, ...)`.
- `:163-168` `local_148 = param_4 * {1.2, 0.5}` (`_DAT_18052ee60 = 1.2`, `_UNK_18052ee64 = 0.5`), later blended with skin by `DAT_1804fe5a0 = 0.75` at `:2129-2131`. Hair tint, not the skin row.

## Undead — closure formula, G is an independent salt

Blue, scalar, after `hash(seed+2)`:

```69:72:re/decomp/cgen-painters/FUN_180147740.condensed.c
  local_20 = local_20 *
             (float)(int)(uVar3 / 0x1e + uVar3 / 0x1e + (uVar3 / 0x1e) * -0x20 + uVar3 + 0xdc);
  FUN_1803cdcb0(param_2,uVar1,*(undefined4 *)(param_1 + 0x14),&local_28,
                (*(int *)(param_1 + 8) - 1U & 0xfffffff1) == 0,*(undefined1 *)(param_1 + 0x18));
```

`uVar3 + (uVar3/30)*2 + (uVar3/30)*-32 + 0xdc` = `uVar3 % 30 + 220`. The addend is a **broadcast of 220**, not a per-lane vector (unlike dwarf's `{200,150}`):

```58:62:re/decomp/cgen-painters/FUN_180147740.condensed.c
  auVar9._4_4_ = DAT_18050b9f0;
  auVar9._0_4_ = DAT_18050b9f0;
  auVar9._8_4_ = DAT_18050b9f0;
  auVar9._12_4_ = DAT_18050b9f0;
  auVar8 = vpaddd_avx(auVar8,auVar9);
```

Raw disasm, so the broadcast is not a Ghidra invention (the 12-01 VPINSRD gotcha):

```
180147787  mov r8d, 0x88888889
180147791  shr r8, 0x24
1801477a4  add r8d, 0xdc             ; B = hash(s+2)%30+220
180147829  vmovd xmm2, r11d          ; lane0 = seed>>16 ^ seed
18014782e  vpinsrd xmm2, xmm2, r8d, 1 ; lane1 = (seed+1)>>16 ^ (seed+1)
180147890  vpbroadcastd xmm4, [rip+0x3ba1db]  ; -> 0x180501a74 = 30
1801478a2  vpbroadcastd xmm3, [rip+0x3c4145]  ; -> 0x18050b9f0 = 220
1801478ab  vpaddd xmm2, xmm2, xmm3
1801478e9  call 0x1803cdcb0
```

`0x88888889` with `>> 36` then `n - quot*30` equals `n % 30` on 16,777,216 consecutive inputs and 200,000 random `uint32`s (0 failures). File read: `DAT_180501a70 = 0x88888889`, `DAT_180501a74 = 30`, `DAT_18050b9f0 = 220` (the following dwords are unrelated; the instruction is `vpbroadcastd`, so G is also `+220`, not `+0`).

The painter copies that colour and feeds the three box prims:

```354:363:re/decomp/FUN_1803cdcb0.condensed.c
  local_290 = *param_4;
  local_288 = *(float *)(param_4 + 1);
  local_284 = 0;
  local_280 = *param_4;
  local_278 = *(float *)(param_4 + 1);
  local_274 = 0;
  uVar15 = 0xb - uVar58;
  FUN_1804825a0(param_1,&local_294,4,7,CONCAT44(uVar117,uVar15),CONCAT44(uVar118,10),8,uVar71 + 4);
  FUN_1804825a0(param_1,&local_294,5,6,uVar24,8,9,uVar71 + 5);
  FUN_1804825a0(param_1,&local_294,6,5,uVar24,6,1,uVar71 + 4);
```

Both gradient ends are `param_4`, noise flag 0. Dominant cluster is that colour times 0.5 (300–688 voxels).

Painter rolls that are **not** skin:

```239:254:re/decomp/FUN_1803cdcb0.condensed.c
  fVar78 = DAT_1804fe788;
  if (param_6 != 2) {
    fVar78 = (float)(int)(uVar23 + 0x1e + (uVar23 / 300) * -300);
  }
  ...
    local_340 = (float)((uVar59 >> 0xf ^ uVar59) % 300 + 0x1e);
    fVar80 = (float)((uVar56 >> 0xf ^ uVar56) % 300 + 0x1e);
  ...
  local_224 = (float)((uVar15 >> 0xf ^ uVar15) % 300 + 0x1e);
```

`DAT_1804fe788 = 300.0`, `DAT_1804fe558 = 30.0`. These are `hash(body+1/2/3)%300+30` and `hash(detail+2)%300+30` (and `detail+5` at `:262`). `param_6 == 2` (the variant byte at `ctx+0x18`, not the female flag) forces the feature channels to 30. They are written as single feature voxels at `:1858-1867`, not into `local_290`. They do not belong in `getSkinColor`.

## Code diff

`head.cpp` `getSkinColor`: comment block above the function rewritten (dwarf + undead paragraphs, oracle note). `case 5` comment changed from `UNVERIFIED` to `VERIFIED FUN_180147740`. Added `case 2` fall-through so dwarf is no longer an unmarked `default`. Assignments unchanged:

```cpp
case 5:  // Undead (races 10,11) -- VERIFIED FUN_180147740: each channel hash%30+220
    red = 220 + rh % 30;
    green = 220 + gh % 30;
    blue = 220 + bh % 30;
    break;

case 2:   // Dwarf (races 4,5) -- VERIFIED FUN_1801471e0, same constants as elf/human
default:  // Elf/Human (races 0-3) -- VERIFIED FUN_180146220
    red = 200 + rh % 50;
    green = 150 + gh % 50;
    blue = 150 + bh % 30;
    break;
```

`head.h:179-181`: declaration comment now names the two closures and the undead `%30+220` row.

## Gaps (honest)

- Feature colours inside the painters (`%240+10` dwarf eyes, `{1.2, 0.5}` hair blend, undead `%300+30` and the `param_6==2` force-to-30) are identified and excluded. They are not ported. Out of scope for `getSkinColor`.
- Oracle covered variant 0 only. The decompile shows `param_6==2` does not write `param_4` / `local_290`, so skin should be variant-independent, but that variant was not sampled.
- Brightness float was checked as `(int)(channel*0.5)` on 10 seeds per race, not as a bit-identical float for every `uint32`. The instructions are the same `divss 1000 / mulss 0.7 / addss 0.5` as the already-verified races.
- Goblin/orc/lizard/frog rows were not re-derived this session.
- Dwarf baldness predicate was not touched (settled elsewhere; still a separate gap).
