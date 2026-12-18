## Settlement/temple batch — VERIFIED + cross-checked (2026-12-03). Project `re\ghidra-proj\cwo025` (0.2.5).

Source report: `cwo-tgen-settlement-temple-decompile-2026-12-03.md` (subagent; 20 fresh 0.2.5 decompiles in
`re\decomp\`, 0.2.1 outputs quarantined to `re\decomp-v021-quarantine\`). I re-verified its structural claims with
`re\xref025.py` (raw direct-call scan on the real 0.2.5 file) before accepting them.

### Verified by me (call graph, exact counts)
```
sub_180243760 (kind-11/12 builder "site11or12", 2558 B)   callers: sub_18023f690 x1   (constructFamily)
0x180243a10 / 0x1802440b0                                  callers: 0  -> interior blocks of the above, NOT functions
sub_18026aff0 (assignRole, 1534 B)                         callers: sub_180254500 x4
sub_18026ac20 (roleNeighbors, 962 B)                       callers: sub_180254500 x2
sub_180254500 (assignVillageRoles, 5847 B)                 callers: sub_180237280 x1  (areaPass)
sub_180241470 (kind-8 builder, ~6.3 KB)                    callers: sub_18023f690 x1
sub_180242e00 (kind-9 builder, ~3.6 KB)                    callers: sub_18023f690 x1
```
Naming correction (from `OmegaTempleStrokes.inc:48393/49864`): **`assignVillageRoles` = 0.2.1 `0x3791a0` → `FUN_180254500`**;
`0x38fc60` is its helper **`assignRole` → `FUN_18026aff0`** (resolved by instruction-similarity ranking, 30/40 identical).
`assignRole`/`roleNeighbors` assign a *direction + link stamp* to lot cells (street connectivity, height-gated ≤4);
they do NOT pick inn/shop/house roles — role selection is still unlocated (`assignVillageRoles` body unread).

### Cross-check resolves an apparent contradiction about the "shape predicates"
The settlement report says the predicates are "not standalone functions". That is true ONLY of the 0.2.1 addresses
re-anchored into the `0x18024xxxx` block (`0x243a10`/`0x2440b0`, interior to `FUN_180243760`, 0 callers).
But the **0.2.5 functions physically at `0x1803686c0` (1690 B) and `0x180368d60` (1785 B) are a DIFFERENT, REAL pair**
with their own callers:
```
sub_1803686c0  callers: sub_18036ae60 x1 (kind-8/11 band builder), sub_1804a1ce0 x1 (terrain sampler)
sub_180368d60  callers: sub_18036c220 x1 (kind-9 capped-fill builder), sub_1804a1ce0 x1
```
So STRUCTURES.md §12's original statement — "the entire horizontal footprint shape test for kinds 8/11 and 9 is
delegated to `FUN_1803686c0`/`FUN_180368d60`" — is CORRECT for these two 0.2.5 functions. They are the silhouette tests
for the ORCHESTRATOR's ellipse/band/capped-fill builders (a different subsystem from `constructFamily`'s site
builders). Neither report was wrong; they describe two different pairs that briefly shared an address label.
Correct doc wording: keep §12's claim for `0x1803686c0`/`0x180368d60`; withdraw it only for the re-anchored
`0x243a10`/`0x2440b0` (which are inside the kind-11/12 site builder). Both pairs still need line-level decompiles.

### Accepted from the settlement report (verbatim-cited there)
- `constructFamily` `FUN_18023f690`: same literal `switch` on POI kind; kind 32 → `FUN_18023cac0` (courtyard); kinds 25-31 → `default: return 0`.
- Courtyard `FUN_18023cac0`: area-kind gate `kind<10 && (0x335>>kind&1)` or `kind-0xf<5`; shape roll `%5` (salt `0x504c414e`);
  interior tag `+0x15=0x20`; the "~42-entry doorway cross-reference" is really a **2049-iteration whole-grid uniqueness scan**
  (step `0x30` = 2 records; reads `+0x1b/+0x1c`) that allocates a per-area-unique door (kind, variant) id from 4 candidate variants
  (`+0x40`, `+0x80`, `-0x40`); then `FUN_18023bd30` stamps the 3×3 and the door tile gets `+0xe=0x1500` words, `+0x8=0x800`, `+0x13=2`.
  Calls `FUN_18024cb40` (courtyardRoads, line 351) and `FUN_18024d3b0` (courtDetails, line 665) directly — closes the earlier
  "call edge not observed" gap; both are also called by `enclosure` `FUN_18023dc10` (general-purpose path stampers).
- `undergroundTemple` `FUN_1802507a0`: calls surveyEntrance `FUN_180259250`; 15×15 floor kind `0x1e`(30); 3×3 entrance `+0x15=0x1f`(31).
- `enclosure/addPlan` `FUN_18023dc10`: tags `0x21`/`0x22`, gate `%100 < 0x3b`.
- `scheduleConstruction` `FUN_18023bfa0`: calls `constructFamily` from exactly **12** sites (was "~7"), `FUN_18023f820` ×9.
- `writeVillageLots` twin `FUN_1801b3e10` confirmed; the 3 extra copies have **0 direct callers** (indirect refs unchecked → "no direct callers", not "unreachable").
- New 0.2.5 decompiles: `FUN_180243760, 18026aff0, 18026ac20, 1800fb4c0, 18010ed80, 1800e9c00, 180268960, 18025a430,
  18024df50, 18024be30, 18024ef60, 180269640, 18024cb40, 18024d3b0, 18024f9b0, 18024e960, 18023bd30, 18024a530, 18023f690, 1800e2850`.

### Sampler-family boundaries (Ghidra `ListCallees`, authoritative — corrects my earlier `.pdata` misread)
- **`FUN_1804a1ce0` is ONE function, 57,839 B** (not ~100 functions — `.pdata` uses chained unwind entries, so
  `xref025.py`'s "owner" for this range is unreliable; Ghidra's function table is correct). 50 unique callees:
  tile evaluator ×12, warp sampler ×5, earth ×2 / grass ×4 / rock ×3 colour, coverage ×3, class accumulation ×1,
  `FUN_1804cb910` ×11, `FUN_18022f120` ×2 + placer + finalizer (structure dispatch), `FUN_1803686c0`/`180368d60` ×1 each,
  `FUN_1800e2850` ×4, locks/condvars (`_Cnd_wait`, `_Cnd_broadcast`, SRW locks, `_Throw_Cpp_error`) → a threaded, cached sampler.
- **`FUN_1804b3fe0`** (36,214 B) — the minimap/overview sampler: calls name formatter `FUN_1802e69e0`, `cosf/sinf/expf`,
  `FUN_1804ce920` ×2, plus a different helper set (`FUN_1804bef00`, `1804cfe50`, `1803c04b0`…).

### Honest gaps carried forward
`assignVillageRoles` `FUN_180254500` body (role selection); kind-8/9 builders `FUN_180241470`/`180242e00`;
`FUN_18010ed80` (kind-10 delegate, saved not read); `FUN_18023f820` (probably smallCluster); the real 0.2.5 pair
`0x1803686c0`/`0x180368d60` line-level; `FUN_1804a1ce0` (57 KB) and `FUN_1804b3fe0` (36 KB) bodies; `FUN_1804d1d10` (waterFactor).