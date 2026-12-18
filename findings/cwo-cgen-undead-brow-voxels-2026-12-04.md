# Undead angry-brow voxel geometry (0.2.5) — 2026-12-04

Binary: `game-lib\releases\c5c08b24…\cubeworld-avx2.dll`, SHA256 `574fe21b…`, image base `0x180000000`. All addresses below are from capstone on that file. Decompile citations are the cwo025 corpus and are marked when the matching instruction was not re-disassembled.

## Executive summary

`FUN_1803cc960` is the eyebrow painter. It does **not** call a colour function. The only `call` in it is the occupancy-overflow abort `FUN_18013ae60`. Each solid brow voxel is an inlined store of `(int)trunc(channel * 0.5)`, and `0.5` is `DAT_1804fb6e8`. The undead caller first multiplies the head painter's colour pointer by `0.75` (`DAT_1804fe5a0`).

For a neutral request that the already-confirmed gate forces to expression 2, both brows are always written (no per-side hash, no female test). In the head-box painter's own `(x, y, z)` — which is also the port's `paintBox(x, y, z)` order, and which the earlier note swapped — the four voxels per brow are:

| side | voxels at `(x, y, z)` |
|---|---|
| left, call `x=6`, mirror 0 | blend `(7, 15, u+3)`, solid `(6, 15, u+3)`, solid `(5, 15, u+3)`, angry solid `(7, 15, u+2)` |
| right, call `x=11`, mirror 1 | blend `(10, 15, u+3)`, solid `(11, 15, u+3)`, solid `(12, 15, u+3)`, angry solid `(10, 15, u+2)` |

`u = 10 - ((appearance_hash(body_seed) & 1) + 7) >> 1` (6 or 7). The angry-only voxel is the last one. `y=15` is the face row; `z` is the vertical axis. The earlier note's "(x±1, z=15, y−1)" names those two axes the other way around.

## Axis frame (do not use the old y/z names against a box call)

Box painter `FUN_1804825a0` and brow painter `FUN_1803cc960` share one index:

```
index = (*(int*)(volume+8) * Z + Y) * *(int*)(volume+4) + X
```

Asm, brow painter, center write (`edx` = call x, `r8d` = call y, `r9d` = call z):

```
1803ccb29  imul       ecx, r9d
1803ccb2d  add        ecx, r8d
1803ccb30  imul       ecx, r15d
1803ccb34  add        ecx, edx
```

`r15d` was loaded from `[rax+4]` (width). The `imul ecx, r9d` uses `[rax+8]` loaded just above (`1803ccb1b mov ecx, dword ptr [rax+8]`). So the 4th argument is the vertical index (box `z`), and the 3rd argument is the face-depth index (box `y`). The undead calls pass `r8d = 0xf` and `r9d = edi`. The earlier findings called `0xf` "z" and `edi` "y". That is the opposite of this index and of `FUN_1804825a0`'s parameter names. The port's `paintBox(x, y, z)` already uses `z` as the vertical loop (`head.cpp` around the `iz` loop). Use that order.

## 1. `FUN_1803cc960` parameters

Windows x64. Entry saves `r9` is not relevant here; the stack slots after `push`×6 + `sub rsp, 0x48` are `[rsp+0xa0]`, `[rsp+0xa8]`, `[rsp+0xb0]`.

```
1803cc978  mov        rax, rcx                 ; arg1 volume
1803cc97b  lea        ecx, [rdx - 1]           ; arg2 x
1803cc990  movzx      esi, byte ptr [rsp + 0xa8]  ; arg6 expression
1803cc97e  cmp        dword ptr [rsp + 0xb0], 0   ; arg7 mirror
1803cc9b1  mov        r11, qword ptr [rsp + 0xa0] ; arg5 float[3] colour
```

`r8` is the 3rd argument (y, the `0xf` the caller puts in `r8d`). `r9` is the 4th (z, vertical). Confirmed by the undead call:

```
1803d4909  mov        edx, 6
1803d490e  mov        r8d, 0xf
1803d4914  mov        r9d, edi
1803d48ed  mov        qword ptr [rsp + 0x20], r14   ; colour
1803d48f2  mov        byte ptr [rsp + 0x28], bl     ; drawn expression
1803d48f6  mov        dword ptr [rsp + 0x30], 0     ; mirror
1803d4917  call       0x1803cc960
```

