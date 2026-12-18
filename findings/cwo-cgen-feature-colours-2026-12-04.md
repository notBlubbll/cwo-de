# Feature colours getSkinColor does not cover — 0.2.5 binary check (2026-12-04)

Build: `cubeworld-avx2.dll` SHA256 `574fe21baa2bce757832de126ed57941c45433ee96fced25ee6d7023b75c8f17` (file read this pass). Image base `0x180000000`. Ghidra project `cwo025` only. `.rdata` file delta is `0x1400`, not the `.text` `0xC00` — constants below were read through the PE section map, not the `.text` formula.

These four rolls are **painter-internal**. They are not computed in the `FUN_180145690` closures. The closures build skin and pass `&colour` plus the variant byte.

## Verdict

| Claim | Verdict |
|---|---|
| Dwarf eyes `hash%240+10` | **Partly true.** RGB `{hash(detail)%240+10, hash(detail+1)%240+10, hash(detail+2)%240+10` is colour A of the elf-style eye painter `FUN_1803cb370` inside the dwarf head painter. The wedge painter previously labeled "dwarf eyes" (`FUN_18040bea0`) does **not** use that roll. |
| Hair blend `{1.2, 0.5}` | **Constants real, hair attribution not.** Sole `.text` use of `{1.2, 0.5}` is a skin multiply in the dwarf painter. It is colour B of the eye wedge, plus a later 0.75/0.25 voxel blend. It is not an argument of the hair painter. Calling it hair is **UNCONFIRMED**. |
| Undead features `hash%300+30` | **True** for three body-seed channels and two detail-seed channels, in the undead head painter, written as feature voxels, not skin. |
| `param_6==2` forces colour 30 | **Only two of three undead channels.** The third is forced to **300**, not 30. Detail-seed channels are not forced. A different `param_6==2` in the dwarf painter forces an eye colour to **200**, not 30. |

None of the four rules is implemented in `cwo-cgen/creaturegen/painters/`. Port was not edited.

## 1. Constant store sites

File reads (4 dwords each):

| VA | bytes | meaning |
|---|---|---|
| `0x18052ee60` | `3f99999a 3f000000 00000000 00000000` | `{1.2, 0.5, 0, 0}` |
| `0x1804fe558` | `41f00000` | `30.0` (next float is `40.0`, so this load is a scalar) |
| `0x1804fe788` | `43960000` | `300.0` (next float is `200.0`) |
| `0x1804fe78c` | `43480000` | `200.0` |
| `0x1804fe5a0` | `3f400000` | `0.75` |
| `0x1804fe530` | `3e800000` | `0.25` |
| `0x180501ba0` | `000000f0` | `240` |
| `0x180501b14` | `0000000a` | `10` |
| `0x1804fb6e8` | `3f000000` | `0.5` |
| `0x1804fef74` | `437f0000` | `255.0` |
| `0x18050ae90` | `4479c000` | `999.0` |

`%240` idiom `imul 0x88888889; shr 0x27; imul 0xf0; neg; add` matched `n//240` on `0..7999` plus edge values, 0 failures. `%300` idiom `imul 0x1b4e81b5; shr 0x25; imul 0x12c` matched `n//300` on `0..4999` plus edge values, 0 failures.

The `{1.2, 0.5}` vector has **one** `.text` rip-relative hit: displacement site `0x18040048c` inside `FUN_180400400`. Species-handler stores of `0x3f99999a` (scale fields such as `+0xf8`) are a different constant and are not this blend.

`% 0xf0 + 10` also appears in the decompile corpus of `FUN_1803c86b0` (elf/human head; re-disassembled this pass), `FUN_1803da010`, `FUN_1803ec1b0`, and `FUN_180466260`. Only the dwarf and elf/human sites were re-disassembled. The goblin/orc/body hits are **corpus-only, not re-disassembled**.

## 2. Race gates (closures do not compute these colours)

Factory `FUN_180145690` at `0x1801456a4` indexes species table `0x180506f2c` (`cmp rcx, 0xca` then `jmp` via rel32). This pass re-read the rel32s:

- species 4 and 5 → `0x180145785`
- species 10 and 11 → `0x180145830`
- species 0–3 → `0x1801456b5` (elf/human; not the subject, cited only because the same `%240` idiom lives there)

`0x180145785` is `movzx ecx, byte ptr [rdx+4]; cmp rcx, 9` then part table `0x1805073d0` (`lea` at `0x180145793`). Part 0 rel32 lands at `0x180145ecd`, whose `lea rcx, [rip+0x3c1dd5]` (`0x180145edc`) is vtable `0x180507cb8`. Qword at `+0x10` is `0x1801471e0`.

`0x180145830` uses part table `0x1805073a8` (`lea` at `0x18014583e`). Part 0 lands at `0x180145f54`; `lea` at `0x180145f63` is vtable `0x180507f38`. Qword at `+0x10` is `0x180147740`.

Dwarf closure passes skin, not the feature roll (`re/decomp/cgen-closures/FUN_1801471e0.condensed.c:20` and `:67-68`):

```
uVar1 = *(uint *)(param_1 + 0x10);
FUN_180400400(param_2,uVar1,*(undefined4 *)(param_1 + 0x14),&local_28,
              (*(int *)(param_1 + 8) - 1U & 0xfffffff1) == 0,*(undefined1 *)(param_1 + 0x18));
```

Undead closure (`re/decomp/cgen-closures/FUN_180147740.condensed.c:71-72`):

```
FUN_1803cdcb0(param_2,uVar1,*(undefined4 *)(param_1 + 0x14),&local_28,
              (*(int *)(param_1 + 8) - 1U & 0xfffffff1) == 0,*(undefined1 *)(param_1 + 0x18));
```

So painter `param_2` = body seed (`ctx+0x10`), `param_3` = detail (`ctx+0x14`), `param_4` = closure skin, `param_6` = variant byte (`ctx+0x18`). Neither closure contains `%240`, `%300`, `1.2`, or a force-to-30.

## 3. Dwarf eyes `hash%240+10` — `FUN_180400400`, detail seed, not the wedge

`FUN_180400400` prologue (`edx` = body, `r8d`/`r14d` = detail, `r9` = skin pointer):

```
180400562  lea      eax, [r14 + 2]
180400587  mov      eax, 0x88888889
180400593  shr      rdx, 0x27
180400597  imul     edx, edx, 0xf0
1804005a1  add      ecx, 0xa
1804005a4  vcvtsi2ss xmm3, xmm2, ecx          ; hash(detail+2)%240+10
1804005b5  lea      ecx, [r14 + 1]
180400632  vpbroadcastd xmm2, dword ptr [rip + 0x101565]  ; -> 0x180501ba0 = 240
180400644  vpbroadcastd xmm1, dword ptr [rip + 0x1014c7]  ; -> 0x180501b14 = 10
180400651  vcvtdq2ps xmm0, xmm0
18040065e  vmovlps  qword ptr [rsp + 0x280], xmm0        ; lane0 hash(detail), lane1 hash(detail+1)
180400670  vmovss   dword ptr [rsp + 0x288], xmm3        ; B = hash(detail+2)%240+10
```

Lane mix before the divisor is the usual `(seed ^ seed>>16 ^ 0x3d) * 9` then `* 0x27d4eb2d`, `>>15 ^`. So the float3 at `rsp+0x280` is:

`{ hash(detail)%240+10, hash(detail+1)%240+10, hash(detail+2)%240+10 }`

That pointer is colour A of `FUN_1803cb370` (x=6 and x=0xb, y=0xe):

```
180403386  lea      r14, [rsp + 0x280]
18040338e  mov      qword ptr [rsp + 0x20], r14
180403393  mov      edx, 6
180403398  mov      r8d, 0xe
1804033a1  call     0x1803cb370
1804033c9  mov      edx, 0xb
1804033d7  call     0x1803cb370
```

`FUN_1803cb370` consumes `param_5` as an RGB and scales by `DAT_1804fb6e8` (`0.5`) (`re/decomp/cgen-painters/FUN_1803cb370.condensed.c:417-421`):

