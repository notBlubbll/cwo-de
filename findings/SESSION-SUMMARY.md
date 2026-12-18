

## SESSION SUMMARY 2026-11-03 (rounds 88-155)

### PORTED INTO DELTA (source files under delta/include/cube/)
| file | what it is | evidence |
|---|---|---|
| OmegaNameGrammar.h | the official creature-name grammar ({}/[]/|, draw-hash, 201-race template table) + delta->official race map | harness: 201 races x 200 seeds, 17/17 elf syllables, deterministic |
| OmegaNames.h | the 20 land cultures, expanded by the same grammar | wired into randomName(RaceNone) |
| OmegaAppearance.h | identity mix, drawHash, lanes, %10 shaved gate, seedForSpawn | wired into fillAppearance (omegaNames/omegaAppearance flags) |
| OmegaFeatures.h | structure placement selector + feature-id bands + legality mask 0x88f | harness: 24.2% selector, id bands OK |
| OmegaClassByte.h | area sample: driver packing, height lane, ladder, 25% tail gate, promotion | harness: 14/16 alphabet classes (2 traced to the class passes) |
| OmegaClassPasses.h | the class post-processing (water cleanup, promote-4, shore erase, pass-2 clear) | harness: CLASS-PASS INVARIANTS OK |
| OmegaSpawnDensity.h | the 116-float mob-placement weight table, verbatim | values verified (min 0.0625, max 1.0) |
| OmegaCreatureState.h | the replicated creature-state field contract (+0xa8 state, +0xb4 pos, +0xd8 HP, +0x138 name) | live-verified on the player (HP 500.00) |
| OmegaNpcBehaviour.h | client-side NPC look-at turn (FUN_18032f7d0) + interaction gate (FUN_1801374c0) | harness: NPC BEHAVIOUR CHECKS OK (6 checks) |

### LIVE IN THE BUILD
omega creature + land names, seeded appearance (lanes/dims/scales/shaved gate) at 5 spawn sites,
/omegafeatures, /omegablocks, deterministic landmark seeds, call-pet HUD button, omega terrain
elevation + surface colour.

### PROVEN NEGATIVES (do not re-run)
- the mob AI is NOT in the client: HP is written only by missions + the state handler, and the
  code APPLIES replicated state. Movement/aggro/spawn are server-authored.
- no RTTI in the binary; no vtable store at object head; only 4 hardware breakpoints;
  [RSP] reads zero at breaks; LBR needs the kernel debugger.
- the name-anchored objects (name-0x138) are NAMETAG MIRRORS that cycle ARISEL -> CAT -> ANNA,
  not entities; they hold no pointers.
- the live simulation lives in the 0x44A0..-0x44A2.. heap; its creature record has a different
  shape from the nametag mirror; the busy cluster there is an ANIMATION block (0x10-stride bone
  pairs) whose allocation base is 0x44A2100000.

### OPEN
- live creature record base (anchor: animation block at 0x44A21F3A00, alloc base 0x44A2100000)
- class 6/8/9 producers (no identified writer; the early alphabet note is unverified)
- structure id -> geometry mapping; spawn-table type-id mapping
- minimap voxel tile builder; voxel GUI atlas
