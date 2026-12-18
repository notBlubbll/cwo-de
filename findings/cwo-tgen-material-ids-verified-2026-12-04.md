## Material IDs: lava / poison / ice / mud — VERIFIED with corrections (2026-12-04, real 0.2.5 build)

Source report: `cwo-tgen-material-ids-lava-poison-ice-2026-12-04.md` (subagent; 30 fresh decompiles). Its mechanics
and negative string/flag results verify; but its headline "the only BlockTypes ever written are {0,1,2,3,4,5,10,14,19,20}"
is **too strong** — it censused only two typed placement primitives and missed the main terrain writer. Corrections below.

### VERIFIED (my own reads)
1. **Typed placement primitives.** `FUN_180111840` (column) and `FUN_180110440` (fill box) take the BlockType as
   their 10th argument and OR it into the top byte: `re\decomp\FUN_180111840.condensed.c:60`
   `local_a8 = (uint)param_10 << 0x18 | local_c8;` (default colour `0x6400`, i.e. G=100). The census of immediates
   passed at every call site of these two functions gives `{0,1,2,3,4,5,10,14,19,20}` — correct *for those two primitives*.
2. **Poison (19) is placed** — `re\decomp\FUN_1800fd5b0.condensed.c:371`:
   `FUN_180110440(param_1,param_2,param_3,&local_288,uVar68,uVar23,uVar25 - 0x14,4,4,0x13);`
   — 4×4×4 boxes of Poison at `ground−20`, framed by 6×6×1 Solid, on a 16-block cell grid, when a neighbour tile
   record's `+0xe == 10` (`:170`). Colour `noise·0.75 + (30,20,45)`. **No light level** (the 32-bit voxel has no light byte).
3. **LightSource (20) is placed** by seven lamp/post/window builders (`FUN_1800fc820`, `FUN_1800fcea0` ×5,
   `FUN_1800f5a10`, `FUN_1800e6c10` window gated on record `+0x11 & 3` / `& 0xc` with `& 0x10`, and via
   `FUN_18010b0a0` with `local_1bd = 0x14` in `FUN_1800fc580/1800fbc60/1800fc340`).
4. **Ice, slippery ice and mud do not exist** in 0.2.5: byte scan of the whole DLL finds 0 hits for
   `slip`/`mud`/`muck`/`friction`/`frozen`/`swamp`; every `ice` hit is inside `device`/`service`/`sprite`, and `ICE`
   hits are Vulkan strings, the zone name `ICEFIELDS` and the items `ICE CREAM` / `WATER ICE`. No flag bit for
   slip/ice/mud. The nearest real material is **Wet (3)** — a shoreline/underwater ground type, not slippery.
5. **`FUN_1800e0800` can only emit 5, 6, 9** (beach/slope blend) — confirmed by my own read of its full body. It has
   no lava/poison input. The six "per-column layers" are smoothed tile-record fields (LEVEL bytes, a `+0x0c` byte,
   0, water average) — none is a lava or poison channel.
6. **`0x18048ba90` / `0x18032f7d0`** (cited by older research as "the lava+poison worldgen functions") are **not
   function entries**; decompiling them yields simplex-noise code. The earlier "lava=0x11 co-occurs" reading was a
   byte-level false positive (small integers are ubiquitous as loop bounds and salts).

### CORRECTION — the main terrain writer uses VARIABLE types (missed by the immediates census)
The section generator writes terrain voxels through the **gate writer `FUN_1801143a0`** (28 direct sites) with a fully
composed packed word, NOT through the two typed primitives. In the per-column fill
(`re\tgen-decompile\fn\FUN_1804d3ab0.condensed.c`):
- `:1108` calls the decider `FUN_1800e0800(&local_218, x, z, h, …)`; its type byte feeds the fill;
- `:1574` `local_280._3_4_ = CONCAT31(local_280._4_3_, cVar11);` then `:1575`
  `FUN_1801143a0(local_108, x, z, uVar44, &local_280);` — the type is the variable `cVar11`;
