
# Omega blocks/materials: filling the Namespace B gaps from the real 2019 release source (2026-12-01)

## Task

User: "Find the ACTUAL omega blocks/materials... and where then spawns them = likely usage.
Maybe 2019 can help with the ids&labels." First guess (`cubeworld2` — "Steam 2019 content and
rules on the Alpha engine") was corrected by the user: they meant **`Infinite-Cubes/release`**
— a from-scratch reimplementation of the actual shipped `cubeworld.exe` 1.0.0-1 x64, a sibling
directory tree at `C:\Users\User\Desktop\EXPERIMENTS\CWO-BUILD\Infinite-Cubes\release`, distinct
from `cubeworld2` (2019 content ported onto the older Alpha engine) and from `cubeworld3` (Omega
content on that same Alpha engine, already cited elsewhere in this project for scenery RGB
constants).

## What was already established (prior session, round 11/11b, re-confirmed by reading)

`.opencode-findings/voxel-materials-match.md` + `voxel-materials-round11b.md` (2026-11-01,
pre-dates this session) already proved Omega's Namespace B `BlockType` enum uses the **same
numeric values** as the 2019 release, via:
- A full hand-decode of Omega's own 1,009-byte terrain classifier (`FUN_180347d70`), whose
  branch structure and `.rdata` flag LUT (`type13->0x80, type14->bit22, type15->0x100,
  type16->0`) match the 2019 classifier's shape exactly.
- 11 further Omega functions where constants co-occur in combinations only consistent with one
  shared enum (grass=4, ground=5, tree=7, water=2, sand=9, snow=10, rock=14, lava=0x11,
  lightsource=0x14, storey30=0x1e, all in the same functions).
- The swim-surface finder (`FUN_18038f890`) confirming Water(2)/Wet(3) as a masked consecutive
  pair — Wet only exists in the 2019 enum, not the older Alpha one.
- The storey/building function confirming `BlockStorey7Floor`(30) as the literal ceiling
  range-check case.

This is already merged into `cwo-tgen/docs/MATERIALS.md` §2 and `docs/BIOMES.md` §1. What was
**not** yet done: IDs 12, 15, 16, 21, 22 were enum gaps in both the 2019 header's own comments
("Block material meaning is unknown") and this project's docs — nobody had read the 2019
release's actual *usage sites* for these specific IDs.

## New this pass: reading the actual 2019 release usage sites

`grep -rn "BlockType_12\|BlockType_15\|BlockType_16\|BlockType_21\|BlockType_22"` across the
entire `Infinite-Cubes/release` tree (headers + `src/`) found:

- **`BlockType_12` — 4 hits**, all real usage:
  - `Zone.cpp:696-712`: `if (type == BlockType_12) { Plant plant; ... scale=0.075f;
    flags=(PlantFlagNeedsSupport|PlantFlagSway); plant.type = <noise picks among
    PlantGrassDark1(9)/PlantGrassDark2(10)/PlantDarkPlant1(13)/PlantDarkPlant2(14)>;
    m_plants.push_back(plant); }` — model files `grass-dark1/2.cub`, `dark-plant1/2.cub`
    (`ZoneIds.h:161-166`). This is the actual terrain-to-decoration spawn: every voxel of this
    type gets a dark grass/plant sprite scattered on it.
  - `World.cpp:9249`: `block.type == BlockLeaves || block.type == BlockType_12` →
    `CreatureFlagOnFoliage` (grouped with leaves for gameplay).
  - `World.h:972` (`cubeLight`): `while (block.type == BlockSnow || block.type == BlockType_12 ||
    block.type == BlockPoison) { z++; ... }` — light calculation steps up through it like a
    see-through decorative layer, same as snow and poison fog.
  - Name chosen for this project: **Undergrowth** (dark grass/plant ground cover) — not a
    literal 2019 enum name (the 2019 header itself never names it), but a direct, defensible
    description of its one real spawn site.
