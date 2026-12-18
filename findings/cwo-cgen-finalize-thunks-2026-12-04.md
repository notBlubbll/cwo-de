# cwo-cgen: FUN_1803a62b0 finalizer + the torso/foot "thunks" (2026-12-04)

**Binary:** `game-lib\releases\c5c08b24fcc63a692445e9623a882440ca13b6da9241eeea74af5aed95f5c8f2\cubeworld-avx2.dll`, SHA256 `574fe21baa2bce757832de126ed57941c45433ee96fced25ee6d7023b75c8f17`, image base `0x180000000`. File offset = RVA − 0xC00. All capstone below is from that file (pefile + capstone, this session).

**Decompile used:** `re\decomp\cgen-painters\FUN_1803a62b0.condensed.c` (header: `ghidra-proj/cwo025`, DecompCreate.java, 2026-12-04). Ghidra was **not** re-run this session. Every load-bearing claim below was re-checked against capstone on the 0.2.5 file. Where the decompile is the only source, it is marked. Ghidra warned `Type propagation algorithm not settling` (`FUN_1803a62b0.condensed.c:3`).

## Executive summary

1. **`FUN_1803a62b0` is a mesh commit, not a colour/bounds/dedup pass.** Two args: `rcx` = grid, `dl` = byte flag. It counts exposed 6-faces of occupied voxels, reserves chunk slots, emits one quad per exposed face into two streams split by the mask bit at `grid+0x60010`, publishes a 32-byte slot descriptor per chunk, and stores `sqrt(max squared distance of occupied voxel centers from the grid center) + 1.0` at `grid+0x64060`. It does not write `+4/+8/+0xc`, does not weld vertices, and does not rewrite voxel RGB.
2. **`0x180466232` and `0x180451B42` are not argument-shuffling thunks.** Zero direct `E8`/`E9` callers. `0x180466232` is the last byte of `jmp 0x1803a62b0` inside `FUN_1804661e0`. `0x180451B42` is `pop rdi` of the hand painter's epilogue. The real shuffles are the 19-byte leaf closures (`0x180146660` / `0x1801466f0` and siblings). They tail-jmp to `FUN_180466240` (torso) and `FUN_180451b50` (foot), not to those two addresses. The prior note that they jump 14 bytes early is wrong.
3. **`.pdata` extents** are in §4. Finalize size is **9013 bytes** (`0x1803a62b0`–`0x1803a85e5`), not the previously cited 8935.

---

## 1. FUN_1803a62b0 — parameters

Signature from the cwo025 decompile (`FUN_1803a62b0.condensed.c:5`):

```
undefined8 FUN_1803a62b0(longlong param_1,byte param_2)
```

Prologue, capstone (only two incoming regs; no stack arg is read):

```
0x1803a62f6: mov byte ptr [rbp + 0x1e7], dl
0x1803a62fc: mov r13, rcx
0x1803a62ff: mov byte ptr [rcx + 0x640b8], 1
0x1803a6312: mov esi, dword ptr [rcx + 4]
```

| Arg | Reg | Role | Evidence |
|---|---|---|---|
| grid | `rcx` | voxel buffer. Dims at `+4` width, `+8` depth, `+0xc` height. RGB at `+0x10 + index*3`. Mask at `+0x60010`. | `mov esi, [rcx+4]` above; `movsxd rdx, dword ptr [r13+8]` at `0x1803a6324`; `mov r15d, dword ptr [r13+0xc]` at `0x1803a632e` |
| flag | `dl` (byte) | saved at `[rbp+0x1e7]`. When nonzero, and the voxel's mask bit is clear, each emitted vertex of that stream is passed to `FUN_1803a5c00`. | `and al, byte ptr [rbp+0x1e7]` at `0x1803a6fb2` (repeated at `0x1803a735a`, `0x1803a7702`, `0x1803a7aa6`, `0x1803a7e3d`, `0x1803a8230` — once per face) |

Return: `al = 1` on the success path (`0x1803a85b6: mov al, 1`), `al = 0` on allocation failure (the `je 0x1803a84b0` at `0x1803a6871` lands on `0x1803a84b0: xor eax, eax` then the epilogue `ret`).