| arg | reg / slot | meaning |
|---|---|---|
| 1 | `rcx` | voxel volume |
| 2 | `rdx` | x |
| 3 | `r8` | y (face depth). Undead passes 15 |
| 4 | `r9` | z (vertical). Undead passes the sum below |
| 5 | stack | `float *` colour, 3 floats, already scaled by the caller |
| 6 | stack byte | expression. 2 = angry extra voxel |
| 7 | stack dword | mirror. 0 or 1. Any non-zero is the mirrored side |

There is no race argument and no seed argument.

### Mirror swap (decides which x is "outer")

```
1803cc97b  lea        ecx, [rdx - 1]
1803cc986  lea        r10d, [rdx + 1]
1803cc98a  mov        edi, r10d
1803cc98d  cmove      edi, ecx          ; mirror==0: inner = x-1
1803cc998  cmovne     r10d, ecx         ; mirror!=0: outer = x-1
```

- mirror 0: outer `r10 = x+1`, inner `edi = x-1`, center = `x`
- mirror 1: outer `r10 = x-1`, inner `edi = x+1`, center = `x`

Undead: mirror 0 at `x=6` → outer 7, center 6, inner 5. Mirror 1 at `x=11` → outer 10, center 11, inner 12.

### Expression 1 or 4 raises every voxel by 1 in z, before any write

```
1803cc99c  cmp        esi, 4
1803cc99f  je         0x1803cc9a6
1803cc9a1  cmp        esi, 1
1803cc9a4  jne        0x1803cc9a9
1803cc9a6  inc        r9d
```

Expression 2 does not take this. The angry extra is at the caller's z minus 1, not minus 2.

## 1b. The voxel writes

Constants, read from the file:

```
DAT_1804fb6e8 @ 1804fb6e8  bytes 0000003f  f32=0.5
DAT_1804fe510 @ 1804fe510  bytes 9a99193e  f32=0.15
DAT_1804feabc @ 1804feabc  bytes 9a99593f  f32=0.85
DAT_1804fe5a0 @ 1804fe5a0  bytes 0000403f  f32=0.75
```

RIP checks: `1803cca3b vmovss xmm0, [rip+0x12eca5]` lands on `0x1804fb6e8` (0.5). `1803cca2d vmovss xmm1, [rip+0x131adb]` lands on `0x1804fe510` (0.15). `1803cc9f3 vmulss xmm0, xmm0, [rip+0x1320c1]` lands on `0x1804feabc` (0.85).

**There is no colour call.** The function's only `call` is:

```
1803cce20  call       0x18013ae60
```

That is the `index >= 0x20000` abort (`cmp ecx, 0x20000` / `jae 0x1803cce20` on each write). `FUN_180483da0` is what the **box** painter calls (`FUN_1804825a0` decompile, `re\decomp\cgen-painters\FUN_1804825a0.condensed.c:51`). The brow painter does not call it.

### Write A — blend, always, at `(outer, y, z)`

Reads the byte already at that cell, then:

```
out = (int)trunc( (colour * 0.15 + existing_byte * 0.85 * 2) * 0.5 )
    = (int)trunc( colour * 0.075 + existing_byte * 0.85 )
```

```
1803cc9ea  movzx      ebp, byte ptr [rax + rbx + 0x10]
1803cc9f3  vmulss     xmm0, xmm0, dword ptr [rip + 0x1320c1]   ; * 0.85
1803cca1a  vaddss     xmm3, xmm0, xmm0                         ; * 2
1803cca6d  vmulss     xmm6, xmm6, xmm1                         ; colour.r * 0.15
1803cca71  vaddss     xmm3, xmm6, xmm3
1803cca89  vmulss     xmm3, xmm3, xmm0                         ; * 0.5
1803cca91  vcvttss2si ebp, xmm3
1803ccab2  mov        byte ptr [rax + rbx + 0x10], bpl
```

G and B are the same, from the `ushort` at `+0x11` zero-extended per byte (`vpmovzxbd` at `1803cca04`). If the cell is empty, this is `(int)(colour * 0.075)`, not the solid colour. The head box does not cover `y=15` (see below), so whatever was written on that face row is what gets blended. A port that writes a solid colour here will not match.