- **`BlockType_16` — 2 hits**, both real usage:
  - `StructureBuilder.cpp:465-474`, `StructureBuilder::ladder(x,y,z,width,height)`:
    `setCubeBlock(i,y,k, Block(BlockProperties<float>(colorAt(i,y,k)*shade, BlockType_16, 0,
    0)))` with `shade=(k%2)*0.1f+0.9f` (alternating-shade rungs) — this material **is** the
    ladder structure piece.
  - `World.cpp:8249-8260` (`touchWall`): `if (block.type == BlockType_16)
    creature->m_entityData.flags |= CreatureFlagAtSpecialWall;` — touching one as a wall is
    specially flagged (climbing interaction), not ordinary wall collision.
  - Name chosen: **Ladder**.
- **`BlockType_15`, `BlockType_21`, `BlockType_22` — 1 hit each**, the enum declaration only.
  Zero other occurrences anywhere in the headers or `src/` tree. This is a stronger claim than
  "not found in our own zone surveys" (the pre-existing `matdebug025.h` framing) — it means the
  real, shipped 1.0.0-1 game never produces or consumes these values either. Renamed
  `Unused15`/`Unused21` in this project's files (22 has no local entry to rename — `matdebug`'s
  swatch array stops at 21).

## What this does NOT establish

The enum **values** matching between Omega and 2019 was already confirmed (round 11, prior
session). What's newly added this pass is the **semantic label + usage description for 12/16**,
sourced entirely from the 2019 release's own code — this is cited, not Omega-verified. Per this
project's standing rule (only 0.2.5-binary-verified facts are presented as fact), this is clearly
flagged in both doc updates as "2019-cited, not yet independently found in Omega's own spawn
code."

### One dead-end this pass, recorded for honesty

Tried to independently confirm BlockType_16 (ladder) against Omega's own binary by re-decompiling
what `voxel-materials-round11b.md` called `FUN_18035bb20` ("the storey/building function",
7.7 KB, cited for a `pbVar21[-8]==0x1e` storey-ceiling check). Ghidra's `getFunctionContaining`
resolved that address to **`FUN_18035b330`** (8,137 bytes, entry point earlier in memory) — i.e.
`0x18035bb20` is an internal address *inside* that function in the current project, not a
separate function entry. Decompiled `FUN_18035b330` in full (794 lines): it is a **room/building
border-cell stamper** (writes a uniform value `0x202` + byte `2` at a 3-byte-record `+0x12`
offset across the walked perimeter, with a `0x1ffff`-bounded bitfield clear and an
out-of-bounds `swi(3)` trap) — unrelated to storeys or ladders. No `0x1e`/storey/ladder logic
appears anywhere in its decompiled text. Either round 11b was working from a differently-analyzed
Ghidra project (different function boundaries), or miscited the address. **The real Omega-side
storey/building function, and any Omega-side ladder-builder or undergrowth-plant-scatter
function, remain unidentified** — this is the concrete next step if independent Omega-side
confirmation of IDs 12/16 is wanted.

## Files updated this pass

- `CWO/Shared/MatDebugPads025.inc`: header comment expanded with the citation + the
  confirmed-dead-vs-cited distinction; `MAT_PAD` names updated (`Block12`→`Undergrowth`,
  `Block15`→`Unused15`, `Block16`→`Ladder`, `Block21`→`Unused21`) with inline comments. Colours
  (all four of these IDs) remain the pre-existing synthetic placeholders — no new colour
  evidence was found this pass, only names/usage.
- `cwo-tgen/docs/MATERIALS.md` §2: table rows updated for 12/16; new subsection with full
  citations and the confirmed/cited caveat; §6 gap list updated.
- `cwo-tgen/docs/BIOMES.md` §1: Namespace B inline summary updated with the five IDs and a
  pointer to MATERIALS.md §2.

## Possible next steps (not done this pass)

1. Independently locate Omega's own undergrowth-plant-scatter and/or ladder-building code (the
   dead end above shows this needs a fresh, address-verified search, not reuse of round 11b's
   citation).
2. Do the same full-source-tree usage-site read for the Namespace C (per-voxel MATERIAL byte)
   gaps (`MATERIALS.md` §3b IDs 2, 7, 12-16, 18-19, 28-31) — this pass only touched Namespace B.
3. Decide whether to extend `matdebug025.h`'s sample array to include ID 22 (currently the array
   stops at 21; 22 would be a 100%-synthetic, never-observed, confirmed-dead entry, same tier as
   15/21).
