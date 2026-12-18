## writeVillageLots' 0.2.5 twin IS `FUN_1801b3e10` — and it (plus the lot table) is compiled FOUR times (2026-12-03)

### Identification (three independent confirmations, all on the real 0.2.5 file `574fe21b…`)
Pattern re-anchoring failed for `writeVillageLots` (0.2.1 `0x34da40`: 0 hits at 16/24/32/10-instruction
windows — its prologue was re-scheduled between builds), so it was found by its constants instead:

1. **Both signature salts in one function.** `writeVillageLots`'s opening mix chain uses `0x2f72b049`
   (quadrant selector) and `0x9edcbf47` (lotTable pick) — see `omegavillage.js` lines ~260-273 and
   `OmegaVillageLots.inc` 149-177. In 0.2.5 `.text` each salt appears as an immediate in exactly FOUR
   functions, and the two sets are identical: `sub_1801b3e10`, `sub_18039ef00`, `sub_1804c3a70`,
   `sub_1804ddc90`. (`0x3f5`, the siteByte multiplier, is in 16 functions — too generic to discriminate.)
2. **The lot table itself.** The full 17-entry `lotTable`
   (`ffffffff00000000, 100000000, 123100f01080204, 80402, 1ffffffff, 0, 0, 1ffffffff, 0, 100000000,
   200000000, 300000000, 1, 300000001, 2, 3, 100000003`) is present VERBATIM in 0.2.5 `.rdata` at
   **four** addresses: `0x1805104b0`, `0x18052b8e0`, `0x180531960`, `0x180533760` — byte-identical to the
   array `omegavillage.js` hard-codes (`LOT_LO`/`LOT_HI`). The algorithm did not change between 0.2.1 and 0.2.5.
3. **RIP-relative references.** Each of the four functions has **10** `lea/mov [rip+..]` references into
   its OWN private table copy: `1801b3e10 -> 0x1805104f0..`, `18039ef00 -> 0x18052b920..`,
   `1804c3a70 -> 0x1805319a0..`, `1804ddc90 -> 0x1805337a0..` (offset `+0x40` = entry index 8, the
   `lotTable+8` default pick — exactly as the port's `puVarIdx = 8` initial state). Also single refs to
   the first table from `sub_18023bfa0` (scheduleConstruction), `sub_18023cac0` (courtyard),
   `sub_18024c420`, `sub_18024d3b0` — these are the courtyard/scheduling consumers of the lot table.

### What this corrects and establishes
- **`FUN_1801b3e10` is `writeVillageLots`**, not an unrelated "wall-layout resolver". cwo-tgen's
  `cwo-tgen-call-graph-closure-2026-12-01.md` Part 3 described it as "the wall-layout resolver, 27,156 raw
  bytes, 0 real callees, the biggest remaining body" and read only ~300 of 4328 lines. It has exactly ONE
  caller — `FUN_180237280` (areaPass), matching `OmegaTempleRooms.cpp`'s `runAreaPasses` → `townLots` on
  `kind==1`. Its `+0x1b/+0x1c = 1/param_5` writes, the `+0x13 = 2` wall-ring tag across 7 branches, the
  `hash((kindByte*0x3f5+x), z, salt 0x9edcbf47) % 9` lotTable index, and the `0x29`/`0x974`-style
  fallback offsets (`+1/+6/+8/+0xb/+0xd/+0x10/+0x12/+0x13`) that doc DID observe are all the village-lot
  cascade — the doc was reading `writeVillageLots` without recognising it. `web/js/omegavillage.js` is
  therefore a port of this exact 0.2.5 function (via the 0.2.1 `.inc`), and its logic is confirmed
  present in 0.2.5 by the salts + table + caller topology.
- **Genuine duplicate compilation — the corrected version of the "Instance A/B" claim.** There ARE
  four compiled copies of the village-lot routine in 0.2.5, each with a private lot-table copy. This is the
  real phenomenon behind the "15 identical permutation tables" observation (noise tables are duplicated
  the same way). But it is NOT "two complete independent pipelines" — it is per-function duplication
  (compiler/LTO folding artefact), and only ONE copy (`1801b3e10`) is wired into the live placement
  pipeline (the other three must be checked for callers; likely dead or reached via other subsystems).
  Callers of the three extra copies: not yet traced — see gaps.
- The 0.2.1 "Instance-A" chain and cwo-tgen's "room cluster" are the same system
  (`cwo-tgen-reanchor-unification-2026-12-03.md`); this finding completes that table's one important
  missing row.

### Updated unification rows
| cubeworld3 (0.2.1) | 0.2.5 | cwo-tgen's old label |
|---|---|---|
| writeVillageLots / townLots 0x34da40 | **0x1801b3e10** (+3 copies: 18039ef00, 1804c3a70, 1804ddc90) | "wall-layout resolver / 27 KB monolith" |
| (lotTable .rdata) | 0x1805104b0 (+0x18052b8e0, 0x180531960, 0x180533760) | — |

### Honest gaps
- `assignVillageRoles` (0.2.1 `0x38fc60`) still unresolved — no pattern match, no unique salt identified yet.
- Whether the three extra copies are reachable (callers) is untraced.
- `omegavillage.js` line-level equivalence to the 0.2.5 body of `1801b3e10` (vs the 0.2.1 `.inc` it was
  translated from) has not been diffed; the salts/table/caller evidence strongly implies equivalence but
  a line-level diff of the 27 KB body is the remaining step for "0.2.5-verified" status.

Scripts: `C:\Users\User\AppData\Local\Temp\opencode\salt-hunt.py`, `lottable-hunt.py`, `lottable-refs.py`.