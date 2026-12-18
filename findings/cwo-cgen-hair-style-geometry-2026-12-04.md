# cwo-cgen: hair painter voxel geometry, male styles 1–4, female path, default (2026-12-04)

**Binary:** `game-lib/releases/c5c08b24…/cubeworld-avx2.dll`, SHA256 `574fe21b…`, image base `0x180000000`.
**Painter:** `FUN_1803c4670`. `.pdata` range `0x1803c4670..0x1803c86b0`. Ghidra's own function object ends `0x1803c5bc6` (5446 B) — bodies past that were read with capstone, not the Ghidra fragment.
**Scripts:** `re/hair_styles.py` (call/roll signatures); this pass added `%TEMP%/opencode/hair_geom.py`, `hair_dump.py`, `hair_dump2.py`, `hair_styles_geom.py`. Nothing under `cwo-cgen` was edited. Nothing was committed.

Signature, already established and not re-litigated: `(out, ctx, x, y, z, w, d, p8, p9, seed, female)` = `param_3..param_11`. The elf/human call is `(x=4, y=6, z=9, w=10, d=8, p8=3, p9=7)`. Every voxel this function writes is `FUN_180483da0` (gradient+noise) scaled by `0.5`, then a mask clear. The `0.5` is `xmm6`, reloaded at `0x1803c5116` from `0x1804fb6e8` (file read `0.5`) and still live at the dispatch. The write site in style 1 is the same idiom the shared loops use:

```
1803c5b44  vmulss xmm0, xmm6, dword ptr [rsp + 0x8c]
1803c5b4d  vmulss xmm1, xmm6, dword ptr [rsp + 0x90]
1803c5b56  vmulss xmm2, xmm6, dword ptr [rsp + 0x94]
1803c5b82  mov byte ptr [r10 + rax], dl
```

`xmm7` at the dispatch is `1.0` (`0x1803c5553` ← `0x1804fb290`, file read `1.0`). `r10` at the dispatch is `z` (`0x1803c56f2 mov r10d, dword ptr [rsp + 0x240]`, last write before `0x1803c5772`).

Box/ellipsoid args are `(out, ctx, x, y, z, w, d, h)` — origin plus extents, not centre. The box primitive skips the four vertical corner columns of the base layer (prior decompile of `FUN_1804825a0`; not re-verified byte-by-byte here).

---

## 1. Dispatch — what "style" means

Female flag is `byte [rsp+0x270]` (param_11). Prologue:

```
1803c46ee  cmp  byte ptr [rsp + 0x270], 0
1803c46f0  movabs rax, 0x200000001          ; female table {1, 2}
1803c4702  mov  ecx, 2                      ; modulus 2
1803c4709  vmovups xmm0, xmmword ptr [rip + 0x169f9f]   ; male, lands on 0x18052e6b0
1803c471a  mov  dword ptr [rsp + 0x130], 4
1803c4725  mov  ecx, 5                      ; modulus 5
```

File read of `0x18052e6b0`: u32 `{0, 1, 2, 3, 4}`. Style id `local_160 = table[hash(seed) % n]`, stored at `[rsp+0xb8]` (`0x1803c475e`). `hash` is the usual appearance hash (`shr 16 / xor / xor 0x3d / *9 / shr 4 / xor / imul 0x27d4eb2d / shr 15 / xor`).

```
1803c5810  dec  ecx                         ; index = local_160 - 1
1803c5812  cmp  ecx, 3
1803c5815  ja   0x1803c7701                 ; unsigned: local_160 == 0 or >= 5 → default
1803c581b  lea  rax, [rip + 0x168cfe]       ; DAT_18052e520
1803c5822  movsxd rcx, dword ptr [rax + rcx*4]
1803c5826  add  rcx, rax
1803c5829  jmp  rcx
1803c582b  mov  eax, r11d                   ; style 1, the instruction after the jmp
```

`DAT_18052e520` int32 offsets relative to the table, resolved `table+offset`:

| index | offset | body | reached when |
|---|---|---|---|
| 0 | `-0x168cf5` | `0x1803c582b` | `local_160 == 1` (male style 1, female style 1) |
| 1 | `-0x168025` | `0x1803c64fb` | `local_160 == 2` (male style 2, female style 2) |
| 2 | `-0x168455` | `0x1803c60cb` | `local_160 == 3` (male only) |
| 3 | `-0x1683dd` | `0x1803c6143` | `local_160 == 4` (male only) |
| 4 | `-0x1659ff` | `0x1803c8b21` | **never.** `cmp ecx, 3` only indexes 0..3 |

