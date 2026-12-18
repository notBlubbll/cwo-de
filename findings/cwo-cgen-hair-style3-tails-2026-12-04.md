# cwo-cgen: hair style 3 tails A/B and the shared strand tail (2026-12-04)

**Binary:** `game-lib/releases/c5c08b24…/cubeworld-avx2.dll`, SHA256 `574fe21baa2bce757832de126ed57941c45433ee96fced25ee6d7023b75c8f17` (script-asserted before disasm), image base `0x180000000`. Painter `FUN_1803c4670`, `.pdata` `0x1803c4670..0x1803c86b0`. Capstone over the raw file. Ghidra's `FUN_1803c60cb.condensed.c` followed the jumps but its incoming-register names are mid-function garbage; coordinates below are from the bytes, not that decompile.

**Scripts (scratch, not under cwo-cgen):** `%TEMP%\opencode\hair_tails.py`, `hair_tails2.py`, `hair_regs.py`, `hair_r8.py`, `hair_r8b.py`. Dumps: `hair_tails.txt`, `hair_tails2.txt`, `hair_regs.txt`, `hair_r8.txt`, `hair_r8b.txt`. Nothing under `cwo-cgen` was edited.

Known call, not re-derived: elf/human `(x=4, y=6, z=9, w=10, d=8, p8=3, p9=7)`. Male `r11` at the dispatch is `seed+6`. `xmm6` is `0.5`. Voxel index used by every write below is `((dimY * z + y) * dimX + x) * 3`, with `dimX = [r14+4]`, `dimY = [r14+8]`, `dimZ = [r14+0xc]`. Colour buffer is `[rsp+0x48] = r14+0x10` (`0x1803c484a lea rcx, [r14+0x10]` / `0x1803c484e mov [rsp+0x48], rcx`).

---

## Executive summary

Style 3 at `0x1803c60cb` is a selector, but the two tails are **not alternatives**.

- `hash(r11) % 3 != 0` and `w >= -1` → tail A at `0x1803c7166`. When A's x-loop finishes it jumps to `0x1803c611e`, and for any real box (`w >= -1`, `d >= -1`) that falls into **tail B**.
- `hash(r11) % 3 == 0` (or `w < -1`) skips A and, if `w >= -1` and `d >= -1`, goes straight to tail B at `0x1803c779f`.
- So a real male style-3 head always paints tail B, and paints tail A first on two of the three hash residues.

Both tails are the same shape: an x walk `i = -1 .. w` inclusive (`x = x+i`), an inner walk, a non-black anchor test, a short probe for the first empty cell past the anchor, then `hash(cursor) % 5`. The run is skipped when `%5 < 3`. When `%5` is 3 or 4 the run is 1 or 2 voxels, `FUN_180483da0` then `× xmm6` (`0.5`) and a mask clear.

| tail | entry | colour call | axis of the run | anchor |
|---|---|---|---|---|
| A | `0x1803c7166` | `0x1803c7490` | y, starting at the probed y | `(x+i, d+y-2, z+zi)`, `zi = 0..p8` |
| B | `0x1803c779f` | `0x1803c79a2` | z, starting at the probed z | `(x+i, y+j, z)`, `j = -1..d` |
| strand | `0x1803c8364` | `0x1803c8611` | y, downward onto the first empty cell | `(x+i, y+1, z+zi)`, `zi = -p9..p8` |

No instruction in `.text` except the style-3 stub reaches tail A or tail B. The default path does not. The strand is a different block; the default path does reach it, and style 3 also reaches its gate after the tails, with the hash-bit forced on.

---

## 1. Selector — `0x1803c60cb`

`eax` is saved as `r11+1` before the hash and is the running cursor both tails hash. The hash itself uses `ecx`/`edx` and does not clobber `eax`.

```
1803c60cb  lea      eax, [r11 + 1]
1803c60f2  imul     ecx, edx, 0xaaaaaaab
1803c60f8  cmp      ecx, 0x55555556
1803c60fe  setb     cl
1803c6101  mov      edx, dword ptr [rsp + 0x248]
1803c6108  cmp      edx, -1
1803c610b  setl     dl
1803c610e  or       dl, cl
1803c6110  je       0x1803c7166
1803c6116  mov      r11, qword ptr [rsp + 0xc8]
1803c611e  mov      ecx, dword ptr [rsp + 0x248]
1803c6125  cmp      ecx, -1
1803c6128  mov      edx, dword ptr [rsp + 0x250]
1803c612f  jl       0x1803c7739
1803c6135  cmp      edx, -1
1803c6138  jl       0x1803c7739
1803c613e  jmp      0x1803c779f
```

`setb` after `n * 0xaaaaaaab` vs `0x55555556` is the unsigned `% 3 == 0` test (`0→1`, `1→0`, `2→0`, `3→1`). `setl` is signed `w < -1`. `je` fires only when **both** are clear: `% 3 != 0` and `w >= -1` → tail A.

Otherwise `r11` is replaced with `y` (`[rsp+0xc8]`, stored `0x1803c47a6 mov [rsp+0xc8], r10` and `0x1803c46cb mov r10d, r9d` with `r9` the incoming y). Then `w < -1` or `d < -1` → `0x1803c7739` (neg-exit, §5). Else tail B.

