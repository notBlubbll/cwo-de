# Pose matrix formula — FUN_180174520 (0.2.5)

Binary pin: `game-lib\releases\c5c08b24fcc63a692445e9623a882440ca13b6da9241eeea74af5aed95f5c8f2\cubeworld-avx2.dll`, SHA256 `574fe21baa2bce757832de126ed57941c45433ee96fced25ee6d7023b75c8f17`, image base `0x180000000`. `.text` FO = RVA−0xC00, `.rdata` FO = RVA−0x1400, `.pdata` bare RVAs. No `rea.*`. Capstone lines below print mnemonic + `op_str`. Scripts: `re\pose2_struct.py`, `re\pose2_windows.py`, `re\pose2_sit.py`, `re\pose2_formula.py`, `re\pose2_writers.py`, `re\pose2_b50.py`, `re\pose2_callers.py`, `re\pose2_ctx.py`.

## Executive summary

`FUN_180174520` does **not** build the six part matrices, and it does **not** switch on skill id to do so. A 1500 s Ghidra decompile timed out; a 3600 s rerun produced C (`re\pose2_FUN_180174520_t3600.txt`, 422 KB) and that C matches the capstone walk of `.pdata` `0x180174520–0x18018374f` (61999 bytes, 11436 insns). The C is not pasted here; the lines that matter are quoted in §1.

What the bytes actually show:

1. The six slots (`render+0x1CAC/+0x1C6C/+0x1E6C/+0x1E2C/+0x202C/+0x206C`) are **address-taken and passed as `r9` into `FUN_180194b50`**, which **reads** the 4×4 (and copies it into a draw record). It does not write the source. Image-wide, the immediate `0x1E2C` occurs **once** (that `lea`). There is no store of a computed matrix at that displacement anywhere in `.text`.
2. The only skill-shaped tests in `FUN_180174520` read a **word at `[record+0x88]`**, where `record = [rbp+0x7e0]`. They are not a jump table. `0xA4` is never compared. Actor `+0xA8` inside this function is a **float**, not the skill word. `+0x94` is not read off that record. `+0xC0` is not the elapsed-timer word.
3. Skill `0x57` (sit) changes one numeric term: a **double `1.5`** (`0x180501ee0`, bytes `00 00 00 00 00 00 f8 3f`) is added on the non-sit path and **skipped** when the word is `0x57`. The same constant and the same compare exist in a 196-byte helper at `0x1801566c0`. That term is written to client doubles/ints (`+0x100f0938`, `+0x100f08b0`), **not** into the six matrices.
4. Every 2019 sit delta in `Animation.cpp:471-476` is **retired** for 0.2.5. `−0.14` is not a rip load in this function. `10`, `4`, `2`, `−2` do occur as shared floats and are not gated by the `0x57` compare.

## 1. Ghidra

Named-switch run (validated form). Args recorded by the runner:

```
analyzeHeadless args: ... -postScript DecompTargets.java 1500 180174520
```

Result (`re\pose2_FUN_180174520.txt:44-45`):

```
INFO  DecompTargets.java> === FUN_180174520 @ 180174520  (size 60536) ===
INFO  DecompTargets.java> decompile failed: Exception while decompiling 180174520: process: timeout
```

The function object exists, so `DecompCreate.java` was not required. The retry (`-Timeout 3600`, same named switches, args `DecompTargets.java 3600 180174520`) wrote `re\pose2_FUN_180174520_t3600.txt`. Three places in that C are the same bytes as §4–§5, so the "no per-skill matrix switch" result is not a disassembly miss:

Sit term (`re\pose2_FUN_180174520_t3600.txt:2237-2240`). `local_108` is the `[rbp+0x7e0]` record; `0x22 * 4 = 0x88`:

```
dVar83 = 0.0;
if ((*(char *)(pfVar48 + 0x4aa432) == '\0') && (*(short *)(local_108 + 0x22) != 0x57)) {
  dVar83 = DAT_180501ee0;
}
```

`pfVar48 + 0x4aa432` is `client + 0x4aa432*4 = client+0x12A90C8`. `DAT_180501ee0` is the double 1.5. Line 2272 then adds it: `dVar83 + (DAT_180502090 * (...) - (double)pfVar70[0x32])`, and `DAT_180502090` is the `2^-32` double.

Matrix loop (`re\pose2_FUN_180174520_t3600.txt:3105-3156`), `lVar66` from `0x1019c758` by `0x3788` up to `0x1020efe0`, each part a `FUN_180194b50` with the matrix displacement as the 4th argument and no store to that address before the call:

```
lVar66 = 0x1019c758;
...
FUN_180194b50(..., (longlong)local_f8 + lVar66 + 0x33d8,
              (longlong)local_f8 + lVar66 + 0x1cac, ...);
...
FUN_180194b50(..., + 0x3468, + 0x1c6c, ...);   /* body */
FUN_180194b50(..., + 0x3498, + 0x202c, ...);   /* left foot */
FUN_180194b50(..., + 0x34b0, + 0x206c, ...);   /* right foot */
FUN_180194b50(..., + 0x3510, + 0x1e6c, ...);   /* left weapon */
FUN_180194b50(..., + 0x3528, + 0x1e2c, ...);   /* right weapon */
lVar66 = lVar66 + 0x3788;
```

The two `switch` statements (`:8691`, `:8955`) are `switch(*(undefined1 *)(local_f8 + 0x403c48f))`. `0x403c48f * 4 = 0x100F123C`, the client byte from §3, not the skill word.

The epilogue gate (`:8558-8561`) is the bitmask, with `local_108[0x2d]` = `+0xB4` and `local_108[0x24]` = `+0x90`:

```
(0.0 < local_108[0x2d] && (local_108[0x24] <= 0.0)) &&
(0x29 < *(ushort *)(local_108 + 0x22) - 0x57 ||
 ((0x20000000003U >> ((ulonglong)(*(ushort *)(local_108 + 0x22) - 0x57) & 0x3f) & 1) == 0))
```

`.pdata` vs Ghidra size: begin `0x180174520`, end `0x18018374f` (61999 bytes, 11436 insns, unwind `0x18055fb70`). Ghidra's `getBody().getNumAddresses()` is 60536. Same entry. The capstone walk used the `.pdata` end.

## 2. What drives the function (not a skill word)

One direct caller (`re\pose2_callers.py`): `0x1800a10b5` in `FUN_18009e790`.

```
0x1800a10aa: mov rcx, qword ptr [rip + 0x57c54f]
0x1800a10b1: vmovapd xmm1, xmm6
0x1800a10b5: call 0x180174520
```

`rcx` is a global pointer (the client/world object — every big displacement below is off this pointer). `xmm1` is `xmm6`. On the path that fills `xmm6` immediately before the poll loop:

```
0x1800a03f9: vmovsd xmm7, qword ptr [rip + ...]   ; 0x1804fcb20 = 1e9
0x1800a0401: vmovsd xmm8, qword ptr [rip + ...]   ; 0x1804fcb28 = 1000
0x1800a04af: vcvtsi2sd xmm0, xmm2, rax            ; rax = int64 tick delta
0x1800a04b4: vdivsd xmm0, xmm0, xmm7
0x1800a04b8: vmulsd xmm6, xmm8, xmm0              ; 1000 * delta / 1e9
```

Other jumps land on the loop head `0x1800a04c0` without passing `0x1800a04b8`, so it is **UNCONFIRMED** that every entry to the call has recomputed `xmm6`. What is proven: the call's second argument is an xmm double, and the compute that feeds this site is `1000 * (tick_delta / 1e9)`.

Inside the callee that double is narrowed and kept:

```
0x18017459a: mov rsi, rcx
0x180174629: vcvtsd2ss xmm3, xmm14, xmm14          ; xmm14 was incoming xmm1
0x18017464c: vmovss dword ptr [rbp + 0x7d4], xmm3
```

`rsi` is not rewritten between `0x18017459a` and the save at `0x18017479d: mov qword ptr [rbp + 0x7f0], rsi` (only `rcx` is reloaded from `rsi` for calls). So `[rbp+0x7f0]` is the client pointer for the rest of the function.

### The record whose `+0x88` word is tested like a skill

`[rbp+0x7e0]` is filled at `0x18017589b`:

```
0x18017589b: cmp byte ptr [rsi + 0x1019fec4], 1
0x1801758a2: jne 0x1801758b7
0x1801758a4: lea rax, [rsi + 0x1019d588]
0x1801758ab: mov qword ptr [rbp + 0x7e0], rax
```

If that flag byte is not 1, the function walks the vector at `[rsi+0x10151960, rsi+0x10151968)` with stride `0x9A0`, takes the first element whose dword is 0, adds `0x38`, and stores that (`0x180175946: add rcx, 0x38` / `0x18017594a: mov [rbp+0x7e0], rcx`). A third arm stores the TLS singleton `lea` target `0x18061d608` (`0x18017592c`).