No third parameter. Windows x64: `r8`/`r9`/stack are not read as inputs in the prologue.

---

## 2. What it finalizes

**Not** dimension clamping, **not** a bounding-box write, **not** per-voxel colour finalization, **not** dedup.

Searched every `mov`/`v*` in the function body whose operand mentioned `r13+4`, `r13+8`, or `r13+0xc`. Every hit is a **read** (`mov eax, dword ptr [r13+4]` and the `cmp` forms). The `mov dword ptr [r12+4]` stores are the chunk cursor, not the grid header. Grid dims are inputs only.

What it does, in order:

### 2.1 Mark busy, count exposed faces

`*(byte*)(grid+0x640b8) = 1` (`0x1803a62ff`, quoted above).

If width < 1, or depth < 1, or height < 1, both face-counts stay 0 and it skips to allocation (`0x1803a681d: xor r8d, r8d`). Otherwise three nested loops over x, y, z. A voxel is occupied when any of the three colour bytes at `grid+0x10 + index*3` is nonzero. Index formula (decompile, consistent with the painter index used everywhere else): `(z * depth + y) * width + x`. Quote (`FUN_1803a62b0.condensed.c:173-176`):

```
uVar21 = iVar14 + iVar22;
lVar38 = (ulonglong)uVar21 * 3;
if (((*(char *)(lVar25 + lVar38) != '\0') || (*(char *)(param_1 + 0x11 + lVar38) != '\0'))
   || (*(char *)(param_1 + 0x12 + lVar38) != '\0')) {
```

`lVar25 = param_1 + 0x10` (`:145`). Index `>= 0x20000` jumps to `FUN_18013ae60` (`0x1803a6ce0: cmp ecx, 0x20000` / `jae 0x1803a85bd`, and `0x1803a85c0: call 0x18013ae60`).

For each occupied voxel it counts the 6-neighbors whose RGB is all zero. Out-of-range counts as empty (the `+ 1` on the z=0 slice is the missing z-1 boundary, not an extra term — the inner z slices add six neighbor flags and no literal +1). Quote (`FUN_1803a62b0.condensed.c:245-249`):

```
local_198[(*(ulonglong *)(lVar26 + 0x60010 + (ulonglong)(uVar21 >> 6) * 8) >>
           ((ulonglong)uVar21 & 0x3f) & 1) != 0] =
     local_198[...] + uVar16 + uVar24 + uVar18 + uVar29 + 1 + uVar30;
```

The index of `local_198` is the mask bit. Two buckets. Painters clear that bit when they paint (`FUN_1804825a0.condensed.c:65-66`):

```
puVar1 = (ulonglong *)(param_1 + 0x60010 + (ulonglong)(uVar5 >> 6) * 8);
*puVar1 = *puVar1 & (-2L << bVar2 | 0xfffffffffffffffeU >> 0x40 - bVar2);
```

So bit 0 = the painter-marked stream. What a set bit means on a coloured voxel is **UNCONFIRMED** (no painter in the cgen set ORs the bit; the hand painter `memset`s the mask to 0). The finalizer still maintains two real streams for the two bit values.

### 2.2 Reserve chunk slots

```
0x1803a6822: mov eax, 0x2fff
0x1803a6827: add rax, qword ptr [rbp + 0xe0]
0x1803a682e: movabs rcx, 0xaaaaaaaaaaaaaaab
0x1803a6838: mul rcx
0x1803a683e: shr r8, 0xd
0x1803a6852: lea rdi, [r13 + 0x64010]
0x1803a686a: call 0x1803a9100
```

`mulhi(n, 0xaaaaaaaaaaaaaaab) >> 13` equals `n / 0x3000` (checked: `0x2fff→0`, `0x3000→1`, `0x5ffe→1`, `0x6000→2`). So chunk count = `(faceCount + 0x2fff) / 0x3000` = ceil(faces / 12288). Second stream is the same magic against `[rbp+0xe8]`, output pointer `lea r15, [r13+0x64038]` (`0x1803a687c`, `0x1803a6893: shr r8, 0xd`, `0x1803a6897`, `call 0x1803a9100` at `0x1803a68b2`).

