# Goblin head painter port — STATUS (FINAL checkpoint 2026-12-06)

Target: FUN_1803da010 goblin head painter (re\decomp\cgen-painters\FUN_1803da010.condensed.c, 9277 lines, pin SHA256 574fe21b...).
Result: stages S1-S3 COMPLETE, S4 STUBBED with precise blockers. Oracle PASS, 0 mismatches.

## Files changed

NEW (owned):
- cwo-cgen\creaturegen\painters\goblin_head.h  (module header: input mirror, proven rules, run-fact selector, painting API)
- cwo-cgen\creaturegen\painters\goblin_head.cpp (implementations, every rule cited to decompile lines)
- re\goblin_port_harness025.cpp (dump harness; builds with repo flags)
- re\check_goblin_port025.py (independent oracle; expectations derived from the decompile, not the port)

Edits outside owned files: NONE. species_dispatch.cpp/.h NOT touched (no dispatch wiring needed — module is standalone, same stance as head.h's "DATA/LOGIC ONLY ... wiring is an OPEN item"). git status in cwo-cgen: only the two new untracked files; head.cpp/head.h, web\, tools\, limbs/body_base/accessories untouched. No git commit/push.

## Build / oracle results

- S1 syntax check (task command, from cwo-cgen): `g++ -std=c++17 -fsyntax-only -I creaturegen creaturegen\painters\goblin_head.cpp` -> OK.
- Harness build (mingw g++, repo flags): `g++ -std=c++17 -O2 -I creaturegen creaturegen\painters\goblin_head.cpp creaturegen\painters\head.cpp ..\re\goblin_port_harness025.cpp -o %TEMP%\opencode\species-verify\goblin_harness025.exe` -> BUILD-OK (head.cpp linked read-only for VoxelGrid methods; it compiled clean as of today 12:17 head_check.o).
- Oracle `python re\check_goblin_port025.py` -> RESULT: PASS. Exact counts:
  - rules checked: 376 (speckle 256 full-byte sweep; stripe 10 p6 x 4 bases = 40; rowcount 10 x 2 = 20; rowcursor 10 x 2 hb x 3 bases = 60)
  - run facts checked: 20 (param_5 0/1 x param_6 0..9)
  - paint combos: 80 (2 x 10 x 4 layout seeds, grid 24^3)
  - cells expected 338 = cells actual 338, mismatches 0 (hand-check: p5=0 contributes 200 cells, p5=1 contributes 138; 200+138=338 matches)

## Stage detail

S1 skeleton: GoblinHeadInputs025 mirrors the painter signature (:6-7: volume, param_2 seed, param_3 detail seed, param_4 colour pointer, param_5 bool, param_6 byte). Compiles clean.

S2 proven layers implemented (citations in code):
- speckle gate :1047 `(param_6 & 0xfb) == 1` (re-export head.h:306)
- stripe start :1940-1945 `base + (p6==4 ? 6 : 5)` (re-export head.h:296)
- row-loop bound :6692 `(uVar38 - (p6==2)) + 2` (re-export head.h:298)
- row cursor :7995-8004 `base - hashBit + (2->+1, 1->-1, else 0)` (re-export head.h:300-304)
- switch-case run facts via NEW param_5-aware selector goblinSwitchRunFact025 (both switches mapped, see divergences)

S3 oracle: re\check_goblin_port025.py — independent expected tables with decompile line cites; runs the harness, diffs rules + painted cell sets + layer bits; PASS above.

S4 head-box geometry: STUBBED (blockers below). Early region :210-:330 was read, nothing guessed.

## KEY RE finding this session (refines finding ss2 of cwo-goblin-orc-expression-deltas-2026-12-06.md)

The painter has TWO param_6 switches with DIFFERENT bodies (ss2 flattened them):
- FIRST switch under param_5==0 (:3094): cases 1,2,4,5 + explicit default (:3930).
  - case 1: RGB(5,5,5) horizontal X=5..0xc (:3108-3212) + secondary row X=5,7,10,0xc on row var uVar38 (:3222-3282, stubbed)
  - case 2: RGB(127,100,100) vertical x=6 (:3302-3305, row loop end uVar51+5 :3299)
  - default: RGB(127,127,127) vertical x=6 (:3944-3947, end uVar51+5 :3941) — NOT the RGB(5,5,5) run ss2 claimed
  - case 4: RGB(127,127,127) vertical x=6 (:4550-4553, end uVar51+6 :4547)
  - case 5: RGB(5,5,5) horizontal X=6..0xb (:5250-5323) — starts X=6, not 5
- TWIN switch under param_5!=0 (:5386):
  - case 1: RGB(5,5,5) from x=5 (first cell :5398-5400; extent unread)
  - case 2: RGB(127,100,100) from x=5 (first cell :5568-5570; orientation past first cell unread)
  - default (:5891): RGB(127,127,127) vertical x=5 (:5910-5912, end uVar51+5 :5892; X-step question unread)
  - case 4: RGB(127,127,127) vertical x=5 (:6178-6181, end uVar51+6 :6172; X-step question unread)
  - case 5: RGB(1,1,1) from x=5 (:6478-6480) — the near-black run, orc-style

Divergences recorded for the head.h owner (head.h NOT edited — owned by another agent):
1. head.h:310-317 goblinSwitchRun025 flattens both switches and claims "cases 1/5/default = RGB(5,5,5) X=5..0xc". Reality per above. This module SUPERSEDES it with goblinSwitchRunFact025(param5, param6); suggest the owner re-point or retire goblinSwitchRun025 later.
2. ss2 "case 2 vertical RGB(127,100,100) X=6" holds for param_5==0 only; the twin starts x=5 (:5568).
3. ss2 default-row claim corrected (grey vertical run, :3930-3947).

## Stubbed layers (exact blockers)

1. Head-box/skull silhouette (S4): read :210-:330 — volume header writes :217-223 (only [vol+0]/[vol+8] written, from globals _DAT_18052ee30/_UNK_18052ee38), hash-derived dim candidates :229-248 (h(seed+1)%3+9; h(seed)%3+8, +9 when param_5==0), stride walks :272-308/:312-329 (strides 0x4a4/row, 0x18c/bitmap-col, 0x36/voxel-row). BLOCKER: the dim fields [vol+4]/[vol+0xc] that every later loop reads as stride/bound are NEVER written inside the condensed decompile (caller-supplied or dropped by condensing); strides do not reduce to a proven (DX,DY,DZ) box. Next step: pefile-read the two header globals + trace who writes +4/+0xc (closure FUN_180146860 or the shared sprite alloc), then map the walk.
2. Gradient variants A..E (:1504 A / :1632 B / :1803 p6==1 shares A's target / :2394 D with 0.75-factor base :2384-2393 / :2871 E two-point lerp): colour arithmetic readable, but cell placement rides on the same unpinned row/stride variables — would paint into invented coordinates.
3. Speckle block body (:1048-:1094): gate proven, body locals (local_1c8/1d0/1d8/188/190/290 chain) unpinned. Gate is queried by the skeleton (layer bit1).
4. G1 %240+10 triple (:3082-:3092, salts +4/+3/+0 — matches the 2026-12-05 finding ss1 site 0x1803df43f): consumer UNCONFIRMED per that finding.
5. Case-1 secondary row (:3222-:3282): row base uVar38 unpinned (uVar38 also appears hash-derived at :7975-7976 — identity conflict unresolved).
6. uVar60 applicability gates (:3107, :3300, :3942, :4548, :5249 first switch; :5397, :5567, :5908, :6176, :6477 twin): semantics unpinned; gates deliberately NOT implemented.
7. Twin-switch extents beyond first cells (p5=1 cases 1/2/5; default/4 X-step question): blocks continue past :5409/:5577/:6496/:5945+/:6243+ — unread today; encoded extentComplete=false.

## Conventions (documented, flagged NOT proven)

- Binary X -> grid x (matches paintEyes025 x=6/0xb precedent). Binary row axis -> grid z (convention only; finding ss6 leaves axis semantics UNCONFIRMED). Oracle and harness share this convention.
- Run colours are the binary's LITERAL byte stores (0x505+5, 0x647f+100, 0x7f7f+0x7f, 0x101+1), copied verbatim; the x2 unpack convention (body_base.cpp:37-39) is NOT applied to them — whether it should is UNCONFIRMED (same stance as head.h goblinSwitchRun025).
- Out-of-bounds writes skipped by VoxelGrid::setVoxel (documented port adaptation, as in paintEyes025). Harness detects cells via getVoxel().isEmpty(), not isOccupied() (fresh-grid mask reads all-occupied under the port's inverted-bit convention; all run colours are non-zero so colour detection is exact).

## UNCONFIRMED (stays UNCONFIRMED)

- uVar60, uVar38, uVar51, puVar25 identities/derivations (run placement).
- Twin-switch case orientations/extents past first cells.
- Axis mapping (row axis -> z) and the x2-unpack question for constant byte stores.
- G1 triple consumer; %999 roll seed provenance (finding ss6).