- `:1568-1573`: `cVar11 = cVar13`, **or** `(char)local_20c` when `uVar44 < 0x1f5` (y < 501) and class `cVar13 == 3`;
- **two explicit overrides of `cVar13`**:
  - `:1188` `cVar13 = '\x03';` → **type 3 (Wet)** — the shoreline/underwater-ground branch;
  - `:1453` `cVar13 = '\t';` → **type 9 (Sand)**, guarded at `:1417-1421`: tile class byte `== '$'` (0x24) AND
    coverage `> 0.75` AND a histogram lane `< 0.1` AND the type byte not in `{0x11, 0x13}` — the beach rule
    (colour re-sampled via `FUN_1800e0a90` at `:1435`).

So the procedural terrain types are **{3, 5, 6, 9}** (+ air 0 and the sea fill), of which 3 and 9 are produced by the
column fill's own branches, not only by `FUN_1800e0800`.

### Final material table (0.2.5, generator-side)
| id | 2019 name | placed in 0.2.5 by | confidence |
|---|---|---|---|
| 0 | Air | generator `0xff`; clear-to-air emitters | EXACT |
| 1 | Solid | 13 structure builders (walls/floors/frames); also the "cleared ground under an object" rewrite | EXACT |
| 2 | Water | fill-box emitters (`FUN_1800e3cc0`, `1800e87a0`, `1800ee410`, `1800ebc50`, `1800f5a10`, `18010ec00`) | EXACT |
| 3 | Wet | **column fill `:1188`** (shoreline/underwater ground) + `FUN_1800ebc50` ×9, `FUN_180109680/180109880`, `FUN_1800f5a10` | EXACT |
| 4 | Grass | `FUN_1800ea210`, `1800eaef0`, `1800f4be0`, `180108e90` (caps/lawns); landmark shells on wet low ground | EXACT |
| 5 | Ground | decider `FUN_1800e0800` deep layer; `FUN_1800ea210` ×4 | EXACT |
| 6 | Building | decider surface/slope blend `t ≥ 0.5`; `FUN_18010fd40` frames; landmark shells' lit voxels | EXACT |
| 7 | Tree | **no writer found** — trees are placed as `.cub` object records (`FUN_1800e46d0` appends; the vegetation pass `scenery025.js` ports the colour maths), not as typed voxels through the censused primitives. Not disproven; see caveat. | OPEN |
| 8 | Leaves | same as 7 | OPEN |
| 9 | Sand | decider (`p7 < 0.5 && p6 < 0.1`); **column fill `:1453`** beach rule | EXACT |
| 10 | Snow | `FUN_1800f5a10` ×1; **and** the sea fill `0x0affffff` (top byte 0x0a, white) — as read; whether Omega types its sea as Snow is unresolved | EXACT (value) / OPEN (name) |
| 11 | SnowLeaves | no writer found | OPEN |
| 12 | Undergrowth | no writer found | OPEN |
| 13 | Path | no writer found (the `0xd` in `FUN_180114f70` is a water tile class) | OPEN |
| 14 | Rock | `FUN_1800e6c10` ×6, `FUN_1800fcea0` | EXACT |
| 15 | — | no writer found | OPEN |
| 16 | Ladder | no writer found | OPEN |
| 17 | **Lava** | **no writer found in 0.2.5** (no function passes 0x11 as a block type; `LAVALANDS` exists only as a zone name) | NOT FOUND |
| 18 | **Cave** | no writer found | NOT FOUND |
| 19 | **Poison** | `FUN_1800fd5b0` — 4×4×4 poison pools; no light level | EXACT |
| 20 | **LightSource** | 7 lamp/post/window builders; no light byte | EXACT |
| 21, 22 | — | no writer found | OPEN |
| 23–30 | Storey floors | no writer found (`storey+23` absent; only reader-side `cmp …,0x1e` checks exist) | OPEN |
| — | Ice / slippery ice | **does not exist** (no id, flag or string) | NOT FOUND |
| — | Mud | **does not exist**; nearest is Wet (3) | NOT FOUND |

### Caveat on "no writer found"
The census covers the two typed primitives' call sites and every immediate store into their type slot, plus my read of
the main column fill. A type computed in a register from data, or written via a path not yet decompiled (≈25 large
Phase F emitters, the `FUN_18048xxxx` decoration emitters), would not appear as an immediate. The **string** and
**flag** negatives (no slip/mud/ice block; no flag bit) are independent of this and stand on their own.