`FUN_1803a9100` rejects a request above 8 chunks (`0x1803a910e: cmp r8, 8` / `jbe` else `xor ebp, ebp` and return 0). Alloc failure → finalizer returns 0.

Each chunk holds `0xC000` vertices (`uVar32 * 0xc000` in the decompile) and `0x12000` indices (`0x48000` bytes = 1.5× the vertex buffer, i.e. 6 indices per 4 vertices). That matches 0x3000 quads per chunk. The `* 0x30000` / `* 0x48000` buffer bases are decompile-derived (`FUN_1803a62b0.condensed.c:548-556`); not re-derived from the immediates this session beyond the publish path in §2.4.

### 2.3 Emit one quad per exposed face

Second triple loop. Empty voxel (all three colour bytes 0) jumps to the z increment and does **not** update the radius (`0x1803a6cd5: test r8b, r8b` / `je 0x1803a6e33`, and `0x1803a6e39: jmp 0x1803a6c80`).

Mask bit for the stream select, capstone:

```
0x1803a6cfd: mov r12d, 1
0x1803a6d03: shl r12, cl
0x1803a6d06: shr ecx, 6
0x1803a6d0c: and r12, qword ptr [r13 + rcx*8 + 0x60010]
0x1803a6d14: mov qword ptr [rbp + 0x1a0], r12
```

Gate for the per-vertex helper (`0x1803a6ec2: cmp qword ptr [rbp+0x1a0], 0` / `sete al`, then `and al, [rbp+0x1e7]`, then `cmp ecx, -4` / `setb dl` / `and dl, al` / `cmp dl, 1`). So `FUN_1803a5c00` runs only when the mask bit is clear **and** `param_2 != 0` **and** the vertex cursor is below `0xfffffffc`.

Face-id immediates built once per x (`0x1803a699e`–`0x1803a6a02`):

```
0x1803a699e: lea edx, [rcx + 0x1000000]
0x1803a69ae: lea r8d, [rcx + 0x3000000]
0x1803a69ca: lea r8d, [rcx + 0x2000000]
0x1803a69e6: lea r8d, [rcx + 0x5000000]
0x1803a6a02: or ecx, 0x4000000
```

Packed vertex is `x | (y<<8) | (z<<16) | (face<<24)`. Colour dword gets alpha `0xFF`:

```
0x1803a6f0e: shl r11d, 8
0x1803a6f12: or r11d, edx
0x1803a6f1c: add edx, r11d
0x1803a6f1f: add edx, 0xff000000
```

Same `0xff000000` or/add at `0x1803a72cc`, `0x1803a7672`, `0x1803a7a13`, `0x1803a7db1`, `0x1803a81a4` (six faces). Four vertices and six indices are stored per face (the `add r9d, 1/2/3` stores immediately before the first `call 0x1803a5c00`). Index order `0,1,2, 0,2,3` is the decompile (`FUN_1803a62b0.condensed.c:598-632`); the asm stores match the six writes, the exact triangle order was not re-derived from the index immediates beyond that.

Axis of face byte 1: the first emit block is the `-X` test in the decompile (`FUN_1803a62b0.condensed.c:509-513`, neighbor at `x-1`, or `x==0`). Tag `0x01` is the immediate at `0x1803a699e`. **Axis assignment of face bytes 0 and 2–5 is decompile-derived and not re-proven instruction-by-instruction. UNCONFIRMED as a per-byte map.** Face byte 0 exists: `FUN_1803a5c00` takes a default path when `(face_byte - 1) > 4` (`0x1803a5c2e: movzx eax, byte ptr [rdx+3]` / `dec al` / `cmp al, 4` / `ja 0x1803a5c96`).

### 2.4 Publish a 32-byte slot descriptor

When a chunk fills, and again for the leftovers after the loops:

```
0x1803a6dd6: lea rdx, [rbp + 0xf8]
0x1803a6ddd: mov r8d, r13d
0x1803a6de3: call 0x18027dec0
0x1803a6de8: lea r10, [rip + 0x3777c1]          ; -> 0x18071e5b0
0x1803a6def: mov rax, qword ptr [rip + 0x392b7a] ; -> 0x180739970
0x1803a6df9: shl rdx, 5
0x1803a6e09: vmovups ymm0, ymmword ptr [rbp + 0xf8]
0x1803a6e11: vmovups ymmword ptr [rax + rdx], ymm0
0x1803a6e16: mov rax, qword ptr [rip + 0x388073] ; -> 0x18072ee90
0x1803a6e21: lock or qword ptr [rax + r13*8], r8
```

Eight direct calls to `FUN_18027dec0` (xref `--callees`, and the call list in §3). `FUN_18027dec0` itself is a leaf (no `call` in its 2163-byte body). It fills the 32 bytes at `rdx`; the finalizer publishes them to `DAT_180739970[id]*0x20` and sets the bit in `DAT_18072ee90`. What the 32 bytes contain is **UNCONFIRMED** (not traced inside `FUN_18027dec0`).

### 2.5 Commit slot-id vectors, radius, clear busy

```
0x1803a83aa: lea rsi, [r13 + 0x64068]
0x1803a83b7: call 0x1804f2fc0          ; _Mtx_lock
0x1803a83c4: cmp dword ptr [r13 + 0x640b4], 0x7fffffff
0x1803a8555: mov qword ptr [rdi + 0x20], rax
0x1803a855e: vmovups ymmword ptr [rdi], ymm0
0x1803a8566: mov qword ptr [r15 + 0x20], rax
0x1803a856f: vmovups ymmword ptr [r15], ymm0
0x1803a857e: call 0x1804f2fe0          ; _Mtx_unlock
```

`rdi = grid+0x64010`, `r15 = grid+0x64038` (the two `lea`s in §2.2). So the success path writes the slot-id vector and its count at `+0x64010`/`+0x64030` and `+0x64038`/`+0x64058`.

Radius. `xmm6` is zeroed once (`0x1803a6939: vxorps xmm6, xmm6, xmm6`) and updated at exactly one site, once per occupied voxel (it sits after the empty-voxel skip and before `lea esi, [r15+1]`):

```
0x1803a7f6b: vcvtsi2ss xmm0, xmm0, r15d          ; z
0x1803a7f70: vaddss xmm0, xmm0, xmm7             ; z + 0.5
0x1803a7f74: vcvtsi2ss xmm1, xmm1, dword ptr [rbp + 0x178]  ; height
0x1803a7f7c: vmulss xmm1, xmm1, xmm7
0x1803a7f88: vsubss xmm0, xmm0, xmm1             ; (z+0.5) - height*0.5
0x1803a7f80: vcvtsi2ss xmm2, xmm2, dword ptr [rbp + 0x160]  ; depth
0x1803a7f95: vsubss xmm2, xmm9, xmm2             ; xmm9 = y+0.5
0x1803a7f8c: vcvtsi2ss xmm1, xmm3, r14d          ; r14 = width, loaded at 0x1803a6c8c, not rewritten before here
0x1803a7f99: vmulss xmm1, xmm1, xmm7
0x1803a7f9d: vsubss xmm1, xmm8, xmm1             ; xmm8 = x+0.5
0x1803a7fa1: vmulss xmm2, xmm2, xmm2
0x1803a7fa5: vmulss xmm1, xmm1, xmm1
0x1803a7fa9: vaddss xmm1, xmm1, xmm2
0x1803a7fad: vmulss xmm0, xmm0, xmm0
0x1803a7fb1: vaddss xmm0, xmm0, xmm1
0x1803a7fb5: vmaxss xmm6, xmm0, xmm6
```

