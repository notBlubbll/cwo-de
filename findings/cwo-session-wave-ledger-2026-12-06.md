# CWO session wave — gaps closed & commits (2026-12-06, final ledger)

## Commits (cwo-cgen main, all oracle-gated, lead-verified)

| hash | feature | gates |
|---|---|---|
| `c1a61f2` | web: surface binary-verified L1 expression rules in the inspector | node --check, live fetch, wasm variant smoke |
| `d120e03` | web: correct eye "other" variant count 5 → 6 voxels | strings only |
| `c9409f0` | goblin: goblin_head module S1-S3 (param_5-aware run facts) | check_goblin_port025 338/338 |
| `175baad` | painters: wire binary-faithful eyes for elf/human + undead | eye_painter 1800/0, eye_dll 1800/0, 5 more |
| `35345cb` | painters: wire female dwarf + female orc eyes and orc dark runs | head_wire harness 14/0 + 8 gates |
| `6f9f86e` | goblin: head STRUCTURE phase (S4) — fixed 18×22×18 volume | structure 9188/9188 + 338/338 |
| `76ed60f` | painters: orc eye Y 11→15, colourA pinned, mouth suppression, binary-forced grid sizing | head_wire 16 checks fails=0 + 6 gates |

## Research findings landed (all lead-verified unless noted)

- `cwo-goblin-box-dims-2026-12-06.md` — goblin volume FIXED 18×22×18 (16-byte vmovups template); S4 blocker withdrawn (wide-store artifact).
- `cwo-goblin-s4-box-port-status-2026-12-06.md` — structure phase ported; descriptor dead-code fact (local_210=0/local_200=13/local_1f0=0 ⇒ flat/%999 branches DEAD); mottled loop + FUN_1803d91a0 stubbed with named blockers.
- `cwo-orc-y-coloura-closure-2026-12-06.md` — Y=15 (prior 11 REFUTED: mesh-scaffold namespace, dominator-proven); colourA lanes f(body+2/3/4) pinned (lead re-verified seeds verbatim).
- `cwo-mouth-layer-feasibility-2026-12-06.md` — NO mouth painter/cells for elf/human, dwarf, orc (dynamic whole-head DLL probes; SKIN=colour×0.5 confirmed); undead grey strip FUN_1803d8de0 + inline band NEEDS-FACT; FUN_1804327f0 does not exist in 0.2.5 (troll-painter span; 0.2.1-only).
- `cwo-tgen-leftovers-2026-12-06.md` — tile+9 producer = FUN_1804a1ce0's own packer (wide-store lesson #3); app[] static map = exhaustive negative (runtime-only binding); FUN_180116e60 fully resolved (truth table; end-cap coin force-default for ground categories {3,6,0x13}).
- `cwo-generator-variant-contract-2026-12-06.md` — variant contract CONFIRMED 1:1 end-to-end (lead re-verified the five closure loads); upstream rule: variant hard-0 unless part==0 && species<0x10 (port-parity flag §9); stack-slot rule corrected (arg5 = frame+0x28).
- `cwo-orc-placement-and-recounts-2026-12-06.md` — orc dark-run placements fully decoded (uVar21≡13, :5471 six-voxel correction, :3693 Z-cap); eye prose recounts ALL CONFIRMED; expression domains CLOSED for eye/orc/goblin.
- `cwo-dwarf-male-path-and-darkrun-2026-12-06.md` — IN FLIGHT (deepseek#high): male-path branch decode + dark-run block writability.

## Two real port bugs fixed this wave (both caught by the head_wire harness)

1. **Binary-forced grid sizing**: the orc y=15 eye/dark-run writes were silently OOB under the old seed-varied sizing (depth 15-16), and the committed undead y=15 wiring was OOB for ~half the seeds. Root cause: the 0.2.5 painters write their OWN volume headers from fixed templates (elf/undead/orc 18×20×16, dwarf 18×18×24). HeadStructurePainter::paint now sizes to the binary dims for the wired races.
2. **Mouth suppression**: the binary draws NO mouth for elf/human, dwarf, orc — the generic paintMouth pixels were port-invented for 3 of 4 wired races. suppressMouth added; undead keeps the generic placeholder (binary geometry NEEDS-FACT).

## Retone-branch divergence (documented, not a bug)

The undead (variant 1/5) and orc (variant 5) EYE cells are in-place re-tones whose source row (y=15) sits outside the port's box fill — they legitimately write byte 0 (= invisible) until the structure silhouettes are ported; the binary fills that row from its own box. The head_wire harness records these informationally.

## Open items (named, none blocking)

1. Orc eye Y = 15 CONFIRMED (closed); orc colourA lanes pinned (closed).
2. Dwarf flag==0 path contents (in flight); dwarf dark-run block wiring (decode in flight).
3. Undead mouth (grey strip + inline band per-cell semantics) — NEEDS-FACT; oracle design delivered.
4. Generator-side variant-contract audit — CLOSED (1:1).
5. Generator-side forcing emulation decision (tools owner): variant hard-0 for part!=0/species>=0x10.
6. Material-category enum names (FUN_180114f70 output bytes); map-table alloc-side filler; tile+9 per-byte probe ownership.
7. Goblin mottled loop z-step + FUN_1803d91a0 accessory args; goblin S4 silhouette remaining stub layers.
8. Undead/elf-human mouth + full structure silhouettes for wired races (large port tasks).