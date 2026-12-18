# CWO 0.2.5 — decoration / scenery emitters (`0x18048xxxx` family) + Phase E chooser

Build: `cubeworld-avx2.dll` SHA256 `574fe21baa2bce757832de126ed57941c45433ee96fced25ee6d7023b75c8f17`
(Ghidra project `re\ghidra-proj\cwo025`, image base `0x180000000`).
Quotes are verbatim from `re\decomp\FUN_<addr>.condensed.c` (line numbers as `file:line`) unless tagged
`DISASM` (capstone on the real DLL; addresses in `FUN_1804d3ab0` are absolute) or `DLL` (pefile constant read).

**Reading status.** Fully read: `FUN_1804e9240`, `1804875c0`, `180487a30`, `180488440`, `1804891b0`,
`180489110`, `18048a2e0`, `18048be90`, `180485b20`, `18048f9e0`, `18048a380`, `18048c030`, `18048e160`,
`18048efc0`, `180484000`, `180484a60`, `180484f70`, `1801143a0`, `180114510`, `1800e0420`, `1800e05e0`,
`1800e0800`. Read but only partly resolved: `FUN_18048cae0`, `180485300`, `180485d30`, `18048b010`
(the simplex-noise radius maths is summarised, not derived). Dispatcher: only `0x1804d8f20–0x1804d9f26`
disassembled; the type-2/3 grid-loop call site (`0x1804d9540–0x1804d9883`) was NOT read.

## Summary table

| function | what it builds | trigger | variation |
|---|---|---|---|
| `FUN_1804e9240` | Phase E chooser: 0x11-byte result `{type, f32 size, int, 0, flag}` | `cell[0xe]∈{1,3,4,5,6}`, `cell[0x15]!=0x0e`, `cell[0x17]==0`, `cell[0xf]==0` | `roll(x,z,0x3b0b357e)%100`: `<2`→type 1, `<4`→type 2/3, else none |
| `FUN_1804875c0` | type 1: **leaves-only bush** — central blob (type 8) + 4 drooping leaf-disc arms (type 8) | chooser type == 1 | radius `max(1, 0.1·(int)(cell[8]·0.5 + h%7 + 10))`, height `2r` |
| `FUN_1804891b0` (via thunks `180489110` = type 2, `18048a2e0` = type 3) | type 2/3: **leaf cylinder** (type 8) + up to 2 noise blobs of **Undergrowth (12)** or **Grass (4)** | chooser type 2/3 (grid loop + one final call) | radius = chooser size 2..5; hollow ring (1-in-3 flag, type 2 only); each blob 50 % |
| `FUN_18048a380` | fallback for `cell[0xe]∈{1,2}` when chooser gave none: central blob + 4 arms + 5/8 branch arms, each ending in a Grass/Undergrowth noise blob + a 0x28-byte anchor record | `cell[0xe]-1 ∈ {0,1}` | radius `max(1,0.1·param_7)`; arms `5` or `8` (`param_8<0x33` → 10); random yaw per arm |
| `FUN_18048efc0` | `cell[0xe]==3`: thin leaf column + 30 stacked Grass/Undergrowth discs + 3 single-voxel blades | jump-table index 2 | column height `param_7·1.5 + param_8`; disc radius `max(1, 0.15·param_7)`; 30 layers |
| `FUN_18048e160` | `cell[0xe]==4`: central blob + 4 arms + leaf pads, then Grass/Undergrowth noise blobs | index 3 | radius `max(1, 0.05·param_7)`; `param_7<3` → 6 pads, else 5 walks of `param_7/3` steps |
| `FUN_18048cae0` | `cell[0xe]==5`: leaning tapered **leaf column** (type 8) + a helix of **Grass (4)** discs + spawn record | index 4 | height `max(8, 1.2·param_8)`; lean `2π·roll`; arms `roll%3+5`; layer shade 0.85/1.0 |
| `FUN_18048c030` | `cell[0xe]==6`: central blob + 4 arms + 5 yaw-random arms + 6 Grass noise blobs | index 5 | radius `max(1,0.1·param_7)`; 6 blobs at `param_7·0.5·(0.75+0.25u)` |

**No emitter in this family writes BlockType 7 (Tree), appends a `.cub` object record, or writes type 20.**
They write only **4 (Grass), 8 (Leaves), 12 (Undergrowth)** (EXACT, cited per function below).

## 1. Shared frame and write rules

### 1.1 Dispatcher call frame (EXACT, DISASM)
All six direct emitters and the chooser are called from `FUN_1804d3ab0` with one frame (example
`0x1804d99ac–0x1804d9a13`, `FUN_18048a380`):

