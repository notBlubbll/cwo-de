# TERRAIN_DECOMP.md fold-in — completion note (2026-12-01)

Task: merge findings from 4 new Ghidra-decompile spec files into
`C:\Users\User\Desktop\EXPERIMENTS\CWO\cwo-tgen\docs\TERRAIN_DECOMP.md`, replacing outdated
"port pending"/"remaining untranslated"/gap-list language with verified facts. All four spec
files were read in full first:

1. `cwo-tgen-poiplacer-spec.md` (FUN_18022f2d0, POI/structure placer)
2. `cwo-tgen-wallapplier-spec.md` (FUN_1801b3e10, wall-layout resolver)
3. `cwo-tgen-orchestrator-spec.md` (FUN_1804d3ab0, per-chunk world-builder orchestrator)
4. `cwo-tgen-builders36-spec.md` (FUN_180369460/18036ae60/18036c220 cluster + box-filter kernel)

Then `TERRAIN_DECOMP.md` was read in full (2 slices, confirmed EOF at line 448 before edits).
Only this one file was touched — no other file was modified.

## Sections changed, and what changed in each

1. **§0 "Pipeline overview"** (after the ASCII diagram, before "Coordinates:...") — inserted a
   new paragraph pinning down `FUN_18022f2d0`'s 4th/5th arguments precisely as `rec`/`mode` (0 =
   force path, 1 = water-class-`0xd` path, computed boolean = ordinary-tile path) and confirming
   the "(§7)" cross-references in the diagram remain valid post-rewrite. Cites
   `cwo-tgen-poiplacer-spec.md`.

2. **§7 header + entire body (`FUN_18022f2d0`)** — the main rewrite. Status changed from
   "LOCATED, port pending" to "fully decompiled & specified (JS port written; not
   live-DLL-verified)". Replaced the old 7-bullet skeleton (based on a partial read that stopped
   at line ~389 of 3072) with: renamed parameters (`ctx,px,pz,rec,mode`); a **corrected** record
   byte-offset table (the old text claimed the POI placer reuses `+0x04/+0x15/+0x16/+0x17` and
   that a water-test `&0xfe==2` idiom lives at `+0x0d` — both now corrected to the byte-for-byte
   re-derived map: `+0x06` LEVEL, `+0x0c/+0x0d` blend bytes, `+0x0e` VARIANT, `+0x12` occupancy,
   `+0x13` shape/clear — where the `&0xfe==2` idiom actually lives — `+0x14` KIND, `+0x18/+0x1a`
   flags); a phase-by-phase (0-7) control-flow summary covering both hash families (`mix3`,
   plus the newly-identified `mixGR` golden-ratio family), the ten-salt halo-candidate
   derivation (correcting an old "seven mix-chains" miscount), the `relax()` calls, the main
   64×64 blend loop and its 0.85-normalized-distance spacing/overlap rule, the independent
   Phase-5 roll, and Phase 7's rare-~2%-ticket + regular-{100,400,20}-lottery placement
   decision; JS-port status (complete and self-contained, but 2 required external callback
   dependencies — `FUN_1802394a0`/`FUN_180239f70` — have no decompile anywhere in the corpus;
   not live-DLL-verified; not yet merged into `web/js/tgen.js`); and an explicit "honest
   unresolved items" paragraph preserving the spec's own UNCERTAIN/unresolved markers rather
   than upgrading them to confident claims. Every claim cites
   `.opencode-findings/cwo-tgen-poiplacer-spec.md`.

3. **§7a (`FUN_180237280`)**, the "Calls the POI placer itself" bullet — added a verification
   clause confirming the `(byte)(tiles[4]-0x14)<0xfb` formula is byte-for-byte accurate against
   the new spec's own call-site read, and that this is `FUN_18022f2d0`'s `mode` parameter. (Was
   accurate already; this just adds the citation/confirmation the task asked me to verify.)

4. **§7b, the `FUN_1801b3ae0`/`FUN_1801b3e10` bullet** — rewrote status from "(small setter;
   large applier/serializer — pending read)" to "both now substantially decoded":
   `FUN_1801b3ae0` described as the fully-transcribed `relax()` terrain-smoother (window-clamped
   local op, not a full-grid pass, called 5× per area by the POI placer); `FUN_1801b3e10`
   described as the shape-1 wall-layout applier whose full 4328-line body is now read in full
   and phase-mapped (A-H).