This is **not** the AI-actor layout from the mode notes. On this same pointer:

| displacement | access in this function | what it is not |
|---|---|---|
| `+0x88` word | `cmp` `0x57`; `sub 0x57`; bit test | not actor `+0xA8` |
| `+0xA8` dword | `vucomiss` / `vmovss` (`0x18017c0a0`, `0x18017c171`) | a **float**, not the skill word |
| `+0x90` float | `vucomiss` at `0x1801830e7` | |
| `+0xB4` float | `vucomiss` at `0x1801830ce` | |
| `+0x30` qword, `+0x40` float, `+0xC8` float | consumed by the 1.5 block | |
| `+0x94` | **no non-stack read** in this function | not the phase float |
| `+0xC0` | `cmove eax, dword [reg+0xC0]` at `0x18017e758`, `0x18017f850`, `0x18017fbdd`, `0x1801823f0`, plus one `vmovups ymm` at `0x1801803d3` | not shown to be the elapsed timer |

Whether `[client+0x1019d588+0x88]` is a copy of actor skill `+0xA8` is **UNCONFIRMED**. No store in this pass was followed from the mode-10 `mov word [r15+0xA8], 0x57`. The tests below only prove the word is *used* as that id.

## 3. There is no per-skill matrix switch

Whole-function immediate scan (`re\pose2_writers_out.txt:46-48`):

```
0x180177099: cmp word ptr [rax + 0x88], 0x57
0x18018162f: cmp word ptr [rax + 0x7a0], 0x82
```

Those are the only compares against `{0x50,0x51,0x52,0x54,0x55,0x57,0x58,0x78,0x79,0x7A,0x82,0xA2,0xA4,0xA7,0xB2,0xB3}`. **`0xA4` count = 0.** No `cmp` of actor `+0xA8` as a word.

Two jump tables, neither indexed by the skill word:

**Table 1** at `0x18050c614`, index = `byte [client+0x100f123c] − 1`, bound 10 (`cmp eax, 0xa; ja 0x1801820b5`). Taken only when `dword [client+0x100f0884] != 0` (`0x180181b61` / `je 0x180181bf7`).

```
0x180181b68: movzx eax, byte ptr [rcx + 0x100f123c]
0x180181b75: movzx eax, al
0x180181b7a: dec eax
0x180181b7c: cmp eax, 0xa
0x180181b85: lea rcx, [rip + 0x38aa88]     ; table 0x18050c614
```

Targets (`re\pose2_windows_out.txt:378-389`): case 1 `0x180181b95`, 2 `0x180181f26`, 3 `0x180181f88`, 4 `0x180181cc5`, 5 `0x180181d27`, 6/7/8 `0x1801820b5` (same as the `ja` default), 9 `0x180181c63`, 10 `0x18018205c`, 11 `0x180181d89`. Each taken case calls a different helper (`0x18033e2b0`, `0x1802df950`, `0x1802f4410`, `0x1802b6f90`, `0x180334c40`, `0x1802fa920`, `0x1802fab10`, `0x1802f0200`) with a pointer out of `[rbp+0x3f0/+0x450/+0x578/+0x428/+0x3f8/+0x458]` and then tests a status byte at `[rbp+0x5ac]` or `[rbp+0x6cc]`. **UNCONFIRMED** what byte `+0x100f123c` means (a mode/UI byte, not a skill id — the index is 1..11).

**Table 2** at `0x18050c604`, index = that same byte minus 7, bound 3. Values 7, 8, 9, 10 → `0x18018294d`, `0x180182a1b`, `0x1801829a5`, `0x1801829d4`.

## 4. The six matrices are inputs, consumed by FUN_180194b50

`r14 = [rbp+0x7f0] + rsi` with `rsi` walking `0x1019c758, += 0x3788`, stop at `0x1020efe0`. That is **33** client-embedded records (stride `0x3788`). The body runs only when `byte [r14+0x376e] == 1` and `byte [rbp+0x7ef]` bit 0 is clear (`[rbp+0x7ef]` was `byte [client+0x100f08b8]`).

Every part is the same five-instruction sequence. Head, verbatim (`re\pose2_windows_out.txt:228-234`):

```
0x1801785d6: lea r9, [r14 + 0x1cac]          ; matrix
0x1801785dd: lea r8, [r14 + 0x33d8]          ; sprite
0x1801785ee: mov rcx, rbx                    ; rbx = lea [rbp+0x2e0]
0x1801785f1: mov rdx, qword ptr [rbp + 0x7f0]
0x1801785f8: call 0x180194b50
```