Skipped entirely if `outer < 0` or `outer >= width` or `y >= dim+8` or `z >= depth` (`1803cca43`–`1803cca67`, all `jge` / `js`).

### Write B — solid, always, at `(x, y, z)`

### Write C — solid, always, at `(inner, y, z)`

```
1803ccaf5  vmulss     xmm2, xmm6, xmm0          ; colour.r * 0.5
1803ccaf9  vmulss     xmm3, xmm5, xmm0          ; colour.g * 0.5
1803ccb05  vmulss     xmm2, xmm4, xmm0          ; colour.b * 0.5
1803ccb09  vcvttss2si r14d, xmm2
1803ccb3a  mov        byte ptr [rax + r15 + 0x10], bl
```

`vcvttss2si` truncates toward zero. Same 0.5 multiply is repeated for the inner x (`1803ccb6c vmulss xmm2, xmm0, dword ptr [r11]`). Each successful write also clears the occupancy bit at `volume+0x60010` (`and qword ptr [rax + rbx*8 + 0x60010], r14` at `1803ccadc`).

### Write D — angry only, solid, at `(outer, y, z-1)`

Taken only when the expression argument is 2. Expression 3 goes to a different block (voxels at `z+1`, not decoded here). Anything else returns with only A/B/C written.

```
1803ccbe9  cmp        sil, 3
1803ccbed  je         0x1803ccc64
1803ccbf3  cmp        ecx, 2
1803ccbf6  jne        0x1803cce07          ; not angry: no extra voxel
1803ccbfc  lea        edx, [r9 - 1]        ; z - 1
1803ccc2d  vmulss     xmm1, xmm0, dword ptr [r11]       ; * 0.5
1803ccc32  vmulss     xmm2, xmm0, dword ptr [r11 + 4]
1803ccc38  vmulss     xmm0, xmm0, dword ptr [r11 + 8]
1803ccc4a  imul       ecx, edx             ; (z-1) is the vertical index
1803ccc4d  add        ecx, r8d             ; + y
1803ccc53  add        ecx, r10d            ; + outer x
1803ccc5a  mov        byte ptr [rax + rdx + 0x10], r9b
```

So for undead mirror 0 the angry voxel is `(7, 15, call_z-1)`. Mirror 1: `(10, 15, call_z-1)`. That is the "one voxel per brow" the earlier note measured. The other three voxels are drawn for every expression that reaches this function.

Bounds for this write differ slightly: `cmp r9d, [rax+0xc]; jg 0x1803cce07` (`1803ccc23`) compares the **original** z, and fails only if `z > depth` (`jg`, not `jge`). The other writes fail on `z >= depth`. Not exercised by a normal head; recorded so it is not invented away.

## 1c. When the undead painter writes them

Both calls are in `FUN_1803cdcb0`, and they are the only two calls to `FUN_1803cc960` in that function (`E8` scan of the 44727-byte body: `1803d4917`, `1803d4963`).

### Skip: requested expression 1 or 5 does not draw brows

```
1803d07df  movzx      r11d, byte ptr [rsp + 0x408]
1803d0c4e  and        cl, 0xfb
1803d0c6d  mov        byte ptr [rsp + 0x94], cl
1803d475f  cmp        byte ptr [rsp + 0x94], 1
1803d4767  jne        0x1803d484d
```

No write to `r11` between `1803d07df` and the `and`. `[rsp+0x408]` is the requested expression (same slot the angry gate reads at `1803d4875`). So the stored byte is `requested & 0xFB`. If that equals 1 (requested is 1 or 5), the painter calls `FUN_1803cb370` twice and jumps over the brow calls (`1803d4848 jmp 0x1803d4968`). Expression 2 does not match, so an angry request draws brows. A neutral request (0) also does not match, so the gate's forced-angry path still draws brows.

### Drawn expression vs z come from different values

The gate (already confirmed, not re-derived) sets `ebx` to 2 or to the requested expression:

```
1803d4884  mov        ebx, 2
1803d4889  cmove      ebx, eax
1803d488f  cmovne     ebx, eax
```

`ebx` is what is passed as the expression argument (`1803d48f2 mov byte ptr [rsp+0x28], bl`). The z addend uses the **requested** byte, not `ebx`:

```
1803d4875  movzx      ebp, byte ptr [rsp + 0x408]
1803d4894  cmp        bpl, 3
1803d48ae  setne      dil                          ; 1 if requested != 3, else 0
1803d48d7  add        edi, dword ptr [rsp + 0xe0]  ; + uVar24
1803d48de  add        edi, dword ptr [rsp + 0x110] ; + yoff
```

A port that computes z from the forced expression 2 will place the angry voxel one lower than the binary does on a neutral request.

### yoff table and uVar24

```
1803d15d1  movzx      r11d, byte ptr [rsp + 0x408]
1803d17e5  lea        eax, [r11 - 2]
1803d17e9  mov        ecx, 2
1803d17ee  cmp        al, 2
1803d17f0  ja         0x1803d17ff
1803d17f5  lea        rcx, [rip + 0x15d57c]        ; -> 18052ed78
1803d17fc  mov        ecx, dword ptr [rcx + rax*4]
1803d1814  mov        qword ptr [rsp + 0x110], rcx
```

No `r11` write between the load and the `lea`. Table dwords at `0x18052ed78`: `[0]=1`, `[1]=3`, `[2]=3`. So:

| requested | yoff |
|---|---|
| 2 | 1 |
| 3 | 3 |
| 4 | 3 |
| anything else, including 0 | 2 |

uVar24, from the body seed with **no salt** (not the angry-gate salt +4):

```
1803cdd1d  mov        r14, r9          ; colour ptr, see below
1803cdd26  mov        ecx, edx         ; arg2 = body seed
1803cdd2b  xor        ecx, edx
1803cdd2d  xor        ecx, 0x3d
1803cdd30  lea        ecx, [rcx + rcx*8]
1803cdd3d  imul       ecx, r9d, 0x27d4eb2d
1803cdd4e  and        r15d, 1
1803cdd52  lea        esi, [r15 + 7]
1803cdd59  shr        r10d, 1
1803cdd6c  mov        ecx, 0xa
1803cdd79  sub        ecx, r10d
1803cdd7c  mov        qword ptr [rsp + 0xe0], rcx
```

`uVar24 = 10 - ((appearance_hash(body_seed) & 1) + 7) >> 1`. Bit 0 → 7. Bit 1 → 6.

Call z = `(requested != 3) + uVar24 + yoff`.

Neutral request (the case the port forces to angry): `(0 != 3) + u + 2 = u+3`. Angry extra at `u+2`.
Angry request: `(2 != 3) + u + 1 = u+2`. Angry extra at `u+1`.

### Race, mirror, female

- Race: not tested in `FUN_1803cc960` and not tested in the brow-call window. The race gate is "this painter is the undead one", already confirmed for races 10–11. Not re-derived.
- Mirror: both calls are issued, back to back, with the same z and the same expression byte. Nothing between `1803d4917` and `1803d4963` tests a hash or a sex bit. Second call is `edx=0xb`, `r8d=0xf`, `r9d=edi`, `[rsp+0x30]=1` (`1803d494a`–`1803d4963`).
- Female (`param_5`): not read in `1803d484d`–`1803d4963`. The decompile shows a later hair call gated on `param_5` (`re\decomp\FUN_1803cdcb0.condensed.c:5035` `if (param_5 == 0)` else `FUN_1803c4670` at line 5069). That call was **not** re-disassembled here. The prior oracle already found female hair can cover the brow corner; that is not a gate on the write.

## 2. Other `expression == 2` consumers

Direct callers of `FUN_1803cc960` in `.text` (E8 scan): `1803ca9f3`, `1803caa1d`, `1803caab6`, `1803caae0` (human/elf painter `FUN_1803c86b0`), plus the two undead calls. No others.

Human/elf calls pass fixed coordinates, not the undead z:

```
1803ca9e2  mov        edx, 6
1803ca9e7  mov        r8d, 0xd
1803ca9ed  mov        r9d, 6
1803ca9f3  call       0x1803cc960
1803caa0c  mov        edx, 0xb
1803caa11  mov        r8d, 0xd
1803caa17  mov        r9d, 6
1803caa1d  call       0x1803cc960
```

