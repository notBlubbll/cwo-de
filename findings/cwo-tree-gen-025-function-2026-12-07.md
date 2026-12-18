# 0.2.5 scenery trees: the real drawing functions (2026-12-07)

Build `c5c08b24…`, SHA256 `574fe21b…`, image base `0x180000000`. Every address
below was checked against that file (pefile + capstone, or the on-disk
decompile `re\decomp\FUN_<entry>.condensed.c`). Read-only: nothing under
`cwo-tgen\` was edited.

## Verdict

There is no single tree function. The 2019 `LandmarkBuilder` lineage survives as
**six species builders** in the `0x18048xxxx` block, dispatched by
`cell[0xe] − 1` from the section generator `FUN_1804d3ab0`. They write voxels
through `FUN_1801143a0` / `FUN_180114510` — the same writer the lifted organic
builder uses — and they write **material 8 (Leaves) for wood and foliage
alike**. No function in the family writes material 7 (Tree) or material 3
(Wood). Verified by the earlier full read of the family
(`.opencode-findings\cwo-tgen-emitters-C-2026-12-04.md:28-29`, confirmed this
pass against the same decompiles).

| `cell[0xe]` | 2019 ancestor | 0.2.5 builder | shape |
|---|---|---|---|
| 1, 2 | oak | `FUN_18048a380` | trunk blob + 4 roots + 5/8/10 yawed branches, each ending in a noise blob |
| 3 | evergreen | `FUN_18048efc0` | thin spike + 30 stacked discs + 3 tip blades |
| 4 | birch | `FUN_18048e160` | thin trunk + 4 roots + leaf pads / walks |
| 5 | palm | `FUN_18048cae0` | leaning tapering column + helix of discs |
| 6 | jungle | `FUN_18048c030` | trunk blob + 4 roots + 5 yawed arms + 6 noise blobs |

The class-`0x1f` shape in `organic025.js` is **not** one of these. It is the
gnoll-settlement hedge (`.opencode-findings\cwo-tree-ground-truth-2026-12-07.md`).

The two addresses named as "chunk feature generators" are not function entries.
In 0.2.1 both sit inside one 7,364 B function (`0x1802d63c0` = `FUN_1802d5fb0+0x410`,
`0x1802d7780` = `+0x17d0`). Masked re-anchor (16-instruction window, unique hit)
puts that body at **`FUN_1803258b0`** (7,364 B, `.pdata` `0x1803258b0–0x180327574`).
Decompiled this pass (`DecompCreate`, 7,153 B body): it takes one pointer and
`memset`s a grid at `param_1+0x80` (`tree-3258b0.txt:178-182`). It is a zone-grid
reset, not a voxel writer. Its only direct calls are `FUN_18011b360`,
`FUN_18013ae60`, `FUN_1801f4570`, `FUN_180357de0`, `FUN_1803589c0`, memcpy and
memset (`xref025.py --callees`). Drop it.

## 1. Who decides a cell is a tree

The switch is at `0x1804d8e9e`, inside `FUN_1804d3ab0`'s per-cell loop:

```
1804d8e9e  movzx eax, byte ptr [rbp + rax*8 + 0x120a]   ; cell[0xe]
1804d8ea6  dec   eax
1804d8ea8  cmp   eax, 0xb
1804d8eab  ja    0x1804d9e1f                             ; default: draw nothing
1804d8eb1  lea   rcx, [rip + 0x5a218]                    ; table 0x1805330d0
1804d8ebf  jmp   rax
```

Table `0x1805330d0`, 12 entries, read from the DLL. Index = `cell[0xe] − 1`:

| index | `cell[0xe]` | target | first real call |
|---|---|---|---|
| 0, 2, 3, 4, 5 | 1, 3, 4, 5, 6 | `0x1804d8ec1` | the shared setup, then the species builder |
| 1, 6, 7, 8, 10 | 2, 7, 8, 9, 11 | `0x1804d9e1f` | none (loop tail) |
| 9 | 10 | `0x1804d9a1d` | `FUN_1800fd5b0` (road/bridge) |
| 11 | 12 | `0x1804d9a62` | `FUN_180112830`, `FUN_180111db0`, `FUN_1804e5430` |

`cell[0xe] == 2` is **not** drawn by the direct switch. It reaches `FUN_18048a380`
only through the chooser fallback, and only when the chooser returns type 0
(`.opencode-findings\cwo-tgen-emitters-C-2026-12-04.md:154`). The chooser
`FUN_1804e9240` runs for `cell[0xe] ∈ {1,3,4,5,6}` when `cell[0x15] != 0x0e`,
`cell[0x17] == 0` and `cell[0xf] == 0` (`re\decomp\FUN_1804e9240.condensed.c:13-15`),
and on a 2 % roll replaces the species tree with a leaves-only bush
(`FUN_1804875c0`) or a leaf cylinder (`FUN_1804891b0`). 96 % of the time it
returns nothing and the species builder runs.

### Who writes `cell[0xe]`

The only writer of the tree values is the POI placer `FUN_18022f2d0` (28,252 B).
A full disassembly of its body finds exactly these stores to `+0xe`:

```
180233a02  mov byte ptr [rdx + 0xe], 9
18023442c  mov byte ptr [r11 + 0xe], al     ; al = 6 or 5, see below
18023447d  mov byte ptr [r11 + 0xe], 7
180235676  mov byte ptr [r11 + 0xe], 5
1802356c9  mov byte ptr [r11 + 0xe], 9
1802356d0  mov byte ptr [r11 + 0xe], 0xb
1802356f0  mov byte ptr [r11 + 0xe], 8
1802358bb  mov byte ptr [r11 + 0xe], cl     ; cl in {1,3,4}
```

The 5/6 store (`0x180234428 mov al, 6; sub al, dl`, `dl = roll & 1`) and the
7/8/9/11 stores come out of the jump table at `0x180515c68` (`lea r8, [rip+0x2e17f4]`
at `0x18023446d`), indexed by `edx & 3`. The `{1,3,4}` store is a separate tail
at `0x180235879`: `eax % 5 == 2 → 4`, `== 1 → 3`, else `1` (or, when the `jbe`
at `0x180235877` is taken, `eax & 7` with the same `==2 → 4`, `==1 → 3`, else `1`).

`FUN_180237280` (the ordinary filler, 7,725 B) writes **only 0** to `+0xe` —
25 sites, all `mov byte ptr [reg + 0xe], 0`. It clears the byte; it never sets a
species. `FUN_18036de30` writes `0`, `1` (`0x18036edab`) and a register value
(`0x18036ebc9 mov byte ptr [r8+0xe], cl`). OPEN: what `cl` is there. It is the
only writer of a tree species outside `FUN_18022f2d0`.

The viewer's own feature marker is a different mechanism. `tgen.js:299-305`:

```
const div = k === 6 ? 4 : 10;
const Hq = mix3(u32(imul(tx, 0x165667b1) + imul(tz, 0x27d4eb2f) + 0x33acae61));
if (Hq % div === 0) k = 0xe;
```

`featureAt` then splits `"tree"` vs `"rock"` on `cA >= 0.5` (`tgen.js:552`),
which the file itself calls a viewer heuristic. **Class `0xe` is not
`cell[0xe]`.** The species byte the builders switch on is written by
`FUN_18022f2d0`, which the viewer does not run (`docs\TERRAIN_DECOMP.md:292-297`:
the placer's JS port exists but two of its leaves, `FUN_1802394a0` and
`FUN_180239f70`, have no decompile and throw rather than guess).

## 2. What the dispatcher hands the builder

From `0x1804d8ec1` through the `call 0x1804875c0` at `0x1804d9122` (the type-1
arm; the fallback arms use the same frame, see emitters-C §1.1):

| arg | source | meaning |
|---|---|---|
| world | `[rbp+0x1840]` | the live zone |
| `param_4` | `[rbp+0x1770]` | world X of the anchor |
| `param_5` | `[rbp+0x1750]` | world Z of the anchor |
| `param_6` | `(int)(FUN_180111db0(...) + 1.5)` | ground Y. `DAT_1804fe5d4 = 1.5` (`0x1804d8d81`) |
| `param_7` | `(int)(cell[8]·0.5 + roll%7 + 10)` | the size. `DAT_1804fb6e8 = 0.5` (`0x1804d508b`) |
| `param_8` | `cell[8]` | the raw size byte |
| `param_9` | lane 0 of `FUN_18036d260` | climate (INFERRED temperature) |
| `param_10` | lane 1 | climate (INFERRED precipitation) |
| `param_12` | lane 3 (`[rbp+0x16e4]`) | climate blend |

The size roll, verbatim (`0x1804d9020-0x1804d906c`):

```
esi = imul(cellZ, 0x27d4eb2f) + (imul(cellX, 0x165667b1) + 0x2206e214)   ; salt at 0x1804d8df3
h   = (esi>>>13 ^ esi) * 0x4bf19f61
h   = h>>>16 ^ h
m   = h - 7*floor(h/7)                                                    ; %7 via 0x24924925
size = (int)(cell[8] * 0.5 + (m + 10))
```

`cell[8]` is the byte written beside the species. `FUN_18022f2d0` computes it
per arm, all from the same hash stream:

| species | site | `cell[8]` |
|---|---|---|
| 7 | `0x18023447d` | `roll % 20 + 10` → 10..29 |
| 8 | `0x1802356f0` | `roll % 13 + 8` → 8..20 |
| 9 | `0x1802356c9` | same as 8 (tail-jumps to `0x1802356f5`) |
| 11 | `0x1802356d0` | `roll % 6 + 4` → 4..9 |
| 5 / 6 | `0x18023442c` | not set on this arm |

OPEN: the `cell[8]` value for species 1, 3, 4, 5, 6. Those arms do not write
`+8` next to the `+0xe` store, so the byte comes from earlier in the placer.
That is the one input a port cannot yet reproduce.

The anchor is **not** the cell centre. `0x1804d8ec7-0x1804d8f44`:

```
ax   = cellZ << 4
edx  = mix(imul(cellZ, 0x27d4eb2f) + imul(cellX, 0x165667b1) + 0x42eeca09)   ; salt 0x1804d8dc8
r8d  = ax + (edx % 6) + 5                                                      ; world Z
edx  = mix(imul(cellZ, 0x27d4eb2f) + imul(cellX, 0x165667b1) + 0x79351b1a)   ; salt 0x1804d8de5
edx  = (cellX<<4 | 8) + (edx % 6) + 5                                          ; world X   (0x1804d8dda, 0x1804d8e19)
```

So the tree stands at `((cellX<<4) + (h1%6) + 13, (cellZ<<4) + (h2%6) + 5)`,
i.e. jittered by 0..5 voxels off the cell centre in each axis. Both `% 6` are
the `0xaaaaaaab` multiply (`0x1804d8ef2`).

Two gates run before any of this (`0x1804d8f7f`, `0x1804d8fa6`): `FUN_1804e5010`
must return `> 0` and `FUN_18036d650` must return `<= 0`. OPEN: both are
terrain-state queries over the live grid; neither is ported.

## 3. The species shapes

All radii below are `max(1.0, ·)`. The `% 1000000 / 1e6` terms are
`DAT_1804fb780 = 1000000.0`. The yaw constant is `DAT_18051f580 = 2π`.

### Oak — `FUN_18048a380` (`cell[0xe] ∈ {1,2}`), salt `0x?` see file

`re\decomp\FUN_18048a380.condensed.c:140-183`:

```
r = max(1, param_7 * 0.1)                      ; DAT_1804fe518 = 0.1
trunk: FUN_180488440(x, z, ground, r, r*0.8, cell[8])     ; DAT_1804fbfd4 = 0.8
roots: 4 arms, disc radius max(1, r*0.75), directions (1,0,-1),(-1,0,-1),(0,1,-1),(0,-1,-1)
arms = cell[8] >= 51 ? 10 : (param_7 > 30 ? 8 : 5)
steps = min(param_7>>1, 15)
```

Each arm gets a yaw `2π·roll` (`:194-213`) and climbs `cell[8]>>1` per step,
then one `FUN_18048b010` noise blob (five blobs when `param_7·0.5·0.75 > 16`).
This is the 2019 oak: trunk tapering to 80 %, four diagonal roots, 5/8/10
branches. The 2019 "leaf ellipsoid" is now the noise blob.

### Evergreen — `FUN_18048efc0` (`cell[0xe] == 3`), salt `0xf86d596b`

`re\decomp\FUN_18048efc0.condensed.c:106-158`:

```
uVar5 = cellX*0x165667b1 + cellZ*0x27d4eb2f + 0xf86d596b
h     = (int)(param_7 * 1.5 + cell[8])         ; DAT_180501ee0 = 1.5
spike: FUN_180485300(x, z, ground-1, max(1, param_7*0.15), 0.5, h)   ; DAT_1804fe510 = 0.15
then 30 layers (while iVar7 != 0x1e, :298): one disc of Grass or Undergrowth, one of Grass,
three single-voxel blades
```

The 2019 evergreen's `height = halfWidth*1.5 + H` and its 30 discs are both
here, byte for byte in the constants (`1.5`, `30`, `0.15`).

### Birch — `FUN_18048e160` (`cell[0xe] == 4`), salt `0x522bb191`

`re\decomp\FUN_18048e160.condensed.c:95-128`:

```
uVar9 = cellX*0x165667b1 + cellZ*0x27d4eb2f + 0x522bb191
r = max(1, param_7 * 0.05)                     ; DAT_1804fe628 = 0.05
trunk: FUN_180488440(..., r, r, cell[8])       ; no taper
roots: the same four arms as oak, disc radius max(1, r*0.75)
```

`param_7 < 3` → six pads at fixed heights, no yaw (the sin/cos there are dead
code; emitters-C-open §4). Otherwise five walks of `param_7/3` steps. The
`0.05·width` trunk is the 2019 birch trunk radius.

### Palm — `FUN_18048cae0` (`cell[0xe] == 5`), salt `0xdb45b595`

`re\decomp\FUN_18048cae0.condensed.c:136-174`:

```
h = max(8, (int)(cell[8] * 1.2))               ; DAT_1804fe6cc = 1.2
uVar6 = cellX*0x165667b1 + cellZ*0x27d4eb2f + 0xdb45b595
lean = (roll % 1000000 / 1e6) * 2π
r = max(1, param_7 * 0.1)
per layer t = i/(h-1): radius max(1, r*(1 - 0.75*t))        ; DAT_1805128e0 = -0.75
centre drifts by param_7*0.25*(1 - (1-t)²) along the lean    ; 0.25 is DAT, verified emitters-C §6.5
arms = roll % 3 + 5                                           ; :401
```

`DAT_180502290` reads back as **0.0**, not 0.25 — the 0.25 lives in a different
slot (emitters-C §6.5 cites it; I did not re-derive that one instruction, so
treat the drift coefficient as carried from that note, not re-verified here).
The `*1.2` height, the 75 % taper and the 5..7 fronds are the 2019 palm.

### Jungle — `FUN_18048c030` (`cell[0xe] == 6`)

`re\decomp\FUN_18048c030.condensed.c:85-92`:

```
r = max(1, param_7 * 0.1)
trunk: FUN_180488440(..., r, r, cell[8])       ; no taper
```

then four root arms, five more arms at `ground + cell[8]/2` plus eighths, each
with yaw `2π·roll`, then six `FUN_180485d30` blobs at
`param_7·0.5·(0.75 + 0.25·u)`. The 2019 jungle's untapered `0.1·width` trunk
and its five upper branches.

### The shared primitives

- **`FUN_180488440`** — the trunk. A stack of discs, radius
  `max(1, lerp(first, last, step/(n-1)))`, core coloured `(50,50,50)·0.5`,
  bark ring multiplied by `1.3 + 0.2·((int)√d² & 1)` (`DAT_1804fef78 = 1.3`,
  `DAT_1804fe760 = 0.2`). Type byte **8**. This is the 2019 growth-ring
  brightness `1.3 / 1.5` kept as a colour and applied to Leaves, not to a
  separate wood material.
- **`FUN_180487a30`** — a branch. `param_12` steps in a 32.32 fixed-point
  direction, disc radius lerped first→last, core `(50,50,50)·0.5`, ring takes
  the context colour. Type **8**.
- **`FUN_18048b010`** — the canopy blob. Type `param<<3 | 4` → **4 (Grass)** or
  **12 (Undergrowth)**. Radius gains `noise·70·0.3`
  (`re\decomp\FUN_18048b010.condensed.c:297`). This is where the 2019
  noise-displaced leaf ellipsoid went.
- **`FUN_180484000`** — the foliage palette. Same three branches as 2019's
  `harvestColors` (wet / dry / other), the same cold blend, and the same snow
  line: `t < 0.3 → (220, 235, 320)` (`re\decomp\FUN_180484000.condensed.c:260-265`,
  `DAT_1804ff0a0 = (220, 235)`, blue `320.0`). Birch uses `FUN_180484f70`,
  evergreen `FUN_180484a60`.

Every colour is multiplied by **0.5** and clamped to 0..255 on write, so the
channels that 2019 left above 255 (birch bark `300`, foliage `320`) come out
capped. A 2019 crown and a 0.2.5 crown of the same recipe are not the same
brightness.

## 4. Feasibility

**Not liftable into the existing WASM, and not portable from what the viewer
has today.** Both for the same reason: the builders are pure *given their
inputs*, but two of those inputs do not exist until `FUN_18022f2d0` has run.

### (a) Lift — blocked

`tools\extract_structures_wasm.py` lifts whole functions and stubs exactly four
game-memory calls: `FUN_180111db0` (`stubWeight`), `FUN_180114510`
(`stubWrite`), `FUN_1801143a0` (`stubGate`), `FUN_1800e0420` (`stubRead`).
The species builders call all four, so that part drops in.

They also call, and the lifter has no stub for:

| callee | why it breaks a lift |
|---|---|
| `FUN_180484000`, `FUN_180484a60`, `FUN_180484f70` | pure palette math — liftable, but not yet in `FUNC_ROOTS` |
| `FUN_18048b010`, `FUN_180485d30` | the noise blob; pulls the simplex core and its TLS-table init |
| `FUN_180485300`, `FUN_18048f9e0`, `FUN_180485b20` | more voxel writers, same stub pair |
| `FUN_18036d260` | area-weighted average over the live tile grid |
| `FUN_1804e5010`, `FUN_18036d650` | the two pre-draw gates, both over live terrain |
| `sinf` / `cosf` | CRT. The lifter's `MODELLED_IAT` allows only `hypotf` (`extract_structures_wasm.py:71-73`); anything else is a hard extract failure |

So a lift means extending the lifter: new roots, a `sinf`/`cosf` opcode, and
stubs for `FUN_18036d260` / `FUN_1804e5010` / `FUN_18036d650`. That is new
tooling, not a call into `structures-025.wasm`.

### (b) Port — blocked on two inputs

The shape math itself is closed-form and already transcribed (sections 2-3,
plus the line-cited decompiles). A JS port of one species is straightforward.
What it cannot be fed:

1. **`cell[0xe]`** — the species. Written only by `FUN_18022f2d0` (and
   `FUN_18036de30` for the value 1). The viewer's class `0xe` is a density
   marker, not a species, and `featureAt`'s `"tree"`/`"rock"` split is a
   channel-A heuristic (`tgen.js:552`).
2. **`cell[8]`** — the size byte. Recovered above for species 7, 8, 9, 11
   only. Species 1, 3, 4, 5, 6 read it from somewhere earlier in the placer
   that this pass did not isolate.

Both come out of the placer, whose own port is stopped on `FUN_1802394a0` and
`FUN_180239f70` (`docs\TERRAIN_DECOMP.md:292-297`).

What **is** computable, once those two bytes are known, from `(cellX, cellZ)`
alone:

```
mix(h) = ((h>>>13 ^ h) * 0x4bf19f61) >>> 16 ^ itself
h1 = mix(imul(cellZ, 0x27d4eb2f) + imul(cellX, 0x165667b1) + 0x42eeca09)
h2 = mix(imul(cellZ, 0x27d4eb2f) + imul(cellX, 0x165667b1) + 0x79351b1a)
h3 = mix(imul(cellZ, 0x27d4eb2f) + imul(cellX, 0x165667b1) + 0x2206e214)
worldX = (cellX<<4) + (h2 % 6) + 13
worldZ = (cellZ<<4) + (h1 % 6) + 5
size   = (int)(cell[8] * 0.5 + (h3 % 7) + 10)
```

Ground Y is `(int)(FUN_180111db0(worldX, worldZ) + 1.5)`. The viewer has no
`FUN_180111db0`; it does have `World2019.height`, which is the 2019 surface,
not this one. Using it is an approximation, not the game's value. INFERRED
that it is close; not checked.

The climate triple (`param_9`, `param_10`, `param_12`) comes from
`FUN_18036d260`, which averages tile-record ushorts over the live grid
(emitters-C-open §6). The viewer can substitute `World2019.sampleAt`'s
temperature and humidity. That changes colours only, not the shape. INFERRED
equivalence; the function was not re-derived here.

### (c) What would unblock it

Port `FUN_18022f2d0` far enough to emit `(cell[0xe], cell[8])` per cell, which
means decompiling `FUN_1802394a0` and `FUN_180239f70` first. Then the species
builders port directly: their only live-world reads are the voxel they
overwrite (the air/snow/light test, emitters-C §1.3) and the ground height.
Stub the overwrite test to "always write" and pass `World2019.height + 1` as
the ground, and the silhouette is the game's. The colour will be off by the
climate substitution and by the missing `FUN_180111db0` warp of the trunk base.

## 5. The call the viewer would make

Not callable today. The shape it would have, per 16-voxel cell, once the placer
is ported:

```
const sp = cellSpecies(cellX, cellZ);     // FUN_18022f2d0 -> {e: cell[0xe], s: cell[8]}
if (![1,2,3,4,5,6].includes(sp.e)) return;
if (chooserReplaces(cellX, cellZ, sp)) return drawBushOrCylinder(...);   // 4 % of cells
const size = (sp.s * 0.5 + (h3 % 7) + 10) | 0;
const ground = (world2019Height(worldX, worldZ) + 1.5) | 0;   // stand-in for FUN_180111db0
const climate = world2019Sample(worldX, worldZ);              // stand-in for FUN_18036d260
draw[sp.e](worldX, worldZ, ground, size, sp.s, climate);
```

with `draw[1] = draw[2] = oak (FUN_18048a380)`, `draw[3] = evergreen
(FUN_18048efc0)`, `draw[4] = birch (FUN_18048e160)`, `draw[5] = palm
(FUN_18048cae0)`, `draw[6] = jungle (FUN_18048c030)`.

Until `cellSpecies` exists, any tree the viewer draws is an authored stand-in,
which is what `trees2019.js` already is. Pointing it at `FUN_1800e5ea0` instead
would draw the settlement hedge.
