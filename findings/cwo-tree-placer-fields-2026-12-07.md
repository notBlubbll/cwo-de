# Tree cell fields: who writes cell+4 and cell+0xb (0.2.5, 2026-12-07)

Build `c5c08b24…`, SHA256 `574fe21b…`, image base `0x180000000`. Every address below was checked against that file. The decompile files under `re\decomp\` are the **0.2.1** build (same function bodies, addresses `0x18036xxxx`); do not cite them for 0.2.5.

## 1. The writer

`FUN_18024afd0` (1,944 B) is the only function that writes the tree kind byte. A scan of `.text` for `mov byte ptr [r+disp8], 0x1f` with `disp8 == 0x0f` returns exactly one real instruction:

```
0x18024b21b  41c6410f1f   mov byte ptr [r9 + 0xf], 0x1f
```

(`0x1800f54d6`, `0x180338fd9`, `0x18039e3f9` are the same bytes inside unrelated instructions.)

Call chain, all direct `E8`/`E9` (`re\xref025.py`):

| function | role | caller |
|---|---|---|
| `FUN_18023f690` | kind dispatcher, `cmp r10d, 0x1d` / `ja` default at `0x18023f69c` | `FUN_18023bfa0`, 12 sites |
| `FUN_1802472a0` | planner: 128 placement attempts, clearance scan, then the stamp | kind **36** → `jmp 0x1802472a0` at `0x18023f715` (jump table `0x180515c78`, index = kind−7) |
| `FUN_18024afd0` | stamper | `FUN_1802472a0+0x3af` |
| `FUN_18024a810` | dims roller (1,965 B) | `FUN_18024afd0+0x3a` and `FUN_1802472a0+0x44` |

Kind 36 is the GNOLL SETTLEMENT entry of `constructFamily` (doc `STRUCTURES.md:1507`). The same stamper produces all three organic kinds: rim cells get `0x1f`, hole cells `0x1d`, the centre cell `0x1e`. There is no separate forest placer.

The earlier note naming `FUN_18036fc80` / `FUN_18036bf50` / `FUN_18036f4c0` (`.opencode-findings\cwo-roads-seeding-decompile-2026-12-04.md:298-329`) describes these exact bodies at their **0.2.1** addresses. In 0.2.5 those VAs are mid-instruction (`0x18036fc80` decodes as `add dword [rbp-0x7b], eax`).

## 2. What the cell offsets actually are

`FUN_18024afd0` keeps `r11 = param_1 + 6` (`0x18024b05b  4d8d5f06  lea r11, [r15 + 6]`) and indexes cells as `[r11 + r14*8]`, i.e. `param_1 + 6 + (wrappedIndex)*0x18`. So **cell+N = record+(N+6)**. Verified stores:

```
0x18024b1b7  6647897cf304   mov word ptr [r11 + r14*8 + 4], r15w     ; record+10 = cell+4  (the dims word)
0x18024b20c  43885cf30b     mov byte ptr [r11 + r14*8 + 0xb], bl      ; record+0x11 = cell+0xb (seed low byte)
0x18024b1aa  47887cf311     mov byte ptr [r11 + r14*8 + 0x11], r15b   ; record+0x17 = cell+0x11 (local index)
0x18024b21b  41c6410f1f     mov byte ptr [r9 + 0xf], 0x1f              ; record+0x15 = cell+0xf (kind)
0x18024b220  41c6410910     mov byte ptr [r9 + 9], 0x10                ; record+0x0f = cell+9  (extent 0x10)
```

The 0.2.1 decompile's `param_1+0x17` for the local index (`re\decomp\FUN_18036fc80.condensed.c:95`) is this store mis-read by six bytes. The plane-minus-6 alignment guessed in the seeding note (`:325-329`) is therefore exact, not inferred: the emitter computes the same base.

`FUN_1800e5ea0` builds its cell pointer and hands it to the shape test untouched:

```
0x1800e5f44  4d8d3cc1   lea r15, [r9 + rax*8]     ; r9 = param_4, rax = wrapped cell index * 3
0x1800e663c  4c89f9     mov rcx, r15
0x1800e6647  e864a20200 call 0x1801108b0
```

`rax*8` with `rax = index*3` is `index*0x18`, so the emitter and the stamper agree on the record base.

## 3. The u16 at cell+4 — formula (EXACT given the seed)

Computed once per patch by `FUN_18024a810(out, seed)` and packed in the stamper, then written to **every** cell of the patch (the value lives in `[rsp+0xc8]` before the loop, `0x18024b08e`).

Scalar head of `FUN_18024a810`, each roll = `mix(imul(seed ^ SALT, 0x165667b1) + 0x391b52f4)` with `mix(h) = imul((h>>>13) ^ h, 0x4bf19f61)` then `>>>16 ^` itself:

| field | salt (VA of the immediate) | formula |
|---|---|---|
| `W` | `0x9e3779b9` @ `0x18024a899` | `roll % 3 + 7` |
| `H` | `0x3c6ef372` @ `0x18024a8ee` | `(roll & 3) + 6` |
| `c8` | `0xdaa66d2b` @ `0x18024a921` | `(roll & 3) * 4 + 0xc` ∈ {12,16,20,24} |
| `c4` | `0x1715609d` @ `0x18024a9aa`, count `0x78dde6e4` @ `0x18024a97b` | OR of the first `n+1` nibbles of `DAT_1805104c0`, `n = roll2 & 3` |

`DAT_1805104c0` = `04 02 08 01` (file read). Nibble selection, from the decompile of `FUN_18024a810` (`:121-126`), which is byte-identical to the verified 0.2.1 body:

```
b = TAB[idx & 3]
if (n != 0) b |= TAB[(idx+1) & 3]
if (n > 1)  b |= TAB[(idx & 3) ^ 2]
if (n > 2)  b |= TAB[(idx-1) & 3]
```

Pack (`0x18024b05f-0x18024b08b`, verbatim):

```
0x18024b05f  lea eax,  [rdx + 0xfffa]          ; W - 6
0x18024b06a  lea r8d,  [r9*4 + 0xffe8]         ; H*4 - 24
0x18024b072  or  r8d,  eax
0x18024b075  movzx eax, byte ptr [rsp+0x74]    ; c4
0x18024b07a  shl eax,  4
0x18024b07d  or  eax,  r8d
0x18024b080  shl r10d, 6                       ; (c8<12 ? c8-9 : c8-12) & 0x3fc
0x18024b084  and r10d, 0xff00
0x18024b08b  or  r10d, eax
```

So `u16 = ((t & 0x3fc) << 6) | (c4 << 4) | (H*4 − 24) | (W − 6)` with `t = c8>=12 ? c8−12 : c8−9`, truncated to 16 bits (`mov r15w` at `0x18024b1b7`).

### How the emitter reads it (EXACT)

`FUN_1801108b0`, tree branch:

```
0x180110ae3  movzx edx, word ptr [rcx + 4]
0x180110aea  shr   r8d, 6
0x180110aee  and   r8d, 0xc
0x180110af2  add   r8d, 0xc          ; radius
```

Because `c8 ∈ {12,16,20,24}`, `(c8−12)>>2 ∈ {0,1,2,3}` and **the radius is exactly `c8`**. The low bits are independent of it: bits 0-1 = `W−6` ∈ {1,2,3} (centre-x lane), bits 2-3 = `H−6` ∈ {0,1,2,3} (centre-z lane), bits 4-7 = `c4` (the notch mask). `organic025.js:99` already decoded this correctly; only its input was wrong.

## 4. The byte at cell+0xb

Written for **every** cell first, then overwritten for bush cells only.

- Default (`0x18024b20c`): `bl`, and `ebx = r9d = param_4` at entry (`0x18024afe3  mov ebx, r9d`). So trees (`0x1f`) and rocks (`0x1e`) carry **the patch seed's low byte**. Nothing hashes it.
- Bush cells (`0x1d`) replace it. The hash is at `0x18024b22d`:

```
0x18024b22d  imul ebp, r8d, 0x9e3779b9     ; r8d = column
0x18024b234  xor  ebp, ebx                  ; ^ seed
0x18024b236  imul ebp, ebp, 0x165667b1
0x18024b23c  add  ebp, dword ptr [rsp+0x58] ; row * -0x9499d5b + 0x391b52f4
```

then the usual `>>>13 ^ ; * 0x4bf19f61 ; >>>16 ^` — i.e. `mix((col * -0x61c88647 ^ seed) * 0x165667b1 + (row * -0x9499d5b + 0x391b52f4))`. It needs the hole's `(col, row)` inside the patch.

## 5. What the viewer can and cannot compute

`cwo-tgen\web\js\tgen.js` exposes tile kinds, hashes and coordinates. It does **not** expose the patch seed or a cell's position within its patch. Both are decided by `FUN_1802472a0` (`:363-368` rolls the origin, `:384-403` rejects occupied ground, `:445` stamps), which runs over the whole 64×64 area grid. Reproducing it means porting the planner, not a formula.

Given a seed the word is pure, so `organic025.js` now derives one:

```
seed = mix(imul(cellX, 0x165667b1) + imul(cellZ, 0x27d4eb2f))     // INFERRED
```

This is the planner's own mix (`(i*0x4f + seed) * 0x165667b1 + ax*0x27d4eb2f`, `FUN_1802472a0.condensed.c:363`) with the attempt term dropped and `(cellX, cellZ)` standing in for `(seed, ax)`. It is **not** the game's seed. It is tagged INFERRED in the source.

Also INFERRED, and the larger miss: `b11` (cell+0x11) is `col | (row<<4)`. The port passes 0, i.e. it draws every tree as the patch's corner cell. Real rim trees sit elsewhere in the W×H rectangle, and that is exactly what shifts the ring centre through `shapeTree` (`organic025.js:100-101`). Recovering it needs the planner.

## 6. Effect on the canopy

`cwo-tgen\web\js\organic025.js` `cellFields` now calls `patchWord(seed)`. The old stand-in fed a single mixed **byte** into `u4`, and a byte can never set bits 8-9, so `((u4>>>6) & 0xc) + 0xc` was 12 for every cell. Smoke (`node tests/test_emitters_smoke.js`, TGen absent → noise 0, ground 600):

| cell | real radius | real voxels | real reach | stand-in radius | stand-in voxels | stand-in reach |
|---|---|---|---|---|---|---|
| (0,0) | 24 | 456 | 8.28 | 12 | 713 | 9.30 |
| (3,7) | 24 | 467 | 8.28 | 12 | 705 | 9.30 |
| (100,250) | 20 | 592 | 8.75 | 12 | 724 | 9.30 |
| (12345,67890) | 12 | 721 | 9.30 | 12 | 721 | 9.30 |
| (−4,19) | 24 | 456 | 8.28 | 12 | 732 | 9.30 |

Tree voxels over the five cells: **2,692 real vs 3,595 stand-in**. Over a 32×32 block the real radius splits 264 / 257 / 251 / 252 across 12 / 16 / 20 / 24; the stand-in is 12 everywhere. Rock stays 330 and bush 784 — neither reads the word (`shapeRock` takes no cell, `shapeBush` reads only `b11`).

The reach barely moves (9.30 → 8.28) because the measured corner is the ring's tangent point, not its radius. The voxel count is the honest signal: the higher the rolled radius, the thinner the ring, the fewer leaves. With `b11 = 0` the ring is still centred on the corner, so a radius-24 tree only grazes the cell. A real rim cell, whose `b11` puts the centre nearer the cell middle, would fill more of it. That gap stays open until the planner is ported.

## 7. Still OPEN

- The patch seed (`FUN_1802472a0` param_4) and which attempt succeeds. Needs the area grid, the clearance scan and the 128-attempt loop. Named precisely in §8 — not a formula over `(cellX, cellZ)`.
- The cell's `(col, row)` inside the W×H patch → `b11`, and for bush cells the hole hash at cell+0xb. Same gap: the winning origin is an output of that scan.
- `FUN_180111db0`, the ground sampler (unchanged, already marked OPEN in `columnBase`).

## 8. Planner chain — feasible? No (2026-12-07, second pass)

No Ghidra run. Callers are `re\xref025.py` on the 0.2.5 image. The planner body was checked by disassembly of `FUN_1802472a0` (`0x1802472a0–0x180247678`) and of the special-roll head of `FUN_18023bfa0`; the 0.2.5 decompile `re\decomp\FUN_18023bfa0.condensed.c` (pdata size 2846, matches) supplies the control flow between those sites. Salts below were found as immediates in that image, not copied from the 0.2.1 file.

### Who calls the stamper

| site | caller | what it passes |
|---|---|---|
| `0x18024764f` | `FUN_1802472a0+0x3af`, the only caller | `rcx` = grid (`[rsp+0x58]`, entry `r8`), `r9` = seed (`[rsp+0x30]`, entry `r9`), `[rsp+0x20]` = orientation byte |
| `FUN_18023f690+0x85` | the only caller of `FUN_1802472a0` | case `0x24`: `FUN_1802472a0(param_2, param_3, param_4, param_5)` → `(ax, ay, grid, seed)` (`re\decomp\FUN_18023f690.condensed.c:78-79`) |
| 12× `in_FUN_18023bfa0` | the only caller of `FUN_18023f690` | the scheduler. Kind 36 is not in its first lottery (kinds 7..0x13 only, `:65-74`) |

### How the seed is chosen

Kind 36 is one outcome of the special-building roll, and it is attempted once.

1. The roll never runs if the area class byte is `0x0d` (`:33`), if `FUN_18024c2a0(ax, ay, 0x434f4e53)` (`'CONS'`, immediate at `0x18023c0e3`) says no (`:126-131`, the `== 1` arm also needs a `% 100 < 0x28` roll), or if the `0xc0`-stride scan of the area buffer hits a byte `< 6` with its bit set in `0x26` (asm `0x18023c1e0 cmp edx, 5` / `bt` / `jb 0x18023caac`, loop ends at `cmp rax, 0x180c3`).
2. Otherwise `mix(ax*0x165667b1 + ay*0x27d4eb2f + 0xe18a3737) % 10 == 0` selects kind `0x24`. Asm `0x18023c205 lea eax, [rdx - 0x1e75c8c9]` (that displacement is `+0xe18a3737`), then `0x18023c21f imul eax, ecx, 0xcccccccd; ror eax, 1; cmp eax, 0x1999999a; jb`. The idiom is exactly `% 10 == 0` (100000 consecutive inputs, 0 mismatches). The other 90% take a `% 100` ladder: `6`, then `0x11`, then `DAT_1805104c4[mix % 3]` = `0f 10 23`, then `0x14..0x18` (`0x18023c25c-0x18023c2ae`).
3. The chosen kind is found in `DAT_18051048c` = `06 11 0f 14 15 16 17 18 24` (file read) and the nine slots are tried in order until one returns nonzero (`:207-351`). Kind `0x24` is the last byte, index 8, and the decompile's index math (`:223-236`) sends that index to the first call, whose salt is `0xaa31923d` (immediate at `0x18023c5a0`). The other eight salts (`0x807a97e9`, `0xf52fd2`, `0x816fc7bb`, `0x1ea5fa4`, `0x8264f78d`, `0x2df8f76`, `0x835a275f`, `0x3d4bf48`, all present in the function) are the retries, and they pass a different kind. So a plot's seed is

```
inner = mix(ax*0x165667b1 + ay*0x27d4eb2f + 0xbec20426)     // :38-41, immediate 0x18023bfd9
seed  = mix(inner*0x165667b1 + (ax+ay)*0x27d4eb2f + 0xaa31923d)
```

Index → first-call is read from the decompile, not re-executed. The salt itself is in the image.

### What `(col, row)`, `H`, `W`, `c4`, `t` are

`H`, `W`, `c4`, `t` are not per cell. `FUN_1802472a0` calls `FUN_18024a810` once (`0x1802472e4`) and the stamper packs one u16 for every cell of the patch. That pack is already `patchWord` in `organic025.js`. `W ∈ {7,8,9}`, `H ∈ {6,7,8,9}`.

The planner then places the rectangle. Asm, all in `FUN_1802472a0`:

- Class gate before any attempt: `cmp byte [grid+4], 0xb; ja tail; mov ecx, 0xb3d; bt ecx, eax; jae tail`, and the tail is `add al, 0xf1; cmp al, 4; jbe enter` (`0x1802472bf-0x1802472d5`, `0x180247658-0x18024765c`). So the area class must be in `{0,2,3,4,5,8,9,11}` or `{15..19}`. `0xb3d` has bits 0,2,3,4,5,8,9,11.
- 128 attempts, `cmp r13d, 0x80` at `0x180247353`.
- `col = mix((i*0x4f + seed)*0x165667b1 + ax*0x27d4eb2f) % (0x3a − W)` — `imul eax, r13d, 0x4f` at `0x180247360`, `div dword [rsp+0x3c]` at `0x18024738c`.
- `row = mix((i*0x61 + seed)*0x165667b1 + ay*0x27d4eb2f) % (0x3a − H)` — `0x61` at `0x180247392`, div at `0x1802473b9`.
- The window is `[col+1, col+W+5) × [row+1, row+H+5)`. `W+5` and `H+5` are saved at `[rsp+0x60]` / `[rsp+0x68]` (`add eax, 5` at `0x18024733b`, `add ecx, 5` at `0x180247325`); the scan is `lea esi, [rcx+1]` / `lea r14d, [rcx+r8]` at `0x1802473de-0x1802473e2` and the same for the row at `0x1802473c0-0x1802473c8`, index `& 0x3f`.
- Winning origin is `(col+3, row+3)`: `lea edx, [rcx+3]` / `lea r8d, [rax+3]` at `0x1802474cc` / `0x1802474cf`.
- Orientation byte, passed on the stack: low 3 bits and bits 6-7 from `mix(i*0x27d4eb2f + seed*0x165667b1)` (`0x1802474d3-0x1802474fd`, `and esi, 0xc0` at `0x180247531`), top 3 bits from `row`. It is stored at cell+0x1c. The emitter's tree shape does not read it.

Inside the stamp, cell `(col, row)` of the W×H rectangle gets `b11 = col | (row<<4)` and `cell+0xb = seed & 0xff` (trees and rocks; bushes overwrite `+0xb` with the hole hash, §4). World cell = `(originX + col, originY + row) & 63` in that area.

### Feasibility — no

Nothing the viewer has supplies the inputs.

- `tgen.js` `featureAt` (`web\js\tgen.js:543-553`) returns a class-`0xe` feature tile and sets `kind` by `cA >= 0.5`. `app.js:652` draws that tile with `Organic025.build(f.tx, f.tz, f.kind, groundH)`. Those tiles are not cells of a kind-36 plot, and `tileRec` does not build the 0x18-byte area record.
- `World2019.height` is the macro height chain. `__realPoiCells` (`web\js\world2019.js:1101-1114`) is an optional static capture of specific cells, not a function of an arbitrary viewer coordinate, and `organic025.js` never reads it.
- The clearance scan is what picks the attempt, and the attempt is what picks the origin. Without the area records, the seed formula cannot be applied: most areas never roll kind 36, and a cell that does has a `b11` measured from the winning origin, not from its world coordinate.

No JS derivation. `cellFields` is unchanged; the coordinate mix stays marked INFERRED. Tree voxel counts stay the §6 figures (2,692 vs 3,595 on the five smoke cells). No delta this pass.