Tail A's own exit is the other edge into that rejoin:

```
1803c71e2  cmp      esi, edx
1803c71e4  mov      r15, qword ptr [rsp + 0xd0]
1803c71ec  je       0x1803c611e
```

`esi` is the x index just finished, `edx` is `w`. For a real box the rejoin's two `jl`s are not taken, so A **always continues into B**. The previous note that treated A and B as exclusive was the first-destination reading only.

`r10` at style-3 entry is `z`. Last write on the path to the dispatch jump is `0x1803c56f2 mov r10d, [rsp+0x240]`; nothing from there to `0x1803c5829` writes `r10` (the next address-order write, `0x1803c5b7d`, is inside style 1, which the jump skips). `r8` at the dispatch is the colour buffer: the shared-loop back edge reloads it and only then exits.

```
1803c557f  mov      r8, qword ptr [rsp + 0x48]
1803c5584  je       0x1803c5772
```

Dispatch reloads, re-read this pass, and not rewritten before `jmp rcx`:

```
1803c577a  mov      r15, qword ptr [rsp + 0xd0]
1803c5782  mov      r12, qword ptr [rsp + 0xe0]
1803c578a  mov      r9d, dword ptr [rsp + 0x258]
1803c5792  mov      edx, dword ptr [rsp + 0x250]
1803c57c7  mov      r11, qword ptr [rsp + 0xd8]
1803c57cf  add      r11d, 4
```

`[rsp+0xd0] = x` (`0x1803c4856`), `[rsp+0xe0] = y+1` (`0x1803c4843 lea eax, [rdx+1]` / `0x1803c485e`), `[rsp+0x258] = p8`, `[rsp+0x250] = d`. Male `r11 = seed+6` is the prior trace of `[rsp+0xd8]+4`; not re-derived. `xmm6` is loaded once at `0x1803c5116` (`vmovss xmm6, [rip+0x1365ca]` → `0x1804fb6e8`, file float `0.5`) and is not written again until the epilogue restore at `0x1803c8308`. Both tail colour sites and the strand site therefore scale by that live `0.5`.

---

## 2. Tail A — `0x1803c7166`, colour `0x1803c7490`

Only inbound in the whole `.text`: `0x1803c6110 je` (selector). Byte scan of every `E9`/`E8`/`0F 8x`/`EB`/`7x`, not just the painter.

### Gate

```
1803c7166  test     r9d, r9d
1803c7169  mov      r11, qword ptr [rsp + 0xc8]
1803c7171  js       0x1803c772d
```

`r9` is still `p8`. If `p8 < 0` the voxel loops are skipped; `r11` has already been set to `y`, and `0x1803c772d` enters tail B if `d >= -1`, else the neg-exit:

```
1803c772d  mov      edx, dword ptr [rsp + 0x250]
1803c7734  cmp      edx, -1
1803c7737  jge      0x1803c779f
```

### Setup, `p8 >= 0`

`edx = d+y`, `edi = d+y-2`. Five y slots, all off that sum:

| slot | value | instruction |
|---|---|---|
| `[rsp+0x78]` / `edi` | `d+y-2` | `0x1803c7186 add edi, -2` |
| `[rsp+0x80]` | `d+y-1` | `0x1803c7193 lea ecx, [rdx-1]` |
| `[rsp+0xb8]` | `d+y` | `0x1803c71a9 mov [rsp+0xb8], rdx` |
| `[rsp+0xe8]` | `d+y+1` | `0x1803c719e lea ecx, [rdx+1]` |
| `[rsp+0x88]` | `d+y+2` | `0x1803c71b1 lea ecx, [rdx+2]` |
| `[rsp+0x104]` | `d+y+3` | `0x1803c7189 lea ecx, [rdx+3]` |

`ecx = -1` (`0x1803c71bb`), then `jmp 0x1803c71f2`.

### Outer loop — x

```
1803c71d0  mov      rsi, qword ptr [rsp + 0xd8]
1803c71d8  lea      ecx, [rsi + 1]
1803c71db  mov      edx, dword ptr [rsp + 0x248]
1803c71e2  cmp      esi, edx
1803c71ec  je       0x1803c611e
1803c71f2  mov      qword ptr [rsp + 0xd8], rcx
1803c71fa  add      r15d, ecx
```

Index `i` starts at `-1`. Each back edge reloads `r15 = x` and adds the new index, so **`x_voxel = x + i`**. Exit when the index just finished equals `w`. Inclusive range **`i = -1 .. w`** (`w+2` columns). `w == -1` exits before any voxel and still rejoins into B.

### Inner loop — z

```
1803c7202  xor      esi, esi
1803c7204  mov      r13d, r10d
1803c7210  lea      ecx, [rsi + 1]
1803c7213  inc      r13d
1803c7216  cmp      esi, r9d
1803c7219  mov      esi, ecx
1803c721b  je       0x1803c71d0
1803c721d  lea      ebp, [rsi + r10]
```