The other pair (`1803caab6`, `1803caae0`) is the same `(6, 13, 6)` / `(11, 13, 6)` with mirror 0 then 1. The expression byte is `bl` (`1803ca9ce mov byte ptr [rsp+0x28], bl`). What `bl` is was **not** traced in asm. The decompile names it `param_7` (`re\decomp\cgen-painters\FUN_1803c86b0.condensed.c:1592`). If that byte is 2, the same angry extra voxel is written at `(outer, y=13, z=5)`. That is not the undead brow.

Eyes painter `FUN_1803cb370`: the undead happy/blink path calls it with last argument 1, not 2:

```
1803d47c6  mov        dword ptr [rsp + 0x38], 1
1803d47ee  call       0x1803cb370
```

Decompile compares its expression argument (`param_7`) to 1 and to 5 only (`FUN_1803cb370.condensed.c:57` `if (param_7 == '\x01')`, line 279 `else if (param_7 == '\x05')`). `param_8 == 2` at line 478 is that last argument, which the undead caller sets to 1. An asm filter for `cmp` immediate 2 in this function was polluted by `cmp ecx, 0x20000`, so the "no expression==2 compare" claim is **decompile-level, not asm-proven**. It does not draw the undead brow.

Other painter-corpus `param_6 == 2` sites, decompile only, not the brow painter, geometries not decoded:

- Goblin `FUN_1803da010`: `re\decomp\cgen-painters\FUN_1803da010.condensed.c:7999` `if (param_6 == 2) local_1a0 = uVar38 + 1` (a coordinate nudge). Also line 2871, a larger block, not decoded.
- Orc `FUN_1803ec1b0:5415` `if (param_6 == 2)` swaps a colour constant (`DAT_1804fe78c`) and sets a flag. Not a brow voxel.
- Frog `FUN_18040c3b0:4440` `uVar40 = (uint)(param_6 == 2 || param_6 == 5)` then subtracts that from a coordinate.
- Lizard `FUN_180420870:1035` `if (param_6 == 2)` sets a 1 and subtracts 4 from a coordinate.

`re\decomp\cgen-species\`: grep for `== 2` returned no matches. Those files are dispatch stubs, not brow geometry.

## 3. Per-side gate

Always both. The two undead calls are unconditional once the brow path is entered. No hash between them. Each voxel inside `FUN_1803cc960` is gated only by the volume bounds, not by a seed bit.

## 4. What the port should draw

Reference box call, same volume, same `uVar24` slot (`[rsp+0xe0]` is both the box z and the brow z base):

```
1803ce236  mov        dword ptr [rsp + 0x38], eax    ; h = esi+5
1803ce242  mov        dword ptr [rsp + 0x20], r14d   ; z = uVar24
1803ce247  mov        dword ptr [rsp + 0x30], 9      ; d
1803ce24f  mov        dword ptr [rsp + 0x28], 8      ; w
1803ce25d  mov        r8d, 5                         ; x
1803ce263  mov        r9d, 6                         ; y
1803ce269  call       0x1804825a0
```

So the head-box call the brow sits on is `(x, y, z, w, d, h) = (5, 6, uVar24, 8, 9, h)`. `h` is a 6th size; the signature is not 5 args. `h = esi+5` was **not** traced back to a seed in this pass (UNCONFIRMED). The brow does not depend on `h`.

Offsets from that call, for the neutral-request angry case (requested 0, drawn 2):

- brow y = `call.y + d` = 15
- left center x = `call.x + 1` = 6; right center x = `call.x + 6` = 11
- call z = `call.z + 3`
- angry voxel z = `call.z + 2`, at the outer x (`call.x+2` left, `call.x+5` right)

The port's current `paintBox` origin (`startX=2, startY=2, startZ=2` in `head.cpp`) was **not** checked against this call. These coordinates are absolute in the undead head volume, or relative to the binary call above. They are not offsets from the port's box.

### Colour

Caller, both sides, from the pointer saved at entry:

```
1803cdd1d  mov        r14, r9                         ; arg4 of the head painter
1803ce1bd  mov        qword ptr [rsp + 0xe8], r14    ; only r14 write before this
1803d4898  mov        r13, qword ptr [rsp + 0xe8]
1803d48a0  vmovss     xmm7, dword ptr [rip + 0x129cf8]  ; -> 1804fe5a0 = 0.75
1803d48a8  vmulss     xmm0, xmm7, dword ptr [r13 + 8]
1803d48b2  vmovsd     xmm1, qword ptr [r13]
1803d48c1  vmulps     xmm1, xmm1, xmm6                  ; xmm6 is the same 0.75
```

`r14` is not written again between `1803cdd1d` and `1803ce1bd`. So the brow colour is the head painter's 4th argument, times 0.75 on all three channels, then times 0.5 at the store.

No brow-specific seed. The closure `FUN_180147740` builds that pointer from the body seed and passes it as arg4 (`re\decomp\cgen-painters\FUN_180147740.condensed.c:71`). The closure's integer-to-float formula was **not** re-disassembled here (UNCONFIRMED). Do not invent a salt. Use the same 3-float the head painter already received, times 0.75.

Store, binary: `byte = (int)trunc(channel * 0.5)` with `channel = skin * 0.75`, so `byte = (int)(skin * 0.375)`. The existing port note that the game unpacks stored bytes with ×2 (`creaturegen\painters\body_base.cpp:38`) was **not** re-verified. If that note is right, a full-range port writes `skin * 0.75` and drops the 0.5. If the port stores the binary's half-scale bytes, keep both multiplies. The blend write is not `* 0.5` of the colour alone; see Write A.

### Seed that does matter for position

Only `appearance_hash(body_seed) & 1`, salt 0, for `uVar24`. The angry **decision** remains the already-confirmed `appearance_hash(body_seed + 4) & 1 == 1` on a neutral request. Those are different lanes. Detail seed is not read by the brow painter or by this z formula.

### Implementation sketch (neutral request forced to drawn expression 2)

```
u = 10 - ((h32(body) & 1) + 7) >> 1
z = u + 3                         # requested == 0; do not recompute from the forced 2
colour = head_colour * 0.75
for (x, outer, inner) in ((6, 7, 5), (11, 10, 12)):
    blend(outer, 15, z,     colour)   # with whatever is already there
    solid(x,     15, z,     colour)   # * 0.5 if storing binary bytes
    solid(inner, 15, z,     colour)
    solid(outer, 15, z - 1, colour)   # the angry voxel