All 16 `lea r9` sites in the function (`re\pose2_writers_out.txt:28-43`). The six named slots are in bold. One call (`0x1D2C`) is skipped when `byte [r14+0x3558] != 0`.

| order | matrix | sprite | note |
|---|---|---|---|
| 1 | **`+0x1CAC` head** | `+0x33D8` | |
| 2 | `+0x1D2C` | `+0x33F0` | skipped if `[r14+0x3558] != 0` |
| 3 | `+0x1EAC` | `+0x3408` | |
| 4 | `+0x1EEC` | `+0x3420` | |
| 5 | `+0x1DAC` | `+0x3438` | |
| 6 | `+0x1DEC` | `+0x3450` | |
| 7 | **`+0x1C6C` body** | `+0x3468` | |
| 8 | `+0x1F2C` | `+0x3480` | |
| 9 | **`+0x202C` left foot** | `+0x3498` | |
| 10 | **`+0x206C` right foot** | `+0x34B0` | |
| 11 | `+0x1FAC` | `+0x34C8` | |
| 12 | `+0x1FEC` | `+0x34E0` | |
| 13 | `+0x20AC` | `+0x34F8` | |
| 14 | **`+0x1E6C` left weapon** | `+0x3510` | |
| 15 | **`+0x1E2C` right weapon** | `+0x3528` | |
| 16 | `+0x1F6C` | `+0x3540` | |

No other immediate in `0x1C00..0x2200` in this function is a matrix address (`0x180181c23: mov ecx, 0x1fdf` is a bit mask). Nothing between the `lea` and the `call` stores through `r9`.

`FUN_180194b50` (`0x180194b50–0x1801953aa`, 2138 bytes, 470 insns) saves `r9` and later **reads** it (`re\pose2_194b50.txt:225-231`):

```
0x180194bb7: mov qword ptr [rbp - 0x28], r9
0x180194f2f: mov r13, qword ptr [rbp - 0x28]
0x180194f33: vmulss xmm1, xmm3, dword ptr [r13 + 0x18]
0x180194f39: vmulss xmm4, xmm2, dword ptr [r13 + 8]
0x180194f3f: vmulss xmm5, xmm0, dword ptr [r13 + 0x28]
0x180194f4d: vaddss xmm1, xmm1, dword ptr [r13 + 0x38]
```

Those are elements of a 4×4 (row floats at `+0x00/+0x10/+0x20/+0x30` via `vmovsd`, plus `+0x08/+0x18/+0x28/+0x38`). Later it copies the block out:

```
0x180195078: vmovups ymm0, ymmword ptr [r13]
0x18019507e: vmovups ymm1, ymmword ptr [r13 + 0x10]
0x1801951c9: vmovups ymmword ptr [r12 + r13 + 0x54], ymm0
0x1801951d0: vmovups ymmword ptr [r12 + r13 + 0x64], ymm1
```

That is a copy into the draw record (stride `0xA8`, the `imul` constant `0xcf3cf3cf3cf3cf3d`). **No store in `FUN_180194b50` writes back through the saved `r9`.** The prior note that this function consumes the matrices is confirmed. The prior note that `FUN_180174520` *builds* them is not: the only instructions that form these addresses are the `lea`s above.

Image-wide immediate counts (`re\pose2_writers_out.txt:2-15`):

| imm | hits | functions |
|---|---|---|
| `0x1E2C` | **1** | `FUN_180174520` only (the `lea`) |
| `0x1CAC` | 3 | `FUN_180174520`, `FUN_180195a80`, `FUN_1801ccfe0` |
| `0x1C6C` | 5 | those plus `FUN_1802275f0` |
| `0x1E6C` | 2 | `FUN_180174520`, `FUN_1802275f0` |
| `0x202C` / `0x206C` | 9 / 7 | also `FUN_18013af40` (the known copy-out) and `FUN_180126a40` |

`FUN_180126a40` **zeroes** `ymm` (32 bytes, not a computed pose) at `+0x202C` and `+0x206C`. `FUN_1801ccfe0` `vmovups` a register xmm at `+0x1CAC` as part of a field-clear walk. `FUN_180195a80` does `mov dword ptr [rbx+0x1c6c], 0xa4` (`0x180197662`) — a **dword immediate `0xA4`**, not a matrix, and not in the pose function. Do not read that store as skill `0xA4` writing the body matrix. **UNCONFIRMED** what object `rbx` is there.

