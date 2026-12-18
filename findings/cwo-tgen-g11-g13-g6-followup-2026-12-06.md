# G11–G13 + G6 follow-up — PRIMARY-SESSION closure (2026-12-06)

Method: three delegated attempts on this task died in provider stream cutoffs with only
reading notes on disk (their content is superseded; the source list is salvaged into the
references at the bottom). The primary session closed the task directly from the existing
corpus + capstone. Line citations are `re\decomp\*.condensed.c` unless stated. Nothing
below is claimed beyond what the cited lines show.

## 1. G11 — verdicts (register lines 65-67)

**REFUTED — "uVar19 behaves as a 2-bit open-side code from its `& 3` / `== 0` tests".**
uVar19 is the Section-4 edge-position counter, not a flag:

- `:3012` `uVar19 = 0;` (init immediately before Section-4), `:3274` `uVar19 = uVar19 + 1;`, exit test `:3267` `if (uVar19 == 4)`.
- The `& 3` tests at `:3142`/`:3200` (`if ((uVar19 & 3) == 0)`) and `== 0` at `:3107`/`:3165`/`:3223` are position tests over 0..4: positions 0 and 4 take the else-branch (`*(undefined2 *)(lVar115 + 0xe) = 0x2000; uVar87 = 1; uVar123 = 0xf;` at `:3153-3157`); position 0 writes `*(undefined1 *)(lVar115 + 0xd) = 2;` (`:3108`).
- uVar19 is ALSO reused as a plain coordinate temp earlier (`:663-697`, `:842-844`, `:937`), which is what produced the register's misreading.

