# cwo-cgen web viewer: parity re-measured against the real 0.2.5 DLL (2026-12-03)

## Summary

- Every species the viewer generates procedurally is now **byte-identical to the real game DLL**: WASM-lifted output = real closure output on **1956 / 1956** (species, slot, seed) tests over 12 seeds, and 2580 / 2580 including MOOD variants 1-6. Before this session the same harness measures **1824 / 1956** (33 / 39 species fully exact).
- The gap was one real cause, and it was fixable: six species (slimes #17-20, crab #23, bat #24 head) take their colour from the CRT's global `rand()`. The wasm had been seeding `rand()` from the creature seeds, which is a shade the game never produces. Pinning it to the CRT default (`srand(1)`) makes it exact.
- The earlier finding that these species had "NO deterministic formula" was wrong: `rand()` is fully reproducible under `srand(1)`. The harness just never reseeded the CRT.
- **`cgen.js` is reachable for 0 of 203 species.** It only draws #36 Water Bubble, an approximation. Its playable painters are dead code.
- Headline "203 / 203 models" is true as a coverage count. By source: 39 WASM-lifted, 163 static `.cub`, 1 approximated.
- Headline "152/163 SHA-256 byte-identical" could not be reproduced as stated; by my measurement all **163 / 163** `.cub` bundles equal the game files (see "Doc corrections needed").
- End to end: 64 species loaded with **0 console errors or warnings**; reference seeds, steppers, RAND, presets, MOOD and the 390 px layout all verified in the real browser.
- No framing bug exists. I briefly changed `frameModel()` on a false alarm and reverted it (`app.js` camera code is unchanged from HEAD).

All numbers below are from this session's runs, not repeated from git history.

## Method

- **Oracle**: the real DLL, driven not decompiled. `tools/parity_oracle.py` loads `cubeworld-avx2.dll` (SHA256 `574fe21baa2bce757832de126ed57941c45433ee96fced25ee6d7023b75c8f17`, verified at load), calls the game's own closure factory at RVA `0x145690`, invokes the returned painter through its vtable, and returns the raw sprite grid. RVA `0x140E60` (`get_transform`) is used for rigs.
- **Comparison**: raw half-range RGB bytes plus dimensions, per (species, slot, seed). No hashing shortcuts that could hide a byte.
- **Harness**: `tools/parity_report.py` reproduces the viewer's own source selection from `loadCreature` (WASM if `has_part`, else `cgen.js` if `mode === "procedural"`, else the `.cub` bundle), runs the wasm in node (`tools/parity_wasm_probe.js`), and diffs against the oracle.
- **Seeds (12)**: `62B3F1E4/111C2121`, `0/0`, `12345678/9ABCDEF0`, `1/1`, `CAFEBABE/DEADBEEF`, `20261129/000007EB`, `62B3F109/111C3121`, `40000000/0`, `0BADF00D/C0FFEE00`, `FFFFFFFF/1`, `13579BDF/2468ACE0`, `7/7`.
- **`rand()` baseline**: for species 17-20, 23, 24 the oracle calls `ucrtbase!srand(1)` immediately before each painter call. This is the MSVC CRT default start state, i.e. what the game produces for a creature painted before any other `rand()` consumer has run. It is one legitimate sample of real behaviour, not a law of the seeds (see Honest gaps).
- **Repro**: `python tools/parity_report.py --seeds 12` (writes `tools/generated/parity_report.md` + `.json`).

A sanity check on the harness: run against the pre-fix wasm it reports exactly **1824 / 1956**, the same figure the 2026-12-01 sweep reported, which was produced by a different script.

## Headline numbers, recomputed

| Claim in git history | What I measured | Status |
|---|---|---|
| "203 / 203 models" | 203 catalog entries all render. 39 WASM + 163 `.cub` + 1 approximation = 203 | **True as coverage.** Should state the 3-way split |
| "152/163 SHA-256 byte-identical" (commit `cf31c5d`) | 163 / 163 `.cub` bundles identical to the game's sprite files (marker voxels removed) | **Stale/understated.** I could not find the 11 mismatches; current figure is 163/163 |
| "100% deterministic 0.2.5 parity" (same commit) | WASM: 1824/1956 before, **1956/1956 after** | Was **not** 100% at that commit; is now, under the `srand(1)` baseline |
| "1824/1956 bit-exact; 132 divergences have no deterministic formula" (2026-12-01 finding) | Reproduced 1824/1956; the 132 are **deterministic** under `srand(1)` | **Corrected** |
| "39 species x 6 seeds" procedural data file | File does not exist; removed in `49f64d9` | **Doc is stale** |
| "37 pure procedural + 2 hybrid ... generated directly by the real 0.2.5 DLL dispatcher" | 39 species have real closures; output is produced by the wasm lift of that machine code, verified equal to the DLL | **Accurate in substance**; "generated directly by the DLL" should say "lifted from the DLL, verified byte-identical" |

**Overall**: 202 of 203 species are exact against the game data (39 procedural + 163 static). The remaining one, #36 Water Bubble, is an approximation and is now labelled as such in the UI.

## Full species table

"exact / tests" counts (species, slot, seed) triples whose raw RGB grid and dimensions equal the oracle. "before fix" is the same test on the wasm as shipped at session start (SHA256 `e688a630bc384b9523c10604f092ff968ead88e663947c62def2d898530c8c10`).

| # | species | source class (as the viewer selects it) | seeds | exact / tests (FINAL) | before fix | mismatch summary (final) |
|---|---|---|---|---|---|---|
| 0 | ELF | WASM-lifted (real machine code) | 12 | 72/72 | 72/72 | every slot byte-identical to the DLL |
| 1 | ELF (f) | WASM-lifted (real machine code) | 12 | 72/72 | 72/72 | every slot byte-identical to the DLL |
| 2 | HUMAN | WASM-lifted (real machine code) | 12 | 72/72 | 72/72 | every slot byte-identical to the DLL |
| 3 | HUMAN (f) | WASM-lifted (real machine code) | 12 | 72/72 | 72/72 | every slot byte-identical to the DLL |
| 4 | DWARF | WASM-lifted (real machine code) | 12 | 72/72 | 72/72 | every slot byte-identical to the DLL |
| 5 | DWARF (f) | WASM-lifted (real machine code) | 12 | 72/72 | 72/72 | every slot byte-identical to the DLL |
| 6 | GOBLIN | WASM-lifted (real machine code) | 12 | 72/72 | 72/72 | every slot byte-identical to the DLL |
| 7 | GOBLIN (f) | WASM-lifted (real machine code) | 12 | 72/72 | 72/72 | every slot byte-identical to the DLL |
| 8 | LIZARDMAN | WASM-lifted (real machine code) | 12 | 72/72 | 72/72 | every slot byte-identical to the DLL |
| 9 | LIZARDMAN (f) | WASM-lifted (real machine code) | 12 | 72/72 | 72/72 | every slot byte-identical to the DLL |
| 10 | UNDEAD | WASM-lifted (real machine code) | 12 | 72/72 | 72/72 | every slot byte-identical to the DLL |
| 11 | UNDEAD (f) | WASM-lifted (real machine code) | 12 | 72/72 | 72/72 | every slot byte-identical to the DLL |
| 12 | FROGMAN | WASM-lifted (real machine code) | 12 | 72/72 | 72/72 | every slot byte-identical to the DLL |
| 13 | FROGMAN (f) | WASM-lifted (real machine code) | 12 | 72/72 | 72/72 | every slot byte-identical to the DLL |
| 14 | ORC | WASM-lifted (real machine code) | 12 | 72/72 | 72/72 | every slot byte-identical to the DLL |
| 15 | ORC (f) | WASM-lifted (real machine code) | 12 | 72/72 | 72/72 | every slot byte-identical to the DLL |
| 16 | ZOMBIE | WASM-lifted (real machine code) | 12 | 72/72 | 72/72 | every slot byte-identical to the DLL |
| 17 | GREEN SLIME | WASM-lifted (real machine code) | 12 | **12/12** | 0/12 | every slot byte-identical to the DLL |
| 18 | BLUE SLIME | WASM-lifted (real machine code) | 12 | **12/12** | 0/12 | every slot byte-identical to the DLL |
| 19 | PINK SLIME | WASM-lifted (real machine code) | 12 | **12/12** | 0/12 | every slot byte-identical to the DLL |
| 20 | YELLOW SLIME | WASM-lifted (real machine code) | 12 | **12/12** | 0/12 | every slot byte-identical to the DLL |
| 21 | HEDGEHOG | WASM-lifted (real machine code) | 12 | 60/60 | 60/60 | every slot byte-identical to the DLL |
| 22 | HORNET | WASM-lifted (real machine code) | 12 | 72/72 | 72/72 | every slot byte-identical to the DLL |
| 23 | CRAB | WASM-lifted (real machine code) | 12 | **72/72** | 0/72 | every slot byte-identical to the DLL |
| 24 | BAT | WASM-lifted (real machine code) | 12 | **72/72** | 60/72 | every slot byte-identical to the DLL |
| 25 | TROLL | WASM-lifted (real machine code) | 12 | 96/96 | 96/96 | every slot byte-identical to the DLL |
| 26 | OGRE | WASM-lifted (real machine code) | 12 | 72/72 | 72/72 | every slot byte-identical to the DLL |
| 27 | BUSH | WASM-lifted (real machine code) | 12 | 12/12 | 12/12 | every slot byte-identical to the DLL |
| 28 | SNOW BUSH | WASM-lifted (real machine code) | 12 | 12/12 | 12/12 | every slot byte-identical to the DLL |
| 29 | IRON DEPOSIT | WASM-lifted (real machine code) | 12 | 12/12 | 12/12 | every slot byte-identical to the DLL |
| 30 | SILVER DEPOSIT | WASM-lifted (real machine code) | 12 | 12/12 | 12/12 | every slot byte-identical to the DLL |
| 31 | GOLD DEPOSIT | WASM-lifted (real machine code) | 12 | 12/12 | 12/12 | every slot byte-identical to the DLL |
| 32 | EMERALD DEPOSIT | WASM-lifted (real machine code) | 12 | 12/12 | 12/12 | every slot byte-identical to the DLL |
| 33 | SAPPHIRE DEPOSIT | WASM-lifted (real machine code) | 12 | 12/12 | 12/12 | every slot byte-identical to the DLL |
| 34 | RUBY DEPOSIT | WASM-lifted (real machine code) | 12 | 12/12 | 12/12 | every slot byte-identical to the DLL |
| 35 | DIAMOND DEPOSIT | WASM-lifted (real machine code) | 12 | 12/12 | 12/12 | every slot byte-identical to the DLL |
| 36 | WATER BUBBLE | approximated (cgen.js stand-in) | n/a | no real painter to compare | - | no closure at 0x145690 and no creature .cub |
| 37 | MOLE | static .cub + 0.2.5 rig | n/a | bundle == game .cub | - |  |
| 38 | SKELETON | static .cub + 0.2.5 rig | n/a | bundle == game .cub | - |  |
| 39 | OLD MAN | static .cub + 0.2.5 rig | n/a | bundle == game .cub | - |  |
| 40 | COLLIE | static .cub + 0.2.5 rig | n/a | bundle == game .cub | - |  |
| 41 | SHEPHERD DOG | static .cub + 0.2.5 rig | n/a | bundle == game .cub | - |  |
| 42 | SKULL BULL | static .cub + 0.2.5 rig | n/a | bundle == game .cub | - |  |
| 43 | ALPACA | static .cub + 0.2.5 rig | n/a | bundle == game .cub | - |  |
| 44 | BROWN ALPACA | static .cub + 0.2.5 rig | n/a | bundle == game .cub | - |  |
| 45 | EGG | static .cub + 0.2.5 rig | n/a | bundle == game .cub | - |  |
| 46 | TURTLE | static .cub + 0.2.5 rig | n/a | bundle == game .cub | - |  |
| 47 | TERRIER | static .cub + 0.2.5 rig | n/a | bundle == game .cub | - |  |
| 48 | SCOTTISH TERRIER | static .cub + 0.2.5 rig | n/a | bundle == game .cub | - |  |
| 49 | WOLF | static .cub + 0.2.5 rig | n/a | bundle == game .cub | - |  |
| 50 | PANTHER | static .cub + 0.2.5 rig | n/a | bundle == game .cub | - |  |
| 51 | CAT | static .cub + 0.2.5 rig | n/a | bundle == game .cub | - |  |
| 52 | BROWN CAT | static .cub + 0.2.5 rig | n/a | bundle == game .cub | - |  |
| 53 | WHITE CAT | static .cub + 0.2.5 rig | n/a | bundle == game .cub | - |  |
| 54 | PIG | static .cub + 0.2.5 rig | n/a | bundle == game .cub | - |  |
| 55 | SHEEP | static .cub + 0.2.5 rig | n/a | bundle == game .cub | - |  |
| 56 | BUNNY | static .cub + 0.2.5 rig | n/a | bundle == game .cub | - |  |
| 57 | PORCUPINE | static .cub + 0.2.5 rig | n/a | bundle == game .cub | - |  |
| 58 | FRIGHTENER | static .cub + 0.2.5 rig | n/a | bundle == game .cub | - |  |
| 59 | SAND HORROR | static .cub + 0.2.5 rig | n/a | bundle == game .cub | - |  |
| 60 | WIZARD | static .cub + 0.2.5 rig | n/a | bundle == game .cub | - |  |
| 61 | ROCKLING | static .cub + 0.2.5 rig | n/a | bundle == game .cub | - |  |
| 62 | GNOLL | static .cub + 0.2.5 rig | n/a | bundle == game .cub | - |  |
| 63 | POLAR GNOLL | static .cub + 0.2.5 rig | n/a | bundle == game .cub | - |  |
| 64 | MONKEY | static .cub + 0.2.5 rig | n/a | bundle == game .cub | - |  |
| 65 | GNOBOLD | static .cub + 0.2.5 rig | n/a | bundle == game .cub | - |  |
| 66 | INSECTOID | static .cub + 0.2.5 rig | n/a | bundle == game .cub | - |  |
| 67 | INSECT GUARD | static .cub + 0.2.5 rig | n/a | bundle == game .cub | - |  |
| 68 | CROW | static .cub + 0.2.5 rig | n/a | bundle == game .cub | - |  |
| 69 | CHICKEN | static .cub + 0.2.5 rig | n/a | bundle == game .cub | - |  |
| 70 | SEAGULL | static .cub + 0.2.5 rig | n/a | bundle == game .cub | - |  |
| 71 | PARROT | static .cub + 0.2.5 rig | n/a | bundle == game .cub | - |  |
| 72 | FLY | static .cub + 0.2.5 rig | n/a | bundle == game .cub | - |  |
| 73 | MIDGE | static .cub + 0.2.5 rig | n/a | bundle == game .cub | - |  |
| 74 | MOSQUITO | static .cub + 0.2.5 rig | n/a | bundle == game .cub | - |  |
| 75 | PLAIN RUNNER | static .cub + 0.2.5 rig | n/a | bundle == game .cub | - |  |
| 76 | LEAF RUNNER | static .cub + 0.2.5 rig | n/a | bundle == game .cub | - |  |
| 77 | SNOW RUNNER | static .cub + 0.2.5 rig | n/a | bundle == game .cub | - |  |
| 78 | DESERT RUNNER | static .cub + 0.2.5 rig | n/a | bundle == game .cub | - |  |
| 79 | PEACOCK | static .cub + 0.2.5 rig | n/a | bundle == game .cub | - |  |
| 80 | FROG | static .cub + 0.2.5 rig | n/a | bundle == game .cub | - |  |
| 81 | DUCKBILL | static .cub + 0.2.5 rig | n/a | bundle == game .cub | - |  |
| 82 | CROCODILE | static .cub + 0.2.5 rig | n/a | bundle == game .cub | - |  |
| 83 | ANUBIS | static .cub + 0.2.5 rig | n/a | bundle == game .cub | - |  |
| 84 | HORUS | static .cub + 0.2.5 rig | n/a | bundle == game .cub | - |  |
| 85 | JESTER | static .cub + 0.2.5 rig | n/a | bundle == game .cub | - |  |
| 86 | SPECTRINO | static .cub + 0.2.5 rig | n/a | bundle == game .cub | - |  |
| 87 | DJINN | static .cub + 0.2.5 rig | n/a | bundle == game .cub | - |  |
| 88 | MINOTAUR | static .cub + 0.2.5 rig | n/a | bundle == game .cub | - |  |
| 89 | IMP | static .cub + 0.2.5 rig | n/a | bundle == game .cub | - |  |
| 90 | SQUID | static .cub + 0.2.5 rig | n/a | bundle == game .cub | - |  |
| 91 | BITER | static .cub + 0.2.5 rig | n/a | bundle == game .cub | - |  |
| 92 | KOALA | static .cub + 0.2.5 rig | n/a | bundle == game .cub | - |  |
| 93 | SQUIRREL | static .cub + 0.2.5 rig | n/a | bundle == game .cub | - |  |
| 94 | RACCOON | static .cub + 0.2.5 rig | n/a | bundle == game .cub | - |  |
| 95 | OWL | static .cub + 0.2.5 rig | n/a | bundle == game .cub | - |  |
| 96 | PENGUIN | static .cub + 0.2.5 rig | n/a | bundle == game .cub | - |  |
| 97 | WEREWOLF | static .cub + 0.2.5 rig | n/a | bundle == game .cub | - |  |
| 98 | VAMPIRE | static .cub + 0.2.5 rig | n/a | bundle == game .cub | - |  |
| 99 | PONY | static .cub + 0.2.5 rig | n/a | bundle == game .cub | - |  |
| 100 | CAMEL | static .cub + 0.2.5 rig | n/a | bundle == game .cub | - |  |
| 101 | COW | static .cub + 0.2.5 rig | n/a | bundle == game .cub | - |  |
| 102 | BARK BEETLE | static .cub + 0.2.5 rig | n/a | bundle == game .cub | - |  |
| 103 | FIRE BEETLE | static .cub + 0.2.5 rig | n/a | bundle == game .cub | - |  |
| 104 | SNOUT BEETLE | static .cub + 0.2.5 rig | n/a | bundle == game .cub | - |  |
| 105 | LEMON BEETLE | static .cub + 0.2.5 rig | n/a | bundle == game .cub | - |  |
| 106 | HELL DEMON | static .cub + 0.2.5 rig | n/a | bundle == game .cub | - |  |
| 107 | GOLEM | static .cub + 0.2.5 rig | n/a | bundle == game .cub | - |  |
| 108 | EMBER GOLEM | static .cub + 0.2.5 rig | n/a | bundle == game .cub | - |  |
| 109 | SNOW GOLEM | static .cub + 0.2.5 rig | n/a | bundle == game .cub | - |  |
| 110 | YETI | static .cub + 0.2.5 rig | n/a | bundle == game .cub | - |  |
| 111 | CYCLOPS | static .cub + 0.2.5 rig | n/a | bundle == game .cub | - |  |
| 112 | MAMMOTH | static .cub + 0.2.5 rig | n/a | bundle == game .cub | - |  |
| 113 | LICH | static .cub + 0.2.5 rig | n/a | bundle == game .cub | - |  |
| 114 | SNOW BERRY BUSH | static .cub + 0.2.5 rig | n/a | bundle == game .cub | - |  |
| 115 | COTTON PLANT | static .cub + 0.2.5 rig | n/a | bundle == game .cub | - |  |
| 116 | SCRUB | static .cub + 0.2.5 rig | n/a | bundle == game .cub | - |  |
| 117 | COBWEB SCRUB | static .cub + 0.2.5 rig | n/a | bundle == game .cub | - |  |
| 118 | FIRE SCRUB | static .cub + 0.2.5 rig | n/a | bundle == game .cub | - |  |
| 119 | GINSENG | static .cub + 0.2.5 rig | n/a | bundle == game .cub | - |  |
| 120 | CACTUS | static .cub + 0.2.5 rig | n/a | bundle == game .cub | - |  |
| 121 | THORN TREE | static .cub + 0.2.5 rig | n/a | bundle == game .cub | - |  |
| 122 | SCARE CROW | static .cub + 0.2.5 rig | n/a | bundle == game .cub | - |  |
| 123 | AIM | static .cub + 0.2.5 rig | n/a | bundle == game .cub | - |  |
| 124 | DUMMY | static .cub + 0.2.5 rig | n/a | bundle == game .cub | - |  |
| 125 | VASE | static .cub + 0.2.5 rig | n/a | bundle == game .cub | - |  |
| 126 | BOMB | static .cub + 0.2.5 rig | n/a | bundle == game .cub | - |  |
| 127 | BLUE FISH | static .cub + 0.2.5 rig | n/a | bundle == game .cub | - |  |
| 128 | YELLOW FISH | static .cub + 0.2.5 rig | n/a | bundle == game .cub | - |  |
| 129 | SEAHORSE | static .cub + 0.2.5 rig | n/a | bundle == game .cub | - |  |
| 130 | MERMAID | WASM-lifted (real machine code) + .cub body | 12 | 12/12 (head) | 12/12 | head byte-identical; body/hands are game .cub |
| 131 | MERMAN | WASM-lifted (real machine code) + .cub body | 12 | 12/12 (head) | 12/12 | head byte-identical; body/hands are game .cub |
| 132 | SHARK | static .cub + 0.2.5 rig | n/a | bundle == game .cub | - |  |
| 133 | LANTERN FISH | static .cub + 0.2.5 rig | n/a | bundle == game .cub | - |  |
| 134 | MAW FISH | static .cub + 0.2.5 rig | n/a | bundle == game .cub | - |  |
| 135 | PIRANHA | static .cub + 0.2.5 rig | n/a | bundle == game .cub | - |  |
| 136 | BLOW FISH | static .cub + 0.2.5 rig | n/a | bundle == game .cub | - |  |
| 137 | BEAVER | static .cub + 0.2.5 rig | n/a | bundle == game .cub | - |  |
| 138 | MOOSE | static .cub + 0.2.5 rig | n/a | bundle == game .cub | - |  |
| 139 | ZEBRA | static .cub + 0.2.5 rig | n/a | bundle == game .cub | - |  |
| 140 | ELEPHANT | static .cub + 0.2.5 rig | n/a | bundle == game .cub | - |  |
| 141 | ICELING | static .cub + 0.2.5 rig | n/a | bundle == game .cub | - |  |
| 142 | RHINO | static .cub + 0.2.5 rig | n/a | bundle == game .cub | - |  |
| 143 | OSTRICH | static .cub + 0.2.5 rig | n/a | bundle == game .cub | - |  |
| 144 | LION | static .cub + 0.2.5 rig | n/a | bundle == game .cub | - |  |
| 145 | LIONESS | static .cub + 0.2.5 rig | n/a | bundle == game .cub | - |  |
| 146 | SKELETON KNIGHT | static .cub + 0.2.5 rig | n/a | bundle == game .cub | - |  |
| 147 | SKELETON HORSE | static .cub + 0.2.5 rig | n/a | bundle == game .cub | - |  |
| 148 | SORCERER | static .cub + 0.2.5 rig | n/a | bundle == game .cub | - |  |
| 149 | HYENA | static .cub + 0.2.5 rig | n/a | bundle == game .cub | - |  |
| 150 | GIRAFFE | static .cub + 0.2.5 rig | n/a | bundle == game .cub | - |  |
| 151 | WARTHOG | static .cub + 0.2.5 rig | n/a | bundle == game .cub | - |  |
| 152 | ANTELOPE | static .cub + 0.2.5 rig | n/a | bundle == game .cub | - |  |
| 153 | MAKAKE | static .cub + 0.2.5 rig | n/a | bundle == game .cub | - |  |
| 154 | SKELETON DOG | static .cub + 0.2.5 rig | n/a | bundle == game .cub | - |  |
| 155 | LAVA TURTLE | static .cub + 0.2.5 rig | n/a | bundle == game .cub | - |  |
| 156 | MANTIS | static .cub + 0.2.5 rig | n/a | bundle == game .cub | - |  |
| 157 | PLANT CREATURE | static .cub + 0.2.5 rig | n/a | bundle == game .cub | - |  |
| 158 | RADISH CREATURE | static .cub + 0.2.5 rig | n/a | bundle == game .cub | - |  |
| 159 | RADISH CREATURE SPROUT | static .cub + 0.2.5 rig | n/a | bundle == game .cub | - |  |
| 160 | PLANT CREATURE SPROUT | static .cub + 0.2.5 rig | n/a | bundle == game .cub | - |  |
| 161 | ONIONLING | static .cub + 0.2.5 rig | n/a | bundle == game .cub | - |  |
| 162 | DESERT ONIONLING | static .cub + 0.2.5 rig | n/a | bundle == game .cub | - |  |
| 163 | SEEKER | static .cub + 0.2.5 rig | n/a | bundle == game .cub | - |  |
| 164 | BABY ELEPHANT | static .cub + 0.2.5 rig | n/a | bundle == game .cub | - |  |
| 165 | BABY MAMMOTH | static .cub + 0.2.5 rig | n/a | bundle == game .cub | - |  |
| 166 | PIRATE | static .cub + 0.2.5 rig | n/a | bundle == game .cub | - |  |
| 167 | PIRATE (f) | static .cub + 0.2.5 rig | n/a | bundle == game .cub | - |  |
| 168 | PIRATE CAPTAIN | static .cub + 0.2.5 rig | n/a | bundle == game .cub | - |  |
| 169 | FLAMINGO | static .cub + 0.2.5 rig | n/a | bundle == game .cub | - |  |
| 170 | TOUCAN | static .cub + 0.2.5 rig | n/a | bundle == game .cub | - |  |
| 171 | SILVER LION | static .cub + 0.2.5 rig | n/a | bundle == game .cub | - |  |
| 172 | BLUE TURTLE | static .cub + 0.2.5 rig | n/a | bundle == game .cub | - |  |
| 173 | SNOW GNOBOLD | static .cub + 0.2.5 rig | n/a | bundle == game .cub | - |  |
| 174 | SAVAGE DOG | static .cub + 0.2.5 rig | n/a | bundle == game .cub | - |  |
| 175 | SNOW LION | static .cub + 0.2.5 rig | n/a | bundle == game .cub | - |  |
| 176 | SNOW LIONESS | static .cub + 0.2.5 rig | n/a | bundle == game .cub | - |  |
| 177 | SNOW LEOPARD | static .cub + 0.2.5 rig | n/a | bundle == game .cub | - |  |
| 178 | ALPHA DOG | static .cub + 0.2.5 rig | n/a | bundle == game .cub | - |  |
| 179 | FLYING EYE | static .cub + 0.2.5 rig | n/a | bundle == game .cub | - |  |
| 180 | DEMON MARAUDER | static .cub + 0.2.5 rig | n/a | bundle == game .cub | - |  |
| 181 | DARK CULTIST | static .cub + 0.2.5 rig | n/a | bundle == game .cub | - |  |
| 182 | DARK CULTIST (f) | static .cub + 0.2.5 rig | n/a | bundle == game .cub | - |  |
| 183 | CRAWLER | static .cub + 0.2.5 rig | n/a | bundle == game .cub | - |  |
| 184 | NECROMANCER | static .cub + 0.2.5 rig | n/a | bundle == game .cub | - |  |
| 185 | TREANT | static .cub + 0.2.5 rig | n/a | bundle == game .cub | - |  |
| 186 | WRAITH | static .cub + 0.2.5 rig | n/a | bundle == game .cub | - |  |
| 187 | MANA DEER | static .cub + 0.2.5 rig | n/a | bundle == game .cub | - |  |
| 188 | CHILING | static .cub + 0.2.5 rig | n/a | bundle == game .cub | - |  |
| 189 | CHILING SPROUT | static .cub + 0.2.5 rig | n/a | bundle == game .cub | - |  |
| 190 | HABANERO | static .cub + 0.2.5 rig | n/a | bundle == game .cub | - |  |
| 191 | BLOOMLING | static .cub + 0.2.5 rig | n/a | bundle == game .cub | - |  |
| 192 | CATERPILLAR | static .cub + 0.2.5 rig | n/a | bundle == game .cub | - |  |
| 193 | EARTH CATERPILLAR | static .cub + 0.2.5 rig | n/a | bundle == game .cub | - |  |
| 194 | SNAIL | static .cub + 0.2.5 rig | n/a | bundle == game .cub | - |  |
| 195 | DARK JESTER | static .cub + 0.2.5 rig | n/a | bundle == game .cub | - |  |
| 196 | MEAN MUSHROOM | static .cub + 0.2.5 rig | n/a | bundle == game .cub | - |  |
| 197 | MONSTROSITY | static .cub + 0.2.5 rig | n/a | bundle == game .cub | - |  |
| 198 | DEMON PORTAL | static .cub + 0.2.5 rig | n/a | bundle == game .cub | - |  |
| 199 | ANGEL | static .cub + 0.2.5 rig | n/a | bundle == game .cub | - |  |
| 200 | FOREST SPIRIT | static .cub + 0.2.5 rig | n/a | bundle == game .cub | - |  |
| 201 | DEMONIC IDOL | static .cub + 0.2.5 rig | n/a | bundle == game .cub | - |  |
| 202 | DARK TROLL | WASM-lifted (real machine code) | 12 | 108/108 | 108/108 | every slot byte-identical to the DLL |

Totals: WASM 39 species, **1956/1956**. Static `.cub` 163 species, **163/163** bundles equal the game files. Approximated 1 species (#36).

Additional checks beyond the table:

- **MOOD variants**: head and eyes slots at variants 1-6 on 4 seeds each, plus all slots on 12 seeds: **2580 / 2580** exact.
- **Shipped asset data vs a fresh oracle run**: `rig025` for 203 / 203 species identical; `procSlots` flags 203 / 203 agree with the real dispatcher; `get_transform` is independent of the detail seed (0 differing floats over 40 comparisons).
- **Viewer's own rig maths** (`scaleRatio` in `app.js`, `omegaBodyTransform` in `cgen.js`) against the real `get_transform`: hand, foot, torso and head scales, 203 species x 8 seeds = **6496 / 6496** within tolerance; 0 mismatches.
- **Live voxel counts**: the per-slot voxel counts shown by the viewer in the browser equal the DLL's for 59 / 59 sampled (species, slot) pairs.

## Fixes

### 1. `rand()` painters were seeded from the creature seeds (wasm lift source)

- **File**: `tools/omega_025_wasm.cpp`, rebuilt into `web/wasm/omega-025.wasm`.
- **Before**: `g_rand_state = (body ^ (detail * 2654435761u) ^ (race * 1013904223u)) | 1u;`  an invented seed, producing a shade that exists in no real run of the game.
- **After**: `g_rand_state = 1u;`  the MSVC CRT default state, i.e. `srand(1)`.
- **Why this is correct**: the real painters for slimes, crab and bat head call the process-wide CRT `rand()` (LCG `state*214013+2531011`, result `(state>>16)&0x7fff`). I confirmed determinism on the real DLL: three sequential calls with no reseed gave three different outputs, while `srand(1)` before each call gave the identical output every time. The wasm already implements the same LCG; only its starting state was wrong.
- **Measured effect** (same harness, 12 seeds):

| species | before | after |
|---|---|---|
| #17 GREEN SLIME | 0/12 | 12/12 |
| #18 BLUE SLIME | 0/12 | 12/12 |
| #19 PINK SLIME | 0/12 | 12/12 |
| #20 YELLOW SLIME | 0/12 | 12/12 |
| #23 CRAB (6 slots) | 0/72 | 72/72 |
| #24 BAT head | 60/72 | 72/72 |
| **all 39 species** | **1824/1956** | **1956/1956** |

- **Build**: the wasm is built with raw clang (`--target=wasm32 -nostdlib -Os`), not emscripten. No build script existed, so I added `tools/build_omega_wasm.py`. Rebuilt file: 881,096 -> 877,422 bytes, same 5 exports, SHA256 `473c7f4668211d5904a78037c1fc4711a05d35a35151e734307c3a3d406d7530`. The size differs from the original build because the original flags are unknown; a rebuild of the unmodified source gives 877,529 bytes, so the 107-byte delta is this one change.

### 2. Viewer claimed #36 Water Bubble was procedural

- **File**: `web/js/app.js`.
- **Before**: source shown as "Procedural (cgen)", part badge "procedural", list pill "CGEN", and the trait note "STATIC .CUB" (which was also wrong for it).
- **After**: "Approximated (no game model)", badge "approximated", pill "APPROX", and a note explaining there is no procedural closure in the real DLL and no creature `.cub`. This is a labelling fix; the shape is unchanged.
- **Evidence**: the real dispatcher returns no closure for #36, and the game's sprite folder has no bubble creature model (only item and skill icons such as `dewdrop.cub`, `icon-water.cub`).

### 3. Trait notes for the `rand()` species were wrong

- **File**: `web/js/app.js`.
- **Before**: slimes "BODY: Body + Detail + Variant"; crab "ALL PARTS: Body + Detail + Variant"; bat "HEAD: Body+Detail+Variant ...".
- **After**: notes say shape follows the Body seed only and base colour is random per spawn.
- **Evidence** (real DLL, one input changed at a time): for slimes, crab and bat, changing DETAIL or variant changed nothing in any slot; changing BODY changed geometry and colour.

### 4. Dead code for a deleted asset

- **File**: `web/js/app.js`.
- Removed the unused `OMEGA_PROC` variable and `findProcVariant()` (16 lines). They referenced `web/sprites/omega-procedural.json`, which was deleted in commit `49f64d9` and is never fetched.
- No behaviour change: `findProcVariant` had no callers.

### 5. False alarm, reverted: camera framing

I replaced `frameModel()` with a bounding-sphere fit after a 390 px screenshot showed the Troll cropped. That was a measurement error on my part: agent-driven tabs have `requestAnimationFrame` throttled, so the screenshot caught the orbit camera mid-transition (1 frame rendered). After 41 frames the Troll, Thorn Tree, Monstrosity, Bat, Hornet, Owl and Angel all frame correctly with the **original** formula, verified by serving the original `app.js` side by side. I reverted the change; `app.js` camera code is identical to HEAD.

## End-to-end checks (real browser, local server)

Served `web/` with `python -m http.server`. Console capture was on for every run below.

- **Console**: 64 species spanning every source class (16 playable races, zombie, 4 slimes, hedgehog, hornet, crab, bat, troll, ogre, bushes, 7 deposits, water bubble, and 27 `.cub` models from every category including both hybrids and dark troll): **0 console errors, 0 page errors, 0 warnings**. The only network entry is a 404 for `/favicon.ico`, which the repo does not ship.
- **Reference seeds** (REF-SCREEN HEX on, which is the default): typed `901F3B26` / `1213C111` exactly as the game screen shows them. Swatches: Tunic `#ac14d8` (magenta), Panel `#ad3f3b` (maroon), Belt `#190f65`; screenshot shows purple bowl-cut hair, magenta top, maroon chest panel, dark belt with light buckle, green legs/boots. **Holds.**
- **Toggle off**, same typed digits: Tunic `#86d899`, Panel `#47bca2` (green/teal). This is the literal-seed reading, as documented.
- **Steppers**: `>` then `<` on BODY returns to the same seed and same model (1,966 voxels both times). Note that in REF-SCREEN mode stepping changes the leftmost displayed digit, because it steps the real seed.
- **RAND**: two clicks gave `0x1f80371c/0x47c80dbc` then `0x1b821602/0x359bb717`, both regenerated.
- **Presets**: cycles 1 through 6 and displays each preset's digits in the active convention.
- **RESET**: restores default seeds, preset 1, MOOD 0 and REF-SCREEN on.
- **MOOD**: cycles NEUTRAL -> HAPPY -> ANGRY -> SAD -> SURPRISED -> BLINK -> NEUTRAL.
- **Mobile 390 px**: `scrollWidth` 391 = `clientWidth` 391, **0 elements overflowing** horizontally, across 8 species including the widest and tallest. The pre-existing uncommitted edit is intact and working: the inspector sits above the species list and SEEDS is first within it.
- **Screenshots taken**: reference-seed Elf, Crab (#23, WASM with `rand()` colour), Shepherd Dog (#41, static `.cub`), plus portrait Troll, Angel, Thorn Tree, Monstrosity.

## Performance

- **Model switch** (clicking a species in the list, in-page timing): Elf 9-14 ms, Slime 5-8 ms, Mammoth 4-6 ms, Troll 14-21 ms, Monstrosity (14,834 voxels, the heaviest) 10-22 ms.
- **Payload**: 4.58 MB on disk, about 1.1 MB with gzip. Breakdown: `creature-bundles.json` 2.97 MB -> 0.72 MB, `omega-025.wasm` 877 KB -> 331 KB, `creature-sprites.json` 627 KB -> 18 KB, JS 84 KB -> 25 KB.
- Nothing is broken, so I changed nothing here. One optional improvement: `creature-sprites.json` is written with `indent=2` and compresses to 3%, so writing it compactly would cut ~600 KB from the repo and from uncompressed hosts.

## Doc corrections needed (I do not own `README.md` or `docs/`)

- **README line 5 / line 7 / line 251** ("203 / 203 models"): keep, and add the split.
  Suggested: "203 / 203 models: 39 generated by a WebAssembly lift of the real 0.2.5 painters (byte-identical to the DLL), 163 from the game's static `.cub` files, 1 approximated (Water Bubble)".
- **README line 33** (`omega-procedural.json   # Real 0.2.5 DLL outputs (39 species × 6 seeds)`): the file was removed in `49f64d9`. Delete the line.
- **README line 252** ("37 pure procedural + 2 hybrid models generated directly by the real 0.2.5 DLL dispatcher ... across 6 clickable Body/Detail seed presets (`web/sprites/omega-procedural.json`)"): there are no 6 fixed presets for these models any more; they are generated live for any seed. "Generated directly by the DLL" overstates it.
  Suggested: "39 procedural and hybrid models generated live for any seed by `omega-025.wasm`, a lift of the real 0.2.5 painters, verified byte-identical to the DLL on 1956/1956 tests".
- **Commit `cf31c5d` message** ("152/163 SHA-256 byte-identical"): superseded. Current: 163 / 163 `.cub` bundles identical to the game files, and 1956 / 1956 procedural tests identical.
- **README line 255** ("Asset rebuild pipeline: `build_web_assets.py` -> `extract_release_poses.py` -> `extract_omega025_all.py`"): `extract_omega025_all.py` still writes `omega-procedural.json` and sets `mode` to "procedural"/"hybrid" for the 39 wasm species, and its DLL path points at `C:\Users\User\Downloads\CWOE\...`, which does not exist on this machine. Add the wasm step: `python tools/build_omega_wasm.py` (and note it needs clang with wasm-ld).
- **`docs/OMEGA_025_GENERATORS.md` section 5**: add the wasm build step to the pipeline.
- **`docs/SPECIES_TABLE.md` "Special/Effect 3"** row lists #36, #114 and #201 as special. In the viewer #114 and #201 are ordinary `.cub` models; only #36 is approximated.
- **`docs/CHAR_TGEN_RULES.md` / findings dated 2026-12-01** ("NO deterministic formula exists" for the `rand()` species): correct to "deterministic given the CRT state; reproducible under `srand(1)`; the shade in-game depends on prior `rand()` calls, not on the creature seeds".
- **`cgen.js` header comment** says "This JS path is the ACTIVE one only for the ~166 non-WASM procedural monster species". That is false: it is active for 1 species (#36). I left the comment alone apart from the dead-code removal, since the painters themselves are documented as verified; the owner may prefer to delete the unreachable painters.

## Honest gaps

- **`rand()` colour is not seed-determined in the game.** The viewer shows the `srand(1)` draw. A creature spawned after other `rand()` consumers have run will have a different shade for the same seeds. So for slimes, crab and bat head the viewer matches one real run exactly, not every possible run. Shape and every other species are fully seed-determined.
- **#36 Water Bubble is an approximation**, now labelled. Making it exact needs reverse-engineering the real water-bubble effect, which has no closure at `0x145690`.
- **Static `.cub` models are verified as data, not as in-game rendering.** I checked that the bundles equal the game's files and that the 203 rigs equal the real `get_transform`. The part *placement* (Animation.cpp-derived positions, mirroring, wing and tail pivots in `app.js`) is compared against comments citing source lines, not against a running game. I did not verify it against live gameplay.
- **Right/left mirroring**: hands and feet use one painter output for both sides, mirrored on the right. The real DLL's left and right closures can differ (crab hands: 96 vs 84 voxels). The viewer paints each side separately for WASM species, so this is correct there; for `.cub` species that share one file per side it is an assumption inherited from existing code.
- **`extract_omega025_all.py` was not re-run in full.** Its DLL path is invalid on this machine and it would rewrite the shipped sprite JSONs. Instead I verified the shipped files against a fresh oracle run (203/203 rigs and slot flags). I also did not regenerate `creature-bundles.json`; I verified it against the game files.
- **The wasm rebuild is not byte-reproducible.** The original build flags were not recorded. A rebuild of unmodified source gives 877,529 bytes against the committed 881,096. Functionally equivalent on every test.
- **Two of my own errors are worth recording.** I introduced a `ReferenceError: isApprox is not defined` in `app.js` and only caught it because I loaded the genuinely served file; a stale browser cache had been silently running old code for several earlier checks. I also wrote a wrong note ("seed-invariant shape") for slimes before testing it, then corrected it against the oracle.
- **Not tested**: other browsers, real touch devices (the 390 px check is Chromium emulation), keyboard arrow navigation, the PNG export button, exploded view and lighting presets. The 2026-12-01 claim that Omega's own character screen displays these digits reversed was taken as given; I verified only that the toggle reproduces the documented colours.

## Files

Changed (working tree, not committed):

- `web/wasm/omega-025.wasm` (rebuilt)
- `tools/omega_025_wasm.cpp` (one line plus a comment)
- `web/js/app.js` (dead code removed, #36 labelling, trait notes)

Untouched by me: `web/index.html` and `web/css/style.css` keep their pre-existing uncommitted edits exactly (same 9 insertions / 5 deletions as at session start). `creaturegen/*`, `docs/*`, `README.md` show modifications in `git status` that belong to other agents.

Added under `tools/`:

- `parity_oracle.py`: ctypes oracle for the real DLL
- `parity_report.py`: the parity harness (`--seeds N`, `--wasm PATH`)
- `parity_wasm_probe.js`: node side (wasm + cgen.js output)
- `build_omega_wasm.py`: wasm build (raw clang, not emscripten)
- `generated/parity_report.md`, `generated/parity_report.json`: latest report

Not committed, per instructions. Both local servers I started are stopped.