```

Do this only when the brow path runs: `(requested & 0xFB) != 1`, and the painter is the undead one. Both sides, always.

## Not verified this pass

- Closure colour formula (how body seed becomes the 3-float). Scale at the call (0.75) and store (0.5) are verified; the float's origin inside `FUN_180147740` is decompile-only.
- Unpack-by-2. Cited from the port comment, not re-read from a renderer.
- `h` of the head box call.
- Hair call `FUN_1803c4670` target and coordinates (decompile only). Coverage of the angry voxel on some race-11 seeds is the prior oracle, not a new measurement.
- Eyes-painter "no expression==2 compare" beyond the decompile.
- Goblin/orc/frog/lizard `param_6==2` voxel lists.
- Whether human/elf `bl` can be 2.
- The port's `paintBox` origin versus `(5, 6, uVar24)`.

## 2026-12-05 (second pass) — DLL-level settlement: the PORT was wrong; checker's model and expectation stand

Disputed rows: races 10/11, body=12345678, variant=4, port cell (5,1,7) — port (174,171,179) vs checker solid (132,130,136) / snout-family (176,173,182). **Verdict: the port was wrong.** The checker computed the right expectation; the port's step-6 snout composite erased a verified brow voxel. Fixed by reordering (brows now painted last). Evidence chain and measurements below. New artifact: `re\brow_oracle025.py` (kept beside `hair_oracle025.py`).

### Why the port value could not be a brow byte

All brow stores double a truncated half-scale byte → every brow byte is EVEN. (174,**171**,179) has an odd component → not a brow write. It is `trunc(skin × f)` for one shared factor: 176.9508·f→174 needs f∈[0.9819,0.9875), 173.9260·f→171 needs f∈[0.9812,0.9870), 182.2442·f→179 needs f∈[0.9805,0.9855) → intersection non-empty, f≈0.983. That is `SnoutPainter::paintSnoutBody`'s `color.withBrightness(brightnessVar(noiseSeed))` (`head.cpp:1356`; factor range [0.95,1.049], `head.h:184-188`), composited at step 6 because `hasSnout(10/11)` is true (`head.h:256-258`). The binary's undead painter has NO such pass: the complete call set of `FUN_1803cdcb0` (decompile corpus + E8 scan, sec 2 above) contains no `FUN_18043ad80`, and measurement below shows its later calls do not erase brow cells either.

### Oracle method (`re\brow_oracle025.py`)

ctypes `WINFUNCTYPE` against the pinned DLL (`c5c08b24…`, SHA256 `574fe21b…`):

- Full painter: `FUN_1803cdcb0` @ +0x3cdcb0, `(void* vol, u64 body, u32 detail, float* colour[4], int female, int variant)` — signature from the closure call at `re\decomp\cgen-closures\FUN_180147740.condensed.c:71`.
- Standalone brow: `FUN_1803cc960` @ +0x3cc960, `(vol, x, y=15, z, float* colour×0.75, ubyte expr, int mirror)`, called twice ((6, mirror 0), (11, mirror 1)) mimicking `0x1803d4909`/`0x1803d4955` incl. the z-raise inputs.
- **Volume facts learned (they cost one wasted run):** `FUN_1803cdcb0` FORCES the volume header itself before any write — `0x1803cdcb0` stores `DAT_18052ed90` (=0x1200000000 → [+4]=width=**18**) at vol+0 and `UNK_18052ed98` (=0x1000000014 → [+8]=depth=**20**, [+0xc]=height=**16**) at vol+8 (condensed lines 346-352; constants read from .rdata FO=rva−0x1400), then `memset(vol+0x10, 0, 0x4380)` — 5760 voxels ×3 = 18·20·16, the canonical undead volume — and zeroes the mask bitmap at +0x60010 (0x4000 bytes = 131072 bits = the 0x20000 index cap). Read-back MUST use 18/20/16 whatever dims you packed in; the first oracle run read with a synthetic 24×32×32 stride and saw an empty volume.
- Colour built exactly as the closure builds it: `bright` = fp32 chain `((h32(body+3)%999)/1000·0.7)+0.5`; channels `bright·(h32(body+k)%30+220)` k=0..2; 4th float `bright·(h32(body+2)%30+220)` (condensed lines 25, 64-70 — the 4th float re-uses the SALT-2 hash, `uVar3` chains from `uVar1+2` at line 20). For body=12345678: (176.9508, 173.9260, 182.2442) — equals the port-printed skin and the checker's model to <0.01. **The skin/colour model was never in dispute and is now triple-confirmed (closure decompile, port harness, DLL).**
- A/B design: standalone brow on a fresh volume vs the full painter's final state; the cell diff isolates exactly what later passes do to brow cells.

### Byte-level comparison (body=12345678, variant=4 → drawn=4, u=uVar24=7, z_pass=11, write z=12; IDENTICAL results for detail 0, 0x2a and 0x22222222, female=0)

Cell mapping (the documented adaptation): left side binary x = port x + 1 (binary centres 6/11 come from box_x=5 w=8; port centres 5/11 from its own w=12 box), right side x coincides; port y=1 ↔ binary y=15; port z=7 ↔ binary z=12.

| binary cell ↔ port cell | role | standalone (raw) | full FINAL (raw) | ×2 final | port before fix | port after fix |
|---|---|---|---|---|---|---|
| (6,15,12) ↔ (5,1,7) | B left centre | (66,65,68) | **(66,65,68)** | (132,130,136) | (174,171,179) snout-erased | (132,130,136) ✓ |
| (5,15,12) ↔ (4,1,7) | C left inner | (66,65,68) | **(66,65,68)** | (132,130,136) | — | (132,130,136) ✓ |
| (11,15,12) ↔ (11,1,7) | B right centre | (66,65,68) | **(66,65,68)** | (132,130,136) | — | (132,130,136) ✓ |
| (12,15,12) ↔ (12,1,7) | C right inner | (66,65,68) | **(66,65,68)** | (132,130,136) | — | (132,130,136) ✓ |
| (7,15,12) ↔ (6,1,7) | A left outer | (9,9,10) onto empty | (84,82,87) = blend over flesh (88,86,91) | (168,164,174) | — | (170,166,176) blend over port flesh |
| (10,15,12) ↔ (10,1,7) | A right outer | (9,9,10) | (84,82,87) | (168,164,174) | — | (18,18,20) = ×2 of standalone (port cell was empty pre-brow) |
| (6/7/10/11/12,15,11) | below-row | empty | (88,86,91) flesh | — | — | untouched (drawn≠2 → no D voxel; the z-raise lifted the main row to 12) |

Reading of the table:

- The binary **keeps** the solid brow bytes at every centre/inner cell — raw (66,65,68) = the ×2 port solid (132,130,136) the checker predicted. Nothing in `FUN_1803cdcb0` repaints them. The checker was right.
- Flesh under the brow is (88,86,91) = `trunc(skin×0.5)` exactly — the binary's native half-scale storage of the head-box fill. The blend cell's final (84,82,87) is the binary's OWN blend-over-flesh, arithmetic-proving the sequence flesh-then-brow: 132.7·0.075+0.85·88=84.75→84, 130.4·0.075+0.85·86=82.88→82, 136.7·0.075+0.85·91=87.6→87 ✓. So in the binary the brow is the last writer on its cells and flesh only survives underneath the blend.
- Residual (flagged, not a regression): the port's left-outer blend (170,166,176) sits one half-scale unit off the binary's ×2 (168,164,174) because the port blends over ITS OWN flesh/noise-tinted existing byte instead of the binary's plain `trunc(skin×0.5)`. The Write-A formula was verified earlier and is unchanged; the delta is the port structure painter's flesh rendition (unverified for undead), i.e. an INPUT difference, not a formula difference. The right-outer cell lands exactly on (18,18,20) = ×2 of the standalone blend because the port's cell happened to be empty pre-brow.
- Races 10 and 11 produce identical bytes (the painter takes no race argument; the port routes both through the same path) ✓.
- Solid bytes differ per body through the skin, as they must: body 9E3779B9 → (160,160,154), body 7 → (124,122,128) in the post-fix harness rows; the checker's per-body skin equality (<0.01) passes for all.

### Fix applied (port side, `cwo-cgen\creaturegen\painters\head.cpp`)

`HeadPainter::paint`: the undead brow block moved from step 3b (directly after the eyes) to **step 6b, after the snout composite** and before the eye-offset fields, with the citation comment inline. The brows are now the last writers on their cells, reproducing the binary's observable outcome; the port's snout — which has no counterpart inside `FUN_1803cdcb0` — can no longer cover a verified brow voxel. Eyes-vs-brows order is unchanged (binary: eyes `0x1803d47ee` before brows `0x1803d4917`/`0x1803d4963`). The block stays gated on `race == 10 || race == 11`; nothing else moved. The stale claim in the old 3b comment ("the port's snout composite can therefore overwrite … kept, not re-ordered") was deleted with the move.

### Gates (all re-run after the fix)

- `g++ -fsyntax-only -Wall -Wextra` on `head.cpp` → exit 0; only pre-existing unused-variable/parameter warnings, none from the edit.
- `check_brow_port.py` → **216 cases, 0 failed** (was 4 failures at the disputed cell).
- `check_eye_colour_port.py` → **144/144, 0 failures**.
- `hair_oracle025.py` (with `dump025.bin` regenerated from a rebuilt `dump025.exe`) → **74 perfect, 0 mismatches**; the six EXTRA-LOOP expected-diff cases unchanged.
- Extra coverage: with the harness `DETAILS` temporarily `{0, 42, 0x22222222}` the port side also passed the literal disputed detail seed — brow 324/324 and eye 216/216, 0 failures; `DETAILS` reverted to `{0, 42}` so the standing gate counts stay comparable (the DLL oracle covers detail=22222222 directly anyway).
- Harness rebuild note honoured: `brow_test.exe` re-run without redirecting stdout (it writes `brow_out.txt` via `fopen_s`).

### Still open (unchanged from above, plus new)

- `female=1` not exercised by the oracle (the disputed case carries no sex dimension); binary female hair covering the brow corner remains the prior pass's finding.
- Identities of the late callers `FUN_1803d8de0` / `FUN_1803d91a0` — not needed for this verdict: measured, they do not erase the brow cells.
- The blend-cell ±1-half-scale-unit input delta above (port flesh rendition vs binary plain half-scale flesh).
- Scratch: `%TEMP%\opencode\browsettle\diag1.py` (model cross-check); oracle lives at `re\brow_oracle025.py`.