```
auVar38._0_4_ = (float)*param_5 * DAT_1804fb6e8;
auVar38._4_4_ = (float)((ulonglong)*param_5 >> 0x20) * DAT_1804fb6e8;
fVar28 = *(float *)(param_5 + 1) * DAT_1804fb6e8;
```

The wedge `FUN_18040bea0` is a different call and does **not** receive `rsp+0x280`. It receives the skin pointer and the `{1.2, 0.5}` product (next section):

```
180402610  lea      r14, [rsp + 0x230]
180402618  mov      qword ptr [rsp + 0x38], r14     ; colour B
18040261d  mov      rbp, qword ptr [rsp + 0xf0]     ; skin pointer, saved at 0x180400519
180402625  mov      qword ptr [rsp + 0x30], rbp     ; colour A
18040263d  mov      edx, 4
180402642  mov      r8d, 8
180402653  call     0x18040bea0
180402675  mov      edx, 0xd
180402683  call     0x18040bea0
```

Those two calls sit **before** the sex test at `0x18040269d`, so the wedge runs for both sexes. `FUN_18040bea0` lerps colour A → colour B (`re/decomp/cgen-painters/FUN_18040bea0.condensed.c:38-43,75-78`):

```
fVar3 = *param_8;  fVar6 = *param_7;
fVar28 = fVar27 * (fVar3 - fVar6) + fVar6;
```

Sex gate of the `%240` eye call: after the hair call, `cmp byte ptr [rsp+0x3a0], 0` / `je 0x180402918` (`0x18040280e`, `0x180402821`). `[rsp+0x3a0]` is painter `param_5` (8 pushes + `sub rsp, 0x338` + entry `0x28`). The taken target `0x180402918` is a live block **before** `0x1804033a1`, not a skip past it. Whether both sexes reach `FUN_1803cb370` was **not** traced. Do not treat the `%240` eyes as female-only.

Same `%240+10` idiom, on that painter's own seed, is in elf/human head `FUN_1803c86b0` (`0x1803c8728` `lea eax, [rdx+2]`, `imul 0x88888889`, `shr 0x27`, `imul 0xf0`, `add ecx, 0xa`, then `vmovlps [rsp+0x120]` / `vmovss [rsp+0x128]`). It calls `FUN_1803cb370` at `0x1803ca92c` and `0x1803ca96f`. Not dwarf-only.

## 4. `{1.2, 0.5}` — dwarf painter, skin multiply, not the hair painter

```
180400475  vmovss   xmm6, dword ptr [rip + 0xfb26b]          ; -> 0x1804fb6e8 = 0.5
18040047d  vmulss   xmm0, xmm6, dword ptr [r9 + 8]          ; B * 0.5
180400483  vmovsd   xmm1, qword ptr [r9]
180400488  vmulps   xmm1, xmm1, xmmword ptr [rip + 0x12e9d0] ; -> 0x18052ee60 = {1.2, 0.5}
180400490  vmovlps  qword ptr [rsp + 0x230], xmm1           ; R*1.2, G*0.5
180400499  vmovss   dword ptr [rsp + 0x238], xmm0           ; B*0.5
```

Product = `{ skin.R*1.2, skin.G*0.5, skin.B*0.5 }`. The vector's third lane is `0`; blue is a separate `*0.5`. Seed is the closure skin pointer (`r9` = `param_4`), not a hash.

Uses, both binary-verified:

1. Colour B of `FUN_18040bea0` (`lea r14, [rsp+0x230]` at `0x180402610`). Wedge end colour, not hair.
2. Later blend at `0x180403d15`:

```
180403d15  vmovss   xmm3, dword ptr [rsp + 0x230]
180403d1e  vmovss   xmm4, dword ptr [rsp + 0x234]
180403d27  vmovss   xmm2, dword ptr [rip + 0xfa801]   ; -> 0x1804fe530 = 0.25
180403d2f  vmulss   xmm0, xmm3, xmm2
180403d6c  vmovss   xmm7, dword ptr [rip + 0xfa82c]   ; -> 0x1804fe5a0 = 0.75
180403d7c  vmulss   xmm8, xmm7, dword ptr [rax]      ; rax = skin pointer
180403d8a  vaddss   xmm8, xmm8, xmm0
180403d96  vmulss   xmm8, xmm8, xmm6
180403d9e  vcvttss2si edx, xmm8
```