`zi` starts at 0. The compare uses the index just finished, against `r9` (`p8`, reloaded from `[rsp+0x258]` on the colour-done path `0x1803c7550` and the black-skip path `0x1803c7271`; the bounds skips do not write `r9`). Inclusive range **`zi = 0 .. p8`**. **`z_voxel = z + zi`**. `r13` is incremented in lockstep with `ebp` and is the z the write uses; the call passes `ebp`.

### Anchor test

In-bounds and non-black at `(x+i, d+y-2, z+zi)`, or the column is skipped (no hash consumed):

```
1803c7225  js       0x1803c7210
1803c722b  cmp      r15d, ecx
1803c722e  jge      0x1803c7210
1803c7237  cmp      edi, r8d
1803c723a  jge      0x1803c720d
1803c723c  cmp      ebp, dword ptr [r14 + 0xc]
1803c7240  jge      0x1803c720d
1803c7257  cmp      byte ptr [r12 + r9], 0
1803c7261  cmp      byte ptr [r12 + r9 + 1], 0
1803c7269  cmp      byte ptr [rdi + r9 + 2], 0
1803c727c  jmp      0x1803c7558
```

`js` is `(z+zi) | (x+i) | (d+y-2) < 0`. The three `jge`s are `x >= dimX`, `d+y-2 >= dimY`, `z >= dimZ`. The index just above the compares is `((dimY * z + (d+y-2)) * dimX + x) * 3` (`0x1803c7242..0x1803c7253`). All three colour bytes 0 → skip. `r12` here is `r8` (`0x1803c7230 mov r12, r8`), the buffer reloaded at `0x1803c557f`.

### Y probe — first empty cell at or above the anchor

Only reached when the anchor is non-black. Each candidate is dropped if it is `< 0` or `>= dimY`, or if its voxel is black; that candidate becomes `y_sel`. If `d+y+2` is also non-black, `y_sel = d+y+3`.

The first continuation check is `setg` on `d+y` (`0x1803c72ae cmp [rsp+0xb8], r8d` / `0x1803c72b6 setg`), which for integers is the same bound as `d+y-1 >= dimY`. The later three are `setge` on the candidate itself (`0x1803c731b`, `0x1803c7380`, `0x1803c73e0`). The last step:

```
1803c740d  mov      edi, dword ptr [rsp + 0x104]
1803c7414  cmove    edi, r9d
```

`[rsp+0x104] = d+y+3`, `r9d = d+y+2`. Black → `d+y+2`, else `d+y+3`.

So `y_sel` is the first of `{d+y-2, d+y-1, d+y, d+y+1, d+y+2}` that is out of range or black, or `d+y+3` if all five are in range and non-black. (`d+y-2` is only selected when it is `< 0`; it cannot be black, or the anchor test would have skipped the column.)

### Length roll and the colour call

```
1803c7418  lea      r8d, [rax + 1]
1803c7440  mov      edx, 0xcccccccd
1803c7445  imul     rcx, rdx
1803c7449  shr      rcx, 0x22
1803c744d  lea      ecx, [rcx + rcx*4]
1803c7450  sub      eax, ecx
1803c7452  cmp      eax, 3
1803c7455  jb       0x1803c7524
1803c7463  lea      r12d, [rdi + rax]
1803c7467  add      r12d, -2
```

`eax` on entry to the hash is the cursor (`r11+1` the first time, then the value saved across the previous call). `0xcccccccd >> 34` is unsigned `/5`; `eax` becomes `hash(cursor) % 5` in `0..4`. **`%5 < 3` → no voxels**, but the cursor still advances (`0x1803c7524 mov eax, r8d`). **`%5` is 3 or 4 → length `%5 - 2`**, so 1 or 2 voxels.

```
1803c747b  mov      dword ptr [rsp + 0x20], ebp
1803c747f  mov      rcx, rbx
1803c7482  lea      rdx, [rsp + 0x8c]
1803c748a  mov      r8d, r15d
1803c748d  mov      r9d, edi
1803c7490  call     0x180483da0
1803c7470  inc      edi
1803c7472  cmp      edi, r12d
1803c7475  jge      0x1803c7534
```

`FUN_180483da0(ctx=rbx, &colour=[rsp+0x8c], x=x+i, y=edi, z=z+zi)`. First y written is `y_sel` (the `jmp 0x1803c747b` skips the `inc`). Loop while `edi < y_sel + %5 - 2`. **Written y = `[y_sel, y_sel + %5 - 2)`.**

Scale and mask, same idiom as style 1:

```
1803c74b4  vmulss   xmm0, xmm6, dword ptr [rsp + 0x8c]
1803c74bd  vmulss   xmm1, xmm6, dword ptr [rsp + 0x90]
1803c74c6  vmulss   xmm2, xmm6, dword ptr [rsp + 0x94]
1803c74eb  mov      r10, qword ptr [rsp + 0x48]
1803c74f0  mov      byte ptr [r10 + rax], dl
1803c74f4  mov      byte ptr [r10 + rax + 1], r8b
1803c74f9  mov      byte ptr [r10 + rax + 2], r9b
1803c7517  and      qword ptr [r14 + rcx*8 + 0x60010], rax
```