```
rcx=[rbp+0x1840] world; edx=[rbp+0x184c]; r8d=[rbp+0x1850]; r9=[rbp+0x1770] (world X)
[rsp+0x20]=[rbp+0x1750] (world Z)   [rsp+0x28]=[rbp+0x16c0] (ground y, int)
[rsp+0x30]=[rbp+0x16a8] (size int)  [rsp+0x38]=[rbp+0x16a0] (cell[8])
[rsp+0x40]=xmm12  [rsp+0x48]=xmm13  [rsp+0x50]=xmm12  [rsp+0x58]=[rbp+0x16e4]   (floats)
```
with `0x1804d8fd5: movzx eax, byte ptr [rbx + 8]; mov [rbp+0x16a0], eax` and
`0x1804d9019: mov [rbp+0x16c0], rax` where `rax = (int)(FUN_180111db0(...) + xmm7)`.
So in every emitter: `param_4` = tile world X, `param_5` = tile world Z, `param_6` = ground y,
`param_7` = size int, `param_8` = `cell[8]`, `param_9..12` = four floats (`xmm12`, `xmm13`, …).
`xmm12/xmm13` are reloaded from `[rbp+0x16d8]/[rbp+0x16dc]` (`0x1804d9073/0x1804d907b`), a record
filled by `FUN_18036d260` — **INFERRED**: per-tile climate values (they are passed as the
temperature/precipitation arguments of the palette, §2).