So the right-weapon matrix has no direct store in the image. Whatever fills it does so without encoding the displacement `0x1E2C` (a copy from a base that was computed another way, or a store through a pointer this pass did not track). That writer is **not** `FUN_180174520`.

## 5. The sit word — the only per-skill numeric formula in this function

### 5.1 Exact compare, inlined (`0x180177085`)

```
0x180177085: vxorps xmm0, xmm0, xmm0
0x180177089: cmp byte ptr [rsi + 0x12a90c8], 0
0x180177090: jne 0x1801770ab                 ; flag != 0 → leave xmm0 = 0
0x180177092: mov rax, qword ptr [rbp + 0x7e0]
0x180177099: cmp word ptr [rax + 0x88], 0x57 ; bytes 66 83 b8 88 00 00 00 57
0x1801770a1: je 0x1801770ab                  ; skill 0x57 → leave xmm0 = 0
0x1801770a3: vmovsd xmm0, qword ptr [rip + 0x38ae35]  ; 0x180501ee0 = 1.5
```

`xmm0` becomes `1.5` only when `byte [client+0x12a90c8] == 0` **and** the word is not `0x57`. Otherwise it stays `0`. That double is added at `0x18017716b: vaddsd xmm7, xmm0, xmm1` and the block then smooths client fields `+0x100f0948`, `+0x100f0944`, `+0x100f0938`. It does not touch `r14+0x1CAC` or the other five slots. The matrix `lea`s are later (`0x1801785d6`), and they are not under this compare.

### 5.2 The same formula as its own function (`0x1801566c0`, 196 bytes)

Not a `.pdata` entry (gap between `FUN` ending `0x1801566b5` and the next entry `0x180156790`). Two `E8` callers: `0x180172a30` (`FUN_1801728f0`) and `0x18034feb4` (`FUN_18034fe60`). Aligned bytes (`re\pose2_sitgate.txt:1-8` and `:32-34`):

```
0x1801566c0: cmp word ptr [rdx + 0x88], 0x57
0x1801566c8: vxorps xmm0, xmm0, xmm0
0x1801566cc: vxorps xmm1, xmm1, xmm1
0x1801566d0: je 0x1801566da
0x1801566d2: vmovsd xmm1, qword ptr [rip + 0x3ab806]   ; same 0x180501ee0 = 1.5
0x1801566da: cmp byte ptr [rcx + 0x12a90c8], 0
0x1801566e1: jne 0x1801566e7
0x1801566e3: vmovaps xmm0, xmm1                        ; xmm0 = 1.5 or 0
...
0x180156721: vaddsd xmm0, xmm0, xmm1                  ; + decoded [rdx+0x30] * 2^-32 − float [rdx+0xc8]
0x180156767: vmovsd qword ptr [rcx + 0x100f0938], xmm0
0x18015676f: mov qword ptr [rcx + 0x100f0940], 0
0x18015677a: mov dword ptr [rcx + 0x100f0948], 0
```

The `2^-32` multiplier is the double at `0x180502090` (`2.3283064e-10`). The integer store uses `* 2^32` (double `4.2949673e+09` at `0x180501fb0`) into `[rcx+0x100f08b0]`. So `1.5` is in the same unit as that world double, and sitting **omits** it. Axis of `+0x100f0938` is **UNCONFIRMED** (do not call it creatureOffset.z). It is not a limb angle.

### 5.3 Two more gates on the same word (still not matrices)

`0x18017ae09` (after the matrix loop):

```
0x18017ae10: mov eax, dword ptr [rax + 0x88]   ; bytes 8b 80 88 00 00 00
0x18017ae16: add eax, -0x57
0x18017ae19: cmp ax, 2
0x18017ae1d: setae al                           ; al=1 if low word is NOT 0x57 and NOT 0x58
```

`al` is then combined with `not byte [rbp+0x774]` and a `jne 0x18017e74f`. Skills `0x57` and `0x58` fail the `setae`, so they do not take that jump when the flag byte is 0. The jump target is ~14 KB later. **UNCONFIRMED** what that skipped region computes (it is not the matrix loop; that loop already ran at `0x1785d6`).

Near the epilogue (`re\pose2_ctx_out.txt:83-89`):

```
0x1801830fc: movzx eax, word ptr [rax + 0x88]
0x180183103: add eax, -0x57
0x180183106: cmp eax, 0x29
0x180183109: ja 0x1801835ba
0x18018310f: movabs rcx, 0x20000000003         ; bytes 48 b9 03 00 00 00 00 02 00 00
0x180183119: bt rcx, rax
0x18018311d: jae 0x1801835ba
```

