# cwo-cgen: hair styles 1 and 2 — curve polynomials, interior path, female cursor (2026-12-04)

**Binary:** `game-lib/releases/c5c08b24…/cubeworld-avx2.dll`, SHA256 `574fe21baa2bce757832de126ed57941c45433ee96fced25ee6d7023b75c8f17`, image base `0x180000000`. File offset = RVA − `0xC00`.
**Painter:** `FUN_1803c4670`, `.pdata` `0x1803c4670..0x1803c86b0`. Capstone walk from the function entry (3865 instructions). Nothing under `cwo-cgen` was edited. Scratch: `%TEMP%\opencode\hair_s12.py`, `hair_s12b.py`, `hair_s12c.py`, `hair_s12d.py`.
**Prior note** `cwo-cgen-hair-style-geometry-2026-12-04.md` is cited only where this pass did not re-read the store. One prior formula is wrong and is corrected in §1.

`hash(n)` is the usual `shr 16 / xor / xor 0x3d / *9 / shr 4 / xor / imul 0x27d4eb2d / shr 15 / xor`. `xmm6` at every style write below is the `0.5` reloaded at `0x1803c5116` from `0x1804fb6e8` (file read `0.5`; next `xmm6` write in the function is that reload, so it is still live at the style-1 multiply). `xmm7` is `1.0` from `0x1803c5553` ← `0x1804fb290` (file read `1.0`); the style-1 and style-2 heads do not write `xmm7` before they use it as `1-t`.

---

## 1. Style 1 column count — `hash%7 + floor(w/2) - 3`, not `-6`

Body `0x1803c582b`. The prior note's "hash%7 + w/2 − 6" double-counted the `-3`. `eax` after the remainder is `n%7`; the `-3` that produces the bias hits `ecx` only.

```
1803c5869  shr edx, 2
1803c586c  lea eax, [rdx*8]
1803c5873  sub edx, eax
1803c5875  lea eax, [rcx + rdx]
1803c5878  add ecx, edx
1803c587a  add ecx, -3
```

`0x24924925` plus that shift chain is the unsigned `/7`. `lea eax, [rdx*8]; sub edx, eax` makes `edx = -7*(n/7)`, so `lea eax, [rcx+rdx]` is `n%7` (0..6) and `add ecx, edx` is the same remainder. Only `ecx` then loses 3:

- `[rsp+0x11c] = bias = hash(r11)%7 - 3` ∈ {-3..3} (`0x1803c587d`)
- `eax` is still `hash%7`

```
1803c5884  mov ecx, dword ptr [rsp + 0x248]
1803c5892  sar edx, 1
1803c589c  add eax, edx
1803c589e  add eax, -3
1803c58a1  mov dword ptr [rsp + 0xb8], eax
```

`edx` was overwritten with `w` at `0x1803c588b` before the `sar`. The `shr 0x1f / add / sar 1` sequence (`0x1803c588d..0x1803c5892`) is signed `/2`; for `w >= 0` it is `floor(w/2)`, saved at `[rsp+0xb0]`. So

**column count = `hash(r11)%7 + floor(w/2) - 3`.**

`test eax, eax / jle 0x1803c6815` (`0x1803c58a8`, `0x1803c58af`) skips the curve when that count is ≤ 0. The loop is `edi = 0 .. count-1` (`0x1803c59f1 xor edi, edi`, `0x1803c5a08 inc edi`, `0x1803c5a0a cmp edi, [rsp+0xb8]`, `0x1803c5a26 jge 0x1803c6815`). Both the skip and the loop end land on the second curve at `0x1803c6815` (§5), not on the strand tail.

`x` of column `i` is `(x-1)+i`: `r13` is reloaded from `[rsp+0x58]` (`0x1803c5a21`) and `add r13d, edi` (`0x1803c5ad6`). `[rsp+0x58] = x-1` is the prior note's `lea r9d, [r15-1]` at `0x1803c4846`, not re-read as a store this pass.

---

## 2. Style 1 — the two `%3` polynomials

Same `r11` the body received (male `seed+6`, female `seed+6` or `seed+16`, §7). Rolls, all before the loop:

| slot | instruction | value |
|---|---|---|
| `[rsp+0xf8]` | `0x1803c58e9` `imul rcx, rdx` with `rdx = 0xaaaaaaab`, then `*3/sub` | `hash(r11+1) % 3` — **high-end mode** |
| `[rsp+0xf0]` | `0x1803c5927` same idiom | `hash(r11+2) % 3` — **low-end mode** |
| `ecx` | `0x1803c5969 and ecx, 3` | `hash(r11+3) & 3` — added into `drop` |

`drop` (`0x1803c5973..0x1803c5987`):

```
1803c5973  mov eax, esi
1803c5975  sar eax, 0x1f
1803c5978  and eax, esi
1803c5985  add eax, ecx
1803c5987  add eax, 3
```

`esi` is the bias. `sar/and` keeps the bias only when it is negative, so

**`drop = min(bias, 0) + (hash(r11+3) & 3) + 3`.**

Bases (`r10` is `z` at the dispatch, prior note `0x1803c56f2`; `[rsp+0x78] = z+2` is that note's `0x1803c47c1`, not re-read as a store here):

```
1803c599a  mov ecx, r10d
1803c599d  sub ecx, eax
1803c599f  vcvtsi2ss xmm8, xmm2, ecx
1803c59a3  vcvtsi2ss xmm9, xmm2, eax
1803c59a7  mov ecx, dword ptr [rsp + 0x78]
1803c59ab  sub ecx, eax
1803c59ad  vcvtsi2ss xmm10, xmm2, ecx
```

- `xmm8 = float(z - drop)`
- `xmm9 = float(drop)`
- `xmm10 = float((z+2) - drop)`

Divisor, a fresh load of `0.5` (not `xmm6`):

```
1803c598e  vmulss xmm0, xmm0, dword ptr [rip + 0x135d52]
1803c5996  vaddss xmm0, xmm0, xmm1
1803c59b1  vaddss xmm11, xmm0, dword ptr [rip + 0x135a07]
```

The first rip-relative is `0x1804fb6e8` = `0.5`, the second is `0x1804fb3c0` = `-1.0`. `xmm1` at the add is `float(bias)` (`0x1803c598a vcvtsi2ss xmm1, xmm1, esi`). So

**`xmm11 = w*0.5 + bias - 1`.**

Per column, `t = float(i) / xmm11` (`0x1803c5a2c vcvtsi2ss xmm0, xmm3, edi` / `0x1803c5a30 vdivss xmm0, xmm0, xmm11`). When `w` is even, `w*0.5 = floor(w/2)` and `xmm11 = count - 1`. When `w` is odd, `xmm11 = count - 0.5`. No test guards a zero divisor; `count <= 0` already left at `0x1803c58af`, and `xmm11 = count - 1` only for even `w`.

**Low end** is `hash(r11+2)%3`, applied to `xmm1`, then added to `xmm8`:

```
1803c5a35  mov rax, qword ptr [rsp + 0xf0]
1803c5a3d  cmp eax, 2
1803c5a40  je 0x1803c5a70
1803c5a42  vmovaps xmm1, xmm0
1803c5a46  cmp eax, 1
1803c5a51  jne 0x1803c5a57
1803c5a53  vmulss xmm1, xmm0, xmm0
```

```
1803c5a70  vsubss xmm1, xmm7, xmm0
1803c5a74  vmulss xmm1, xmm1, xmm1
1803c5a78  vsubss xmm1, xmm7, xmm1
```

| `hash(r11+2)%3` | low curve |
|---|---|
| 0 | `t` (`vmovaps`, the `cmp eax, 1` misses) |
| 1 | `t²` |
| 2 | `1 - (1-t)²` |

**High end** is `hash(r11+1)%3`, applied to `xmm0`, then added to `xmm10`. Mode 0 leaves `xmm0 = t` (`0x1803c5a5f jne 0x1803c5a9d`). Mode 1 and mode 2 share the tail at `0x1803c5a95`:

```
1803c5a61  vsubss xmm0, xmm7, xmm0
1803c5a65  vmulss xmm2, xmm0, xmm0
1803c5a69  jmp 0x1803c5a95
1803c5a89  vsubss xmm0, xmm7, xmm0
1803c5a8d  vmulss xmm2, xmm0, xmm0
1803c5a91  vmulss xmm2, xmm2, xmm0
1803c5a95  vmulss xmm0, xmm2, xmm0
1803c5a99  vsubss xmm0, xmm7, xmm0
```

Mode 1 jumps to `0x1803c5a95` with `xmm2 = (1-t)²` and `xmm0 = 1-t`, so the shared multiply is `(1-t)³`. Mode 2 falls into `0x1803c5a89` and does one extra multiply first, so `xmm2 = (1-t)³` and the shared multiply is `(1-t)⁴`.

| `hash(r11+1)%3` | high curve |
|---|---|
| 0 | `t` |
| 1 | `1 - (1-t)³` |
| 2 | `1 - (1-t)⁴` |

---

## 3. Style 1 z-run

`xmm6` (the live `0.5`) is the trunc bias, not the colour scale, at this point:

```
1803c5a9d  vmulss xmm1, xmm9, xmm1
1803c5aa1  vaddss xmm1, xmm8, xmm1
1803c5aa5  vaddss xmm1, xmm1, xmm6
1803c5aa9  vcvttss2si r12d, xmm1
1803c5aad  vmulss xmm0, xmm9, xmm0
1803c5ab1  vaddss xmm0, xmm10, xmm0
1803c5ab5  vaddss xmm0, xmm0, xmm6
1803c5ab9  vcvttss2si eax, xmm0
```

- `zLo = trunc( (z - drop) + drop*low(t) + 0.5 )` = `trunc(z - drop*(1 - low(t)) + 0.5)`
- `zHiRaw = trunc( (z+2 - drop) + drop*high(t) + 0.5 )` = `trunc(z + 2 - drop*(1 - high(t)) + 0.5)`

`vcvttss2si` truncates toward 0.

```
1803c5abd  test edi, edi
1803c5abf  setne cl
1803c5ac4  sub edx, r12d
1803c5ac7  cmp edx, 2
1803c5aca  setl dl
1803c5acd  and dl, cl
1803c5ad3  add r15d, eax
```

**`zHi = zHiRaw + (i ≠ 0 and zHiRaw - zLo < 2 ? 1 : 0)`.** Column 0 never gets the bump. The front run paints `z` in `[zLo, zHi)` (`0x1803c5ad9 cmp r15d, r12d` / `jle 0x1803c5bc0` skips when `zHi ≤ zLo`; `0x1803c5b00 inc r12d` / `0x1803c5b06 je 0x1803c5bf0` stops when `z` reaches `zHi`). Length of that run is `zHi - zLo`.

`y` of the front run is fixed: `d + y`.

```
1803c59b9  mov eax, dword ptr [rsp + 0x250]
1803c59c0  lea ecx, [rax + r11]
1803c59c4  mov dword ptr [rsp + 0x54], ecx
```

`[rsp+0x250]` is `d` (dispatch `0x1803c5792`). `r11` was replaced with `y` at `0x1803c5940 mov r11, [rsp+0xc8]`; `[rsp+0xc8] = y` is the prior note's `0x1803c47a6`, not re-read here.

---

## 4. Style 1 colour calls, and where `0.5` enters

Front run, every `z` in `[zLo, zHi)`, `call 0x180483da0` at `0x1803c5b1f`:

```
1803c5b0c  mov dword ptr [rsp + 0x20], r12d
1803c5b11  mov rcx, rbx
1803c5b14  mov rdx, rsi
1803c5b17  mov r8d, r13d
1803c5b1a  mov r9d, dword ptr [rsp + 0x54]
1803c5b1f  call 0x180483da0
```

`rsi` is `&[rsp+0x8c]` (`0x1803c59f3`). Args: `(ctx=rbx, out=&rsp+0x8c, x=(x-1)+i, y=d+y, z)`. Then the write, `xmm6` as the scale:

```
1803c5b44  vmulss xmm0, xmm6, dword ptr [rsp + 0x8c]
1803c5b4d  vmulss xmm1, xmm6, dword ptr [rsp + 0x90]
1803c5b56  vmulss xmm2, xmm6, dword ptr [rsp + 0x94]
1803c5b82  mov byte ptr [r10 + rax], dl
```

`0.5` enters three ways, all the same constant `0x1804fb6e8`:

1. Divisor half-width, a memory load at `0x1803c598e`, not `xmm6`.
2. Trunc bias, `xmm6` added at `0x1803c5aa5` and `0x1803c5ab5`.
3. Colour scale, `xmm6` times the three channels at `0x1803c5b44`, then `vcvttss2si` and the byte store, then the mask clear at `0x1803c5ba9`.

**Second run, only if `i ≠ 0` and the front run was entered** (`0x1803c5bf0 cmp [rsp+0x80], 0` / `0x1803c5c0d je 0x1803c5a00` — `[rsp+0x80]` is the saved `i`). It bumps both ends by 1 and walks `y`:

```
1803c5c13  inc dword ptr [rsp + 0x68]
1803c5c17  inc r15d
1803c5c1a  mov edi, dword ptr [rsp + 0x104]
```

`[rsp+0x68]` was `zLo` (`0x1803c5af1`). `[rsp+0x104]` is `d+y-2` (`0x1803c59da lea eax, [rax+r11-2]`). `y` runs `[d+y-2, d+y)` (`0x1803c5c30 inc edi` / `0x1803c5c32 cmp edi, [rsp+0x54]` / `jge`). `z` runs `[zLo+1, zHi]` inclusive (`ebp` starts at the bumped `[rsp+0x68]`, stops when `ebp >= r15` and `r15` was `zHi+1`). Call `0x1803c5c77`: `(ctx, &rsp+0x8c, x=(x-1)+i, y=edi, z=ebp)`, same `xmm6` scale at `0x1803c5c9a`.

**Empty-front occupancy calls** (front run skipped, or after the second run, and only while `i ≠ 0` and `i < floor(w/2)-2`). `[rsp+0xd8]` here is not the seed; style 1 stored `floor(w/2)-2` there at `0x1803c59d0 add ecx, -2`. Two passes, `y = d+y-1` then `y = d+y-2` (`0x1803c5d37 mov edi, 0xffffffff` / `0x1803c5d50 mov edi, 0xfffffffe` / `0x1803c5d65 add edi, [rsp+0x54]`).

- `0x1803c5ef8`: `(x=(x-1)+i, y, z-1)`. `z-1` is `[rsp+0xc4]` (`0x1803c59e6 lea eax, [r10-1]`), reloaded into `r12` at `0x1803c5bd4`. Taken when the voxel at that `(x, y, z-1)` is already non-black (`0x1803c5da1..0x1803c5dc5` three byte tests, `jne 0x1803c5ee7`).
- `0x1803c5e46`: `(x=(x-1)+i, y, z)`. `z` is `r10` reloaded from `[rsp+0x240]` at `0x1803c5d0f`. Taken when `(x, y, z-1)` is black and `(x, y, z)` is non-black (`0x1803c5e13..0x1803c5e2f`, `je 0x1803c5fa0` if all three bytes are 0).
- `0x1803c6019`: `x = r13`, `y = edi` at the call. Its `z` is whatever `r8` still holds after `jmp 0x1803c5fa0` (`0x1803c5ee2`). That gap was not walked. **z of this call is UNCONFIRMED.**

Same `xmm6 * channel` write follows each of those calls (the `0x1803c5ef8` write was not re-copied instruction by instruction; the call args were).

---

## 5. Style 1 second curve — `0x1803c6815`

Reached from both `jle`/`jge` of the first curve, so it is part of style 1, not the strand tail. It reloads the cursor style 1 saved at entry (`0x1803c5831 mov [rsp+0xe8], r11` / `0x1803c6815 mov r11, [rsp+0xe8]`).

Count: `floor(w/2) - bias`, skip if ≤ 0 (`0x1803c6829 mov ecx, r13d` from `[rsp+0xb0]`, `0x1803c6833 sub ecx, esi`, `0x1803c683c jle 0x1803c75c4`). `0x1803c75c4` was not followed.

The `%3` branches at `0x1803c69b9..0x1803c6a19` are the same instructions as §2, on different salts:

- low mode `hash(r11+5)%3` in `[rsp+0xf8]` (`0x1803c684d lea eax, [r11+5]`)
- high mode `hash(r11+4)%3` in `[rsp+0xb8]` (`0x1803c6849 lea ecx, [r11+4]`)
- `hash(r11+6) & 3` (`0x1803c68c5 add r11d, 6` / `0x1803c68ec and ecx, 3`)

`drop` is reflected: `cmovg` keeps the bias only when it is positive (`0x1803c68f1 test esi, esi` / `0x1803c68f8 cmovg eax, esi`), then `sub ecx, eax` / `add ecx, 3`, so `drop = (hash(r11+6)&3) - max(bias, 0) + 3`. Divisor is `w*0.5 - bias - 1` (`0x1803c6920 vsubss xmm0, xmm0, xmm1` / `0x1803c6932 vaddss xmm11, xmm0, [-1]`). The trunc, the `i≠0 && span<2` bump, and the `xmm6` scale at `0x1803c6ad3` match §3. Call `0x1803c6aaf`: `y = d+y` (`0x1803c694f add ecx, r11d` / `0x1803c6aaa mov r9, [rsp+0x58]`), `z` is the trunc walk. **`x = ebp - i` (`0x1803c6a57 mov esi, ebp` / `0x1803c6a59 sub esi, edi`). `ebp` is not written in this head, and the first curve clobbers it, so the absolute x is UNCONFIRMED.**

For even `w`, the two counts sum to `w` (`(hash%7 + w/2 - 3) + (w/2 - (hash%7 - 3)) = w`). That is arithmetic from the two formulas, not an instruction.

---

## 6. Style 2 — every column lerps; interior adds one y row; `w-1` is not guarded

Body `0x1803c64fb`. `w ≤ 0` skips the whole body (`0x1803c650a test r8d, r8d` / `0x1803c650d jle 0x1803c75a2`). `0x1803c75a2` was not followed.

Endpoints, both in {1, 2, 3, 4}:

```
1803c653f  and eax, 3
1803c6565  and edx, 3
1803c656d  inc edx
1803c656f  vcvtsi2ss xmm8, xmm3, edx
1803c657a  inc eax
1803c657c  vcvtsi2ss xmm9, xmm3, eax
1803c6580  vaddss xmm10, xmm0, dword ptr [rip + 0x134e38]
```

`eax` is `hash(r11+1)` (`0x1803c651a lea eax, [r11+1]`). `edx` is `hash(r11)`. `xmm0` is `float(w)` (`0x1803c6568`, `r8` still `w`). The rip-relative is `0x1804fb3c0` = `-1.0`, so `xmm10 = float(w) - 1`.

**Every column `i = 0 .. w-1` computes the same lerp** (`0x1803c65a5 xor r8d, r8d`, exit `0x1803c65cf cmp r8d, eax` / `0x1803c65da je 0x1803c7072`):

```
1803c65e0  vcvtsi2ss xmm0, xmm3, r8d
1803c65e5  vdivss xmm0, xmm0, xmm10
1803c65ea  vsubss xmm1, xmm7, xmm0
1803c65ee  vmulss xmm1, xmm8, xmm1
1803c65f2  vmulss xmm0, xmm9, xmm0
1803c65f6  vaddss xmm0, xmm1, xmm0
1803c65fa  vcvttss2si eax, xmm0
```

`height = trunc( A*(1-t) + B*t )` toward 0, `t = i / (w-1)`, `A = (hash(r11)&3)+1` in `xmm8`, `B = (hash(r11+1)&3)+1` in `xmm9`. A column with `height ≤ 0` paints nothing (`0x1803c6620` / `0x1803c6720` `test eax, eax` / `jle 0x1803c65c0`).

**`w == 1` is not guarded.** The only width test is `w ≤ 0`. `w == 1` still executes `vaddss xmm10, xmm0, -1` (result 0) and `vdivss` by that zero. Not simulated. The only later filter on the quotient is the `height ≤ 0` skip.

Edge vs interior is a y-extent difference, not a different height. Edge is `i == 0` or `i == w-1`:

```
1803c65fe  test r8d, r8d
1803c6601  sete cl
1803c6604  cmp r8d, dword ptr [rsp + 0x54]
1803c6609  sete dl
1803c660c  or dl, cl
1803c661a  jne 0x1803c6720
```

`[rsp+0x54] = w-1` (`0x1803c6588 lea eax, [r8-1]`). Interior is the `jne` target.

Both paths: `x = x + i` (`0x1803c6613 lea edi, [r8+r15]`, `r15` reloaded from `[rsp+0xd0]` at `0x1803c65d5`; that slot is `x`, prior note `0x1803c4856`). `z` runs `[z - height + 1, z]` inclusive — cursor starts at `z-height`, the first iteration increments before the paint, and the compare after the paint exits once the painted `z` is `≥ z`:

```
1803c6629  mov r13d, r10d
1803c662c  sub r13d, eax
1803c6660  cmp r15d, r10d
1803c6663  jge 0x1803c6640
1803c6665  inc r15d
```

Interior is the same z walk (`0x1803c672d mov ebp, r10d` / `0x1803c6730 sub ebp, eax` / `0x1803c6760 cmp r13d, r10d` / `0x1803c6765 inc r13d`). `r10` is `z` (`[rsp+0x240]`, reloaded after each call at `0x1803c667e` / `0x1803c677e`).

`y` base `[rsp+0x68] = d+y-2`, limit `[rsp+0x58] = d+y`:

```
1803c6590  mov eax, ecx
1803c659a  add ecx, edx
1803c659c  add eax, edx
1803c659e  add eax, -2
```

`ecx` was `d` (`0x1803c6573`), `edx` is `[rsp+0xc8] = y`.

Edge y loop increments, then compares (`0x1803c6640 inc ebp` / `0x1803c6647 cmp ebp, ecx` / `0x1803c6649 jge`). First entry skips the increment (`0x1803c6633 jmp 0x1803c664f`). So edge `y` is `[d+y-2, d+y)`.

Interior compares the old `y`, then increments (`0x1803c6740 lea eax, [r15+1]` / `0x1803c6749 cmp r15d, ecx` / `0x1803c674c mov r15d, eax` / `0x1803c674f jge`). First entry is `d+y-2`. The compare still passes when the old `y` is `d+y-1`, so the next body paints `y = d+y`, and the following compare exits. **Interior `y` is `[d+y-2, d+y]` inclusive — the front row the edge does not paint.**

| | edge `i==0` or `i==w-1` | interior |
|---|---|---|
| call | `0x1803c6679` | `0x1803c6779` |
| x | `x+i` | `x+i` |
| y | `d+y-2`, `d+y-1` | `d+y-2`, `d+y-1`, `d+y` |
| z | `z-height+1 .. z` | same |
| scale | `xmm6` at `0x1803c66a4` | `xmm6` at `0x1803c67a5` |

Both calls are `(ctx=rbx, out=&rsp+0x8c, x=edi, y=the y walker, z=the z walker)`.

If `w ≥ 5` the loop exit at `0x1803c7072` paints one more row before leaving: `x` from `x+2` to `x+w-2` (`0x1803c707b lea esi, [r15+2]` / `0x1803c7083 add r12d, -2`), `y = d+y` (`0x1803c70d9 mov r9, [rsp+0x58]`), `z = z+1` (`0x1803c708a mov r8d, [rsp+0x60]`; that slot is `z+1` per the prior note's `0x1803c4866`, not re-read here). Call `0x1803c70de`, same `xmm6` scale at `0x1803c7107`. The continuation at `0x1803c75f5` (`0x1803c70c5 jge`) was not transcribed.

---

## 7. Female flag and the absolute seed cursor

Flag is `byte [rsp+0x270]`. Zero is male:

```
1803c46e6  cmp byte ptr [rsp + 0x270], 0
1803c46ee  je 0x1803c4709
1803c46f0  movabs rax, 0x200000001
1803c4702  mov ecx, 2
1803c4707  jmp 0x1803c472a
1803c4709  vmovups xmm0, xmmword ptr [rip + 0x169f9f]
1803c4725  mov ecx, 5
```

Bytes at `0x1803c46f0`: `48 b8 01 00 00 00 02 00 00 00`. The qword is stored at `[rsp+0x120]` and indexed as dwords (`0x1803c4757 mov eax, [rsp+rdx*4+0x120]`), so the female table is `{1, 2}` and the modulus is 2. Male loads `0x18052e6b0`, file read `{0, 1, 2, 3, 4}`, and sets the fifth dword to 4 (`0x1803c471a`); modulus 5. `style = table[hash(seed) % n]`, stored at `[rsp+0xb8]`. Female therefore only reaches jump-table index 0 or 1 (styles 1 and 2). Male reaches default (`style == 0`) plus styles 1–4. The `je` is the byte the prior note's prose skipped; the tables it named are the ones these bytes load.

Cursor slot `[rsp+0xd8]` is written twice in the whole prefix, and nowhere else before the dispatch:

```
1803c4c12  mov r9d, dword ptr [rsp + 0x268]
1803c4c1e  lea r15d, [r9 + 2]
1803c4c64  je 0x1803c4ca8
1803c4c66  add r9d, 3
1803c4ca3  mov r15d, r9d
1803c50b7  add r15d, 0xa
1803c50bb  mov qword ptr [rsp + 0xd8], r15
1803c50c5  mov qword ptr [rsp + 0xd8], r15
```

`r15` writes between `0x1803c4c12` and `0x1803c50d0` are only those three. Male takes the `je` at `0x1803c4c64`, so `r15` stays `seed+2`, and the ellipsoid `add r15d, 0xa` is not on that path (prior note: male `esi` is 0, so `test sil, 1` at `0x1803c4d63` skips to `0x1803c50c5`). Female falls through, `r15 = seed+3`, and the bun path (`hash(seed+2) & 1`, prior note) adds 10 before the store at `0x1803c50bb` and jumps over `0x1803c50c5`. So the slot is:

| path | `[rsp+0xd8]` |
|---|---|
| male | `seed+2` |
| female, bun bit clear | `seed+3` |
| female, bun bit set | `seed+13` |

The style-body cursor is not that slot. Both genders execute `0x1803c5482` (it sits after both stores; nothing else writes the slot before the dispatch):

```
1803c5482  mov r8, qword ptr [rsp + 0xd8]
1803c5503  lea edx, [r8 + 3]
1803c5507  mov qword ptr [rsp + 0xe8], rdx
```

Dispatch:

```
1803c5772  cmp byte ptr [rsp + 0x270], 0
1803c5799  je 0x1803c57c7
1803c57ab  mov r11, qword ptr [rsp + 0xe8]
1803c57c7  mov r11, qword ptr [rsp + 0xd8]
1803c57cf  add r11d, 4
```

**Female `r11 = [rsp+0xd8] + 3`. Male `r11 = [rsp+0xd8] + 4`.**

| path | style-body `r11` |
|---|---|
| male | `seed+6` |
| female, no bun | `seed+6` |
| female, bun | `seed+16` |

The open gap was `r8` at `lea edx, [r8+3]`. It is the slot. Female and male hash the same absolute cursor unless the bun bit advanced the female slot by 10. Style salts in §2 and §6 are relative to this `r11`.

Female also forces the strand-gate slot to 0 (`0x1803c579b mov dword ptr [rsp+0x88], 0`). Male hashes `[rsp+0xe8]` into that slot (`0x1803c57d3..0x1803c57fc`) — that hash is the strand gate, not the style cursor.

---

## 8. Not closed

- Style 1 second-curve `x = ebp - i`. `ebp` is live-in and the first curve writes it. Absolute x UNCONFIRMED.
- `0x1803c75c4` (second curve skipped) and `0x1803c75a2` (`w ≤ 0` in style 2) were not followed.
- Style 2 continuation `0x1803c75f5` (after the `w ≥ 5` row) was not transcribed.
- Colour call `0x1803c6019`: `x` and `y` are the occupancy-pass registers; `z` after `jmp 0x1803c5fa0` was not walked.
- `w == 1` in style 2 executes `vdivss` by 0. Not simulated. No `w == 1` branch exists.
- `[rsp+0x58] = x-1`, `[rsp+0xc8] = y`, `[rsp+0x78] = z+2`, `[rsp+0x60] = z+1` are the prior note's stores, used here as reloads, not re-derived.
- No C++ was written. No file under `cwo-cgen` was edited.