5. **§7b, the "Remaining untranslated" paragraph** — rewrote precisely, per the task's explicit
   warning not to overclaim `FUN_1801b3e10` as fully ported:
   - `FUN_18022f2d0`'s former headline gap ("interior past its winner-selection stage,
     kind-choice arithmetic") is now marked **resolved in full**, citing the poiplacer spec, with
     the 2 external-leaf-dependency caveat preserved.
   - `FUN_1801b3e10` is given its **precise partial-but-substantial** status: Phases A
     (corner resolution), B (cyclic search + floor flatten), C (22×22 ownership stamp) are
     mechanically verified AND smoke-tested JS (262,500 combinations, 0 crashes); Phase D is
     fully named-constant; Phase E's gate/doorway decision is also coded but at **moderate**
     confidence (not re-verified to the A-C standard); Phase E's primary-corner/tower branch,
     its 4-way chamfer carve (moderate-confidence AVX2 reconstruction), and Phases F/G/H remain
     **prose-only** (every constant/field-write documented, not reduced to runnable code) — with
     an explicit "treat as substantially, not completely, decoded" sentence. This matches the
     task's instruction precisely: I did NOT upgrade the wall-applier spec's own partial-port
     status to a flat "done" claim.
   - All pre-existing, still-genuinely-unresolved items (FUN_180269640/930/9c30/aff0 leaf
     helpers, FUN_180236130's further room-geometry helpers, FUN_18025a810/FUN_1802507a0's own
     leaf dependencies) and the original 2026-12-01-pass citations were preserved, not deleted.

6. **§8 mapping table**, the "POI kind/sub/footprint | FUN_18022f2d0" row — status cell changed
   from "pending (placed with real data via the extractor meanwhile)" to "algorithm fully
   specified ... standalone JS port written ... 2 external leaf deps unresolved ... not yet
   merged into `tgen.js`" — explicitly preserving the fact that the production viewer still uses
   extractor-captured real data, not this new port, since the spec's JS port was never wired
   into `web/js/tgen.js`.

7. **§11 "Honest gaps", item 1** — changed from a bare "FUN_18022f2d0 full transcription
   (placement arithmetic, kind-choice chain)" gap bullet to a "**RESOLVED**" entry (matching the
   existing style of item 5's "DLL sha note: RESOLVED"), citing §7 and the poiplacer spec, with
   the 2 unresolved external deps and "not live-DLL-verified"/"not yet merged" caveats repeated
   for anyone skimming only this gap list.

8. **§3 (`FUN_180114f70`)**, the POI-placer cross-reference parenthetical — fixed an internal
   contradiction I found while verifying: this section still asserted the POI placer reuses
   bytes `+0x04/+0x15/+0x16/+0x17`, which directly conflicts with the corrected table now in §7.
   Updated it to give the precise byte map and state explicitly that it supersedes the old
   guess. (Not an explicit touch-point in the task brief, but required for the document to stop
   contradicting itself about the very fact §7 was rewritten to fix.)

## Specs #3/#4 (orchestrator, builders36) — no edits made, and why

Both `cwo-tgen-orchestrator-spec.md` (`FUN_1804d3ab0`) and `cwo-tgen-builders36-spec.md`
(`FUN_180369460`/`FUN_18036ae60`/`FUN_18036c220` cluster) were read in full per the task's
instructions. I then grepped `TERRAIN_DECOMP.md` for `FUN_1804d3ab0`, `FUN_180369460`,
`FUN_18036ae60`, `FUN_18036c220`, `FUN_1801b3e10`, `FUN_1801b3ae0`, and `FUN_18022f2d0` to find
every touch point. Result: **zero existing mentions** of the orchestrator or the three builder
functions anywhere in the document — it has no pipeline-diagram node, no table row, no gap-list
entry, nothing to correct for them. Per the task's own conditional instruction ("update those
too **if present**"), I made no additions for these two specs: inventing brand-new sections for
functions this document never previously discussed would go beyond "replacing outdated language
with new verified facts" and risk scope creep beyond the precise merge the task asked for.

## Verification performed

- Re-read the entire file after all edits (556 lines) to confirm formatting (table columns,
  code fences, header hierarchy) stayed intact and no unrelated content was deleted.
- Grepped for residual stale phrases (`port pending`, `pending (placed`, `transcription
  deferred`, `LOCATED,`, `pending read`, `winner-selection stage`) — the only 2 remaining hits
  are my own intentional past-tense "previously ..." references explaining what was superseded,
  not leftover stale claims.
- Grepped for `pending` generally — the only 2 remaining hits are the above intentional note and
  one pre-existing, correctly-untouched reference to `FUN_180237280`'s own (unrelated, not one of
  the 4 target functions) decode status.
- Preserved every "UNCERTAIN"/"unresolved"/moderate-confidence qualifier from both the poiplacer
  and wallapplier specs verbatim in spirit — no spec-flagged uncertainty was upgraded to a flat
  confident claim anywhere in the new text.