So `0.75*skin + 0.25*(skin*{1.2, 0.5, 0.5})`, then `* xmm6`, then `cvttss2si`, then a row write (`add r10d, 0xe` at `0x180403dba`). The `0.75` and `0.25` loads are verified. `xmm6` was loaded with `0.5` at entry, but `FUN_18040bea0` / `FUN_1803c4670` / `FUN_1803cb370` are called in between and `xmm6` is caller-saved. A reload of `xmm6` before `0x180403d96` was **not** found in the windows disassembled. The trailing `*0.5` on this row is **UNCONFIRMED**.

Hair painter call is a different pointer (`lea rdx, [rsp+0x1a0]` at `0x1804027f2`, `call 0x1803c4670` at `0x180402809`). That struct is filled from other xmm/stack slots (`0x180402754-0x180402791`), not from `rsp+0x230`. Whether those slots are themselves `%240` rolls was **not** traced. Do not call `{1.2, 0.5}` a hair blend.

## 5. Undead features `hash%300+30` and the `param_6==2` force — `FUN_1803cdcb0`

`param_6` is `[rsp+0x408]` (`movzx r12d, byte ptr [rsp+0x408]` at `0x1803cde4e`; 8 pushes + `sub rsp, 0x398` + entry `0x30`). `cmp r12b, 2` / `je 0x1803cde6b` at `0x1803cde5a`. Flags survive to the second `je 0x1803cdebd` at `0x1803cde92`.

Body seed is `rdx` (`param_2`). When `param_6 != 2`:

```
1803cde60  lea      eax, [rax + r11 + 0x1e]     ; hash(body+1)%300+30
1803cde65  vcvtsi2ss xmm0, xmm0, eax
1803cde73  vmovss   dword ptr [rsp + 0x108], xmm0
1803cde94  lea      eax, [rcx + rbx]
1803cde97  add      eax, 0x1e                    ; hash(body+3)%300+30
1803cde9e  vmovss   dword ptr [rsp + 0x130], xmm0
1803cdea7  lea      eax, [r9 + r10]
1803cdeab  add      eax, 0x1e                    ; hash(body+2)%300+30
1803cdeb2  vmovss   dword ptr [rsp + 0x98], xmm0
```

The `imul 0x1b4e81b5` / `shr 0x25` / `imul 0x12c` / `neg` that feeds those adds is at `0x1803cddb3`, `0x1803cddf8`, `0x1803cde39`.

When `param_6 == 2`:

```
1803cde6b  vmovss   xmm0, dword ptr [rip + 0x130915]  ; -> 0x1804fe788 = 300.0
1803cde73  vmovss   dword ptr [rsp + 0x108], xmm0    ; NOT 30
1803cdebd  vmovss   xmm0, dword ptr [rip + 0x130693]  ; -> 0x1804fe558 = 30.0
1803cdec5  vmovss   dword ptr [rsp + 0x98], xmm0
1803cdece  vmovss   dword ptr [rsp + 0x130], xmm0
```

So the force is `{300, 30, 30}` on `(body+1, body+2, body+3)`, not "colour 30" on every channel.

Detail channels are **not** inside the `param_6` branch (`lea eax, [r8+2]` at `0x1803cded7`, `add eax, 0x1e` at `0x1803cdf11`; `lea edx, [r8+5]` at `0x1803cdf41`, `add edx, 0x1e` at `0x1803cdf88`). They are then blended `x + 0.5*(0.5-x)` (decompile `FUN_1803cdcb0.condensed.c:316`) and stored at `rsp+0x1b4` / `rsp+0x1b0` (`0x1803ce0ba`, `0x1803ce13f`). The `0.5` factor of that blend was not re-disassembled this pass; the `%300+30` before the blend is.

These are not the skin copy. Skin is `mov rax, qword ptr [r14]` / `mov qword ptr [rsp+0x148], rax` at `0x1803ce191` (`r14` = `param_4`). The feature triple is written as one voxel (`y` index `0xe`, `x` offset `+6`):

