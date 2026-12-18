# THE PORT LEDGER - every component, official evidence vs delta

Legend: **PORTED** = in delta, builds, verified | **DECODED** = math known, not
in delta | **IDENTIFIED** = we know the function, not read in depth |
**UNKNOWN** = not established.
Delta source sizes are from `CWO-BUILD/Infinite-Cubes/delta/src` (95 files,
35.7 MB total).

## World generation
| component | official | delta | status |
|---|---|---|---|
| noise tables | 4 identical instances (0x1804e3a50/6da0/50f618/515b60) | `cube::perm`/`permMod12` | **PORTED** (FNV-verified) |
| simplex | FUN_1800e2760 | `omegaNoise` | **PORTED** |
| macro relief | FUN_18010fbb0 | `omegaMacroHeight` | **PORTED** |
| landscape sampler | FUN_1800e09a0 | `omegaLandscape` (sites 1-3) | **PARTIAL** (cave layer missing) |
| cave/detail layer | FUN_1800e1ca0 | - | **DECODED**, not ported |
| biome recipe | FUN_180110110 | `omegaBiomeValues` | **PORTED** (round 26 fix: lane-B = 80.0) |
| region lattice | FUN_1801142e0/180114570 | `omegaTileClassRaw`/`omegaTileCellTest` | **PORTED** + harness |
| area sample (class byte) | FUN_1801122c0 | `omegaTileTypeHash` (%5 only) | **PARTIAL** |
| chunk orchestrator | FUN_1803539b0 | - | **DECODED** |
| class passes | FUN_180353b60 / 18035bb20 / 18035a9c0 | - | **DECODED** (5879 lines) |
| coverage weights | FUN_1804b6390 / 1804b3fd0 / 1804b9780 | - | **DECODED** |
| voxel colors | FUN_18048ba90 loop | `omegaVoxelColor` + `omegaCoverageS` | **PORTED** (harness) |
| zone builder scanline | FUN_1804bb2b0 | delta's own `Zone::generate` | **PARTIAL** (block materials missing) |
| structures/features | FUN_1804cd290, FUN_180374650 | delta `StructureBuilder`/`LandmarkBuilder` | **DECODED**, not ported |
| spawn records | FUN_1800fe0b0 / 18010af70 / 180111000 | delta `SpawnTable` | **DECODED**, not ported |
| zone mesh | FUN_1800ad9d0 (88.8 KB) | delta `Zone` mesh | **IDENTIFIED** |

## Game systems
| component | official | delta | status |
|---|---|---|---|
| realm client (net) | FUN_18018c320 | delta `Client`/`Host` (2019 proto) | **DECODED** (`REALM-CLIENT-DECODE.md`) |
| wire protocol | DTLS + (block<<6|var) | 2019 protocol | spec: `PROTOCOL-SPEC.md` |
| missions/objectives | FUN_18019aad0 | `Missions.cpp` (216 KB) | **PORTED** (relic/artifact arc, colours) |
| mission reward scaling | FUN_1801ea250 | - | **DECODED** |
| items | ItemCategory/Artifact_ tables | `Item.cpp` (30 KB) | **PARTIAL** (artifact name rebase done) |
| inventory/crafting UI | FUN_180289e80 (9 categories) | `InventoryWidget` | **IDENTIFIED** |
| creatures/spawn | FUN_1800fe0b0 chain | `Creature.cpp` (324 KB), `SpawnTable` | **DECODED**, not ported |
| creature overhead UI | mini_bar_widget | ported | **PORTED** |
| HUD | FUN_18016c320 (draw dispatcher) | `omegaui::InGameHud` | **PORTED** (interim: D3D11 rig) |
| ESC menu | system_widget FUN_1802d1f40 | `omegaui::EscMenu` | **PORTED** |
| title menu | widget labels | `omegaui::TitleMenu` | **PORTED** |
| character select | charge_bar_widget | ported | **PORTED** |
| character creation | character_creation_widget | `CreationPanel` | **PORTED** |
| skill/ability set | 36-name table 0x1804f7190 | delta abilities (2019) | **DECODED**, not ported |
| speech/text | Speech | `Speech.cpp` (139 KB) | delta-native |
| world map | FUN_18048ba90 + map nav widget | `WorldMap.cpp` (125 KB) | delta-native relief |
| audio | (XAudio2 imports) | `XAudio2Engine.cpp` | delta-native |
| dialogs (.narrative) | FUN_180205cc0 / FUN_1801c5340 | `Speech` dialogs | **IDENTIFIED** |
| rendering | Vulkan + .spv shaders | D3D11 sprite rig | **NOT PORTED** |