### 1.2 Palette selector `FUN_180484000(x, z, &A, &B, t, p, c, b)` (EXACT formulas)
Constants (DLL): `DAT_180525ac8 = −0.35`, `DAT_1804fe5c0 = 5`, `DAT_1804fb6e8 = 0.5`, `DAT_1804fe5cc = 80`,
`DAT_1804fe678 = −80`, `DAT_1804fe6a0 = −20`, `DAT_1804ff0a0 = (220, 235)`, `DAT_1804fe704 = 100`,
`DAT_1804fe618 = 60`. Let `r_k = roll(k)` (the brief's `roll`), `R = mix(x,z)` lane 0.

- **Branch G** (`FUN_180484000.condensed.c:78-81`): `roll(R+1)%1000/1000 < (t − 0.35)·5` **or** `roll(R+2) % 3 == 0`
  (the `* -0x55555555 < 0x55555556` idiom is `mod 3 == 0`, verified numerically over 200 000 values).
  `A = (R−20, G−20, B+80)` with `B = roll(q+2) % 30`, `G = roll(q+1) % 60 + 100`,
  `R = (0.5 − p)·80 + roll(q) % 20`; if `0.5 < p`: `B += (0.5 − p)·(−80)` (lines 83-110).
  `B-colour = A + (roll(q+3) % 100 + 50)` on R and G (lines 103-109). **INFERRED: green/wet palette.**
- **Branch D** (`param_6 < 0.5`, lines 118-138): `A = (roll(R+3)%55 + 200, roll(R+3+1)%150, roll(R+4)%50)`,
  `B-colour = A + (roll(R+5)%100 + 60)` on R,G. **INFERRED: dry/autumn palette.**
- **Branch W** (else, lines 139-213): coin `roll(R+3) & 1 == 0` → `A = (150 + u + roll%100, u, roll%230 + u)`, `u = roll%80`;
  else `A = (roll%50 + 240, …)` with a vector `mod 7` chain (not resolved). `B-colour = A + (roll(R+6)%50 + 100)`.
- **Cold blend** (`0.01 < c`, lines 214-259): `A = lerp(A, (roll%80+140, 100, 100), c)`, `B = lerp(B, (60,60,60), c)`.
- **Snow line** (`t < 0.3`, lines 260-265): `A = B = (220, 235, 320)`:
  `*(ulonglong *)param_3 = DAT_1804ff0a0; param_3[2] = 320.0;`
- **Blend b** (`0.3 < b`, lines 266-308): `A = lerp(A, (200..255, 0, roll%200), b)`, `B = lerp(B, (roll%55+200, 100..149, roll%55+200), b)`.

`FUN_180484a60` (used by `FUN_18048efc0`) and `FUN_180484f70` (used by `FUN_18048e160`) are two
smaller variants of the same selector with different base palettes (`FUN_180484a60.condensed.c:39-59`,
`FUN_180484f70.condensed.c:37-46`); both apply the same cold blend and the same `t < 0.3 → (220,320,320)` snow line.

### 1.3 Material gate (shared by every primitive here) (EXACT code, INFERRED meaning)
Write gate, e.g. `FUN_180487a30.condensed.c:283`:
```
if ((bVar11 != 0x14) && ((bVar11 < 2 & bVar2) == 0)) {
```
and the read that produces `bVar11` (BlockType of the existing voxel) and `bVar2` (`FUN_180487a30.condensed.c:232-239`):
```
if (uVar17 < 0x1f5) { bVar2 = 0; bVar11 = 10;
    if ((bVar8 == 0) || (bVar2 = 0, uVar16 >> 0x18 == 0x14)) goto LAB_18048819c; }
bVar2 = (byte)(uVar16 >> 0x10); bVar11 = bVar8;
```
Consequences (EXACT):
- the emitters write where the existing type is **not 20**, except Air/Solid (types 0/1) whose **red byte is odd**.
- **Below y = 501** (`0x1f5`) an existing **Air (0)** or **LightSource (20)** voxel is treated as
  `bVar2 = 0, bVar11 = 10` (Snow) for the test — i.e. it passes the gate and **is overwritten**.
  At y ≥ 501 a LightSource voxel keeps type 20 and is **protected**.
- `FUN_18048cae0` and `FUN_18048f9e0` use the explicit mask form
  `if ((local_134 >> 0x18 < 0x15) && ((0x100401U >> (local_134 >> 0x18 & 0x1f) & 1) != 0))` —
  `FUN_18048f9e0.condensed.c:153` — `0x100401` = bits 0, 10, 20 → only **Air, Snow, LightSource** may be overwritten.

**Answer to key question 3 (why `(mat>>24)==20`):** it is not a property of the decoration but of the
shared "read with default" idiom. Every emitter inline-copies the reader (`FUN_1800e0420`): if the sub-chunk is
ungenerated it calls the on-demand generator `FUN_1800e05e0`; if `y < 501` and the result is Air or
LightSource it substitutes `0x0a0000ff` (Snow, colour (0,0,255)); otherwise the raw voxel is used
(`FUN_18048cae0.condensed.c:609-616`, `FUN_1800e0420.condensed.c:52-61`). LightSource is therefore handled as an
"air-like" block: overwritten below y = 501, never overwritten above. **INFERRED:** type 20 blocks are the
non-solid light props, so scenery may replace them at low altitude.

### 1.4 Sub-chunk bookkeeping after a write (EXACT)
After every `FUN_180114510(...)` that returns 0, the emitter increments a per-sub-chunk counter and, on the
0→1 transition, stores the first written coordinate (`FUN_180487a30.condensed.c:346-363`):
```
iVar1 = *(int *)(lVar7 + 0x1c + lVar18); *(int *)(lVar7 + 0x1c + lVar18) = iVar1 + 1;
if (iVar1 == 0) { *(int *)(lVar18 + 0x20) = (int)local_1e8; ... + 0x24 ... + 0x28 = uVar17; }
```
This is **not** an object record.

### 1.5 The `ctx[8] == 1` sparse switch (EXACT code, OPEN reachability)
In `FUN_180487a30`, `180488440`, `180485300`, `180485d30`, `18048b010`: when the 9th dword of the context
struct equals 1, each blob voxel is skipped when a hash of `(x,z,y)` has `& 7 == 0` (1 in 8) and a second,
50-grey colour path is used (`FUN_180487a30.condensed.c:171-180`, `FUN_180488440.condensed.c:145-152`).
In the callers examined, `ctx[8]` is a stack slot holding a colour channel's raw bits
(`FUN_1804875c0.condensed.c:110` passes `&local_a8` whose 8th dword is `local_84[0]`), so the test is false in
practice. **OPEN:** whether any caller sets it to 1.

## 2. `FUN_1804e9240` — Phase E chooser

**Inputs** `(out, x=[rbp+0x1760], z=[rbp+0x1820], cell=rbx)` (`0x1804d9083–0x1804d909c`). Result at `[rbp+0x1730]`.

**Trigger** (`FUN_1804e9240.condensed.c:13-15`):
```
if (((*(char *)(param_4 + 0xe) != '\x02') && ((byte)(*(char *)(param_4 + 0xe) - 1U) < 6)) &&
    (*(char *)(param_4 + 0x15) != '\x0e')) &&
   ((*(char *)(param_4 + 0x17) == '\0' && (*(char *)(param_4 + 0xf) == '\0')))) {
```
→ `cell[0xe] ∈ {1,3,4,5,6}`, `cell[0x15] != 0x0e`, `cell[0x17] == 0`, `cell[0xf] == 0`.

**Rolls** (lines 16-25): salt A `0x3b0b357e`, salt B `0x2206e214`;
`uVar6 = roll(mix(saltA)) % 100`; `uVar5 = (int)(cell[8]·0.5 + (mix(saltB)>>16 ^ mix(saltB)) % 7 + 10)`.

- **Type 1** (`uVar6 < 2`, 2 %) — lines 26-37:
  `size = max(1.0, 0.1·uVar5)` (`DAT_1804fe518 = 0.1`, `DAT_1804fb290 = 1.0`); `out[0] = 1`; `out+0xc = (int)(size+1.0)`.
  `uVar5 ∈ [10, 143]` for `cell[8] ∈ [0,255]` → **size ∈ [1.0, 14.3]**.
- **Types 2/3** (`uVar6 < 4`, 2 %) — lines 39-54, with `h = mix(saltA) >> 16 ^ mix(saltA)`:
  `out[0] = ((roll(h+1) >> 15 ^ roll(h+1)) & 1) ^ 3` → **2 or 3**;
  `out+4 = (roll(h+2) & 3) + 2` → **size 2..5**; `out+8 = (int)uVar5`;
  `out[0x10] = roll(h+3) % 3 == 0` → a **1-in-3 flag, not 50 %** (`(uVar3 >> 0xf ^ uVar3) * -0x55555555 < 0x55555556`).
- **None** (96 %): zeroed struct.

**Dispatch (DISASM).** `0x1804d90a1: movzx edx,[rbp+0x1730]; lea eax,[rdx-4]; cmp al,0xfe; jae 0x1804d912c`
→ type 2/3 enter a **grid loop** (`0x1804d912c–0x1804d98cf`): a rectangle of 16-voxel cells around the tile,
x from `floor((X − a)/16)` to `floor((X + b)/16)` where `a = (out[8]>>1) + floor(size) + 3` and
`b = 2·floor(size) + 3` for one type and swapped for the other (`cmp dl,2 … cmove`), same on z, each clamped
to the sector; each cell gets a Murmur-style hash and the thunk is called. After the loop,
`0x1804d98ec: and al,0xfe; cmp al,2` → **one final thunk call** (`0x1804d997e call r10`) with
`[rsp+0x30] = size`, `[rsp+0x38] = out[8]`, `[rsp+0x40] = out[0x10]` (the 1-in-3 flag).
`0x1804d9909–0x1804d9917`: `lea r10,[rip-0x4f630]` = `FUN_18048a2e0`, `lea rcx,[rip-0x50807]` = `FUN_180489110`,
`cmp dl,2; cmove r10,rcx` → **type 2 → `FUN_180489110`, type 3 → `FUN_18048a2e0`**.
Type 1 → `0x1804d90bf … call 0x1804875c0`. Type 0 → `0x1804d998d`: jump table `0x180533100` indexed by
`cell[0xe] − 1`: `{0,1} → FUN_18048a380 (0x1804d99ac)`, `2 → FUN_18048efc0 (0x1804d9c63)`,
`3 → FUN_18048e160 (0x1804d9cd4)`, `4 → FUN_18048cae0 (0x1804d9d45)`, `5 → FUN_18048c030 (0x1804d9db3)`.

## 3. Thunks `FUN_180489110` / `FUN_18048a2e0` (146 bytes each)

Both are pure argument-shuffling thunks to `FUN_1804891b0` (`FUN_180489110.condensed.c:5`,
`FUN_18048a2e0.condensed.c:5`). DISASM: both load `[rsp+0xa0/0xa8/0xb0/0xb8/0xc0]` from the caller's
`[rsp+0x20..0x40]` and write them to `[rsp+0x20..0x40]`; the only difference is the 6th stack argument:
```
0x180489191: mov byte ptr [rsp + 0x48], 1      (FUN_180489110)
0x18048a361: mov byte ptr [rsp + 0x48], 0      (FUN_18048a2e0)
```
Frame arithmetic (callee `[rsp+X]` = thunk `[rsp+X−0x2c0]` = caller `[rsp+X−0x340]`) gives
`FUN_1804891b0(world, X, Z, xOff, zOff, ground, f size, uint out[8], char flag, char thunkFlag, f12, f13, f, 0)`:
`param_7 = size` (2..5), `param_8 = out[8]`, `param_9 = out[0x10]` (1-in-3 flag), **`param_10 = 1` for type 2, `0` for type 3**.

## 4. `FUN_1804891b0` — the type-2/3 emitter

**Gate** (`:122`): `if (3 < param_8 && DAT_1804fbfd8 <= param_7)` → needs `out[8] > 3` (always, ≥ 10) and size ≥ 2.0 (always).

**Phase 1 — leaf cylinder (type 8).** Hash salt `0x70c7f048` (`:125`). Radii (`:169-170`):
`fVar41 = size²`, `fVar50 = (size − 1)²` (`DAT_1804fb3c0 = −1.0`). Per voxel (`:203-207`):
```
fVar31 = fVar30 + fVar31 * fVar31;
if ((fVar31 <= fVar41) && ((param_9 == '\0' || (fVar50 <= fVar31)))) {
```
→ a disc of radius `size` when the flag is 0, or the **ring between size−1 and size** (hollow) when the flag is 1.
Height: y runs from about `ground − 3` to `ground + 2·size − 1` (`:172-173`, `:208-211`). Type byte
`local_23d = 8;` (`:314`). Colour (`:137-144`, `:219-226`, `:301-314`): base vector
`(60+30u, 160..179+30u, 60+30u)` with `u = roll(h+1)%1e6/1e6`, faded vertically toward `0.5·base + 30`
(`:212-216`), multiplied by `1.3 + 0.2·((int)√d² & 1)` (`:219-225`), then `×0.5` and clamped to 0..255 on write.

**Phase 2 — noise blobs.** `FUN_180484000` palette (`:375`), `param_8 = param_8 − 2` (`:379`), then two
iterations (`local_228` 0→8 step 4, `:570`), each 50 % (`:408`):
```
if (((uVar5 >> 0xf ^ uVar5) & 1) != 0) {
```
Blob offset `roll(h+1) % (out[8]−2) − out[8]/2 + 1` (`:411`), side `roll(h+2) % 3` (`:420`), height
`fVar49 = 1.0 + roll(h+5)%1e6/1e6` (`:547`), and (`:564-565`):
```
FUN_18048b010(param_1,local_210,iVar12,&local_1a8,puVar51,uVar53,(int)uVar13,fVar49,fVar49,
              param_11 < DAT_1804fe5fc);
```
`FUN_18048b010` writes type `param_10 << 3 | 4` (`FUN_18048b010.condensed.c:109`, `:506`) and uses a
3-D simplex-noise field (grad3 table at `0x18052f4f0`, permutation at `0x18052fa10`) to modulate its
radius: `fVar47 = (noise)·70·0.3` (`:297`). So with `param_11 < 0.3`: type 12; else type 4.

**Result.** Type 2 (thunk flag 1) = hollow leaf cylinder + Undergrowth (12) blobs when `param_11 < 0.3`,
else Grass (4); type 3 = solid leaf cylinder + the same blob rule. The blob type follows `param_11`
(the fourth dispatcher float), **not** the thunk flag. **INFERRED:** both are "shrub" scenery; nothing here is a wooden tree.

## 5. `FUN_1804875c0` — type-1 emitter (leaves-only bush)

Salt `0x554d99fd` (`:42-43`); palette `FUN_180484000(param_4,param_5,local_b8,local_84,param_9,param_10,param_11,param_12)` (`:48`).
Radius (`:87-89`): `fVar14 = max(1.0, 0.1·param_7)` = the chooser's type-1 size; branch disc
`uVar18 = max(1.0, 0.75·fVar14)` (`DAT_1804fe5a0 = 0.75`); steps `uVar4 = (int)(fVar14+fVar14)`; arm base y `param_6 + 1`.
Then (`:96-111`) one central `FUN_180488440(world, …, param_4, param_5, param_6, fVar14, fVar14, (int)(fVar14+1.0))`
and four `FUN_180487a30` arms starting at `(X+1,Z)`, `(X,Z)`, `(X,Z+1)`, `(X,Z)`, directions
`(1,0,−1)`, `(−1,0,−1)`, `(0,1,−1)`, `(0,0,−1)` (`local_d8/local_d0` = `1.0/−1.0`, `DAT_1804fb3c0`, `DAT_1804fb6a0 = 0`, `DAT_180529fd0 = 0`).
Central blob colour vector: `(260+40u, 160..179+40u)` lerped toward `150` by `param_12`, combined
`0.25·v + 0.75·paletteA` and `×0.5` (`:53-84`). **OPEN:** exact per-voxel colour of the arms — the helper's
context layout (`§7.1`) does not line up with the caller's stack struct, so I do not state it.

## 6. Fallback emitters (called only when the chooser returned type 0)

### 6.1 `FUN_18048a380` — `cell[0xe] ∈ {1,2}`
Radius `fVar16 = max(1.0, 0.1·param_7)` (`:140-141`); central `FUN_180488440(…, fVar16, fVar16·0.8, param_8)` (`:143-144`,
`DAT_1804fbfd4 = 0.8` → tapered top); four `FUN_180487a30` arms with disc `max(1, 0.75·fVar16)` (`:145-165`).
Arm count (`:175-178`):
```
iVar13 = 10; if (param_8 < 0x33) { iVar13 = (uint)(0x1e < param_7) * 3 + 5; }
```
→ `cell[8] ≥ 51` → 10 arms; else 8 if size int > 30, else 5. Arm steps `min(param_7>>1, 15)` (`:180-183`);
each arm has a random unit direction `(cos θ, sin θ)`, `θ = 2π·roll` (`:194`, `:202-213`), starts at
`(X, Z + param_8/2)` and climbs `param_8>>1` per step; the end point is stored (stride 0xc).
Per end point (`:258-294`): one `FUN_18048b010` blob if `param_7·0.5·0.75 ≤ 16` (`DAT_1804fe7c4`), else five;
type 12 if `paletteA.B < 0.3` else 4 (`auVar34._0_4_ < fVar32`, `DAT_1804fe5fc = 0.3`).
Record (`:299-315`): if the end point lies in the emitter's own chunk, append at `chunk+0x8c900 + n·0x28`
(cap `0x40` = 64, counter at `chunk+0x8d300`): `{x<<32|0x80000000, z<<32|0x80000000, y<<32|0x80000000,
2 floats (paletteB.xy), float paletteA.R/255}`. **INFERRED:** a prop/plant anchor list (not a `.cub` object record).
Finally `FUN_18048be90(…, iVar2, param_7, uVar15, param_11)` (`:320-321`).

### 6.2 `FUN_18048c030` — `cell[0xe]==6`
Central blob radius `max(1, 0.1·param_7)` (`:86-92`); four arms, disc `max(1, 0.75r)` (`:93-112`); five more
arms at heights `ground + param_8/2 (+ param_8/8, /4, 3/8, + param_8)` with yaw `2π·roll(h+k)` (`:121-181`);
six noise blobs `FUN_180485d30(…, uVar3 + 1, fVar9, fVar2)` with `fVar9 = param_7·0.5·(0.75 + 0.25·u)`
(`:189-207`, `DAT_1804fe530/5a0`), which write type 4 (`FUN_180485d30.condensed.c:529`); then `FUN_18048be90` (`:208`).

### 6.3 `FUN_18048e160` — `cell[0xe]==4`
Radius `max(1, 0.05·param_7)` (`:101-102`, `DAT_1804fe628 = 0.05`); central blob (`:108`); four arms (`:114-128`).
`param_7 < 3` → six pad positions at heights `(param_8>>3)+h0 … param_8+h0` with yaws `2π·roll(h+k)`,
but the decompiler shows `sinf(fVar32); cosf(fVar32);` with the results unused (`:151-196`) —
**OPEN:** the pad offsets (the sin/cos results live in registers the decompiler dropped).
Else five walks of `param_7/3` steps (`:315`), each writing type 8 directly via `FUN_1801143a0` (`:306`)
with a per-voxel checker shade (`(roll(y)&7)!=0` → `150·(0.5+…)`, `:232-253`). Palette `FUN_180484f70` (`:328`);
one `FUN_18048b010` per pad, type 12 if `param_9 < 0.2` else 4 (`:354-356`, `DAT_1804fe760 = 0.2`); `FUN_18048be90` (`:363`).

### 6.4 `FUN_18048efc0` — `cell[0xe]==3`
Palette `FUN_180484a60` (`:105`). Column height `uVar11 = param_7·1.5 + param_8` (`:148`, `DAT_180501ee0 = 1.5`).
Column `FUN_180485300(…, param_6 − 1, max(1.0, param_7·0.15), 0.5f, 0, iVar7)` (`:157-158`): a stack of
type-8 discs (`local_1a1 = 8`, `FUN_180485300.condensed.c:271`) whose radius grows `0 → 0.5` over the height
(`:109-111`) — i.e. a **one-voxel-wide leaf spike**. Then 30 layers (`while (iVar7 != 0x1e)`, `:298`), each:
one `FUN_18048f9e0` disc of type **12** if `param_9 < 0.2` (`:253-257`), one of type **4** (`:273`), and three
single-voxel blades `FUN_180485b20` at heights `ground+h+1`, `ground+h`, `ground−1+h` (`:284-295`).
`FUN_180485b20` reads the existing voxel first and writes only through the §1.3 gate with the type taken from
its context (`local_35 = *(undefined1 *)(param_7 + 3)`, `FUN_180485b20.condensed.c:65`). `FUN_18048be90` (`:299`).

### 6.5 `FUN_18048cae0` — `cell[0xe]==5`
Height `uVar25 = max(8, (int)(param_8·1.2))` (`:135-139`, `DAT_1804fe6cc = 1.2`); palette `FUN_180484000` (`:140`);
lean angle `2π·roll(salt 0xdb45b595 …)` (`:143-154`); base radius `max(1.0, param_7·0.1)` (`:172-174`).
**Phase 1** (always runs, `local_208` from −3 to `uVar25`): per layer `t = i/(n−1)`, radius
`max(1.0, r·(1 − 0.75·t))` (`:199-201`, `DAT_1805128e0 = −0.75`), centre drifts by
`param_7·0.25·(1 − (1−t)²)` along the lean direction (`:203`, `DAT_180502290 = 0.25`). Disc test
`:264` (`fVar31² + fVar37² <= r²`), type **8** (`local_251 = 8`, `:343`), colour
`shade·(200, 150, 80)·0.5` with `shade = 0.85 + 0.15·((i>>1)&1)` (`:227-228`, `:240-249`) — alternating
0.85/1.0 layers. So phase 1 is a **leaning, tapering leaf column**, not a wooden trunk.
**Phase 2**: `local_154 = roll(h+3) % 3 + 5` arms (`:401`), arm angle `local_150 + 2i·π/arms` (`:437`),
`max(4, param_7>>1)` blobs per arm (`:411-416`) along a cubic-eased curve (`:462-466`), type **4**
(`local_251 = 4`, `:710`), colour lerped between palette B and A (`:464-543`). Then `FUN_18048be90` (`:768`).
The `(mat>>24)==0x14` compares at `:611` and `:689` are the §1.3 read-with-default idiom.

## 7. Helpers

**7.1 `FUN_180487a30` — leaf-disc arm (22 call sites).** Walks `param_12` steps in direction `param_9`
(32.32 fixed point, `DAT_1804fede4 = 2³²`), disc radius `lerp(param_10, param_11, step/(n−1))` (`:123`).
Per step, core `d² ≤ r²` (`:169`) → colour `(50,50,50)·0.5`, ring `r² < d² ≤ (r+1)²` → context colour lerped by
height (`:247-273`). Type **8** (`local_1e9 = 8`, `:316`); written colour = `clamp(c·0.5)` (`:284-315`).
Context layout as read: base y `ctx[0]`, top y `ctx[4]`, low pair `(ctx[1],ctx[2])` with blue `ctx[3]`, high pair
`(ctx[5],ctx[6])` with blue `ctx[7]`.

**7.2 `FUN_180488440` — vertical blob.** Stack of `param_10` discs from y = `param_7`, radius
`max(1.0, lerp(param_8, param_9, step/(n−1)))` (`:109-111`); core `(50·0.5)`, ring colour × `(1.3 + 0.2·((int)√d² & 1))`
(`:270-271`, `DAT_1804fef78 = 1.3`, `DAT_1804fe760 = 0.2`); type **8** (`local_1b1 = 8`, `:407`).

**7.3 `FUN_18048b010` / `FUN_180485d30` — simplex-noise blobs.** Type `param_10<<3|4` (→ 4 or 12) for
`FUN_18048b010` (`:109`), type 4 for `FUN_180485d30` (`:529`). Radius gets `noise·70·0.3` added
(`FUN_18048b010.condensed.c:297`, `FUN_180485d30.condensed.c:312`); colours are the context pair lerped by
height, `×0.5`. `FUN_180485d30` additionally grows 1–8 side blades per accepted voxel
(`local_16c = roll & 7`, `:594`, loop `:595-854`) whose length uses a `mod 5` test true for 80 % of inputs
(`:581-584`, numeric check) and skips 1 in 10 (`:584`).

**7.4 `FUN_18048f9e0` — flat disc.** Disc of radius `param_8` in x/z at height `param_7`, writes type `param_9`
(`:193`, `:201`), only over Air/Snow/LightSource (`:153`), colour = context RGB `×0.5` (`:179-192`).

**7.5 `FUN_180485b20` — single voxel.** One voxel at `(x,z,y)` if inside the emitter's tile and the §1.3 gate
passes (`:27-50`); type = `ctx[3]` (`:65`); colour `min(255, ctx·0.5)` (`:51-63`).

**7.6 `FUN_18048be90` — spawn record.** Fires only when `roll(param_8 + 0xadeaf) & 3 == 0` (1 in 4, `:17-19`).
Picks a random offset within radius `param_7` of `(param_4, param_5)` (`:29-36`) and, if that chunk's list is
not full (`if (lVar4 != 0x80)`, cap 128), appends at `chunk+0x8b8f8` a 0x20-byte entry (`:37-49`):
```
*(bool *)(lVar5 + 0x8b8f8 + lVar4) = bVar2;                       // bVar2 = 0.5 < param_9
*(ulonglong *)(lVar5 + 0x8b900 + lVar4) = (ulonglong)uVar6 << 0x20 | 0x80000000;   // x
*(ulonglong *)(lVar5 + 0x8b908 + lVar4) = (ulonglong)uVar3 << 0x20 | 0x80000000;   // z
*(ulonglong *)(lVar5 + 0x8b910 + lVar4) = (ulonglong)(uVar9 + param_6) << 0x20 | 0x80000000;  // y
```
`param_9` is the dispatcher's `xmm13` float (§1.1), so the bool is "`xmm13 > 0.5`". **INFERRED:** a
decoration/creature spawn point; not a `.cub` object record (those go through `FUN_1800e46d0`).

**7.7 Writers/readers.** `FUN_1801143a0` = bounds check + `FUN_180114510` + sub-chunk bookkeeping
(`FUN_1801143a0.condensed.c:25-55`); `FUN_180114510` = materialise sub-chunk on first touch and store the 32-bit
voxel (`:40-57`, `:116-122`); `FUN_1800e0420`/`FUN_1800e05e0` = read / on-demand generate.

## 8. Key questions answered

1. **Decoration types.** Type 1 → leaves-only bush (§5). Types 2/3 → leaf cylinder plus noise blobs; type 2 is the
   hollow-ring variant (1-in-3 flag) and both take Grass (4) or Undergrowth (12) blobs depending on `param_11 < 0.3`.
   No type maps to a rock, ruin, crate or `.cub` object: nothing here appends an object record.
2. **Size and count.** Type 1: `max(1, 0.1·(int)(cell[8]·0.5 + h%7 + 10))` → 1.0..14.3; blob height `2r`, arm disc
   `0.75r`. Types 2/3: size 2..5 is the cylinder radius; height ≈ `2·size`; 0..2 blobs at 50 % each; ring vs solid by
   the 1-in-3 flag. Fallbacks: `0.1·size` (codes 1/2/6), `0.05·size` (code 4), `max(8, 1.2·cell[8])` (code 5).
3. **`(mat>>24)==20`** — see §1.3: shared read-with-default idiom; LightSource counts as air-like below y = 501.
4. **BlockTypes and colours** — types 4, 8, 12 only. Leaves: context/palette colour `×0.5`, shell ring `×(1.3 or 1.5)`,
   core grey `(25,25,25)`; palette from `FUN_180484000`/`a60`/`f70` with the `t < 0.3 → (220,235,320)` snow line.

## 9. Open questions
- Exact colours written by the `FUN_180487a30`/`FUN_180488440` arms: the helper's context layout (§7.1) does not
  match the caller structs as the decompiler shows them; needs disassembly of one call site.
- Type-2/3 grid loop (`0x1804d9540–0x1804d9883`): per-cell hash, which coordinates are passed to the thunk, and how
  the rectangle maps onto 16- vs 32-voxel tiles.
- `FUN_18048e160` pad offsets for `param_7 < 3` (sin/cos results lost by the decompiler).
- Branch W of `FUN_180484000` (vector `mod 7` chain) and the base palettes of `FUN_180484a60`/`f70`.
- Whether any caller sets `ctx[8] == 1` (sparse mode).
- Meaning of `[rbp+0x16d8]/[rbp+0x16dc]/[rbp+0x16e4]` (INFERRED climate) — read `FUN_18036d260`.
- What consumes the lists at `chunk+0x8b8f8` (128 × 0x20) and `chunk+0x8c900` (64 × 0x28).

## 10. Corrections to existing docs
- The brief's "50 % flag" (`out[0x10]`) is a **1-in-3** flag (`roll(h+3) % 3 == 0`).
- `FUN_180489110` is the **type-2** thunk (`param_10 = 1`), `FUN_18048a2e0` the **type-3** thunk (`param_10 = 0`).
- The fallback switch is indexed by `cell[0xe] − 1`; `cell[0xe] == 2` also routes to `FUN_18048a380`
  (brief listed codes 1,3,4,5,6).
- Decoration emitters never write Tree (7); they write Grass (4), Leaves (8), Undergrowth (12).
- The scenery overwrite set is {Air, Snow, LightSource} (`0x100401`) / "not 20, and not red-odd Air/Solid";
  this differs from the object-placement set `0x100003` = {0,1,20} used by `FUN_1800e46d0`.
