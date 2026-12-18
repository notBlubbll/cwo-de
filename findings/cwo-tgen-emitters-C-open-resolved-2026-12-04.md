# CWO 0.2.5 — emitters-C open questions (all 7 RESOLVED)

Build: `cubeworld-avx2.dll` SHA256 `574fe21b…` (project `re\ghidra-proj\cwo025`, base `0x180000000`).
All addresses absolute VAs in the real DLL (capstone + pefile). DISASM = capstone on the DLL (raw dis
was written to `%TEMP%\opencode\*.dis`, cited by address). `decomp/<fn>.condensed.c` = existing Ghidra
decompiles under `re\decomp\` / `re\struct-decomp2\fn3\`; line numbers as `file:line`.

## 1. Q1 — exact colours of the FUN_180487a30 / FUN_180488440 arms — RESOLVED

`FUN_1804875c0` disassembled (0x1804875c0–0x180487a30). The palette call at `0x180487694 call 0x180484000`
writes A to `[rsp+0x80]` and B to `[rsp+0xb4]`; the 9-dword context struct lives at `[rsp+0x90]`
(`180487889 mov qword ptr [rsp + 0x20], rax` after `180487881 lea rax, [rsp + 0x90]`). Stores:

| slot | value | store |
|---|---|---|
| ctx[0] | ground y (`r13d` = param_6) | `180487772 mov dword ptr [rsp + 0x90], r13d` |
| ctx[1] | `lerp(260 + 40·u1, 150, param_14)` | `1804877A6 vmovlps qword ptr [rsp + 0x94], xmm0` |
| ctx[2] | `lerp(160 + h2%20 + 40·u1, 100, param_14)` | same store |
| ctx[3] | `lerp(30·u1 + 60, 200, param_14)` | `1804877AF vmovss dword ptr [rsp + 0x9c], xmm3` |
| ctx[4] | `[rsp+0x178] + ground` (dword) | `1804877B8 mov dword ptr [rsp + 0xa0], eax` |
| ctx[5] | `(0.75·A.x + 0.25·ctx[1])·0.5` | `1804877F3 vmovlps qword ptr [rsp + 0xa4], xmm0` |
| ctx[6] | `(0.75·A.y + 0.25·ctx[2])·0.5` | same store |
| ctx[7] | `(0.75·A.z + 0.25·ctx[3])·0.5` | `180487801 vmovss dword ptr [rsp + 0xac], xmm4` |
| ctx[8] | 0 | `18048780A mov dword ptr [rsp + 0xb0], 0` |

`u1 = roll(h+1) % 1000000 / 1000000` with `h = hash(param_4·0x165667b1 + param_5·0x27d4eb2f + 0x554d99fd)`
(`18048762D imul eax, r9d, 0x165667b1` … `18048763E add eax, 0x554d99fd`; the `%1e6` chain
`1804876BC imul rax, rcx, 0x431bde83 / shr rax, 0x32 / imul eax, eax, 0xf4240 / sub`). `h2` = a second hash
of the same salt (only its `%20` feeds ctx[2]). Constants (pefile): 40.0 @ `0x1804FE55C`, 30.0 @
`0x1804FE558`, 60.0 @ `0x1804FE618`, 200.0 @ `0x1804FE78C`, 260.0 @ `0x18052FB50`, (150.0,100.0) @
`0x18051BAF0`, 0.75 @ `0x1804FE5A0`, 0.25 @ `0x1804FE530`, 0.5 @ `0x1804FB6E8`. The
`FUN_180488440` call passes the **same** ctx (`1804879F4 mov r9, rbx` where `1804878E6 lea rbx, [rsp + 0x90]`).
With the helper math already in §7.1 of the parent file (core `(50,50,50)·0.5`, ring = ctx colour lerped by
height, write = `clamp(c·0.5)`), the arm colours are now exact: low pair = the three `lerp(...)` values
above, high pair = `(0.75·paletteA + 0.25·low)·0.5`, written = `lerp(low, high, yfrac)·0.5`.

## 2. Q2 — the type-2/3 grid loop (0x1804d912c–0x1804d98cf) — RESOLVED

It is **not** a per-cell emitter walk. It is a **neighbour-decoration check + sub-chunk materialiser**; the
type-2/3 thunk runs **once**, with the tile's own coordinates, and is **skipped** when the scan finds
decoration state.

- Rectangle of 16-voxel tiles (`FUN_1804d3ab0.condensed.c:2890-2898`):
  `lVar37 = (ulonglong)((uint)local_210 >> 1) + (longlong)auVar72._0_4_ + 3;` and
  `lVar26 = (longlong)auVar72._0_4_ * 2 + 3;` → half-extents `a = (out[8]>>1) + floor(size) + 3`,
  `b = 2·floor(size) + 3`; type 2: X-half = a, Z-half = b; type 3 swapped (DISASM
  `1804D915E cmp dl, 2 … 1804D916B cmove rax, r8`). Bounds: start =
  `min(floor((X−half)/16), [rbp+0x1588])` clamped ≥0 (`sar r11, 4` + `cmovge/cmovle`, 0x1804d917F–0x1804d91A1);
  end = `max(floor((X+half)/16), [rbp+0x1580])` clamped ≤0xfffffff (0x1804d91E4–0x1804d9202); z likewise —
  so the scan always covers the full current sector and extends into neighbours when the rectangle crosses.
- Per tile: sector = `(tileX>>6, tileZ>>6)` (**1024-voxel sectors** — 64 tiles × 16 voxels);
  `key = ((sectorX<<32)|sectorZ) ^ (tileX>>7)` then **murmur3 fmix64**:
  `1804D92B2 movabs rcx, 0xff51afd7ed558ccd` / `imul rax, rcx` / `shr rcx, 0x21; xor` /
  `1804D92CA movabs rax, 0xc4ceb9fe1a85ec53` / `imul rcx, rax` / `shr r12, 0x21; xor`.
- 64-slot open-addressing table at `sector+0x301800`: `1804D936D lea ecx, [r12 + rax]` /
  `1804D9374 movsxd rbx, dword ptr [rdx + rcx*4 + 0x301800]` — skip −2 (empty), stop at −1; the value is a
  **sector-record index** (stride `0x180c0` = 64·64·0x18 tile grid + header): check
  `[rec+0x18010]==1`, `[rec+0]==sectorX`, `[rec+4]==sectorZ` (0x1804d938B–0x1804d93AE), then materialise
  (`call 0x1804f2fc0`), `inc [rec+0x18018]`, LRU move-to-front when `[rec+0x18014]==2`
  (0x1804d93F8–0x1804d94A1), generate on demand (`call 0x1804f2fe0`).
- Tile-grid record at `rec + 0x1c + localIdx·0x18` with `localIdx = (tileZ&63)<<6 | (tileX&63)`
  (`1804D92E9 and edi, 0x3f / shl edi, 6 / add rdi, qword ptr [rbp + 0x1690]`); reads byte +0x1c (r14b),
  byte +0x1d (`[rbp+0x17c0]`), dword +0x22 (`esi`) — the same 0x18-stride records `FUN_18036d260` averages.
- Loop tail: `1804D9883 cmp byte ptr [rbp + 0x17c0], 0` / `1804D9891 jne 0x1804d9986` /
  `1804D9897 cmp r14b, 0xa` / `1804D98A1 and esi, 0x1b` — the scan **stops early** at the first tile whose
  record has `byte+0x1d != 0`, `byte+0x1c == 0xa`, or `(dword+0x22 & 0x1b) != 0`, and jumps to
  `0x1804d9986` → the per-`cell[0xe]` fallback switch (`1804D998D movzx eax, byte ptr [rbx + 0xe]`) — the
  type-2/3 thunk is **not** called. On full completion (`1804D98CC jbe 0x1804d9253` falls through) the
  **single** thunk call fires: `1804D997E call r10` (r10 = `FUN_18048a2e0` type 3 / `FUN_180489110` type 2 via
  `1804D9917 cmove r10, rcx`) with the tile's own coords: world, `[rbp+0x184c]`, `[rbp+0x1850]`,
  `[rbp+0x1770]`, stack `[rbp+0x1750]`, `[rbp+0x16c0]` (ground), `[rbp+0x1734]` (size float),
  `[rbp+0x1738]` (out[8]), byte `[rbp+0x1740]` (1-in-3 flag), xmm12, xmm13, `[rbp+0x16e4]`, 0.
  So "16-voxel cells" map onto the 64×64 tile grid of each 1024-voxel sector; the thunk never runs per cell.

## 3. Q3 — FUN_18048e160 pad offsets for param_7 < 3 — RESOLVED (decompiler was right)

`FUN_18048e160` disassembled (0x18048e160–0x18048efc0). The `param_7 < 3` path (`18048E522 cmp rax, 3` /
`18048E532 jae 0x18048e7dd`) builds **6 waypoint records of 0xc bytes** at `[rsp+0x130..0x17b]`
(`18048E7B0 mov qword ptr [rsp + 0x1f0], 6`), each `(x, z, y)` with **x = tileX, z = tileZ constant** and
y = base + shifted copies of the `[rsp+0x348]` dword (A) around `[rsp+0x338]`/`[rsp+0x68]` (B):
y0 = A+B (`18048E211 lea eax, [rcx + rdi]`), y1 = `(A>>1)+B` (`18048E4B4 shr esi, 1`), y2 = `(A>>3)+B`
(`18048E62A shr eax, 3`), y3 = `(A>>2)+B` (`18048E6A7 shr ebp, 2`), y4 = `((A>>1)·3)>>2 + C`
(`18048E764 lea eax, [rsi + rsi*2] / shr eax, 2`), y5 = `(rsi & 0x3fffffff) + B` (`18048E7A9 and eax, 0x3fffffff`).
The five `sinf/cosf` pairs in this path are **dead code** — the IAT slots resolve to
`api-ms-win-crt-math-l1-1-0.dll!sinf` (0x18054CA88) and `cosf` (0x18054CA18) (pefile import parse), and the
pattern per pair is
```
18048E591 mov rsi, qword ptr [rip + 0xbe4f0]      ; sinf IAT
18048E59F call rsi                                 ; xmm0 = sinf(2π·roll)
18048E5A1 vmovaps xmm0, xmm6                       ; θ reloaded — sinf result discarded
18048E5A5 call qword ptr [rip + 0xbe46d]           ; xmm0 = cosf(θ)  — also discarded
```
No store consumes either result; the pads carry **no angular offset**. θ = `2π·roll`
(`18048E585 vmovss xmm8, [rip+0x90ff3]` → 6.2831855 @ `0x18051F580`, after `roll % 1e6 / 1e6`).
Only the main walk loop keeps both results: `18048E981 call qword ptr [rip + 0xbe101]` (sinf) /
`18048E987 vmovaps xmm6, xmm0` / `18048E98B/98F call …` (cosf → xmm0) — so the param_7 ≥ 3 walk DOES apply
the sin/cos yaw offset; the pad path does not.

## 4. Q4 — branch W of FUN_180484000 and the a60/f70 base palettes — RESOLVED

**Branch W** (`FUN_180484000.condensed.c:139-213`, `param_6 >= 0.5`). Coin = `roll(mix) & 1` (:143).

- **W1** (coin == 0, :144-162): `A = (roll(s+3)%100 + u + 150, u, roll(s+4)%230 + u)` with `u = roll(s+5)%80`;
  `B = A + (roll(s+6)%50 + 100)` on all three channels.
- **W2** (coin == 1, :164-211): the "vector mod 7 chain" is actually **`% 50` with offsets (180, 120)** —
  not mod 7. It vectorizes the standard scalar hash over **two lanes holding the raw salts `s+3`, `s+4`**
  (`1804847FA vpinsrd xmm2, xmm2, edx, 1`), applies `^0x3d` (splat), `×9` (`vpslld 3` + `180484812 vpaddd`),
  `×0x27d4eb2d` (splat), `>>0xf ^ x` = roll, then
  ```
  18048483B vpmuludq xmm3, xmm3, xmm4        ; × DAT_1805019e8 = 0x51EB851F (/50 magic, mulhi)
  18048485C vpmulld xmm3, xmm3, xmm4         ; × DAT_1805019f0 = 0x32 (50)
  180484861 vpsubd xmm2, xmm2, xmm3          ; h − 50·(h/50) = h % 50
  180484865 vpaddd xmm2, xmm2, [rip+0xab2b3] ; + DAT_18052fb20 = (0xB4, 0x78) = (180, 120)
  ```
  (target verified: rip base 0x18048486D + 0xAB2B3 = 0x18052FB20). A.z = `roll(s+5)%50 + 240` (:167);
  `B = A.xy + (roll(s+6)%50 + 100)`, `B.z = A.z + same` (:198-210).
  → **W2: `A = (roll(s+3)%50 + 180, roll(s+4)%50 + 120, roll(s+5)%50 + 240)`, `B = A + (roll(s+6)%50+100)`.**

**FUN_180484a60** base (:39-59): `A = (roll(s0)%10, roll(s1)%50+100, roll(s2)%80+50)`,
`B = (roll(s3)%10, roll(s4)%50+100, roll(s5)%80+50)`. The %50 verified in DISASM
(`180484B2D imul r11, r10, 0x51eb851f / shr r11, 0x24 / imul r11d, r11d, 0x32`) and the %80+50 for B
(`180484AE3 … shl r10d, 4 / lea r10d, [r10 + r10*4] / sub edx, r10d / add dl, 0x32`); A.R is the
decompiler's `% 10` (0..9). Blends: `param_5 > 0.01`: A.xy → 100, A.z → `roll(s6)%80+140` (:71-80);
B.xy → 60, B.z → `roll(s7)%30+60` (:88-101). `param_6 > 0.3`: A.R → `roll%55+200`, A.G → `roll%200`
(:114-124); B.G → `roll%50+100`, B.B → `roll%55+200` (:132-147).

**FUN_180484f70** base (:37-46): `A = (0.0, 180.0, 100.0)` (DAT_18052fb30 = (0.0, 180.0), +0x42c80000 = 100.0f),
`B = (255.0, 320.0, 0.0)` (DAT_18052fb40); `param_5 < 0.3` → A = B = **(220, 235, 320)** snow
(DAT_1804ff0a0); `param_6 > 0.01`: A.xy → 100, A.z → `roll%80+140`, B.xy → 60, B.z → `roll%30+60`
(:47-95); `param_7 > 0.3`: A.R → `roll%55+200`, A.G → `roll%200`, A.B → `roll%55+200`, B.G →
`roll%50+100`, B.B → `roll%55+200` (:99-147).

## 5. Q5 — does any caller set ctx[8] == 1 (sparse mode)? — RESOLVED: YES, exactly one

xref025 caller sets: `FUN_180487a30` ← 75c0(4), a380(5), c030(9), e160(4); `FUN_180488440` ← 75c0, a380,
c030, e160; `FUN_180485300` ← efc0; `FUN_180485d30` ← c030; `FUN_18048b010` ← 91b0, a380(2), e160.
Disassembling each ctx build (capstone):

- **FUN_18048e160 sets ctx[8] = 1.** ctx = `[rsp+0x1FC]` (`18048E2CE lea r14, [rsp + 0x1fc]`), and
  ```
  18048E24E movabs rax, 0x143960000          ; low dword 0x43960000 = 300.0f, high dword 1
  18048E258 mov qword ptr [rsp + 0x218], rax ; = ctx+0x1C/ctx+0x20 → ctx[7]=300.0f, ctx[8]=1
  ```
  All four `FUN_180487a30` arm calls and the `FUN_180488440` central blob pass this ctx
  (`mov qword ptr [rsp + 0x20], r14/rsi`). So the cell[0xe]==4 emitter's leaf arms + central blob render in
  **sparse mode** (1-in-8 voxel skip + 50-grey path, parent §1.5).
- Every other caller stores **0**: 75c0 `18048780A mov dword ptr [rsp + 0xb0], 0` (ctx `[rsp+0x90]`);
  a380 `18048A61A mov dword ptr [rsp + 0xd8], 0` (ctx `[rsp+0x184]`); c030 `18048C1A5 mov dword ptr
  [rsp + 0xcc], 0` (ctx `[rsp+0x172]`); 91b0→48b010 `180489D41 mov dword ptr [rsp + 0x130], 0`
  (ctx = `180489D87 lea r9, [rsp + 0x110]`); efc0→485300 `18048F288 mov dword ptr [rsp + 0x14c], 0`
  (ctx = `18048F2CE lea r9, [rsp + 0x12c]`); e160→48b010 `18048EEA8 mov dword ptr [rsp + 0xe4], 0`
  (ctx `[rsp+0xC4]`).
  Note e160's own `FUN_18048b010` noise-blob call also has 0 — only the leaf-arm/vertical-blob ctx is sparse.

## 6. Q6 — meaning of [rbp+0x16d8] / [rbp+0x16dc] / [rbp+0x16e4] — RESOLVED structurally

They are **lanes 0 / 1 / 3 of `FUN_18036d260`'s 4-float result** (`struct-decomp2\fn3\FUN_18036d260.condensed.c`).
`FUN_18036d260(worldTileGrid, out, x, z)` computes, over a ±16-voxel window around (x,z) clamped to the
sector's tile range (`:72-106`, `[param_1+0x360..0x36c]`), an area-weighted average of the sector tile-grid
records (stride 0x18, `:156 lVar1 = (ulonglong)((int)uVar19 - uVar3) + (ulonglong)uVar18 * 6;`):

- weight = `(clippedArea · 2⁻³² · 2⁻⁸)²` (`:157-159`; pefile: DAT_1804fe4e4 = 2.3283064e-10 = 2⁻³²,
  DAT_180501d28 = 0.00390625 = 2⁻⁸);
- record byte +0x14: bit6 → `fVar28` accumulator, bit7 → a 4th accumulator (`:160-168`);
- colour lanes: `Σ w·(record ushorts at +6..0xd) / 255.0` (`:170-176`; DAT_1804fef74 = 255.0);
- height lane: `Σ w·(record ushort at +0)` (`:182-183`);
- stores: `:194-195 *(float *)(param_2 + 0x1c) = fVar28; *(undefined1 (*) [16])(param_2 + 0xc) = auVar27._0_16_;`
  then normalized by `Σ w` (`:196-203`).

The decoration part of `FUN_1804d3ab0` samples it at a **jittered** position
(`FUN_1804d3ab0.condensed.c:2866-2868`):
`local_1d8._0_4_ = (uVar43 >> 0x10 ^ uVar43) % 6 + local_368._0_4_;` /
`local_1f8._0_4_ = uVar19 * 0x10 + (uVar52 >> 0x10 ^ uVar52) % 6 + 5;` and stores to `&local_280` (:2879).
Dispatcher frame mapping (parent §1.1 + the thunk-call tail): xmm12 = `[rbp+0x16d8]` = lane0,
xmm13 = `[rbp+0x16dc]` = lane1, `[rbp+0x16e4]` = lane3 (reload 0x1804d9073/0x1804d907b; tail
`1804D9922 vmovss xmm1, dword ptr [rbp + 0x16e4]`, stack floats at 0x1804D9937-0x1804D9943). The palette
selector receives **t = c = lane0, p = lane1, b = lane3**; out+0x1c (bit-6 flag fraction) is separate.
Semantics stay INFERRED: lanes 1-3 are ÷255 (colour-like ushort fields of the tile record), lane0 is raw —
what writes those ushorts was not traced, so "climate vs tile colour average" remains unproven.

## 7. Q7 — consumers of chunk+0x8b8f8 (128×0x20) and chunk+0x8c900 (64×0x28) — RESOLVED

Both are consumed by **`FUN_18031d040`** — the frame-subsystem spawner (`re\cur\frame-subsys-decompile.c`,
function header at :170; loops at :4068-4202 and :4305-4497):

**List 1 — chunk+0x8b8f8** (128 entries × 0x20 `{bool, x, z, y}`, count longlong at +0x8c8f8):
```
4082: (lVar34 = *(longlong *)(lVar66 + 0x8c8f8), lVar34 != 0)))) {
4083:   pbVar42 = (byte *)(lVar66 + 0x8b8f8);
4193:   pbVar42 = pbVar42 + 0x20;
4194: } while (pbVar42 != (byte *)(lVar66 + lVar34 * 0x20 + 0x8b8f8));
```
Scan of a ±5-tile **32-voxel** window around the view position (`local_1c0 >> 0x25` = /32, :4048);
per entry: distance² to the view position ≤ 16384.0 (= 128², in_ZMM7 = 0x46800000, :4091-4092);
spawn chance N = 100, or a 3-entry per-type table at DAT_18050bf7c when the bool < 3 (:4095-4098);
gate `if ((int)((ulonglong)uVar56 % uVar68) == 0)` (:4108); then a mutex-protected append of a 0x28-byte
record `{x, z, y, ushort type, int scale = 0.92 + 0.16·roll%1000/999 (:4111-4113), float size}` to a list at
world+0x270f68 (cap 0x100 = 256, counter +0x270f68) (:4168-4181). Object type ids (:4123-4151):
bool 0 → `(roll>>8)&1 | 0x6e/0x72` by a parity flag; 1 → `0x72`; 2 → `0x70`; 3 → `(roll>>8)%3 | 0x74`;
≥4 → `0x6e` (0x6e/0x70/0x72/0x74 = 110/112/114/116). The bool is `FUN_18048be90`'s
`bVar2 = 0.5 < param_9` (parent §7.6), param_9 = xmm13 = `[rbp+0x16dc]` = lane1 of Q6's record — so the
spawn-type table is picked by "avg lane1 > 0.5".

**List 2 — chunk+0x8c900** (64 entries × 0x28, count longlong at +0x8d300):
```
4325: (lVar34 = *(longlong *)(pbVar65 + 0x8d300), lVar34 != 0)) {
4326:   pbVar42 = pbVar65 + 0x8c900;
4481:   pbVar42 = pbVar42 + 0x28;
4482: } while (pbVar42 != pbVar65 + lVar34 * 0x28 + 0x8c900);
```
Scan of a ±3-tile window (:4276-4311); distance² ≤ 4096.0 (in_ZMM7 = 0x45800000, :4295/:4334);
1-in-16 gate `if ((uVar71 & 0xf) == 0)` (:4345); builds a large placement record (x/z/y from the entry,
colour/scale fields, `local_2b58 = 0x469c4000` = 20000.0f :4455) and calls
`4468: FUN_180328390(local_f8);` — an object placement; caps max 8 spawns per call, 64 total
(`if ((7 < uVar71) || (uVar70 = uVar70 + 1, 0x3f < uVar70))` :4471). Producers: `FUN_18048be90` (1-in-4 per
emitter, parent §7.6) → list 1; `FUN_18048a380` (arm-endpoint anchor records, parent §6.1) → list 2.
Reset: `FUN_1804e8ca0` zeroes both lists and counts (`FUN_1804e8ca0.condensed.c:117`, `:128-140`).

## Corrections to the parent file

- The branch-W "vector mod 7 chain" is **`%50` with offsets (180, 120)** (DAT_18052fb20), not mod 7.
- The type-2/3 grid loop is a **neighbour-decor check + sub-chunk materialiser** (murmur fmix64 of the
  1024-voxel sector key, 64-slot probe table at sector+0x301800, 0x180c0-stride sector records, 64×64 tile
  grid at record+0x1c stride 0x18); the type-2/3 thunk runs **once** with the tile's own coords and is
  **skipped** when the scan finds decoration state (then the per-`cell[0xe]` fallback switch runs instead).
- `FUN_18048e160`'s param_7<3 pads are 6 `(x=tileX, z=tileZ, y)` waypoints with **no angular offset** — the
  five sinf/cosf pairs there are dead code (sinf result discarded before cosf); only the param_7≥3 walk
  keeps both sin and cos.
- **ctx[8]==1 sparse mode IS reachable**: `FUN_18048e160` (cell[0xe]==4) sets it for its central blob and
  leaf arms; all other callers store 0.
- `[rbp+0x16d8]/[rbp+0x16dc]/[rbp+0x16e4]` = `FUN_18036d260` result lanes 0/1/3 (area-weighted averages of
  tile-record ushorts, lanes 1-3 ÷255, sampled at a jittered position); t = c = lane0, p = lane1, b = lane3.
- chunk+0x8b8f8/+0x8c900 are consumed by `FUN_18031d040` (frame-subsystem spawner): list 1 → 0x28-byte
  object records of type 110/112/114/116 into world+0x270f68 (cap 256); list 2 → `FUN_180328390` placement,
  1-in-16 within radius² 4096, max 8/call 64 total.