Female table is `{1, 2}`, so a female call only reaches styles 1 and 2. Male `{0,1,2,3,4}` reaches default plus styles 1–4. There is no fifth painted style.

Registers the dispatch itself reloads, so every style body sees them:

```
1803c577a  mov r15, [rsp + 0xd0]    ; x          (stored 0x1803c4856 from r15, still param_3)
1803c5782  mov r12, [rsp + 0xe0]    ; y+1        (lea eax,[rdx+1] at 0x1803c4843, rdx = [rsp+0xc8] = y)
1803c578a  mov r9d, [rsp + 0x258]   ; p8
1803c5792  mov edx, [rsp + 0x250]   ; d
; female:
1803c579b  mov dword ptr [rsp + 0x88], 0
1803c57ab  mov r11, [rsp + 0xe8]    ; female seed cursor
; male:
1803c57c7  mov r11, [rsp + 0xd8]
1803c57cf  add r11d, 4              ; male seed cursor + 4
1803c57fc  mov dword ptr [rsp + 0x88], ecx   ; hash([rsp+0xe8])
1803c57a6  mov r13, [rsp + 0x58]    ; x-1       (lea r9d,[r15-1] at 0x1803c4846)
```

`[rsp+0xc8] = y` (`0x1803c47a6 mov qword ptr [rsp+0xc8], r10`, and the third box call uses it as y). `[rsp+0x60] = z+1` (`0x1803c4866`, r13 after `lea r13d, [rdi+1]`, rdi = z). `[rsp+0x78] = z+2` (`0x1803c47c1`, and `0x1803c47b6 lea eax, [rdi+2]`; rdi was set from `[rsp+0x240]` at `0x1803c4775` and not rewritten before that lea).

**Seed cursor the styles actually hash.** At `0x1803c4c12` the prefix reloads the hair seed from `[rsp+0x268]`:

```
1803c4c12  mov  r9d, dword ptr [rsp + 0x268]   ; seed
1803c4c1e  lea  r15d, [r9 + 2]                 ; seed+2
1803c4c55  xor  esi, esi
1803c4c57  cmp  byte ptr [rsp + 0x270], 0
1803c4c64  je   0x1803c4ca8                    ; male skips the next add
1803c4c66  add  r9d, 3                         ; female: r9 = seed+3
1803c4ca3  mov  r15d, r9d                      ; female only (male jumped over this)
```

Male therefore stores `r15 = seed+2` at `[rsp+0xd8]` (`0x1803c50c5`, the ellipsoid-skip target) and arrives with **`r11 = seed+6`**. Female stores `r15 = seed+3`, or `seed+13` if the bun bit was set (`0x1803c50b7 add r15d, 0xa` is on the ellipsoid path only). Female `r11` is `[rsp+0xe8]`, written `0x1803c5507 mov [rsp+0xe8], rdx` after `0x1803c5503 lea edx, [r8+3]`. The value of `r8` at that lea was **not** re-derived in this pass (gap, §11). Style-body salts below are relative to the `r11` the body receives, which is the safe citation.

---

## 2. Shared prefix — painted on every path, before the jump

Symbolic walk of the prologue matched the in-body Ghidra decompile on the three opening boxes. Call sites:

| call | origin (x, y, z) | extents (w, d, h) |
|---|---|---|
| `box` `0x1803c47b1` | `(x, y-1, z+1)` | `(w, d+1, 1)` |
| `box` `0x1803c47e5` | `(x, y-1, z+2)` | `(w, d, 1)` |
| `box` `0x1803c4836` | `(x+1, y, z+3)` | `(w-2, d-2, 1)` |

These are 1-voxel-thick slabs. With the elf/human arguments they sit at z = 10, 11 and 12.

**Side columns**, only if `d > 3` (`0x1803c4853 cmp ebp, 4` / `jl 0x1803c4961`; ebp = d). Colour call `0x1803c48dc` is `(x-1, y+1, z+1)`, and the back edge `0x1803c4956 jbe 0x1803c489e` walks y upward. The matching right-hand column is the next loop (colour `0x1803c49cd`, x = `x+w`). Both write `colour × 0.5`. The decompile's bound `y+1 .. y+d-2` agrees with the `cmp ebp, 4` gate; the exact end compare was not re-copied instruction by instruction beyond "y starts at y+1 and the loop exits before the slab bottom."

**Front lip**, gated `w > -2 && p9 > 0 && d > 5` in the decompile (`FUN_1803c4670.condensed.c:150`). Colour `0x1803c4b77` is `(x-1, y, (z-p9)+1)`, z walking up to `z` (`cmp esi, r10d` at `0x1803c4b63`). Same `× 0.5` write.

