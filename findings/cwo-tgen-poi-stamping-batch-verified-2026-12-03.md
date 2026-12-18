## POI stamping / room-cluster batch — VERIFIED (2026-12-03). Project `re\ghidra-proj\cwo025` (0.2.5).

Source: `cwo-tgen-poi-stamping-decompile-2026-12-03.md` (subagent; 23 functions re-decompiled from 0.2.5 into
`re\decomp\`; early 0.2.1 runs discarded). I independently verified its two headline claims before accepting.

### VERIFIED BY ME
1. **The POI placer `FUN_18022f2d0` writes exactly TWO bytes per winning cell and no footprint.**
   Grep of all assignments in the existing 0.2.5 decompile (`re\tgen-decompile\fn\FUN_18022f2d0.condensed.c`,
   3072 lines): **zero** assignments to `+0x1b`/`+0x1c`/`+0x1d` (stamped type / level-stamp / ring bits).
   Only `puVar63+7` (record base `puVar63=rec+6` → absolute `+0x14`, the **POI kind**) at lines 2885, 2932,
   2985, 2989, 3041, 3045, 3048, 3053, and `puVar63+4` (→ `+0x0e`, the **variant**) at line 3056.
   → the placer is a per-cell lottery over all 4096 cells; *footprint geometry is decided later by the room
   stampers*, which read `+0x14` through the kind dispatcher `FUN_18023f690`.
2. **`FUN_1804e6b20` is a two-stage simplex tile classifier, NOT a "feature builder with kind→object dispatch".**
   Its 0.2.5 decompile has 4 `FUN_1800e2850` calls, one `0x88f` land-mask test
   (`if ((0xb < uVar3) || ((0x88fU >> (uVar3 & 0x1f) & 1) == 0)) goto …`), no `switch`, and the only "rotation" is
   `*(float *)(param_1 + 0x12) = (float)((uVar4 >> 0xf ^ uVar4) % 0x168)` — `% 360` **degrees**.

### ACCEPTED (verbatim-cited in the source report)
- **Per-cell stamping sequence (Phase 7, `tgen:1842-3069`)**: skip if next-cell marked (`+0x18==1`) or `(+0x13&0xfe)==2`;
  optional basin-walk (`mix3(0x7ee1e9c0)&7==0`) OR-ing `0x20` on `+0x1a`; validity `LEVEL>500` (`>512` if class
  byte `rec+4==0x0f`) AND `+0x13 ∈ {1,4}` AND `+0x14==0`; density gate `FUN_1802394a0 > 0.25` forces modulus 20 and a
  **forced kind 9** when `|noise| < FUN_180239f70(...)`; lottery `mixGR(counter) % {100,400,20} == 0` → kind
  `{7,8,9,11}` from `counter&3`, variant `mix3(hsalt(..,0x1acd3def)) % {20,13,6} + {10,8,4}`. Counter is ONE shared
  stream per area (`mix3(px*0x165667b1 + pz*0x27d4eb2f + 0xc4dffe0a)`) → scan-order dependent.
- **`FUN_180255be0` (13,921 B) = flatness+emptiness validator**: over the 21×21 block at `(x-1,z-1)`,
  `valid = (maxLEVEL − minLEVEL < 41) && (Σ TYPE(+0x12) < 2420)` (avg TYPE < 5.48). Distinct from
  `FUN_18024f9b0`'s own `LEVEL >= 509` test.
- **Room-stamper cluster map (who calls whom, 0.2.5):**
  `FUN_180236130` (finalizer) → `FUN_18023bfa0` (settlement PLANNER: 1-2 target rooms, ≤256 attempts, one try
  per kind via a used-kinds bitmask, kind-0xe needs 35% roll, kind-9 65%; retries kinds 0x12/0x13; special-building
  roll from {0x24,0x06,0x11,0x14..0x18,0x0f}; ASCII salts 'PLAN' 'TURN' 'COUR' 'TOWX' 'TOWY' 'FLOR')
  → `FUN_18023f690` (kind dispatcher `switch`: 7→180240020, 8→180241470, 9→180242e00, 0xa→180243270,
  0xb/0xc→180243760, 0xd→1802441a0, 0xe→1802446c0, 0xf→180246890, 0x10→180246cb0, 0x11→180246ea0,
  0x12→180247680, 0x13→180248100, 0x14..0x18→180249370, 0x20→18023cac0, 0x21/0x22→18023dc10, 0x23→180245be0,
  0x24→1802472a0, default 0) and `FUN_18023f820` ×9 (3-cell prop-row stamper, props kinds 0x11-0x14).
- **Rectangular-room stampers**: `FUN_18023cac0` (kind 0x20): class gate, size roll `%5` else (7,7), ≤128
  attempts, `(w+2)×(h+2)` clearance box (`maxLEVEL−minLEVEL<19`, `minLEVEL>510`), door via `FUN_18024c420`,
  wall cells `+0x15=0x20`, 65% courtyard feature, corridor via `FUN_18024cb40`/`FUN_18024d3b0`.
  `FUN_18023dc10` (kinds 0x21/0x22): same skeleton, `+0x15=0x21/0x22`, plus a "secret room" roll (kind 0x1a).
- **Fixed-polyomino stampers**: `FUN_1802446c0` (kind 0xe, ~20-cell footprint); `FUN_180249370` (kinds 0x14-0x18:
  4×2+tail or 2×3 via `FUN_18024a530`, 8 decorative prop cells); `FUN_180243760` (kinds 0xb/0xc: lowest-hash seed +
  flood to 5 cells); `FUN_18023e950` (2×4 room, caller not found).
- **Door/corridor primitives**: `FUN_18024c420` door-position picker (per side bit {1,2,4,8}, nearest to centre);
  `FUN_18024c690` wall-code classifier (0 interior, 2..10 walls, orientation via `(x,y)->(6−y,x)`); `FUN_18024cb40`
  BFS corridor carver (writes `+0x13` along parent chain); `FUN_18024d3b0` 71%-gated randomised carver (depth ≤24,
  LEVEL Δ<5, stops at wall ring >3 from door); `FUN_18024db00` 4-bit edge-openness mask.
- **`FUN_18023edb0` (2233 B)** = wall-segment tracer: 19 rows × 7 lateral offsets, nearest cell with
  `(+0x13&0xfe)==2`, score `|Δ|*4 + {3,2,1,0,1,2,3}`. (NOT a 25 KB function — that was a 0.2.1 artifact.)
- **Site-validation chain**: `FUN_18024df50` (9 cells LEVEL>505; 13×13 simplex lattice; `roundss(noise+1.5) <= 501` → 0)
  → `FUN_18024e960` (weighted-neighbourhood height estimator, 4 occupancy classes, bias when a class >0.5)
  → `FUN_18024ef60` (nearest-wall distance via `_hypotf`, smoothstep blend).
- **`FUN_180268960`** single-cell stamp: `+0x16 |= 1<<lane`, `+0xa = (+0xa & ~(0xf<<2*lane)) | (v<<2*lane)`.
- **`FUN_180259250` (3478 B machine; 19.9 KB is TEXT)** settlement/ruin site selector: 4×4 anchor grid
  `(dx,dz)∈{4,18,32,46}²`, per-anchor `FUN_18025a430`, 15×16-cell LEVEL range, 4 orientations, score
  `(edgeLevel−mean·225)·225 | range<<16 | (edgeLevel−20)<<32`.
- **`FUN_1804a1ce0` bridge region** (`:8259-8329`, `:8711`, `:8861`): builds the 296-byte ctx with 9 evaluator calls,
  calls placer (`:8306`) + finalizer (`:8307`), then flattens the 64×64×0x18 records into a compact per-cell
  layout (u16 LEVEL + 7 bytes from `+0x0c`); two `FUN_18022f120` calls with mode 0 on sub-areas. Consistent with
  "per-area terrain+structure generator".

### Corrections to existing docs (beyond the wrong-binary erratum)
- STRUCTURES.md / TERRAIN_PIPELINE.md Stage 14: `FUN_1804e6b20` is not the structure/feature placement entry.
- `cwo-tgen-call-graph-closure-2026-12-01.md`: "boundary scanner = FUN_18023df70 (25 KB)" is a 0.2.1 artifact;
  0.2.5's `FUN_18023edb0` is 2233 B. `FUN_180259250` is 3478 B (not 19.9 KB).
- `FUN_18024f9b0`'s scan is `LEVEL>=509`; the flatness test belongs to `FUN_180255be0`.
- `FUN_18023f820` is called ×9 from `FUN_18023bfa0` (not from the finalizer directly).

### Honest gaps
`FUN_18023e950`'s caller; `FUN_1802446c0`'s exact 20-cell list; `FUN_18024c690` code→side names; `FUN_18023bfa0`'s
`DAT_18051048c` table length; the remaining ~9000 lines of `FUN_1804a1ce0` (separate front running).