`bt` sets CF from the bit; `jae` is taken when CF=0. The bits set in `0x20000000003` are **0, 1, and 41**. Index = skill−`0x57`, and index `> 0x29` is out. So the fall-through (`xor edi, edi` at `0x180183123`) is exactly skills **`0x57`, `0x58`, and `0x80`** (`0x57+41`). Every other id goes to `0x1801835ba`. **UNCONFIRMED** what `edi` selects after that join. It is not a matrix write.

## 6. 2019 sit deltas — retired one at a time

Source (`Animation.cpp:471-476`):

```
case AnimationSit:
    creatureOffset[2] = -0.14f;
    bodyRotation[0] = 10.0f;
    leftHandOffset  = (0, 4, 0);
    rightHandOffset = (0, 4, 0);
    headOffset      = (0, 2, -2);
```

| 2019 delta | 0.2.5 verdict |
|---|---|
| `creatureOffset.z = −0.14` | **Retired.** `−0.14` was in the rip-load watch list for this function (248 distinct rip targets). It is not among them. The only sit-conditioned numeric add is the double **`1.5`** at `0x180501ee0`, omitted when the `+0x88` word is `0x57` (§5). Different value, different destination (client `+0x100f0938` / `+0x100f08b0`, not a part matrix). |
| `bodyRotation.x = 10` | **Retired as a sit formula.** Float `10` (`0x1804fe550`) is loaded by `vmulss` at `0x18017aed3` and `0x18017b047`, in the post-loop scale block, with no `0x57` test between the compare and those sites. Two other "10" hits (`0x180512060`) are `vmovsd` of an 8-byte constant whose first four bytes happen to decode as float 10; they are stored to `[rsi+rax+0x108fb7e4]` at `0x180174f37` / `0x18017566b`, not a body matrix. |
| `hands.y = +4` | **Retired.** Float `4` (`0x1804fe5dc`) is `vmulss` at `0x180178c1c` and `vmovss` at `0x1801791c8`. Neither site is under the `0x57` compare, and neither writes `+0x1E6C` / `+0x1E2C`. |
| `headOffset = (0, 2, −2)` | **Retired.** Float `−2` (`0x1804fba18`) is `vaddss` at `0x1801770e1` on `abs(float [rdi+0x40])` inside the 1.5 block, and it executes on **both** sides of the `je` (only `xmm0` differs). Float `2` (`0x1804fbfd8`) is used at `0x18017c28b` and `0x18017e4d1`, again not under the skill compare. No store of these into `+0x1CAC`. |

`20`, `−40`, `0.4`, `0.5` also appear many times (the census in `re\pose2_struct_out.txt:228-290`). They are shared scale immediates. None was found in a block that is entered only for skill `0x57` and that writes a part matrix. Not promoted to a pose formula.

## 7. Skill 0xA4

No compare, no table slot, no matrix constant. Mode 6's `mov word [rbx+0xA8], 0xA4` is not read back by this function. The dword `0xA4` at `0x180197662` is a different function and a different object (§4). Pose-only skill `0xA4` still has **no** matrix formula in `FUN_180174520`.

## 8. What remains (named, not guessed)

1. **Who writes the 64-byte matrix at `render+0x1E2C`.** No `.text` instruction contains that immediate except the `lea` in §4. Next step is a store-through-pointer trace (the pointer has to be built by adding a *different* displacement, or by `rep movs` of the whole `0x3788` record), not another skill switch inside `FUN_180174520`.
2. **Whether `[client+0x1019d588 + 0x88]` is filled from actor `+0xA8`.** The compares treat it as the skill id. The copy was not found this pass.
3. **The `jne 0x18017e74f` region** (~`0x18017ae30` to `0x18017e74f`) that skills `0x57`/`0x58` avoid. Not walked instruction-by-instruction. It is not the matrix loop.
4. **Ghidra C is done** (`re\pose2_FUN_180174520_t3600.txt`). It confirms §3–§5 and does not add a per-skill matrix writer. No further decompile of this function is useful for the pose formula.
5. Byte `client+0x100f123c` (both jump tables) and byte `client+0x12a90c8` (the 1.5 gate) have no name. **UNCONFIRMED.**

Until a writer of those six qwords-of-floats is found: **no per-skill head/body/weapon/foot matrix in 0.2.5 is verified, and none of the 2019 sit numbers should be ported.** The one sit number that is verified is the omitted `+1.5` world double in §5.