`xmm7` is `DAT_1804fb6e8` = **0.5** (`vmovss` at `0x1803a695a`, file float `00 00 00 3f`). `xmm8 = (float)x + 0.5` (`0x1803a697c`), `xmm9 = (float)y + 0.5` (`0x1803a6a5a`). `[rbp+0x178]` is height and `[rbp+0x160]` is depth, stored at `0x1803a6c9e` / `0x1803a6ca4` from `[r13+0xc]` / `[r13+8]`, not overwritten before the `vmaxss`. `xmm8`/`xmm9`/`xmm6` are callee-saved, and both `FUN_1803a5c00` and `FUN_18027dec0` save them, so the running max survives the calls.

Epilogue:

```
0x1803a8583: vxorps xmm0, xmm0, xmm0
0x1803a8587: vucomiss xmm6, xmm0
0x1803a858b: jb 0x1803a8593
0x1803a858d: vsqrtss xmm0, xmm6, xmm6
0x1803a8597: call qword ptr [rip + 0x1a44fb]   ; sqrtf, only if xmm6 < 0 or NaN
0x1803a859d: vaddss xmm0, xmm0, dword ptr [rip + 0x152ceb]  ; DAT_1804fb290 = 1.0
0x1803a85a5: vmovss dword ptr [r13 + 0x64060], xmm0
0x1803a85ae: mov byte ptr [r13 + 0x640b8], 0
0x1803a85b6: mov al, 1
```

So `grid+0x64060 = sqrt(max_sq) + 1.0`, where `max_sq` is the max over occupied voxels of `dx^2+dy^2+dz^2` with `d = (coord + 0.5) - dim*0.5`. That is a bounding **radius** of voxel centers about the grid center, plus 1. It is not a box (no min/max corner is stored).

Error tails:

```
0x1803a85c5: mov ecx, 5
0x1803a85ca: call 0x1804f2e70          ; std::_Throw_Cpp_error  (lock failed)
0x1803a85cf: mov dword ptr [r13 + 0x640b4], 0x7ffffffe
0x1803a85da: mov ecx, 6
0x1803a85df: call 0x1804f2e70
0x1803a85e4: int3
```

The `0x7fffffff` check at `0x1803a83c4` is what reaches `0x1803a85cf`. Who sets `+0x640b4` to `0x7fffffff` is **UNCONFIRMED** (not written by this function except the `0x7ffffffe` on the throw-6 path).

---

## 3. Direct helpers

xref `--callees` of `0x1803a62b0`, filtered to real calls (the `in_FUN_1803a62b0+…` hits are internal `jmp`, not helpers). Capstone call sites agree.