`vcvttss2si` truncates toward zero. Index `> 0x1ffff` → `call 0x18013ae60` at `0x1803c576d` (`0x1803c7504 ja`). The write's z is `r13`, which matches `ebp` (§2 inner loop). After the run, `0x1803c7534` reloads `eax` from `[rsp+0xb0]` (the `lea r8d, [rax+1]` saved at `0x1803c745b`), `r10` from `[rsp+0x240]`, `r11` from `y`, `r9` from `p8`, then `jmp 0x1803c7210` (next z).

Elf/human substitution of the formulas above, not a separate simulation: `i = -1..10` so `x = 3..14`; `zi = 0..3` so `z = 9..12`; anchor y = `8+6-2 = 12`; probe candidates `12, 13, 14, 15, 16`, else `17`.

---

## 3. Tail B — `0x1803c779f`, colour `0x1803c79a2`

Inbound in the whole `.text`, two sites, both style 3:

- `0x1803c613e jmp` — selector, when A was not taken and `w, d >= -1`.
- `0x1803c7737 jge` — A's `p8 < 0` path, if `d >= -1`.
- plus A's finished loop, via the rejoin `0x1803c71ec → 0x1803c611e → 0x1803c613e`.

`r11 = y` on every one of those entries (`0x1803c6116`, or `0x1803c7169`, and the colour-done path reloads it at `0x1803c7a35` / A's `0x1803c753b`). `r10 = z` (dispatch value; A restores `[rsp+0x240]` on every path that clobbers it, including `0x1803c7543` and the probe's `0x1803c72c5` / `0x1803c7322` / `0x1803c7387`). `edx = d` (selector `0x1803c6128`, or `0x1803c772d`). `eax` is the cursor: `r11+1` if A did not hash, otherwise whatever A left.

### Z slots, computed at entry

```
1803c779f  lea      ecx, [r10 + 2]
1803c77a3  mov      dword ptr [rsp + 0x68], ecx
1803c77a7  lea      ecx, [r10 + 4]
1803c77ab  mov      dword ptr [rsp + 0x80], ecx
1803c77b2  lea      ecx, [r10 + 5]
1803c77b6  mov      dword ptr [rsp + 0xb0], ecx
1803c77bd  mov      ecx, 0xffffffff
```

The other two probe slots are prologue values, not recomputed here:

- `[rsp+0x60] = z+1` — `0x1803c477c lea r13d, [rdi+1]`, `0x1803c4775 mov edi, [rsp+0x240]`, `0x1803c4866 mov [rsp+0x60], r13d`. No `r13` write between the lea and the store.
- `[rsp+0xc4] = z+3` — `0x1803c47f0 lea ecx, [rdi+3]`, `0x1803c480d mov [rsp+0xc4], ecx`. `rdi` is not written between `0x1803c4775` and that lea (the box `call` does not clobber it).

A does not store either slot. The strand gate later overwrites `[rsp+0x60]`, but B runs before that gate.

### Loops

x, same shape as A: `i = -1 .. w` inclusive, `x = x+i`, exit `0x1803c77f0 je 0x1803c7739` when the finished index equals `w` (`0x1803c77df cmp esi, edx` with `edx = w` from `0x1803c77d8`, then `0x1803c77e1` reloads `edx = d` for the inner loop).

y:

```
1803c77fe  mov      edi, 0xffffffff
1803c781c  lea      ecx, [rdi + 1]
1803c781f  cmp      edi, edx
1803c7823  je       0x1803c77d0
1803c7825  lea      esi, [rdi + r11]
```

`j = -1 .. d` inclusive, **`y_voxel = y + j`**. `edx` stays `d`: the per-step reload is `0x1803c7815 mov edx, [rsp+0x250]`, and the bounds skips that jump to `0x1803c781c` do not write `edx`.

### Anchor

`(x+i, y+j, z)` in range and non-black, else next j, no hash:

```
1803c7832  or       ecx, r10d
1803c7835  js       0x1803c781c
1803c783b  cmp      r15d, ecx
1803c783e  jge      0x1803c781c
1803c7848  cmp      esi, edx
1803c784a  setl     r9b
1803c784e  cmp      r10d, r8d
1803c7854  setl     r10b
1803c785f  jne      0x1803c7805
1803c787b  cmp      byte ptr [r12 + r10], 0
1803c7888  cmp      byte ptr [r12 + r10 + 1], 0
1803c7890  cmp      byte ptr [r12 + r10 + 2], 0
1803c78ac  jmp      0x1803c781c
```

`r8d` at `0x1803c7844` is `dimZ`, `edx` at `0x1803c7840` is `dimY`. The `setl`/`and`/`cmp r10b, 1` is `y < dimY && z < dimZ`. All-zero colour → skip. `r10` is restored to `z` on the black skip (`0x1803c7892 mov r10d, [rsp+0x240]`) and on the out-of-y/z skip (`0x1803c7805 mov r10, r12`, and `r12` was set to `z` at `0x1803c7851` before `setl` clobbered `r10b`).

### Z probe

Walks `z+1, z+2, z+3, z+4`. Stops at the first candidate that is `< 0`, or whose voxel is black, and uses that z. If `dimZ - z` equals 1, 2, 3, or 4 at the matching step, selects `z_sel = dimZ` instead (one past the volume) and does not read further:

