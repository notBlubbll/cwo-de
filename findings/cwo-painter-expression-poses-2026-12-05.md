# Omega 0.2.5 painter EXPRESSION/POSE deltas — verified samples + read plan (2026-12-05/06)

The full painter×expression voxel table is a large corpus read (three agents assigned
to it died in the provider outage without output). This file records what is ALREADY
byte-verified — all of it from this project's own prior passes — plus the exact
remaining read so nobody re-derives it.

## Verified expression/pose deltas (0.2.5 binary, all byte-level)

| Painter | RVA | Expression/variant gate | Verified delta | Evidence |
|---|---|---|---|---|
| Undead brow painter `FUN_1803cc960` | `0x3CC960` | expression byte = 2 | **+1 solid voxel per brow** (the "angry" pose): blend at outer, solids at centre/inner always; the angry voxel at `(outer, y, z−1)` | `cwo-cgen-undead-brow-voxels-2026-12-04.md` + re-run oracle `re\brow_oracle025.py` |
| Undead brow painter | `0x3CC960` | expression 1 or 4 | **every brow voxel raised z+1** (`cmp esi,4 / je inc r9d; cmp esi,1 / jne`, `0x1803cc99c..0x1803cc9a6`) | same; committed fix `7f379be` |
| Undead brow painter | `0x3CC960` | expression 3 | **separate block** (not decoded; the A/B/C voxels still write first) | same |
| Undead head painter `FUN_1803cdcb0` | `0x3CDCB0` | neutral request + `hash(body+4)&1` | forces the drawn expression to 2 (Wollay's "half look angry") | `cwo-cgen-undead-angry-final-2026-12-04.md` |
| Dwarf head painter `FUN_180400400` | `0x3400400` | `param_6 == 2` | eye colour B forced to **200.0** (`vbroadcastss` from `0x1804fe78c` at `0x180403347`) | `cwo-feature-colours-2026-12-04.md` + lead re-disassembly |
| Dwarf/elf head palette | `0x3400400` | eye colour A | `{hash(detail+k)%240+10}` per channel into the eye wedge | same (+ `cwo-feature-colours-goblin-orc-2026-12-05.md` for orc/goblin analogues) |
| Goblin head `FUN_1803da010` | `0x3DA010` | `param_6` ∈ {1,2,3,4,5} | colour/geometry branches exist at `:7999/8002`, `:2871`, `:2394`, `:1504`, `:1632/1943`; colour triple `{h(seed+4), h(seed+3), h(seed)}` and the `%240+10`/brightness site verified | `cwo-feature-colours-goblin-orc-2026-12-05.md` |
| Orc head `FUN_1803ec1b0` | `0x3EC1B0` | `param_6` ∈ {2,4,5} | eye colour A roll + two `FUN_1803cb370` calls verified end-to-end; the `param_6==2` force block exists (values UNCONFIRMED) | same |
| Eyes painter `FUN_1803cb370` | `0x3CB370` | `param_7` 1 / 5, `param_8` 0 / 2 | expression branches exist; the closed-eye/pose deltas per value are the remaining read | corpus `:57`, `:279`, `:422`, `:478` |
| Elf/human head `FUN_1803c86b0` | `0x3C86B0` | `param_6 == 0` gates | brow/feature paths gated on the variant byte | corpus `:1546`, `:1591`, `:1662` |

## AnimationId/BuffType overlay (the non-painter pose layer)

`cwo-animation-mask-poses-2026-12-05.md` — record byte `+0xd` (AnimationId:
two-handed/block family via the `0x3ec` mask) and the BuffType byte family
(Bulwark/Warfrenzy/Camouflage/Poisoned/Manashield/Tameness/Lifeflask/
DefenseWeakened/…), both CONFIRMED in the 0.2.5 binary.

## Remaining read (exact, bounded)

1. Per-value voxel deltas for `FUN_1803cb370` (eyes: `param_7` 1/5, `param_8` 0/2) —
   the closed/blink/angry-eye poses. Corpus lines above; decompile `FUN_1803cb370.condensed.c`
   (already exists — no Ghidra needed).
2. Per-value deltas for the goblin `param_6` branches (`FUN_1803da010.condensed.c`
   `:2871`, `:7999`, `:1504`, `:1632`, `:1943`, `:2394`) — the file already contains
   the decompiles; a read pass, not a decompile pass.
3. Orc `param_6` 2/4/5 deltas (`FUN_1803ec1b0.condensed.c` `:5415`, `:4888`,
   `:5439`, `:1780`) and the `param_6==2` force values (do NOT assume 200 — the dwarf
   value is not automatically the orc's).
4. Expression values 3's separate block in `FUN_1803cc960` (`0x1803ccc64`).

## What the viewer can already render from the verified set

The cgen port implements exactly the verified rows: the undead brow voxels (both the
angry pose and the expression 1/4 raise), the dwarf `param_6==2` eye force, and the
eye-colour rolls. Everything else in the table above is documented-but-unported and
labelled as such in `docs/WOLLAY_VERIFICATION.md`.