```
1803d159f  vmulss   xmm3, xmm10, dword ptr [rsp + 0x108]
1803d15a8  vmulss   xmm8, xmm10, dword ptr [rsp + 0x98]
1803d15ba  vmulss   xmm3, xmm10, dword ptr [rsp + 0x130]
1803d1601  add      r9d, 0xe
1803d1609  lea      ecx, [r9 + 6]
1803d1616  mov      byte ptr [rsi + r10], al
1803d161a  mov      byte ptr [rsi + r10 + 1], dl
1803d161f  mov      byte ptr [rsi + r10 + 2], r8b
```

What `xmm10` is at that store (brightness vs `0.5`) was **not** re-derived. The three channels and the byte store are verified.

## 6. Dwarf `param_6==2` is a different force (200, not 30)

Do not merge this with the undead rule. After `movzx r13d, byte ptr [rsp+0x3a8]` (`0x180402839`, painter `param_6`):

```
180402df7  cmp      r13b, 2
180402dfb  je       0x180403347
180403347  vbroadcastss xmm0, dword ptr [rip + 0xfb43c]  ; -> 0x1804fe78c = 200.0
180403350  vmovlps  qword ptr [rsp + 0x1a4], xmm0
```

`rsp+0x1a0` is the colour-B pointer passed to `FUN_1803cb370` (`lea rbx, [rsp+0x1a0]` at `0x180403379`). On that path the elf-style eye colour B becomes `200`, and `edi` is cleared (`xor edi, edi` at `0x180403359`) before the call. Not a force to 30.

## 7. Port cross-check (read-only, not edited)

`cwo-cgen/creaturegen/painters/head.cpp` `getSkinColor` (`:130-207`) implements the closure skin rows only (`%50+200` / `%30+220` / goblin / lizard). It does not implement `%240+10`, `{1.2, 0.5}`, `%300+30`, or a variant force. The comment at `:153` and `:162` names the painter rolls and leaves them out:

```
// the painter's %240 rolls are eyes/hair.
// The painter's %300+0x1e rolls are feature voxels, not skin.
```

`getEyeColor` (`:209-218`) is a different formula (`20 + h%100`, `30 + lane%150` on `detail+0x100`). Not `hash(detail)%240+10`.

`getHairColor` (`:222-236`) is `160+rh%40`, `100+gh%40`, `30+bh%40` on `body+0xea`. No `1.2` / `0.5` skin multiply.

`HeadPainter::paint` (`:816-825`) uses `variant` only as an expression override for undead angry brows (`expressionOverride = 2`). It does not force a colour to 30 or 300.

`accessories.cpp:591` ` (seedHash(seed + 7) % 240) + 10` is a scale intensity, different seed, not the dwarf eye RGB.

`limbs.cpp:257` `(dimHash % 0xf0) + 10` is a length, not a colour.

No painter `.cpp` contains `1.2f` as a colour blend or `% 300` as a feature colour.

## Gaps

- Sex applicability of the dwarf `%240` `FUN_1803cb370` call: compare exists, join at `0x180402918` was not followed. **UNCONFIRMED**.
- Trailing `* xmm6` on the `{1.2, 0.5}` voxel row: `0.75`/`0.25` verified; `xmm6` still holding `0.5` after the calls was not proven. **UNCONFIRMED**.
- Visual name "hair" for that row, and whether `FUN_1803c4670`'s context contains `%240` rolls: **UNCONFIRMED**.
- `xmm10` scale on the undead feature voxel store: **UNCONFIRMED**.
- Goblin/orc/body `% 0xf0+10` sites: present in the decompile corpus, not re-disassembled. **UNCONFIRMED** as eye colours.
- Detail-seed `%300+30` values are computed, then blended, then stored at `rsp+0x1b4`/`rsp+0x1b0`. Their later voxel write (`0x1803d8bbc` / `0x1803d8beb` reads) was not disassembled. The formula is verified; the final voxel equation after the `0.5` blend is decompile-backed only.
