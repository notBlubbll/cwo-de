# cwo-cgen: real 0.2.5 creature-generator decompile corpus (2026-12-04)

## What this is

A navigation index for the real Cube World Omega 0.2.5 creature-generator functions decompiled
into `C:\Users\User\Desktop\EXPERIMENTS\CWO\re\decomp\cgen-*\`. Every file carries a first-line
header naming the build (`real 0.2.5 (ghidra-proj/cwo025, SHA256 574fe21b...)`).

**Binary:** `game-lib/releases/c5c08b24…/cubeworld-avx2.dll`, SHA256
`574fe21baa2bce757832de126ed57941c45433ee96fced25ee6d7023b75c8f17`, image base `0x180000000`.

**Decompile command (only the real project):**
```
powershell -NoProfile -ExecutionPolicy Bypass -File "C:\Users\User\Desktop\EXPERIMENTS\CWO\re\ghidra025-safe.ps1" `
  -Out "<out>" -Script DecompCreate.java -Timeout 300 -Addrs 0x<one address>
```
`cwo-v1143` is the 0.2.1 build — never use it for 0.2.5 claims. `tools.rea.*` tools time out on
this binary and must not be used.

## Corpus

| Folder | Contents | Count | Findings report |
|---|---|---|---|
| `re/decomp/cgen-closures/` | closure factory `FUN_180145690`, all 74 invoke thunks, 2 AVX helpers | 77 | `cwo-cgen-closure-factory-decompile-2026-12-04.md` |
| `re/decomp/cgen-painters/` | part painters: 12 closures, 6 race heads, hair, 9 face sub-painters, hand/foot/torso, 2 wing painters, 3 shape primitives, colour fn, finalize, abort | 41 | `cwo-cgen-part-painters-decompile-2026-12-04.md` |
| `re/decomp/cgen-species/` | species paint/transform handler chain of `FUN_180140e60` + helpers | 141 | `cwo-cgen-species-handlers-decompile-2026-12-04.md` |
| `re/decomp/` (root) | the earlier cgen decompiles: undead head `FUN_1803cdcb0`, eyebrows `FUN_1803cc960` | 2 | `cwo-cgen-wasm-fidelity-2026-12-03.md`, `cwo-cgen-core-verify-2026-12-03.md` |
| `re/decomp/cgen-hair-styles` (not needed) | hair style bodies are read directly with capstone | — | `cwo-cgen-hair-styles-recovered-2026-12-04.md` |

## Replacements for stale claims now recorded elsewhere

- `re\\..\\cgen-species\\FUN_180141030.condensed.c` line 2 gives the handler→species mapping
  (`// handler for case 4: species ids 132, 134, 135, 136 (132 SHARK, …)`) — this is the
  authoritative mapping and is what `summarize_cgen_species.py` parses.
- The `0x26xxxx` and `0x51xxxx` "constants" tables cited by old comments (`DAT_180513930`,
  `DAT_18052e6b0`, `DAT_18052e520`) are real data; `DAT_18052e520` is the male hair jump table,
  `DAT_18052e6b0` the male hair style-id table `{0,1,2,3,4}`.
- `0x1804ECB14` — the address the old docs called the species jump table — is code, not a table.
  The real tables are the outer 241-entry jump table at `0x180506F2C` and 13 inner part tables at
  `0x180507258..0x180507478`.

## Reproducing the summaries

- `re/summarize_cgen_species.py` regenerates the species-handler table from the decompiles.
- `re/hair_styles.py` regenerates the male hair style table from the real bytes.

## What is NOT in the corpus yet

- Per-handler *semantics* of the 137 species handlers — **transcribed** into `kColourWrites`
  (`paint_params.cpp`), byte-exact vs the DLL for all 203 species x 15 seeds; see
  `cwo-cgen-species-writes-port-2026-12-04.md`.
- Hair styles: **fully recovered this session** — style 1 column/curve polynomials and the
  second curve (`cwo-cgen-hair-style1-2-curves-2026-12-04.md`), style 2 edge/interior paths
  (same file), style 3 tails A/B and the shared strand
  (`cwo-cgen-hair-style3-tails-2026-12-04.md`), style 4's three boxes and the default path
  (`cwo-cgen-hair-style-geometry-2026-12-04.md`). Only FOUR painted male styles exist (table
  entry 4 is never indexed — see the correction in
  `cwo-cgen-hair-styles-recovered-2026-12-04.md`). Still open inside the hair painter: style 1's
  second-curve absolute `x`, the extra loop at `0x1803c7bbf`, the style-3 strand seed cursor,
  and `[rsp+0xe8]`'s absolute salt.
- Undead angry brows: **the voxel geometry is recovered** (`cwo-cgen-undead-brow-voxels-2026-12-04.md`);
  the port implements the decision only, not the draw.
- Feature colours (dwarf eyes, undead features, `param_6` forces): **verified this session** in
  `cwo-cgen-feature-colours-2026-12-04.md` — the `{1.2,0.5}` "hair blend" attribution is WRONG
  (it is a skin multiply feeding the eye wedge) and the undead force is `{300,30,30}`, not 30.
  None of it is in the port.
- Finalizer `FUN_1803a62b0` = a two-stream exposed-face mesher plus a center-radius, not a
  colour/bounds pass (`cwo-cgen-finalize-thunks-2026-12-04.md`); the "torso/foot thunks" at
  `0x180466232` / `0x180451B42` do not exist — the real shuffles are 19-byte leaf closures
  jumping to `FUN_180466240` / `FUN_180451b50`.
- The 14 bytes of argument shuffling in the torso/foot thunks (`0x180466232`, `0x180451B42`) —
  WITHDRAWN: those addresses are epilogue/NOP bytes; see above.
- `FUN_1803a62b0` (finalize, 8.9 KB) — signature and loop shape only. → **NOW DECOMPILED**, see
  `cwo-cgen-finalize-thunks-2026-12-04.md`.
- The blob/landmark painters and anything outside `0x18013xxxx–0x18052xxxx` (those belong to the
  terrain/structures track, decompiled separately under `re/decomp/` as `FUN_1804xxxx`).