| Target | Times | What it is | Evidence |
|---|---|---|---|
| `FUN_1803a9100` (`0x1803a9100`–`0x1803a923d`, 317 B) | 2 | Chunk-slot allocator. `rcx` = pool (`DAT_18071e5b0`), `rdx` = existing id vector, `r8` = count, `r9` = out vector. Returns `al=0` if count > 8 or a slot cannot be obtained. On success writes `count` ids and bumps `[r9+0x20]`. Allocates via `FUN_1802997b0` (not a direct callee of the finalizer). | `0x1803a910e: cmp r8, 8`; `0x1803a9174: call 0x1802997b0`; `0x1803a918a: mov dword ptr [rsi+rcx*4], eax` |
| `FUN_18027dec0` (`0x18027dec0`–`0x18027e733`, 2163 B) | 8 | Leaf. Fills the 32-byte descriptor the caller publishes (§2.4). Internal layout **UNCONFIRMED**. | no `call` in the body; caller contract in §2.4 |
| `FUN_1803a5c00` (`0x1803a5c00`–`0x1803a6105`, 1285 B) | 6 | One call per face direction, 4 iterations (one per quad vertex), only on the flag+cleared-bit path. Args: `rcx` = grid, `rdx` = packed vertex u32, `r8` = colour u32. **Rewrites vertex bytes 0/1/2. Does not store to the colour pointer.** | `0x1803a60a8: mov byte ptr [rdx], cl`; `0x1803a60bf: mov byte ptr [rdx+1], al`; `0x1803a60d3: mov byte ptr [rdx+2], al`. Face dispatch: `movzx eax, byte ptr [rdx+3]` / `dec al` / `cmp al, 4`. Per-face offset tables (5 × i32, index = face−1): `0x18052bbc4` = `3,3,3,1,0`; `0x18052bbd8` = `-3,-3,-3,0,-1`; `0x18052bbec` = `3,1,0,3,3`; `0x18052bc00` = `-3,0,-1,-3,-3`; `0x18052bc14` = `0,3,3,3,3`; `0x18052bc28` = `-1,-3,-3,-3,-3`. Closed-form of the inset **UNCONFIRMED**. |
| `FUN_1800df0a0` (`0x1800df0a0`–`0x1800df29b`, 507 B) | 3 | Retires a slot id that is in the old vector but not the new one. Call is `mov rcx, rbx; call 0x1800df0a0` with `edx` still the missing id (`0x1803a8400`). Its own decompile starts with `_Mtx_lock` and throws 5/6 (`FUN_1800df0a0.condensed.c:34-39`). Body not re-traced this session. | call sites `0x1803a8403`, `0x1803a8473`, `0x1803a8513` |
| `FUN_18013ae60` (`0x18013ae60`–`0x18013ae71`, 17 B) | 1 | `std::_Xout_of_range("invalid bitset position")`. Reached when a voxel index `>= 0x20000`. | `0x1803a85c0: call 0x18013ae60` |
| `0x1804f2fc0` | 1 | IAT `0x18054c5c8` = `MSVCP140!_Mtx_lock`. `rcx = grid+0x64068`. | `0x1803a83b7` |
| `0x1804f2fe0` | 1 | IAT `0x18054c5d8` = `MSVCP140!_Mtx_unlock`. | `0x1803a857e` |
| `0x1804f2e70` | 2 | IAT `0x18054c440` = `MSVCP140!std::_Throw_Cpp_error`. `ecx=5` (lock fail) or `ecx=6` (the `0x7fffffff` path). | `0x1803a85ca`, `0x1803a85df` |
| `sqrtf` | 1 | IAT `0x18054ca98` = `api-ms-win-crt-math-l1-1-0!sqrtf`. Taken only when `vucomiss` finds `xmm6 < 0` or unordered. The normal path is `vsqrtss`. | `0x1803a8597` |

`FUN_1802997b0` is a callee of `FUN_1803a9100`, not of the finalizer. Not counted above.