```
1803c790a  sub      r9d, r10d
1803c790d  cmp      r9d, 1
1803c7911  jne      0x1803c7a4a
1803c7aa3  cmp      r9d, 2
1803c7aa7  je       0x1803c7917
1803c7b09  cmp      r9d, 3
1803c7b0d  je       0x1803c7917
1803c7b78  cmp      r9d, 4
1803c7b7c  je       0x1803c791a
```

`0x1803c7917 mov r12d, r8d` is `dimZ`. The voxel tests are the same three-byte check as the anchor, at `(x, y, z+1)` (`0x1803c7a4d imul r10d, [rsp+0x60]`), `z+2` (`[rsp+0x68]`), `z+3` (`[rsp+0xc4]`), `z+4` (`[rsp+0x80]`). Last step:

```
1803c7bae  mov      r12d, dword ptr [rsp + 0xb0]
1803c7bb6  cmove    r12d, r9d
1803c7bba  jmp      0x1803c791a
```

`[rsp+0xb0] = z+5`, `r9d = z+4`. Black → `z+4`, else `z+5`.

There is also `0x1803c78b9 cmp r8d, r10d` / `0x1803c78c0 jle 0x1803c7917` (dimZ <= z → select z). The anchor gate already required `z < dimZ`, so that `jle` is not taken on any column that reaches the probe.

### Length and colour — same roll as A, along z

```
1803c791a  lea      r8d, [rax + 1]
1803c7942  mov      edx, 0xcccccccd
1803c7952  sub      eax, ecx
1803c7954  cmp      eax, 3
1803c7957  jb       0x1803c7a21
1803c7962  lea      ebp, [r12 + rax]
1803c7966  add      ebp, -2
1803c798c  mov      dword ptr [rsp + 0x20], r12d
1803c799c  mov      r8d, r15d
1803c799f  mov      r9d, esi
1803c79a2  call     0x180483da0
```

`%5 < 3` → skip, cursor advanced (`0x1803c7a21 mov eax, r8d`, and `0x1803c7a24` restores `r10 = z`). Else length `%5 - 2` (1 or 2). Call is `(ctx, &[rsp+0x8c], x=x+i, y=y+j, z=z_sel)`. The y-loop of the run is `inc r12d; cmp r12d, ebp; jge` (`0x1803c7980..0x1803c7986`), entered at `0x1803c798c`, so **written z = `[z_sel, z_sel + %5 - 2)`**.

```
1803c79c6  vmulss   xmm0, xmm6, dword ptr [rsp + 0x8c]
1803c79cf  vmulss   xmm1, xmm6, dword ptr [rsp + 0x90]
1803c79d8  vmulss   xmm2, xmm6, dword ptr [rsp + 0x94]
1803c79ed  imul     ecx, r12d
1803c79f1  add      ecx, esi
1803c79f6  add      ecx, r15d
1803c7a02  mov      byte ptr [r10 + rax], dl
```

Write index is `(dimY * z + y) * dimX + x` with that same `(x, y, z)`. Mask clear at `0x1803c7978`. `ecx > 0x1ffff` → abort `0x1803c576d`.

Elf/human substitution: `i = -1..10`, `x = 3..14`; `j = -1..8`, `y = 5..14`; anchor z = 9; probe `10, 11, 12, 13`, else `14`.

When the x loop finishes, B goes to the neg-exit `0x1803c7739` (§5), not to the epilogue.

---

## 4. Shared strand — `0x1803c8364`, colour `0x1803c8611`

Only inbound in `.text`: `0x1803c8306 jge`. The block sits after `ret` at `0x1803c8363`; it is not fallen into.

### The two gates, `0x1803c82f1`

```
1803c82f1  test     dl, 1
1803c82f4  je       0x1803c8308
1803c82f6  mov      eax, dword ptr [rsp + 0x260]
1803c82fd  neg      eax
1803c82ff  mov      dword ptr [rsp + 0x60], eax
1803c8303  cmp      r9d, eax
1803c8306  jge      0x1803c8364
1803c8308  vmovaps  xmm6, xmmword ptr [rsp + 0x150]
1803c8363  ret
```

Gate 1: `dl & 1`. Gate 2: `r9 >= -p9` (`[rsp+0x260]` is p9; the `neg` also overwrites `[rsp+0x60]`, which B has already finished with). Fail either → epilogue, no strand voxels. Elf/human `p8=3`, `p9=7`: `3 >= -7` is true, so gate 2 is not the random one.

Who supplies `dl`, whole-`.text` hits on `0x1803c82f1`:

| source | what it puts in `edx` | path |
|---|---|---|
| `0x1803c7712 jge` | `0x1803c7701 mov edx, [rsp+0x88]` | default. Male store of that slot is `0x1803c57fc mov [rsp+0x88], ecx` after hashing `[rsp+0xe8]` (`0x1803c57d3 mov rcx, [rsp+0xe8]`). Bit 0 of that hash. The prior note called this `hash(seedCur+3)&1`; the absolute salt of `[rsp+0xe8]` was a gap there and is not re-derived here. |
| `0x1803c7597` | `0x1803c7583 mov edx, [rsp+0x88]` | style 4's `jle` funnel. Inbound to `0x1803c7570` is `0x1803c6365 jle` (style 4 body). Also reloads `r10=z`, `r9=p8`. |
| `0x1803c75b9` | `0x1803c75a5 mov edx, [rsp+0x88]` | style 2's `jle`. Inbound `0x1803c650d jle → 0x1803c75a2`. Does not reload `r9`/`r10`/`r12` in that block. |
| `0x1803c75dd` | `0x1803c75c7 mov edx, [rsp+0x88]` | style 1's `jle`. Inbound `0x1803c683c jle → 0x1803c75c4`. Same, no `r9`/`r10`/`r12` reload. |
| `0x1803c7067` | `0x1803c7053 mov edx, [rsp+0x88]` | a sixth entry, in the region after style 2's start and before tail A. Reloads `r11` from `[rsp+0xd8]` and the hash bit. Which style body falls into `0x1803c7043` was **not** traced. |
| `0x1803c7794` | **`dl` forced to 1** | style 3, after the tails. See below. |