**ANSWERED — uVar29 provenance.** `:578-582`:
`uVar110 = *(ushort *)(lVar1 + … * 0x18); uVar29 = 0x1fe; if (0x1fe < uVar110) { uVar29 = uVar110; }`
uVar29 = **max(0x1fe, the neighbour cell's height word)** — a clamped terrain height (510 floor), consumed at `:3159`/`:3217`: `*(ushort *)(lVar115 + 2) = *(byte *)(lVar115 + 0xc) + uVar29;`. Not a flag.

**ANSWERED — cVar14 provenance.** An incrementing ordinal: `:817` `cVar14 = '\0';`, `:1398` and `:3001` `cVar14 = cVar14 + '\x01';`, stored into the lot record +0xb (`:1572/:1614/:1660/:1701` and `:3105/3163/3215/3225` via cVar61) and the record-plane +0x11 (`:1794/:1850/:1902/:1954` `*(char *)(param_6 + 0x11 + uVar55 * 0x18) = cVar14;`). Not an open-side code.

**ANSWERED — the "+0x14 vs +0x1a axis/prop flag byte" ambiguity.** They are different fields; no conflict:

- +0x14/+0x15 = a 16-bit anchor-type tag: byte 0 @+0x14 + byte uVar123 @+0x15 with uVar123 ∈ {9 (`:1402`), 8 (`:1439`), 0xc (`:1491`)}, or a direct word `:1481` `*(undefined2 *)(param_6 + 0x14 + uVar55 * 0x18) = 0x700;`.
- +0x1a = the street-lay bitmask byte: `:984-985` `pbVar5 = (byte *)(param_6 + 0x1a + uVar55 * 0x18); *pbVar5 = *pbVar5 & 0xdf;` (cross-street `|= 2` documented in cwo-roads-seeding-decompile-2026-12-04.md:147-152).

**SUPERSEDED — "stride-5 reservation SIMD destination offsets".** No record stride of 5 exists; the record-plane stride is 0x18 everywhere. The 5 is the lot-grid pitch: `:946` `uVar25 = uVar117 * 5;` and `:923` `iVar111 = uVar108 * 5 + 2;` — slot×5 + param. Scaled-index addressing, not SIMD destinations.

## 2. G12 — the lot-side flags decoded (register lines 69-71)

- Slot indices: uVar108 = the column-lane slot, uVar117 = the row-lane slot; cell coordinates = slot*5 + param (`:946`, `:923`). `:948` `if ((uVar108 == (uint)local_250) && (uVar117 == local_248))` matches against the centre lot taken from the DAT_1805104b0 pair.
- `:989-990` `uVar69 = uVar108 ^ 2; uVar103 = uVar117 ^ 2;` — the mirrored slot pair (XOR 2 flips the lane side, 0↔2 / 1↔3).
- The four store-site tests at `:1401/:1438/:1458/:1490` decode to exactly (col,row) = (2,1) / (1,2) / (2,3) / (3,2) — **the four orthogonal neighbours of the centre lot (2,2)**:
  - `uVar69 == 0 && (uVar117 ^ 1) == 0` → (2,1): anchor tag 9 (`:1402`), writes +0x14=0, +0xe=0x800, +0x15=9, +8=height recompute, +0x16=1.
  - `(uVar108 ^ 1) == 0 && uVar103 == 0` → (1,2): anchor tag 8 (`:1439`), same write set.
  - `uVar69 == 0 && (uVar117 ^ 3) == 0` → (2,3): word 0x700 @+0x14 (`:1481`), +0xe=0x800, +0x16=1.
  - `uVar103 == 0 && (uVar108 ^ 3) == 0` → (3,2): anchor tag 0xc (`:1491`).
- Shared decoration set at LAB_1801b6e84 (`:1418-1435`): `*(undefined2 *)(param_6 + 0xe + …) = 0x800`; `*(ushort *)(param_6 + 8 + …) = cell_byte(+0x12) + lVar1 short`; `*(undefined2 *)(param_6 + 10 + …) = 0`; `*(undefined1 *)(param_6 + 0x16 + …) = 1`.
- Caveat: parity mirroring by uVar95/uVar72 (`:1419-1426` and every `iVar56 - x / if ((uVar95 & 1) == 0)` pair) can reflect the mapping — the table above is the un-mirrored case.

## 3. G13 — REFUTED; writers found (register lines 73-75)

The register's "writers exist only in the building/storey context" is wrong. Writers of
`cell+0x17` (stride-0x18 record plane) outside that context:

- `re\decomp\FUN_18036fc80.condensed.c:95`: `*(byte *)(param_1 + 0x17 + uVar5 * 0x18) = (byte)uVar7 | (byte)(uVar14 << 4);` — a two-nibble initialization write inside a full-record stamp (:88-96 also writes +0x18=0, +0x10=0xf6, +0xe=0, +0x1a=0x2400, +0x1d=0, +0x1c=param_5, +0x13=1, +10=uVar10, plus a height recompute clamped ≥ 0x1f7).
- `re\decomp\FUN_18023dc10.condensed.c:450-451` and the twin `re\decomp\FUN_1803628c0.condensed.c:452-453`: `*(char *)(param_3 + 0x17 + uVar14 * 0x18) = ((uVar25 <= uVar12) * '\x04' - (uVar29 < uVar30)) + '\x06';` — value ∈ {5, 6, 9, 10}: bit 2 from `uVar25 <= uVar12`, bit 0 from `uVar29 < uVar30`, plus the constant 6 (bits 1+2). This is the register's "bits 2/4" writer, in the road-seam/lot context.
- Within FUN_1801b3e10 itself only word-zeroing stores exist: `:3040/:3083/:3141/:3199/:3255` `*(undefined2 *)(param_6 + 0x17 + uVar55 * 0x18) = 0;`.
- Readers unchanged and still authoritative: FUN_1800ebc50 (&3), FUN_1800ec6f0 (&4), plus the read-only sites FUN_1800ecfc0:9, FUN_1800edf70:13, FUN_1800ee170:63/73/86/96, FUN_1800efb80:13.

## 4. G6 / F:145-146 — the cross-street scoring rule RE-DERIVED (CITED → VERIFIED)

**Register pointer corrected:** the re-derivation target is not FUN_1801b3e10 — every cited salt lives in `re\decomp\FUN_180254500.condensed.c`, with its twin `re\decomp\FUN_1803791a0.condensed.c` at matching lines (:92/:216-217/:241/:254/:268 vs :91/:216/:240/:253/:267). FUN_1801b3e10 contains none of them.

The rule (all lines = FUN_180254500.condensed.c):

1. Score-stream seed `:92-94`: `uVar7 = (param_3*0x3f1 + param_2)*0x27d4eb2f + param_1*0x165667b1 + 0x988f0ba4` finalized by the standard `(>>0xd ^)*0x4bf19f61; >>0x10 ^` tail.
2. A second parity hash `:108-110` (salt `0x1cde2437`) → `local_246 = & 1`.
3. Bbox scan `:119-147` over the 64×64 plane (marker `pbVar15[8] == 1 && pbVar15[9] == param_3`) → min/max x (uVar8/uVar20), min/max y (uVar27/uVar30); also the re-seed `:138-140` `if ((*pbVar15 & 0xfe) == 2) *pbVar15 = (byte)uVar7 & 1 | 2;`.
4. Rim-gate reset pass `:178-203`: gate `:183` `(*(byte *)(local_228 + 0x1d + uVar29*0x18) & 4) != 0`, write `:196` `*(char *)(lVar1 + uVar29 * 0x18 + 0xd) = (char)local_230;` — re-confirms the doc's :183/:196 citations.
5. Candidate collection `:218-297`: lot-edge cells (`+0x1b == 1`, `+0x16 == param_3`, `(+0xd & 0xfe) == 2`) with a free orthogonal neighbour get up to 0x20 entries laid out `[x, y, dir_tag(u16), score(u32)]`; dir tags 0xff / 1 / 0xff00 / 0x100 for the four probe directions; per-direction salts 0x4409f398 (`:241`), 0x71aed02a (`:254`), 0xb5b8c3c2 (`:268`), plus the stream hash (`:282`) for the fourth; the stream advances `:291` `uVar10 = uVar10 + 0x27d4eb2f`.
6. **The F:145-146 claim itself:** `:396-406` global min-score scan (skipping consumed entries, score==-1 sentinel, gated by FUN_18026ac20); `:407-409` takes the winner and marks it consumed; then `:412-436` picks the min-score candidate **farther than 5 in Manhattan distance from the last winner**: `:419-428` computes `iVar9 = |x − win_x|` and `iVar12 = |y − win_y|` and gates on `if ((5 < (uint)(iVar12 + iVar9)) && …)`. `:437-438` terminates the outer loop when none qualifies (`local_240 = 1`).
   → **"lowest salted score, > 5 cells Manhattan apart" is now VERIFIED line-by-line** (upgrade from CITED).
7. After selection (`:464+`) the winner drives the corridor lay through direction-dependent loops.

**The chooseLinkEnd family is closed as a different thing:** the ten tagged targets from the linkPath table (FUN_1b3930, 1b3950, 1b3970, 1b3990, 1b39a0, 1b39b0, 1b39c0, 1b39e0, 1b3a00, 1b3a20 — enumerated by `re\g6_chooser_selfscan.py` from the 0x80|0x1b3xxx table tags) are tiny thunks/accessors, not a geometry chooser: descriptor constructors storing pointers to 0x1805102b8 / 0x180510358 (near-table .rdata — NEW addresses, not in the part-1 dump), accessors returning 0x180593830 / 0x1805939f0, two tail-jump shims (+0x12a90d0 → 0x1802aae50; +0x9e4cc0 → 0x1802dd650), a 0x10 setter (`test dl,dl / mov edx,0x10 / jmp 0x1804eebd0`), and `lea rax,[rcx+8]`. None reference the noise DATs. **The corridor geometry's noise comes from the FUN_180254500/FUN_1803791a0 scorer pair, not this family** — the register's "chooseLinkEnd AVX2 noise constants" wording is closed: no such constants in the tagged family.

## 5. Register corrections summary

| Register item | Verdict |
|---|---|
| G11 uVar19 = 2-bit open-side code | REFUTED — Section-4 edge-position counter (0..4) |
| G11 uVar29 provenance | ANSWERED — max(0x1fe, neighbour height word) |
| G11 cVar14 provenance | ANSWERED — incrementing ordinal → record +0xb/+0x11 |
| G11 +0x14 vs +0x1a flag byte | ANSWERED — anchor-type word vs street-lay bitmask byte |
| G11 stride-5 SIMD destinations | SUPERSEDED — 5 = lot-grid pitch (slot*5); record stride 0x18 |
| G12 which lot side each 0..3 flag describes | ANSWERED — the four orthogonal neighbours of the centre lot: (2,1)→9, (1,2)→8, (2,3)→0x700, (3,2)→0xc (parity-mirrored variants possible) |
| G13 writers only in building context | REFUTED — FUN_18036fc80:95 (two-nibble), FUN_18023dc10:450 + FUN_1803628c0:452 (4·cmp − cmp + 6) |
| G6 re-derive from FUN_1801b3e10 | CORRECTED — the salts and the rule live in FUN_180254500/FUN_1803791a0 |
| G6/F "lowest score, >5 Manhattan" CITED | UPGRADED to VERIFIED (:396-436, esp. :428) |
| G6 chooseLinkEnd noise constants | CLOSED — the tagged family is thunks/accessors; no noise constants there |

## 6. Still open (named, bounded)

1. FUN_18026ac20 — the candidate validator gating the min-score scans (`:399`/`:417`): decode its predicate.
2. The selection→corridor-lay path after `:480` (the direction loops) — the actual ribbon geometry the port stands in for.
3. Ring-rim parity source: the FUN_180254500:108-110 second hash (`0x1cde2437`) feeds the re-seed at :138-140 — confirm against the port's parity use.
4. The G14/G1a byte-order question is owned by the delegated retry — unchanged by this pass.

References: cwo-tgen-open-gaps-2026-12-05.md, cwo-road-seam-corridors-2026-12-05.md, cwo-roads-seeding-decompile-2026-12-04.md, cwo-beach-trigger-byte-2026-12-05.md, re\decomp\FUN_1801b3e10.condensed.c (4284 lines), re\decomp\FUN_180254500.condensed.c, re\decomp\FUN_1803791a0.condensed.c, re\g6_chooser_selfscan.py (this pass).

## FOLLOW-UP LANDED (2026-12-06) — one item closed, one WITHDRAWN from this file

- §6 item 1 (FUN_18026ac20 validator): CLOSED → `cwo-g6-corridor-lay-2026-12-06.md` §1 — axis dispatch by dir-tag low byte; run-continuation gates (lot ∧ village ∧ ring-tag); far-end/beyond-cell admission with the `0x88fffffd` kind whitelist. Lead-verified: `0x88fffffd` appears at three asm sites `0x18026ae7a` / `0x18026af56` / `0x18026afb0`, and the validator's +6 frame-shift aliasing is asm-visible (`add rdi,6; movzx ebx,[rdi+0x16]; cmp bl,[r14]` at `0x18026ac7e..0x18026ac8d`).
- §6 item 2 (ring-rim parity source): **THIS FILE'S OWN ITEM 2 IS WITHDRAWN — its phrasing was wrong.** The re-seed at `:138-140` consumes **uVar7, the FIRST hash stream** (`:92-94`), uniformly for every rim cell in one invocation; the `0x1cde2437` second hash is a per-village end-cap directional coin consumed by `FUN_18026aff0` through the context block. Full refutation + the roadnet025.js port deltas (parity(z) and rim-to-rim assumptions) in `cwo-g6-corridor-lay-2026-12-06.md` §3.
- Street-bit writes CONFIRMED with corrected addresses: the corridor report's cited addresses were uniformly −0x400 off (file-offset bookkeeping); lead-verified true positions: horizontal triple = `or byte [r12+rdx*8+0x17], 2` @`0x1802553c0` / `and … , 0xe4` @`0x1802553c6` / `mov word […+2], r14w` @`0x1802553cc`; vertical triple = same form with `, 1` @`0x180255756`/`5c`/`62`. Whole-function scan counted six `0xe4` clears (`0x1802553c6/3f4/415`, `0x18025575c/797/7bb`) and six height stores (`0x1802553cc/3fa/41b`, `0x180255762/79d/7c1`).
- §6 item 3 (confirm the parity wording): resolved by the refutation above.