98 direct call sites of the finalizer itself (xref). The painter ones that matter here: `in_FUN_180451a40+0xf8` (the hand painter's `call 0x1803a62b0` at `0x180451b38`), `in_FUN_180451b50+0xb74`, `in_FUN_180466240+0x17`. Both trampolines pass `dl = 1`:

```
0x180466250: mov dl, 1
0x180466257: jmp 0x1803a62b0
0x180451b36: mov dl, 1
0x180451b38: call 0x1803a62b0
```

---

## 4. `.pdata` owner / extent

From the 0.2.5 `.pdata` (5364 records). Extent is `[begin, end)`.

| VA | Owner | Extent | Size | Offset in owner |
|---|---|---|---|---|
| `0x1803a62b0` | `FUN_1803a62b0` | `0x1803a62b0`–`0x1803a85e5` | 9013 | +0 |
| `0x180466232` | `FUN_1804661e0` | `0x1804661e0`–`0x180466233` | 83 | +0x52 (last byte of the range; not an entry) |
| `0x180466233`–`0x18046623f` | none | alignment NOP | 13 | — |
| `0x180466240` | `FUN_180466240` | `0x180466240`–`0x18046625c` | 28 | +0 |
| `0x180466260` | `FUN_180466260` | `0x180466260`–`0x180469b14` | 14516 | +0 |
| `0x180451B42` | `FUN_180451a40` (hand painter) | `0x180451a40`–`0x180451b45` | 261 | +0x102 |
| `0x180451b50` | `FUN_180451b50` (foot painter) | `0x180451b50`–`0x1804526c9` | 2937 | +0 |
| `0x180146660`, `0x1801466f0` and the sibling shuffles | **no `.pdata` entry** | — | 19 each | leaf thunks. Previous owner is `FUN_180146450` (`0x180146450`–`0x1801465e7`); next is `0x180146780`. Do not attribute them to the previous entry. |
| `0x1803a9100` | itself | `0x1803a9100`–`0x1803a923d` | 317 | +0 |
| `0x1803a5c00` | itself | `0x1803a5c00`–`0x1803a6105` | 1285 | +0 |
| `0x18027dec0` | itself | `0x18027dec0`–`0x18027e733` | 2163 | +0 |
| `0x1800df0a0` | itself | `0x1800df0a0`–`0x1800df29b` | 507 | +0 |
| `0x18013ae60` | itself | `0x18013ae60`–`0x18013ae71` | 17 | +0 |
| `0x1804f2e70`, `0x1804f2fc0`, `0x1804f2fe0` | no `.pdata` | IAT thunks (`ff 25`) | 6 each | — |

---

## 5. The two named addresses are not thunks

### 5.1 `0x180466232` — last byte of a `jmp`, then a 13-byte NOP

Aligned disassembly of `FUN_1804661e0` (pdata ends at `0x180466233`):

```
0x180466224: mov rcx, rsi
0x180466227: mov dl, 1
0x180466229: add rsp, 0x40
0x18046622d: pop rsi
0x18046622e: jmp 0x1803a62b0          ; bytes e9 7d 00 f4 ff  — the last byte is 0x180466232
0x180466233: nop word ptr cs:[rax + rax]   ; 66 66 66 66 2e 0f 1f 84 00 00 00 00 00  (13 bytes)
0x180466240: push rsi                 ; FUN_180466240
```

A 14-byte window starting at `0x180466232` is `ff` plus that NOP. It is not an instruction boundary. xref: **0 direct callers** of `0x180466232`. `FUN_1804661e0` is an 83-byte wrapper (builds two stack colours, `call 0x180465680`, then tail-jumps to the finalizer). It does not jump to the torso painter.

### 5.2 `0x180451B42` — hand-painter epilogue

```
0x180451b33: mov rcx, rsi
0x180451b36: mov dl, 1
0x180451b38: call 0x1803a62b0
0x180451b3d: nop
0x180451b3e: add rsp, 0x68
0x180451b42: pop rdi               ; 5f
0x180451b43: pop rsi               ; 5e
0x180451b44: ret                   ; c3
0x180451b45: nop word ptr cs:[rax + rax]   ; 11 bytes, through 0x180451b4f
0x180451b50: push r15             ; FUN_180451b50
```

The 14 bytes at `0x180451B42` are `5f 5e c3` plus the 11-byte NOP. xref: **0 direct callers**. Indirect/pointer refs to either address were **not** scanned (only `E8`/`E9`). UNCONFIRMED that no function pointer names them; confirmed that nothing direct-calls or direct-jumps to them.

### 5.3 Why the prior note is wrong

`cwo-cgen-part-painters-decompile-2026-12-04.md:73` says the torso closure jumps to `0x180466232`. The bytes of `FUN_180146660` are:

```
48 89 d0  ba ea 00 00 00  03 51 10  48 89 c1  e9 cd fb 31 00
```

`e9` is at `0x18014666e`. Next IP `0x180146673` + rel32 `0x0031fbcd` = **`0x180466240`**. Capstone: `0x18014666e: jmp 0x180466240`. xref callers of `FUN_180466240` include `no_pdata_18014666e`. The "14 bytes before the entry" figure is the mis-aimed target, not a thunk.

---

## 6. The real shuffles, and which painter they target

Both are 19 bytes, no `.pdata`, same register shuffle, different immediate and different `jmp` target. Seven torso copies, eight foot copies. Every one of the siblings has the same prefix bytes (`48 89 d0 ba ea 00 00 00 03 51 10 48 89 c1 e9` for torso, `ba 23 c8 00 00` for foot); only the rel32 differs.

### Torso — targets `FUN_180466240` → `FUN_180466260`

`0x180146660`:

```
0x180146660: mov rax, rdx                 ; save incoming rdx (out grid)
0x180146663: mov edx, 0xea
0x180146668: add edx, dword ptr [rcx + 0x10]
0x18014666b: mov rcx, rax                 ; painter rcx = what arrived in rdx
0x18014666e: jmp 0x180466240
```

Sibling `E9` sites (xref callers of `FUN_180466240`, each the `e9` of an identical 19-byte shuffle): `0x18014666e`, `0x180146c0e`, `0x1801470ce`, `0x18014762e`, `0x180147b8e`, `0x1801480ce`, `0x18014860e`. Shuffle entries are those minus 14: `0x180146660`, `0x180146c00`, `0x1801470c0`, `0x180147620`, `0x180147b80`, `0x1801480c0`, `0x180148600`.

`FUN_180466240` does not touch `rdx` or `rcx` before the painter call:

```
0x180466240: push rsi
0x180466241: sub rsp, 0x20
0x180466245: mov rsi, rcx
0x180466248: call 0x180466260
0x18046624d: mov rcx, rsi
0x180466250: mov dl, 1
0x180466252: add rsp, 0x20
0x180466256: pop rsi
0x180466257: jmp 0x1803a62b0
```

`FUN_180466260` saves the incoming seed: `0x1804662cd: mov ebx, edx` and `0x1804662cf: mov r12, rcx`. So the torso painter sees `rcx` = out grid, `edx` = `0xea + [ctx+0x10]`.

### Foot — targets `FUN_180451b50` directly

`0x1801466f0`:

```
0x1801466f0: mov rax, rdx
0x1801466f3: mov edx, 0xc823
0x1801466f8: add edx, dword ptr [rcx + 0x10]
0x1801466fb: mov rcx, rax
0x1801466fe: jmp 0x180451b50
```

Sibling `E9` sites (xref callers of `FUN_180451b50`): `0x1801466fe`, `0x180146c9e`, `0x18014715e`, `0x1801476be`, `0x180147c1e`, `0x18014815e`, `0x18014869e`, `0x180148e0e`. Entries: `0x1801466f0`, `0x180146c90`, `0x180147150`, `0x1801476b0`, `0x180147c10`, `0x180148150`, `0x180148690`, `0x180148e00`.

Foot painter intake (`0x180451b64: mov edi, edx` / `0x180451b66: mov rsi, rcx`). Same contract: `rcx` = out grid, `edx` = `0xc823 + [ctx+0x10]`.

### Calling convention (both)

Windows x64, tail `jmp`, no stack args, no xmm args.

| | Closure incoming | Painter outgoing |
|---|---|---|
| `rcx` | closure context. Seed is the u32 at `+0x10`. | out grid (the value that arrived in `rdx`) |
| `rdx` / `edx` | out grid | `imm32 + [ctx+0x10]`. Torso imm = `0xea`, foot imm = `0xc823` |
| `r8`/`r9`/stack/xmm | not read by the shuffle | unchanged (not set by the shuffle) |

The "closure context" name for `rcx` is the established layout (`+0x10` = seed) and matches every other part closure; this session verified only that the shuffle reads `[rcx+0x10]` and forwards `rdx` as the painter's `rcx`. Which race owns each sibling entry was **not** re-derived (they are indirect targets; xref shows 0 direct callers of `0x180146660` / `0x1801466f0`).

---

## 7. Honest gaps

- Face-byte → axis map for bytes other than 1 (`-X`, tag `0x01`) is decompile-only. UNCONFIRMED.
- Contents of the 32-byte descriptor `FUN_18027dec0` writes. UNCONFIRMED.
- Closed form of the `FUN_1803a5c00` vertex inset (tables and the three byte stores are verified; the scale/clamp arithmetic was not reduced). UNCONFIRMED.
- Meaning of a **set** mask bit on a coloured voxel. UNCONFIRMED. Painters only clear the bit.
- Who stores `0x7fffffff` at `grid+0x640b4`. UNCONFIRMED.
- No pointer/indirect-ref scan for `0x180466232` / `0x180451B42`. Only `E8`/`E9` was checked.
- Ghidra project state was not re-opened. The decompile file's header names `cwo025`; the bytes it describes were checked against the 0.2.5 dll, not against a fresh `ProgInfo.java` SHA print.
