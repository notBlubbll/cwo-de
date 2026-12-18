# cwo-cgen: lead-side verification of the five research passes (2026-12-04)

Every claim below was re-checked by the lead against the real 0.2.5 file
(`cubeworld-avx2.dll`, SHA256 `574fe21baa2bce757832de126ed57941c45433ee96fced25ee6d7023b75c8f17`,
image base `0x180000000`) with capstone/pefile scripts kept under `re\verify_*.py` and dumps under
`%TEMP%\opencode\verify_*.txt`. Nothing was taken on the agents' word. All five reports passed.

| Report | Decisive claims re-verified | Method |
|---|---|---|
| `cwo-cgen-feature-colours-2026-12-04.md` | constants `{1.2,0.5}`@`0x18052ee60`, `30`@`0x1804fe558`, `300`@`0x1804fe788`, `200`@`0x1804fe78c`, `240`@`0x180501ba0`, `10`@`0x180501b14`, `0.75`/`0.25`/`0.5`/`255`/`999`; the `%240` idiom and `%300` idiom instruction windows; `param_6==2` force stores; dwarf force to 200; colour-A call into `FUN_1803cb370`; the undead feature byte store | window disassembly + rip-operand resolution |
| `cwo-cgen-hair-style1-2-curves-2026-12-04.md` | style-1 count = `hash%7 + floor(w/2) - 3` (the `-3` hits only the bias register; the second `-3` is separate); divisor `w*0.5 + bias - 1` with `-1.0`@`0x1804fb3c0` confirmed; low curves `{t, t^2, 1-(1-t)^2}`; high `{t, 1-(1-t)^3, 1-(1-t)^4}`; trunc+span-2 bump; style-2 lerp `t=i/(w-1)`; edge y `[d+y-2, d+y)` vs interior `[d+y-2, d+y]`; exit row `x+2..x+w-2`; female table `movabs 0x200000001` / male `{0,1,2,3,4}`@`0x18052e6b0`; cursor slot male `seed+2`, female `seed+3`/`seed+13`; style-body cursor male `seed+6`, female `seed+6`/`seed+16` | window disassembly + constant reads |
| `cwo-cgen-hair-style3-tails-2026-12-04.md` | selector `imul 0xaaaaaaab / cmp 0x55555556 / setb` = `%3==0`; tail A only from `0x1803c6110`; tail B only from `0x1803c613e` + `0x1803c7737`; rejoin `0x1803c611e` only from tail A's exit; both tails roll `hash%5` via `0xcccccccd>>34` with `cmp eax,3 / jb` skip and length `%5-2`, calling `FUN_180483da0`; `dl=1` force into the strand gate; strand gate `test dl,1` + `p8 >= -p9`; x loops `i=-1..w` | window disassembly + **an independent whole-`.text` branch scan** (E8/E9/EB/7x/0F8x rel) that reproduced the agent's inbound table exactly |
| `cwo-cgen-finalize-thunks-2026-12-04.md` | `0x1803a62b0` prologue = 2 args (`rcx` grid, `dl` flag); radius epilogue `sqrt(max)+1.0` stored at `+0x64060`; **the two "thunks" do not exist**: `0x180466232` sits inside `FUN_1804661e0`'s extent (ends `0x180466233`) and `0x180451B42` is `pop rdi` in `FUN_180451a40`'s epilogue; **0 direct E8/E9 xrefs** to either; the real shuffles disassemble to the claimed 19 bytes (`edx = 0xea + [ctx+0x10]` / `0xc823 + [ctx+0x10]`, `rcx = old rdx`, tail-jmp); xref counts `FUN_180466240` = 7, `FUN_180451b50` = 8, `FUN_1803a62b0` = 98; all `.pdata` extents match | window disassembly + whole-`.text` xref scan + `.pdata` walk |
| `cwo-cgen-undead-brow-voxels-2026-12-04.md` | constants `0.5`, `0.15`@`0x1804fe510`, `0.85`@`0x1804feabc`, `0.75`@`0x1804fe5a0`, yoff table `[1,3,3]`@`0x18052ed78`; index `(dimY*z+y)*dimX+x` so the 4th painter arg is vertical; mirror swap `cmove/cmovne`; expression 1/4 raise, 2 does not; write A blend `= trunc((colour*0.15 + existing*0.85*2)*0.5)` with every rip-operand resolving to the claimed float; writes B/C solid `*0.5`; write D angry-only at `z-1` gated on `cmp ecx,2 / jne`; both undead calls `(x, y=0xf, z=edi)` with mirrors 0/1; angry gate `mov ebx,2 / cmove ebx,eax / cmovne ebx,eax`; colour `*0.75` (scalar + broadcast); skip rule `(requested & 0xFB) == 1`; `uVar24 = 10 - ((hash(body)&1)+7)>>1`; head box call `(5, 6, uVar24, 8, 9)` | window disassembly + **automatic rip-operand resolution** (every `[rip+…]` printed as target VA + stored float/dword) |

## Corrections this pass forced on my own earlier records

1. **`cwo-cgen-undead-angry-final-2026-12-04.md`** — the brow frame was written `(x+1, z=15, y-1)`.
   Two axes swapped: the painter's 3rd arg is the face depth (15), the 4th is the vertical index.
   Correct form `(outer, y=15, z-1)`. Also now cross-references the recovered geometry.
2. **`docs/parts/PRNG_SYSTEM.md:368`** — really did carry "the undead angry bit detail + 8"
   (an earlier check read a truncated preview and wrongly concluded it was absent). Fixed to
   body + 4.
3. **Feature-colour attributions** (previously unverified gaps, not facts I had asserted as
   verified): `{1.2, 0.5}` is a **skin multiply** feeding the eye-wedge colour B, not a hair
   blend; the undead `param_6==2` force is `{300, 30, 30}`, not a uniform 30; dwarf `%240+10`
   is the elf-style eye colour A of `FUN_1803cb370`, a roll the elf/human painter shares.

## What remains genuinely open (documented, not guessed)

Style 1 second-curve absolute `x`; the extra loop at `0x1803c7bbf`; the style-3 strand seed
cursor; `[rsp+0xe8]`'s absolute salt; the 32-byte descriptor `FUN_18027dec0` fills; the closed
form of `FUN_1803a5c00`'s vertex inset; what a **set** mask bit means on a coloured voxel; who
stores `0x7fffffff` at `grid+0x640b4`; the closure float that becomes the brow colour; whether
the stored half-scale bytes are unpacked by the renderer with x2.

## Verification habits that paid off again

- Resolve rip-relative operands in the disassembly print itself; the agents' address arithmetic
  was right every time, but the resolutions are what make the constants checkable at a glance.
- Reproduce any "nothing else reaches this block" claim with an independent whole-`.text` branch
  scan; a mis-aligned start byte silently hides inbound jumps.
- Read full lines, not previews: the `PRNG_SYSTEM.md` miss was a truncated-line artifact.