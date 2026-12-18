# STRUCTURES.md fold-in — completion note (2026-12-01)

Merged findings from the four new 2026-12-01 Ghidra-decompile specs
(`cwo-tgen-poiplacer-spec.md`, `cwo-tgen-wallapplier-spec.md`,
`cwo-tgen-orchestrator-spec.md`, `cwo-tgen-builders36-spec.md`) into
`C:\Users\User\Desktop\EXPERIMENTS\CWO\cwo-tgen\docs\STRUCTURES.md`. Only this one file was
touched. Document grew from 932 to 1174 lines. Below: exactly which sections changed, one-line
summary each (all changes citation-backed to the four spec files; no unrelated content
deleted).

1. **§3a-2 closing paragraph** (the "`FUN_18022f2d0`'s interior (28KB...)" paragraph) —
   replaced the "remaining unknown" framing: `FUN_18022f2d0`'s full interior and
   `FUN_1801b3ae0` (now known to be a window-clamped local relax op, radius 14/24, not a
   full-grid pass) are decoded; narrowed the open gap down to `FUN_180237280`'s own body,
   which none of the 4 specs re-read directly (only its call-site arguments were traced).

2. **§13 item 1 (Orchestrator `FUN_1804d3ab0`)** — expanded from a 3-line stub to a full
   summary: param table (World object + shared LRU sector cache), the architecturally
   decisive finding that the orchestrator itself never decides POI placement (only ensures
   the 6×6-sector neighborhood cache is populated via `FUN_18022f120`), the full phase list
   (B through J), the one genuine `rand()` call, and an honesty flag that no caller for this
   function exists anywhere in the current corpus (cross-build correlation only).

3. **§13 item 4 (POI placer `FUN_18022f2d0`)** — added the previously-missing "winner-
   stamping" decision logic in full: the shared PRNG counter, the mix3/mixGR hash families,
   the ~2% rare-ticket roll (kind∈{1,3,4,5,6}), the regular 1-in-{100,400,20} lottery for
   interior cells (kind∈{7,8,9,11}), the 0.85-unit halo exclusion radius as the real
   spacing rule, and corrected "nine halo salts" → "ten". Carried forward two explicit
   UNCERTAIN/UNRESOLVED items from the spec without overclaiming: (a) `FUN_1802394a0`/
   `FUN_180239f70` have zero corpus decompiles per an exhaustive grep — flagged as in tension
   with this doc's own earlier "RESOLVED 2026-12-01 (second pass)" claim that they inline
   simplex noise directly (not adjudicated, both claims kept); (b) Phase 5's kind=11 roll's
   relationship to the regular lottery's own kind=11 case is uncertain.

4. **§13 item 8 (Wall-layout resolver `FUN_1801b3e10`)** — the primary target. Replaced the
   "structurally characterized, not exhaustively read" framing with the full exhaustive
   re-spec: the exact 9-entry `CORNER_TABLE` values (PE-dump verified), confirmation that its
   `hashA`/`hash9` primitives are byte-identical to the POI placer's `mix3`/`mixGR` (cross-
   function constant reuse), the real secondary-corner probing DAG (not a simple fallback),
   smoke-test results (262,500 combos, 0 crashes), the newly-found `+0x15` structure part-code
   byte (gate=0x1b, chamfer=1, tower/merlon=3/4/7/8/9/0xb/0xc/0xd, merlon-sub=5, plain-post=6)
   that this doc had never captured, the battlement/corner-heal/cross-seam phases in prose,
   and corrected the label count from "81" to "82". Kept the spec's own honest scope caveat
   (Phases A-C + gate decision smoke-tested/verified; Phase E tower branch, chamfer carve,
   Phases F/G/H specified in prose but not reduced to runnable code).