**Bangs / crown slabs** — two more boxes, still in the shared prefix, seed-shaped:

```
1803c4cd5  vaddss xmm0, xmm1, xmm0          ; xmm1 = f(uVar10) * 0.5, xmm0 = f(p9)
1803c4cdf  vaddss xmm1, xmm0, [rip+]        ; + 2.0  (0x1804fbfd8)
1803c4d04  mov dword ptr [rsp + 0x30], 1    ; d = 1
1803c4d1d  call 0x1804825a0                  ; box
1803c4d40  mov dword ptr [rsp + 0x30], 1
1803c4d5e  call 0x1804825a0                  ; box
```

`uVar10` is `hash(seed+1) % 5`, and it is forced to 0 when the female bit is set (`0x1803c4c9b test dl, 1 / cmovne`). The in-body decompile (`:209-214`) gives the closed form, which the float ops above match:

- box `(x, y-1, i((z+1) - (uVar10*0.5 + p9)), w, 1, i(uVar10*0.5 + p9 + 2))`
- box `(x+1, y-2, i((z+2) - (uVar10 + p9)), w-2, 1, i(uVar10 + p9))`

`uVar10` is 0..4. These are the two vertical slabs on the crown, height driven by `p9` plus a 0..4 roll.

**Corner ticks and the tapered side strips** after the bangs (decompile `:301-456`, colour calls `0x1803c515d`, `0x1803c522f`, `0x1803c530d`, `0x1803c53ff`, `0x1803c55fd`, `0x1803c56ed`) paint single-voxel runs at the four corners of the slab and a short taper whose length is `hash(seedCur) & 1 + 2` rows, optionally squared (`0x1803c5553`'s `1.0` is the `1 - (1-t)^2` weight). They are shared, not style-specific. The per-row length formula was not re-expanded past the decompile; the call addresses are in the linear disassembly.

---

## 3. Female-only ellipsoids (not a male extra)

The previous note that called this block "male-only" is wrong. The bytes:

```
1803c4c55  xor esi, esi
1803c4c57  cmp byte ptr [rsp + 0x270], 0
1803c4c64  je  0x1803c4ca8          ; male: esi stays 0
; female falls through and hashes seed+2 into edx/esi
1803c4d63  test sil, 1
1803c4d67  je  0x1803c50c5          ; bit clear → skip both ellipsoids
```

Male `esi` is 0, so `test sil, 1` is clear and both calls are skipped. Female paints them only when `hash(seed+2) & 1`.

Calls (decompile `:282-292`, addresses from the linear walk):

- `ell` `0x1803c4ffc` — a cube ellipsoid, side `hash(seed+5)%3*2+2` (2, 4 or 6), centred on the crown. Colour context is the local triple built just above the call, not the incoming gradient. Decompile: `local_180 = hash(seed+4) % 0xd2 + 0x1e` (= `% 210 + 30`). That immediate was **not** re-read in this pass; the call address and the female gate were.
- `ell` `0x1803c50ab` — `w = (hash(seed+1)&1)*2+4` (4 or 6), `d = 4` (`0x1803c509a mov dword ptr [rsp+0x30], 4`), `h = hash(seed+7)%6+4`. Second call's ctx is the incoming gradient (`rdx = rbx` at `0x1803c50a5`).

On this path only, the seed cursor stored for the style bodies is advanced by 10 (`0x1803c50b7 add r15d, 0xa`).

---

## 4. Style 1 — `0x1803c582b` (male `local_160==1`, female `local_160==1`)

No box or ellipsoid. One column loop, skipped entirely when the length roll is ≤ 0.

```
1803c582b  mov eax, r11d
1803c5839  xor eax, r11d
1803c583c  xor eax, 0x3d
1803c5849  imul eax, ecx, 0x27d4eb2d
1803c5856  imul rax, rcx, 0x24924925     ; /7 magic
1803c5869  shr edx, 2                    ; n/7
1803c5878  add ecx, edx                  ; ecx = n % 7
1803c587a  add ecx, -3                   ; hash(r11) % 7 - 3   range -3..3
1803c587d  mov dword ptr [rsp + 0x11c], ecx
1803c5884  mov ecx, dword ptr [rsp + 0x248]   ; w
1803c5892  sar edx, 1                    ; w/2
1803c589e  add eax, -3                   ; (hash%7-3) + w/2 - 3
1803c58a8  test eax, eax
1803c58af  jle 0x1803c6815               ; ≤ 0 → no style-1 voxels
```

Loop limit is that eax, stored at `[rsp+0xb8]`. Outer index `edi` runs `0 .. limit-1` (`0x1803c5a08 inc edi` / `0x1803c5a0a cmp edi, [rsp+0xb8]` / `jge 0x1803c6815`). Each iteration reloads `r13 = x-1` (`0x1803c5a21`) and adds the index once (`0x1803c5ad6 add r13d, edi`), so **x = (x-1) + i**.

Further rolls, all off the same `r11`:

- `hash(r11+1) % 3` → `[rsp+0xf8]` (`0x1803c58e9 imul rcx, rdx` with `rdx = 0xaaaaaaab`, `shr 0x21`, `*3`, `sub`)
- `hash(r11+2) % 3` → `[rsp+0xf0]` (`0x1803c5927` same idiom, `0x1803c5934`)
- `hash(r11+3) & 3` (`0x1803c5969 and ecx, 3`)

`r11` is then replaced with y (`0x1803c5940 mov r11, [rsp+0xc8]`). The colour call's y is `d + y`:

```
1803c59b9  mov eax, dword ptr [rsp + 0x250]   ; d
1803c59c0  lea ecx, [rax + r11]               ; d + y
1803c59c4  mov dword ptr [rsp + 0x54], ecx
1803c5b1a  mov r9d, dword ptr [rsp + 0x54]    ; y arg of colour
1803c5b17  mov r8d, r13d                      ; x arg
1803c5b0c  mov dword ptr [rsp + 0x20], r12d   ; z arg
1803c5b1f  call 0x180483da0
```

z is not a constant. The setup builds three floats (`0x1803c5981..0x1803c59ad`):

- `xmm0 = w/2 + (hash(r11)%7 - 3)` then `xmm11 = that - 1` (`0x1803c59b1` adds `-1` from `0x1804fb3c0`) — the divisor
- `drop = (bias < 0 ? bias : 0) + (hash(r11+3) & 3) + 3`, where `bias = hash(r11)%7-3` (`0x1803c5975 sar eax, 0x1f / and eax, esi / add eax, ecx / add eax, 3`)
- `xmm8 = f(z - drop)`, `xmm9 = f(drop)`, `xmm10 = f((z+2) - drop)`

Per column, `t = i / xmm11`. The two `% 3` modes pick the polynomial (`0x1803c5a3d cmp eax, 2`, `0x1803c5a46 cmp eax, 1`, `0x1803c5a53 vmulss xmm1, xmm0, xmm0`, `0x1803c5a91 vmulss xmm2, xmm2, xmm0`). The two z ends are `i(xmm8 + xmm9*curve + 0.5)` and `i(xmm10 + xmm9*other + 0.5)` (`0x1803c5aa5 vaddss xmm1, xmm1, xmm6` — xmm6 is 0.5 — then `vcvttss2si`). The inner loop `0x1803c5b00 inc r12d` paints z from the low end up to the high end, y fixed at `d+y`, x fixed at `(x-1)+i`.

So style 1 is a row of columns along the front of the slab (y = d+y, i.e. one step in front of the `d`-deep hair), x from `x-1` across `hash%7 + w/2 - 6` columns, each column a vertical run in z whose length follows a seeded curve of `t`. It is not a box.

The `jle 0x1803c6815` skip does not paint this row. Where `0x1803c6815` goes is a second, similar column walk (colour `0x1803c6aaf`); it was not given its own closed form (gap, §11).

---

## 5. Style 2 — `0x1803c64fb` (male `local_160==2`, female `local_160==2`)

No box or ellipsoid. A width-wise lerp of column height. `0x1803c64fb mov rax, r8` is dead: `rax` is overwritten at `0x1803c651a` before it is read.

```
1803c6502  mov r8d, dword ptr [rsp + 0x248]   ; w
1803c650a  test r8d, r8d
1803c650d  jle 0x1803c75a2                    ; w ≤ 0 → no style-2 voxels
1803c653f  and eax, 3
1803c657a  inc eax                            ; hash(r11+1) & 3 + 1   ∈ {1,2,3,4}
1803c6565  and edx, 3
1803c656d  inc edx                            ; hash(r11) & 3 + 1     ∈ {1,2,3,4}
1803c656f  vcvtsi2ss xmm8, xmm3, edx          ; endpoint A
1803c657c  vcvtsi2ss xmm9, xmm3, eax          ; endpoint B
1803c6580  vaddss xmm10, xmm0, [rip+]         ; f(w) + (-1) = f(w-1)   float -1 @ 0x1804fb3c0
```

`xmm7` is the incoming `1.0`, not rewritten in this head. The loop index `r8` starts at 0 (`0x1803c65a5 xor r8d, r8d`) and exits when `r8 == w` (`0x1803c65c8 mov eax, [rsp+0x248]` / `0x1803c65cf cmp r8d, eax` / `je 0x1803c7072`). Body:

```
1803c65e0  vcvtsi2ss xmm0, xmm3, r8d
1803c65e5  vdivss xmm0, xmm0, xmm10           ; t = i / (w-1)
1803c65ea  vsubss xmm1, xmm7, xmm0            ; 1 - t
1803c65ee  vmulss xmm1, xmm8, xmm1            ; A * (1-t)
1803c65f2  vmulss xmm0, xmm9, xmm0            ; B * t
1803c65f6  vaddss xmm0, xmm1, xmm0            ; height = lerp(A, B, t)
1803c6613  lea edi, [r8 + r15]                ; x = i + x
1803c662c  sub r13d, eax                      ; z = z - height   (r10 = z, 0x1803c6629)
1803c662f  mov ebp, dword ptr [rsp + 0x68]    ; y = d + y - 2   (0x1803c659e add eax, -2)
1803c6640  inc ebp
1803c6647  cmp ebp, ecx                       ; ecx = d + y     (0x1803c65b0)
1803c6649  jge 0x1803c65c0                    ; y walks [d+y-2, d+y)
```

Colour `0x1803c6679` is that `(x+i, y, z-height)` cell, `× 0.5`. Edge columns (`i == 0` or `i == w-1`, `0x1803c6601 sete` / `0x1803c6609 sete` / `0x1803c661a jne 0x1803c6720`) take this path; interior columns jump to `0x1803c6720`, whose colour `0x1803c6779` uses the same x and the same y base. The interior path was **not** instruction-diffed against the edge path (gap, §11).

`w == 1` divides by `w-1 == 0` (`xmm10`). The bytes do that; it was not simulated.

---

## 6. Style 3 — `0x1803c60cb` (male `local_160==3` only)

No box, no ellipsoid, no colour call in the 0x78-byte stub. The stub only picks a tail.

```
1803c60cb  lea eax, [r11 + 1]                ; saved, used by the tail as a hash input
1803c60f2  imul ecx, edx, 0xaaaaaaab
1803c60f8  cmp ecx, 0x55555556
1803c60fe  setb cl                           ; cl = (hash(r11) % 3 == 0)
1803c6101  mov edx, dword ptr [rsp + 0x248]  ; w
1803c6108  cmp edx, -1
1803c610b  setl dl
1803c610e  or  dl, cl
1803c6110  je  0x1803c7166                   ; both clear → tail A
1803c6125  cmp ecx, -1                       ; w < -1 ?
1803c612f  jl  0x1803c7739
1803c6135  cmp edx, -1                       ; d < -1 ?
1803c6138  jl  0x1803c7739
1803c613e  jmp 0x1803c779f                   ; tail B
```

For any real hair box (`w ≥ 0`, `d ≥ 0`) the negative tests are false, so:

- `hash(r11) % 3 != 0` → tail A at `0x1803c7166`
- `hash(r11) % 3 == 0` → tail B at `0x1803c779f`

Tail A sets `y` bases off `d+y` (`0x1803c717e lea edx, [rcx+r11]`, r11 reloaded from `[rsp+0xc8]` = y; `0x1803c7186 add edi, -2` so one base is `d+y-2`) and walks an x index that starts at `-1` (`0x1803c71bb mov ecx, 0xffffffff`) and is compared against `w` (`0x1803c71e2 cmp esi, edx`). The inner walk increments z from `r10` (`0x1803c7204 mov r13d, r10d` / `0x1803c7213 inc r13d`) while the inner index `esi != r9` and `r9` is still `p8` at this point (`0x1803c7216 cmp esi, r9d`). So the axes are: x from `x-1` across `w`, z from `z` for `p8` steps, y around `d+y-2`. The colour-call instruction inside that inner body was **not** reached in the window read (the dump ends at the loop head `0x1803c721b`). The exact cell list is a gap.

Tail B precomputes three z offsets and then the same kind of x walk:

```
1803c779f  lea ecx, [r10 + 2]     ; z+2
1803c77a7  lea ecx, [r10 + 4]     ; z+4
1803c77b2  lea ecx, [r10 + 5]     ; z+5
1803c77bd  mov ecx, 0xffffffff    ; x index = -1
```

Its inner colour call was also not transcribed (gap, §11).

---

## 7. Style 4 — `0x1803c6143` (male `local_160==4` only)

Three boxes, then one colour loop. No ellipsoid. `xmm6` is the incoming `0.5`. Two shape rolls, both `% 1000 / 999`, not colour:

```
1803c6169  imul rax, rcx, 0x10624dd3
1803c6170  shr  rax, 0x26
1803c6174  imul eax, eax, 0x3e8
1803c617a  sub  ecx, eax                 ; hash(r11) % 1000
1803c6184  vmovss xmm8, [rip+]           ; 999.0 @ 0x18050ae90
1803c6191  vmovss xmm0, [rip+]           ; 6.0   @ 0x1804fe5ec
1803c619d  vmovss xmm1, [rip+]           ; -3.0  @ 0x1804fe690
1803c61a5  vaddss xmm7, xmm2, xmm1       ; t0 = (hash(r11)%1000)/999*6 - 3     ∈ [-3, 3)
```

The same sequence on `r11+1` produces `t1` in `xmm9` (`0x1803c61d1..0x1803c61fc`). `t0` and `t1` move the boxes; they are not written as colours. `rdx` is still `d` (dispatch `0x1803c5792`, no write to `edx` before the lea). `r15` is still `x`.

```
1803c620d  lea ecx, [rdx + rcx + 1]      ; rcx was [rsp+0xc8] = y;  ecx = y + d + 1
1803c6215  vaddss xmm0, xmm10, [rip+]    ; + (-6.0) @ 0x1804fe60c
1803c6221  vcvtsi2ss xmm0, xmm3, r15d    ; f(x)
1803c6226  vmulss xmm1, xmm12, xmm6      ; f(w) * 0.5
1803c622e  vsubss xmm0, xmm11, xmm1      ; cancels: result is f(x)
1803c623f  mov dword ptr [rsp + 0x38], 3 ; h
1803c6247  mov dword ptr [rsp + 0x30], 6 ; d
1803c6236  mov dword ptr [rsp + 0x20], r10d  ; z = z
1803c6255  call 0x1804825a0
```

**Box A** `0x1803c6255`: origin `(x, y+d-5, z)`, extents `(w, 6, 3)`. The `y+d-5` is `trunc((y+d+1) + (-6))`. x is exactly `x` because the `f(w)*0.5` terms cancel (`0x1803c622e`).

**Box B** `0x1803c62b9`. `0.75` is `0x1804fe5a0` (`0x1803c625a`). `-4.5` is `0x180512d40` (`0x1803c626f`).

- `w_arg = trunc(0.75*w + 0.5)` (`0x1803c6262 vmulss xmm12, xmm12, xmm13` / `0x1803c6267 vaddss xmm0, xmm12, xmm6`)
- `d_arg = 5`, `h_arg = 3` (`0x1803c62ab`, `0x1803c62a3`)
- `z = z+1` (`0x1803c629b mov eax, [rsp+0x60]`, and `[rsp+0x60] = z+1`)
- `y = trunc((y+d+1) - 4.5 + 0.5*t1)`
- `x = trunc(x + 0.125*w + 0.5*t0)` — from `xmm11 = f(x)+0.5*w`, minus `0.75*w*0.5`, plus `t0*0.5` (`0x1803c6283..0x1803c6293`)

**Box C** `0x1803c630d`. `-3.375` is `0x18052ed8c` (`0x1803c62cb`).

- `w_arg = trunc(0.5625*w + 0.5)` (`xmm12` already `*0.75`, times `0.75` again at `0x1803c62be`, plus `xmm6`)
- `d_arg = 3`, `h_arg = 3` (`0x1803c62ff`, `0x1803c62f7`)
- `z = z+2` (`0x1803c62ef mov eax, [rsp+0x78]`)
- `y = trunc((y+d+1) - 3.375 + t1)` (`0x1803c62d3 vaddss xmm1, xmm9, xmm1`)
- `x = trunc(x + 0.21875*w + t0)` (`0x1803c62db..0x1803c62e7`)

After the boxes, one colour loop at `0x1803c6469` walks z from `z+2+1` while `z < z+5` (`0x1803c6453 cmp` against `[z+5]`, back edge `0x1803c64f6 jmp 0x1803c6450`). Its x and y are the same float expression as box C's origin plus half the `%1000` term (`0x1803c6469` args from the symbolic walk: x = boxC.x + `trunc(t_extra)`, y = boxC.y form, z = `[rsp+0x78]+1` = `z+3` at the first iteration). It is a 1-voxel-wide spine on the back of box C, not a fourth box. The exact per-iteration x was not reduced to a closed integer (it still contains the `%1000/999` term); the z range and the `d=3,h=3` of the box under it are exact.

---

## 8. Default path (`local_160 == 0`, male only) and the shared strand tail

Female never arrives here: her table is `{1, 2}`, so `local_160-1` is 0 or 1, and `ja 0x1803c7701` is not taken. The female `jmp 0x1803c7701` at `0x1803c57c2` is dead for the values the table can produce.

```
1803c7701  mov edx, dword ptr [rsp + 0x88]   ; male: hash(seedCur+3); the slot set at 0x1803c57fc
1803c7708  mov eax, dword ptr [rsp + 0x248]  ; w
1803c770f  cmp eax, -1
1803c7712  jge 0x1803c82f1                   ; w ≥ 0, which every real call is
1803c7718  jmp 0x1803c8308                   ; w < -1 → epilogue, no extra voxels
```

`0x1803c82f1` is a second gate, not a painter:

```
1803c82f1  test dl, 1
1803c82f4  je   0x1803c8308                  ; hash bit clear → epilogue
1803c82f6  mov  eax, dword ptr [rsp + 0x260] ; p9
1803c82fd  neg  eax                          ; -p9
1803c8303  cmp  r9d, eax                     ; r9 is still p8
1803c8306  jge  0x1803c8364                  ; p8 ≥ -p9 → strand block
1803c8308  vmovaps xmm6, xmmword ptr [rsp + 0x150]   ; epilogue, restore and ret
```

`0x1803c8308` is the epilogue (`ret` at `0x1803c8363`). So the default path adds voxels **only** when `hash(seedCur+3) & 1` and `p8 ≥ -p9`. For the elf/human call `p8=3`, `p9=7`, `3 ≥ -7` is true, and the gate reduces to the hash bit.

The strand block at `0x1803c8364` (jumped to, not fallen into; it sits after the `ret`):

```
1803c8364  mov rax, qword ptr [rsp + 0xc8]   ; y
1803c836c  lea ecx, [rax - 4]                ; y-4
1803c8376  add eax, -3                       ; y-3
1803c8380  mov eax, r10d                     ; z
1803c8383  sub eax, dword ptr [rsp + 0x260]  ; z - p9
1803c838e  mov eax, 0xffffffff               ; x index = -1
1803c8393  jmp 0x1803c83bf
```

Colour call `0x1803c8611` uses x = `x-1` (the `-1` index added to x), y chosen by `cmove` between `y-4` and `y-3`, z starting at `z-p9`, and a length roll whose magic is `0xcccccccd` (`div5` in the symbolic walk of that call — `hash % 5`, then `- 2` after a `setl`). That is the same shape the in-body decompile described at `FUN_1803c4670.condensed.c:476-562` (non-black column test, `% 5 - 2`, a short run in y), but Ghidra attached that text to the fall-through of the jump table. The bytes put the block at `0x1803c8364`, reached only through this gate. The per-column "is this column already non-black" test was **not** re-read instruction by instruction in this pass; the axes, the two y candidates, the z start and the `% 5` length roll were.

Style 1's `jle`, style 2's `jle` and style 4's `jle` (the "length/width ≤ 0, skip my body" edges) also funnel into `0x1803c82f1`. So the strand block is a shared tail, not style 1's private geometry. A style that did paint its own body does not automatically also paint the strand; only the skip edges and the default path were followed into this gate.

---

## 9. Table entry 4, `0x1803c8b21` — not a hair style

The int32 is real (`table + (-0x1659ff) = 0x1803c8b21`), but the dispatch never indexes it (`cmp ecx, 3` / `ja`). The address is past `.pdata`'s end `0x1803c86b0`, 0x471 bytes into `FUN_1803c86b0` (the elf/human head painter). An independent disassembly from that address begins `cld; cmp edi, 9; ja …; movsxd rcx, [rbp+rdi*4]; jmp rcx` — a different jump table, consistent with the head painter's `LAB_1803c8b1e`, not with a hair-style prologue (no `hash(r11)`). **No hair geometry was recovered here, and none should be inferred.**

---

## 10. Seed and float table

`hash(n)` = the `0x3d / *9 / 0x27d4eb2d` appearance hash. Salts on the style bodies are relative to the `r11` that body receives (male: `seed+6`; female: `seed+3`, or `seed+13` if the bun bit was set — see §1 for the female-`r11` gap).

| where | roll | use |
|---|---|---|
| prologue `0x1803c4732` | `hash(seed) % 2` or `% 5` | style id |
| `0x1803c4c36` | `hash(seed+1) % 5` | bangs thickness `uVar10`; forced 0 if female bit set |
| `0x1803c4c6a` (female only) | `hash(seed+2) & 1` | ellipsoid gate |
| decompile `:229`, ellipsoid path | `hash(seed+4) % 0xd2 + 0x1e` | first ellipsoid's local colour (`%210+30`; immediate not re-read) |
| decompile `:277` | `hash(seed+5) % 3 * 2 + 2` | first ellipsoid side |
| `0x1803c509a` | immediate `4` | second ellipsoid `d` |
| style 1 `0x1803c5856` | `hash(r11) % 7 - 3` | column count bias |
| style 1 `0x1803c58e9` | `hash(r11+1) % 3` | curve mode A |
| style 1 `0x1803c5927` | `hash(r11+2) % 3` | curve mode B |
| style 1 `0x1803c5969` | `hash(r11+3) & 3` | added into `drop` |
| style 2 `0x1803c6542` | `hash(r11) & 3 + 1` | lerp endpoint A (1..4) |
| style 2 `0x1803c651a` | `hash(r11+1) & 3 + 1` | lerp endpoint B (1..4) |
| style 3 `0x1803c60f2` | `hash(r11) % 3 == 0` | tail B vs tail A |
| style 4 `0x1803c6169` | `hash(r11) % 1000 / 999 * 6 - 3` | `t0`, shifts box B/C |
| style 4 `0x1803c61d1` | `hash(r11+1) % 1000 / 999 * 6 - 3` | `t1`, shifts box B/C |
| strand `0x1803c8611` | `hash % 5` then `- 2` | run length; magic `0xcccccccd` seen by the walk, immediate not quoted |

Floats read from the file, with the instruction that loads them:

| value | address | loaded at | role |
|---|---|---|---|
| `0.5` | `0x1804fb6e8` | `0x1803c5116` (and `0x1803c4ccd`) | write scale; also `uVar10*0.5` and the `+0.5` in style 1's `trunc` |
| `1.0` | `0x1804fb290` | `0x1803c5553` | `xmm7`, the `1-t` of style 1 and style 2 |
| `2.0` | `0x1804fbfd8` | `0x1803c4cdf` | bangs height `+ 2` |
| `-1.0` | `0x1804fb3c0` | `0x1803c59b1`, `0x1803c6580` | style 1 divisor `-1`; style 2 divisor `w-1` |
| `999.0` | `0x18050ae90` | `0x1803c6184` | style 4 `%1000/999` |
| `6.0` / `-3.0` | `0x1804fe5ec` / `0x1804fe690` | `0x1803c6191` / `0x1803c619d` | style 4 `t` scale |
| `0.75` | `0x1804fe5a0` | `0x1803c625a` | style 4 box B/C width scale |
| `-6.0` | `0x1804fe60c` | `0x1803c6215` | style 4 box A, y |
| `-4.5` | `0x180512d40` | `0x1803c626f` | style 4 box B, y |
| `-3.375` | `0x18052ed8c` | `0x1803c62cb` | style 4 box C, y |

---

## 11. Honest gaps

- **Style 3 inner colour calls were not transcribed.** Tail A (`0x1803c7166`) and tail B (`0x1803c779f`) had their loop axes and the z offsets read; the `call 0x180483da0` inside each inner body was past the window. No voxel coordinate for those tails is claimed beyond the axes in §6.
- **Style 1 curve polynomials were not expanded.** The `% 3` branches at `0x1803c5a3d` / `0x1803c5a46` select `t`, `t^2` or a cubic of `(1-t)`. The control flow is cited; a closed "column i has height h" formula was not derived for each mode. The skip target `0x1803c6815` is a second column walk (colour `0x1803c6aaf`) whose bounds were not reduced.
- **Style 2 interior path `0x1803c6720` was not diffed** against the edge path. Both colour on the same x and the same y range; whether the interior path changes z or skips cells is open.
- **Female `r11` absolute salt is open.** `0x1803c5503 lea edx, [r8+3]` is cited; `r8` at that instruction was not traced. Male `r11 = seed+6` is traced. Female style salts in §4 and §5 are relative to whatever `r11` the female dispatch loaded.
- **Strand-block non-black test** at `0x1803c8364` was not re-read. Axes, the `y-4`/`y-3` choice, `z-p9` and the `% 5` length roll are cited; the "only grow a strand where the column underneath is already painted" predicate is the decompile's account, not a fresh byte trace.
- **First ellipsoid colour `% 0xd2 + 0x1e`** is from the in-body decompile, not re-read as an immediate. The female gate and both call addresses are from the bytes.
- **Box corner-skip** is the prior `FUN_1804825a0` decompile, not re-verified here. A style-4 "6×3×w box" is the primitive's walk, not a solid rectangle.
- **`w == 1` in style 2** divides by zero (`xmm10 = f(w-1)`). Not simulated.
- Table entry 4 is not hair. No C++ was written. No file under `cwo-cgen` was edited.