## The libraries (not gameplay, no port needed)
| cluster | size | identity |
|---|---|---|
| cluster 2 | 70 fns / 118 KB | bit/pixel packing codec, **unconfirmed** |
| cluster 3 | 41 fns / 44 KB | numeric helper library, **unconfirmed** |

## WHAT IS MISSING NOW (updated 2026-11-02, after rounds 43-46)

### Terrain generation - the exact remaining gaps
| # | gap | evidence |
|---|---|---|
| 1 | **the class passes' BLEND MATH** - FUN_180353b60 (28KB) / FUN_18035bb20 (7.6KB) are decompiled and we know WHICH bytes they write (+0x0c/+0x0d blends, +0x10 flags, +0x1b/+0x1c features) but the formulas producing those bytes are not transcribed | class-passes.c |
| 2 | **the coverage MASK BUILDER** - FUN_1804b6390's weight is DONE, and its mask is NOT an external table: it lives INSIDE the passed struct at +0x000..+0x1ff (64 rows x 8 bytes = a 64x64 bitmask) with its origin at +0x200/+0x204. What FILLS that mask is unidentified | coverage-weight.c L76-108 |
| 3 | **the zone fill's BLOCK MATERIALS** - FUN_1804bb2b0's height scanline is transcribed; the block-type/material selection (which block each class+height produces) is not | terrain-gen-core.c |
| 4 | **structure GEOMETRY** - FUN_1804cd290 (the feature builder) is decoded (feature-builder.c) and FUN_180374650 (the placer) is now decompiled, but which .cub pieces land at which cells is not | terrain-missing.c, feature-builder.c |
| 5 | **the detail sampler's OUTPUT SEMANTICS** - FUN_18035d940 is decompiled (terrain-missing.c) but its returned fields are not mapped | terrain-missing.c L1-205 |
| 6 | **the type-hash meanings** - FUN_1801122c0 emits %5 (class 0xf-0x13) and %0x14 (20 values); the %0x14 semantic is unknown. CORRECTION: the class gates FEATURES, not biome names | round 46 |

### Everything else still open
| area | gap |
|---|---|
| entity spawns | the 'c' record chain is decoded (rounds 4-5, 29) but delta still seeds from SpawnTable |
| rendering | the Vulkan + native .spv port is NOT started (delta runs the D3D11 sprite rig) |
| character select UI | the user reports it still does not match the official layout |
| the wire | delta speaks the 2019 protocol; the Omega wire (DTLS + block<<6|var) is specced but not implemented |
| missions/NPC dialog | objective arc ported; the .narrative dialog system is not |

## Original remaining list (kept for continuity)
1. **Block materials** (stage 11/12 wiring): delta's `earthColor`/`coverBlock`
   -> the official d/s recipe. Needs only the `s` source wired.
2. **Class passes + chunk orchestrator** into delta's `Zone::generate`.
3. **Feature/structure placement** (FUN_1804cd290) into `StructureBuilder`.
4. **Spawn records** ('c') replacing `SpawnTable` seeding.
5. **Colours + cave layer** completion.
6. **Rendering**: Vulkan + the native .spv set (the largest remaining block).
7. **The wire**, if official clients must join.

Everything else in the ledger is already ported or delta-native.