5. **§13 canonical cell-record map + new correction paragraph** — fixed `+0x13`'s entry (was
   wrongly listed as a "0x20 solid / 0x40 water-shadow / 1-2-4-8 wall-directions" flags byte;
   is actually a single Kind byte, `2`=wall-ring tag, confirmed by the wall-layout resolver
   spec and consistent with the POI placer's own Phase-4 "shape byte" semantics — a genuine
   cross-function state-machine confirmation). Moved the real `0x20`/`0x40` (+ previously
   unlisted `0x80`) flag bits to `+0x14`, per two independent confirmations in the builders36
   spec. Flagged (not resolved) the resulting apparent overlap with `+0x14`'s other confirmed
   role as the POI placer's "building kind" byte, since the builders' `cellWindow` may be a
   different view of the record (an UNCERTAIN item the builders36 spec itself raises). Dropped
   the unsupported "1/2/4/8 wall directions" sub-claim rather than carrying it forward
   unverified.

6. **§12 (builder cluster)** — several fixes/additions:
   - Dispatch bullet: added the third, previously-unnamed `0x80` flag bit at `+0x14`.
   - Added a new "Shared existing-voxel probe + writer gate" paragraph: the material-sentinel
     break-vs-skip difference (kind 7 breaks its column walk on material `1`; kind 8/11/9 only
     skip the one voxel) and corrected the voxel store's bit-packed address form from
     `(y&31)<<10|(x&31)<<5|(z&31)` to `(y&0x1f)<<10|(z&0x1f)<<5|(x&0x1f)` (X/Z were swapped;
     axis roles are now pinned from the source instead of assumed).
   - Shell mechanics (`FUN_180369460`): corrected noise-copy count from "FOUR" to "FIVE"
     (ND1/ND2 inside the Y-loop were missing entirely) and fixed `DAT_1805271d0=4374.0`
     (was conflated with NB's unrelated `3984` constant in an earlier, different finding doc).
   - Added two entirely new paragraphs (previously absent from this section): mechanics for
     `FUN_18036ae60` (kind 8/11, fixed symmetric band) and `FUN_18036c220` (kind 9,
     slope-floored capped fill with a unique ±5-cell footprint pad) — including the headline
     finding that BOTH delegate their entire shape/footprint test to opaque external
     predicates (`FUN_1803686c0`/`FUN_180368d60`) with no decompile anywhere in the corpus.
   - Added a "Shared box-filter sampler family" paragraph (5 functions, 1 duplicated kernel).
   - Updated "Port status (honest)": noted the address-form fix and that `FUN_18036ae60`/
     `FUN_18036c220` are now fully prose-specified and JS-ported in the builders36 spec, but
     that port is not yet merged into `web/js/building-emitters-025.js`.
   - Fixed numbered-list item 12's recap ("four" → correct noise-copy note; added the
     shape-gate delegation fact) for internal consistency with the expanded §12 text.

7. **"RESOLVED 2026-12-01 (second pass)" paragraph** — added a cross-reference flag (did not
   delete the original claim) noting that the poiplacer spec's exhaustive corpus-wide grep
   found zero decompiles for `FUN_1802394a0`/`FUN_180239f70`, in direct tension with this
   paragraph's claim that they inline simplex noise directly; surfaced, not adjudicated.
   (Initial edit briefly broke the paragraph's list grammar by inserting mid-sentence; fixed
   in a follow-up edit that moved the flag to a clean standalone sentence after the list.)

8. **"Still genuinely not decoded" closing line** — expanded from one line into a 6-item
   bullet list: kept the pre-existing unrelated `FUN_1800df240` gap, and added the five
   genuinely-still-open items the four new specs themselves flag as UNRESOLVED/UNCERTAIN
   (density/feature-scalar external deps; the two builders' opaque shape predicates; the
   wall-layout resolver's un-ported Phase E/F/G/H; the POI placer's Phase-5-vs-lottery
   kind-11 ambiguity; the orchestrator's missing caller + ~45 un-decompiled callees).

**Verification performed:** re-read the entire modified document end-to-end after editing;
confirmed `**` bold-marker count (328) and backtick count (1172) are both even (balanced),
and parenthesis count (526/526) balanced, via a small PowerShell script — no markdown
corruption introduced. No other file was modified.
