# THE PARITY TABLE — the honest state (2026-11-02, updated live)
"omega > delta" = the official is the authority. DECODE = the binary's logic is
understood (with addresses). PORT = delta behaves like the official. Interim =
an approximation ships while the real port is pending.

| System | Decode | Port | What's in the build now | The honest gap |
|---|---|---|---|---|
| **TERRAIN ELEVATION** | DONE (FUN_1800e09a0 sites 1-3 asm-exact) | **DONE, LIVE** | `omega::omegaHeightAt` drives `World::height`'s base elevation (runtime flag `omegaTerrain`, `/mod`) | the cave layer (FUN_1800e1ca0) |
| **SURFACE COLOUR** | DONE (FUN_18048ba90: d, s, the 50/80/200 lanes) | **DONE, LIVE** | `omegaVoxelColor` + `omegaCoverageS` + `omegaCoverageWeight` wired into `World::coverBlock` | the mask flat-1.0 fast path (performance only) |
| **TILE GRID** | DONE (chunk 0x180c0 = 0xc0 header + 64x64x0x18; template 0x10000F600007F7F) | CODE (harness-verified) | `OmegaTileGrid.h`: addressing, template, fill rules, feature band, blend channels | wiring into `Zone::generate` |
| **BLOCK MATERIAL** | DONE (type -> block id, the selector, the two tables) | CODE (harness-verified) | `OmegaBlocks.h`: `OmegaBlockForType` (polarity-corrected from asm), `OmegaBlockSelector`, `OmegaBlockColor`, layer scale | wiring into the zone fill |
| **CLASS BYTES** | DONE (complete alphabet; 2/3 = water; the %0x14 soil kinds) | partial | the class constants in `OmegaTileGrid.h` | the class passes' consumers |
| **BIOMES (names)** | DONE (14 rows x up to 4 synonyms EN+DE, counts at +0x40) | **DONE, LIVE** | `OmegaBiomes.h` wired into the recent-lands label | delta's Wetlands vs the official's CANYON |
| **NAME GENERATION (creatures)** | DONE (FUN_180208050 + FUN_180209b30: the {A\|B}[x\|y] grammar, draw-hash pick, 201-race template table) | **DONE, LIVE** | `OmegaNameGrammar.h` wired into `randomName` behind `omegaNames` (ON); harness: 201 races, 17/17 coverage, deterministic | the culture-selection driver for land names (interim: hash%20) |
| **NAME GENERATION (lands)** | DONE (FUN_1804b78c0: 20 land cultures) | **DONE, LIVE** | `OmegaNames.h` cultures expanded by the ported grammar in `randomName(RaceNone)` | same interim culture pick |
| **APPEARANCE (creaturegen)** | DONE (identity mix FUN_1803a2eb0 = golden-ratio over type/flag/dwordA/dwordB; 2048-bucket spawn registry; 13 part slots 0..0xc; per-slot generator params {race,slot,seed,arg}; lanes +0/+1/+2, +9 style, +10 length/%10 bald; salts 0xea/0xc823; special-part table FUN_1803a4e20) | **PARTIAL, LIVE** | `OmegaAppearance.h` + seeded `fillAppearance` (omegaAppearance flag, ON) wired at 5 spawn sites (world summons, zone residents/camps/spawn groups); position-derived seed | Missions/World-12947 still rand; lane-driven part MODELS not wired (delta's per-race switch still picks them) |
| **RACE MANIFEST** | DONE (201 races, 193 fall-through groups, EN+DE) | **DONE, LIVE** (the translation table) | `race-families.txt` + the map in `OmegaNameGrammar.h` | - |
| **CRAFTING UI** | DONE (9 official categories) | DONE (9 official categories) | **DONE, LIVE** | `OmegaCrafting.h` + the 9-tab crafting panel | category -> item filtering |
| **DECORATION PLACEMENT** | PARTIAL (the gate + the 16-byte request; type byte 8) | NOT STARTED | - | which cub lands where; the 5 sub-passes |
| **RENDER PIPELINE** | DONE (27 SPIR-V modules, the binding contract, the pass list) | NOT STARTED | - | the Vulkan backend + the compute draw |
| **REALM WIRE** | SPEC (PROTOCOL-SPEC.md) | NOT STARTED | - | the DTLS listener in delta's Host |
| Level curve / official behavior baseline | DONE | DONE | The official x64 curve, the gameplay mods OFF | none |
| Noise (the simplex core) | DONE (asm) | DONE | The rotated simplex in delta's noise path | none |
| HUD bars (hp/mp) | DONE | INTERIM | The 80x22 OmegaBuffer panels at (72,80) | the real instanced pipeline |
| Nameplate mini-bars | DONE | DONE | The voxel-hpbar.cub cropped per creature | the instanced pipeline |
| Creature overheads (names/tags/stars) | DONE | DONE | The minimal official look (the mini bar only) | none (per the string evidence) |
| ESC menu | DONE | DONE | The official 7-item panel (RESUME/OPTIONS/...) | the exact row pitch |
| Title menu | DONE | DONE | The voxel labels, the logo, the version | the selector diamonds |
| Character select slots | DONE | DONE | The 80x22 bar slots, centered | the char preview layout |
| LV-10 travel gates | DONE | DONE | Sailing/gliding/riding need LV 10 | none |
| Item notifications | DONE | DONE | YOU OBTAINED / YOU RECEIVED THE | none |
| Star ranking | DONE | REMOVED | gone from all three sites | none |
| TERRAIN height field | MOSTLY (sites 1-3 asm-exact; the moisture/slope layers pending) | LAYER 1 | omegaHeightAt (the sites + the tile grid) | the scanline assembly + the class passes |
| BIOMES (the class-driving recipe) | DONE (FUN_180110110: hSea = h-512+rampA, the 0.005/0.02/0.01 sites, the lane coefficients -100/220/260/-60/80/-0.2/40/30) | LAYER 1 (omegaBiomeValues live) | the ported recipe | the class-byte writer (the tile-grid pass) |
| TILE CLASS (the hash-gated lattice) | DONE (FUN_1801142e0/FUN_180114570: the 1/28 self-gate + the 523.0f cell test; FUN_1801122c0's %5 type hash) | LAYER 2 (omegaTileClassRaw/omegaTileCellTest/omegaTileTypeHash live + the /omegaclass dump wired; in-game dump pending live play) | the ported functions + the harness PGM | the class-pass transcription (FUN_180353b60/FUN_18035bb20) + the landBiome rewire |
| MAP (world map / minimap) | PARTIAL (the stages + the async tiles decoded) | INTERIM | the top-right relief (the world's own heights) | the official
| ENTITIES (the spawn pipeline) | MOSTLY (the 'c' records, the type->size table, the consumers) | NOT STARTED | delta's 2019 SpawnTable/Missions | the chunk-record spawn rebase |
| INTERACTIONS | PARTIAL (the prompts/keys decoded) | NOT STARTED | the 2019 interactions (the E flow works) | the official's prompt/packet rebase |
| MISSIONS | DONE (the objective table + the messages) | NOT STARTED | the 2019 Missions.cpp | the chest/tower/crypt/artifact set |
| ITEMS | PARTIAL (the material+type names) | NOT STARTED | the 2019 items | the official's item system |
| DIALOGS (.narrative) | ENTRY (the loaders found) | NOT STARTED | the 2019 speech system | the narrative resource |
| The voxel rendering (instanced + Vulkan) | CORE (the draw/box/submit/flush) | NOT STARTED | delta's D3D11 sprite rig | the plasma instanced extension + the .spv backend |
| Abilities/skills (the 63-skill set) | CATALOG (the names) | NOT STARTED | the 2019 abilities | the definitions decode + port |
| Head renderer / models | QUEUED | NOT STARTED | the 2019 avatar draw | the parts/face-seed port |

THE PATTERN: the UI-facing layer is at/near parity (the bars, the menus, the
nameplates, the gates) because those decode from small self-contained
functions. The SIMULATION layer (terrain, biomes, entities, missions) is
decoded or partially decoded but NOT ported, because each is a machine whose
parts interlock (the scanline feeds the classes, the classes gate the spawns,
the spawns feed the entity records). That's the honest reason the port is
slower than "everything is the same" suggested: the shared foundations made
the DECODE fast; the different architectures make the PORT real work.