Default-path registers at the gate, from the dispatch reloads and the `ja 0x1803c7701` at `0x1803c5815` (nothing in `0x1803c578a..0x1803c5815` writes `r9`/`r10`/`r12`/`r15`/`r8`): `r15=x`, `r12=y+1`, `r9=p8`, `r10=z`, `r8=[rsp+0x48]`, `r11=seed+6` (male). The strand formulas below are in those registers. The style-1/2 skip funnels do not reload `r12`/`r15`/`r8`; whether those bodies left the dispatch values was not re-traced (the `jle`s are the "length ≤ 0, skip my body" edges, so they fire before those bodies' own loops, but that was not instruction-checked here).

Style 3 reaches this same gate after B's exit, and the hash bit is **not** re-tested:

```
1803c7772  mov      dl, 1
1803c7776  jne      0x1803c7782
1803c7782  mov      r12, qword ptr [rsp + 0xe0]
1803c778a  mov      eax, dword ptr [rsp + 0x248]
1803c7791  cmp      eax, -1
1803c7794  jge      0x1803c82f1
```

`0x1803c7782` reloads `r12 = y+1`. It does not reload `r9`/`r10`/`r11`. `r9` is still `p8` and `r10` is still `z` on the tail-B-exit path: B's bounds skips do not write `r9`, and every path that clobbers `r10` restores `[rsp+0x240]` (`0x1803c7a3d`, `0x1803c7a24`, `0x1803c7892`, `0x1803c7805`). For a real `w >= 0`, style 3 always arrives here, `dl` is 1, and the only remaining gate is `p8 >= -p9`.

The other style-3 arrival is the extra-loop fall-through `0x1803c82e3 mov dl, 1` / `0x1803c82ef jl` not taken / fall into `0x1803c82f1`. That block reloads `r15 = x` only. `r12`/`r10`/`r9`/`r11` at that fall-through were **not** fully traced (UNCONFIRMED).

### Loop

```
1803c8364  mov      rax, qword ptr [rsp + 0xc8]
1803c836c  lea      ecx, [rax - 4]
1803c836f  mov      dword ptr [rsp + 0xb0], ecx
1803c8376  add      eax, -3
1803c8379  mov      dword ptr [rsp + 0x80], eax
1803c8380  mov      eax, r10d
1803c8383  sub      eax, dword ptr [rsp + 0x260]
1803c838a  mov      dword ptr [rsp + 0x68], eax
1803c838e  mov      eax, 0xffffffff
1803c8393  jmp      0x1803c83bf
```

`[rsp+0xb0] = y-4`, `[rsp+0x80] = y-3`, `[rsp+0x68] = z-p9`, x index = `-1`.

x: `i = -1 .. w` inclusive, `x = x+i`. Back edge reloads `r15` from `[rsp+0xd0]`. Exit when the finished index equals `w` → epilogue, not another painter:

```
1803c83a8  mov      ecx, dword ptr [rsp + 0x248]
1803c83af  cmp      edx, ecx
1803c83b1  mov      r15, qword ptr [rsp + 0xd0]
1803c83b9  je       0x1803c8308
1803c83c4  lea      ebp, [rax + r15]
```

z:

```
1803c83cd  mov      r15d, dword ptr [rsp + 0x68]
1803c83d2  mov      esi, dword ptr [rsp + 0x60]
1803c8410  lea      eax, [rsi + 1]
1803c8413  inc      r15d
1803c8416  cmp      esi, r9d
1803c841b  je       0x1803c83a0
1803c841d  lea      r13d, [rsi + r10]
```

`esi` starts at `-p9` (the gate's store to `[rsp+0x60]`). Finished-index compare against `r9` (`p8`). Inclusive **`zi = -p9 .. p8`**, **`z = z+zi`**. `r15` starts at `z-p9` and increments with `r13`, so the write's z matches the call's z. After a run or a length-skip, `r10`, `r12`, `r9`, `r8` are reloaded (`0x1803c83e1`, `0x1803c83e9`, `0x1803c83f6`, `0x1803c83f1`; the length-skip at `0x1803c86a3 mov r12, [rsp+0xe0]` / `jmp 0x1803c83fe` joins that reload).

### Anchor and the downward probe

Anchor is `(x+i, r12, z+zi)`. On the default path `r12 = y+1`. In-bounds (`0x1803c8426 js`, `0x1803c842e jge` x vs dimX, `0x1803c8437 jge` y vs dimY, `0x1803c843d jge` z vs dimZ) and non-black (`0x1803c8450..0x1803c8465`, three bytes, all zero → next z, no hash). `r8` is the buffer.

Then a downward walk. Candidates, in order, and where the values come from:

| order | y | source |
|---|---|---|
| anchor, already non-black | `y+1` | `r12`, dispatch `[rsp+0xe0]` |
| 1 | `y` | `[rsp+0xc8]`, `0x1803c47a6` |
| 2 | `y-1` | `[rsp+0x108]`, `0x1803c4780 lea r12d, [r10-1]` / `0x1803c47da mov [rsp+0x108], r12` |
| 3 | `y-2` | `[rsp+0x110]`, `0x1803c4a5a mov rdx, [rsp+0xc8]` / `0x1803c4a69 lea eax, [rdx-2]` / `0x1803c4a6c`. Both the `d <= 3` path (`0x1803c4870 jl 0x1803c4961` / `0x1803c496a jmp 0x1803c4a69`) and the `d > 3` path (`0x1803c49b6 jge 0x1803c4a55`) reach that lea. |
| 4 | `y-3` | `[rsp+0x80]`, set at strand entry |
| else | `y-4` | `[rsp+0xb0]`, the `cmove` |

Each step: if the candidate is `< 0` (`or` with `x|z`, `js`) or its voxel is black, that y is `y_sel` and the walk stops. Last step:

```
1803c8552  mov      edi, dword ptr [rsp + 0x80]
1803c857e  mov      edi, dword ptr [rsp + 0xb0]
1803c8585  cmove    edi, edx
```

`[rsp+0x80] = y-3`, `[rsp+0xb0] = y-4`. Black at `y-3` → `y_sel = y-3`; non-black → `y_sel = y-4`. This is the `cmove` the previous note saw, but it is the last step of the walk, not the only choice. The earlier stops are `0x1803c848a js` / `0x1803c84c0 je` (y), `0x1803c84d4 js` / `0x1803c850a je` (y-1), `0x1803c851a js` / `0x1803c854c je` (y-2), `0x1803c855b js` (y-3).

### Length, colour

```
1803c8588  mov      rcx, r11
1803c858b  inc      r11d
1803c85b2  mov      edx, 0xcccccccd
1803c85c2  sub      eax, ecx
1803c85c6  cmp      esi, 2
1803c85c9  setl     cl
1803c85cc  sub      eax, ecx
1803c85ce  add      eax, -2
1803c85d1  test     eax, eax
1803c85d3  jle      0x1803c86a3
1803c85de  lea      r12d, [rdi + 1]
1803c85e2  sub      edi, eax
1803c85e4  inc      edi
1803c85fb  mov      dword ptr [rsp + 0x20], r13d
1803c860b  mov      r8d, ebp
1803c860e  mov      r9d, edi
1803c8611  call     0x180483da0
```

Cursor is `r11` (default male path: `seed+6`, then +1 per considered anchor). It advances **before** the length test, and the `jle` skip does not undo it, so a skipped run still consumes the hash. `esi` at the `cmp` is the current `zi` (not yet incremented).

`length = (hash(r11) % 5) - (zi < 2 ? 1 : 0) - 2`. `jle` skips when `length <= 0`.

- `zi >= 2`: length is 1 or 2, and only when `%5` is 3 or 4. Same as the tails.
- `zi < 2`: length is 1 only when `%5 == 4`; `%5 <= 3` paints nothing.

Written y is `[y_sel - length + 1, y_sel]` inclusive (the `sub`/`inc` then `inc edi; cmp edi, r12d` with `r12d = y_sel+1`, entered at `0x1803c85fb` so the first store is the low y). That is `length` voxels ending at `y_sel`: the first empty cell and the cells below it. Call is `(ctx, &[rsp+0x8c], x=x+i, y=edi, z=z+zi)`.

```
1803c8634  vmulss   xmm0, xmm6, dword ptr [rsp + 0x8c]
1803c863d  vmulss   xmm1, xmm6, dword ptr [rsp + 0x90]
1803c8646  vmulss   xmm2, xmm6, dword ptr [rsp + 0x94]
1803c865b  imul     ecx, r15d
1803c865f  add      ecx, edi
1803c8664  add      ecx, ebp
1803c866f  mov      byte ptr [r10 + rax], dl
1803c8696  and      qword ptr [r14 + rcx*8 + 0x60010], rax
```

`r15` is the tracked z, `edi` the y, `ebp` the x. Same `× 0.5`, same mask, same `0x1ffff` abort (`0x1803c8683 ja 0x1803c576d`).

Elf/human substitution: `i = -1..10`, `x = 3..14`; `zi = -7..3`, `z = 2..12`; anchor y = 7; probe `6, 5, 4, 3`, else `2`. `zi < 2` covers `z = 2..10`; `z = 11, 12` get the longer run.

---

## 5. Who reaches the tails

Whole-`.text` direct-branch scan (rel8 and rel32, `jmp`/`jcc`/`call`):

```
TAIL_A  0x1803c7166:  0x1803c6110 jcc     only
TAIL_B  0x1803c779f:  0x1803c613e jmp, 0x1803c7737 jcc8
REJOIN  0x1803c611e:  0x1803c71ec jcc     only
STRAND  0x1803c8364:  0x1803c8306 jcc8    only
```

`0x1803c6110` and `0x1803c613e` are the style-3 stub. `0x1803c7737` is A's `p8 < 0` path, which is itself only reached from `0x1803c7171` (tail A). **No other style, and not the default path, reaches tail A or tail B.**

Default is `0x1803c5815 ja 0x1803c7701` (and the dead-for-female `0x1803c57c2 jmp 0x1803c7701`). From there the only forward edge is `0x1803c7712 jge 0x1803c82f1` (strand gate) or `0x1803c7718 jmp 0x1803c8308` (epilogue). Female's table is `{1, 2}` (`0x1803c46f0 movabs rax, 0x200000001`), so a female call never indexes style 3.

Style 1/2/4 skip edges go to the strand gate (§4 table), not to `0x1803c7166` or `0x1803c779f`.

`0x1803c764f call FUN_180483da0` sits between tail A and the default label, but it is not a tail. Its block at `0x1803c7566` is reached from `0x1803c6416 jge` (style 4's region). Not entered from A or B.

### Neg-exit continuation, not a named tail

B's exit, the selector's `w < -1` / `d < -1`, and A's `p8 < 0 && d < -1` all land on `0x1803c7739`. That block hashes the cursor and may enter a further painter at `0x1803c7bbf`:

```
1803c7769  setb     al
1803c776c  cmp      edx, 2
1803c776f  setl     cl
1803c7772  mov      dl, 1
1803c7774  or       cl, al
1803c7776  jne      0x1803c7782
1803c7778  cmp      r9d, -2
1803c777c  jge      0x1803c7bbf
```

Taken when `d >= 2` and `hash(cursor) % 3 != 0` and `r9 >= -2`. `edx` on B's exit is `d` (`0x1803c77e1`). The only `.text` hit on `0x1803c7bbf` is this `jge`. The block contains colour calls at `0x1803c7e85` and, after `0x1803c7c15 je 0x1803c7f42`, at `0x1803c8220`, both followed by `vmulss xmm6`. Its x slots are `x-5..x-2` (`0x1803c7bbf lea eax, [r15-5]`, and `r15` was reloaded to `x` at `0x1803c77e8`). **The per-voxel y/z formula of this continuation was not reduced. UNCONFIRMED beyond the gate, the two call addresses, and the `× 0.5`.** It is not tail A or tail B. When the gate is not taken, style 3 falls into the strand gate with `dl = 1` (§4).

---

## 6. What a port should implement

Male style 3, real box (`w >= 0`, `d >= 0`):

1. If `hash(seed+6) % 3 != 0` and `p8 >= 0`: tail A. Cursor starts at `seed+7`.
2. Always tail B, cursor continuing from A if A ran, else `seed+7`. `r11` during B is `y`, not the seed.
3. Then the strand gate with the hash bit **forced on**, so only `p8 >= -p9` can suppress it. The per-cell strand hash starts at whatever `r11` B left. B's colour-done path reloads `r11 = y` (`0x1803c7a35`), and the exit path `0x1803c77d0` does not put the seed back. **The seed cursor at the strand, when reached from style 3, was not reduced to a closed form. UNCONFIRMED.** On the default path it is `seed+6`, cited above.

Default (`local_160 == 0`) and the style 1/2/4 skip edges do not paint A or B. They reach the strand only through `test dl, 1` on `[rsp+0x88]` and `p8 >= -p9`.

---

## 7. Gaps

- **Style-3 strand cursor.** After B, `r11` is `y` on the colour-done path. The exit block does not reload a seed. What `r11` the strand hashes when style 3 enters it is not a closed expression. The `dl = 1` force and the `p8 >= -p9` test are from the bytes.
- **Extra-loop geometry** at `0x1803c7bbf` / `0x1803c7f42` (§5). Gate and both `FUN_180483da0` sites are cited. Voxel coordinates are not.
- **Extra-loop fall-through registers** at `0x1803c82db` (§4). `dl = 1` and `r15 = x` are in that block. `r12`/`r10`/`r9`/`r11` were not traced across the extra loop.
- **`0x1803c7067` style identity.** It reloads the hash bit and enters the strand gate. Which body falls into `0x1803c7043` was not traced.
- **Style 1/2 skip-edge `r12`/`r15`/`r8`.** Those funnels reload `edx` from `[rsp+0x88]` and not those three. The strand formulas are stated for the default path, where the dispatch reloads are intact.
- **`[rsp+0xe8]` absolute salt** is still the prior gap. The gate hashes that slot; this pass did not re-derive it.
- **`dimZ - z == k` selecting `z_sel = dimZ`** in tail B is what the compares do. It was not simulated against a real volume, so whether `dimZ` is a paintable coordinate or a one-past bound is the volume's convention, not re-checked here. The write still range-checks `z < dimZ` before storing (`0x1803c79c0 cmp r12d, [r14+0xc]` / `jge` skip).
- No C++ was written. No file under `cwo-cgen` was edited.
