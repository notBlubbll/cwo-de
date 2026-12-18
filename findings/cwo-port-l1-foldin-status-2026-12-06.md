# cwo-cgen painter fold-in -- STATUS / FINAL (L1 deltas, 2026-12-06)

Subagent task: fold the binary-verified 0.2.5 rules (eyes ss3, undead brow ss4, orc/goblin deltas)
into cwo-cgen creature painters; keep + extend the oracles. Repo cwo-cgen was CLEAN at e20c090;
final working tree: only `creaturegen/painters/head.cpp` (+165 lines) and `head.h` (+83 lines)
modified (git diff --stat verified). Nothing committed (per instruction). No web/, viewer/, docs/
or foreign findings touched.

## 1. Changes (file + function + rule)

### cwo-cgen/creaturegen/painters/head.cpp
- **paintEyes025 (NEW, exported)** -- faithful port of eye painter FUN_1803cb370 (RVA 0x3CB370).
  Sources cited in-code: findings cwo-eye-and-brow-expression-deltas-2026-12-06.md ss1/ss3 +
  corpus decompile re/decomp/cgen-painters/FUN_1803cb370.condensed.c line cites per branch.
  - Dispatch (binary [L]): param_7(expression) 1/5 -> re-tone branches; all other expressions ->
    param_8(variant) ladder 0 / 2 / other.
  - Re-tone formula ([L] constants 0.2/0.8/0.5): per channel h = stored half-scale byte;
    new = clamp255(trunc((h*0.2*2 + 0.8)*0.5)); port stores x2 (full-range convention,
    body_base.cpp:37-39, same conversion as the verified brow helpers).
  - expr 1 cells (:57-278): centre READ (x,y,z) -> re-tone WRITTEN (x,y,z+1) with SEPARATE
    guards (OOB source leaves zero-init registers that the dest write stores -- mirrored);
    (x+1,y,z+1), (x-1,y,z+1), (x+1,y,z), (x-1,y,z) re-tone in place, in decompile order.
  - expr 5 cells (:279-415): (x,y,z), (x+1,y,z), (x-1,y,z) re-tone in place.
  - variant 0 (:422-475): row z only -- centre A*0.5, sides (x+-1) B*0.5.
  - variant 2 (:478-716): rows z..z+2 -- centre col A*0.25 @z, A*0.5 @z+1/z+2; sides (x+-1,y,z)
    = side-blend (B*0.5 + existing)*0.5 (existing enters at EXACTLY 1.0x: the *0.5 pre-scale is
    cancelled by the explicit doubling -- NOT the brow 0.85*2 weights); sides solid B*0.5 @z+1/z+2.
  - other variants (:717-882): SIX write cells rows z..z+1 (centre A*0.25@z, A*0.5@z+1; side
    blends @z; side solids B*0.5 @(x+-1,z+1)). See divergence D1.
  - OOB writes SKIPPED (binary traps via FUN_18013ae60 abort -- documented adaptation, same as
    paintUndeadBrows025).
- **paintUndeadBrows025 (EXTENDED)** -- expression-3 block added (WIRED into the undead path;
  races 10-11, drawn==3): solid trunc(colour*0.5) at (outer, browY, browZ+1) [decompile
  FUN_1803cc960.condensed.c:115-125], then base-A-style blend at the painter's own x (= port
  centre cell) (centre, browY, browZ+1): (existing*0.85*2 + colour*0.15)*0.5 [:136-171].
  Branch site 0x1803ccbe9 (cmp sil,3 / je 0x1803ccc64) [L ss4]. Block-header comment updated
  (was "expression 3 ... NOT yet decoded"). Mutually exclusive with the angry D voxel (drawn==2).
  Empirically confirmed against the live DLL by the extended brow_oracle025.py (see s3).

### cwo-cgen/creaturegen/painters/head.h
- **paintEyes025** declaration + full rule-source citation block.
- **undeadDoubleEyeCalls025(requested)** -- (requested & 0xFB)==1 gate for the undead's two
  FUN_1803cb370 calls (FUN_1803cdcb0.condensed.c:1570 local_344=param_6&0xFB, :3156 ==1 test;
  colours A=B={3,3,3} from DAT_1804fbfc8, x=6/0xb, y=15, param_8=1). NOT wired: the z argument
  uVar15 is a reused loop variable whose derivation is unpinned (OPEN-2).
- **OrcEyeSelect025 / orcEyeSelect025(param6)** -- param_6==2 -> {param8=0, cursor=1, forceB200}
  [L asm window 0x1803f2089..0x1803f2aef: 0x1803f26dd xor ebx,ebx; 0x1803f26df mov esi,1];
  ==4 -> {2,3} [A :5426]; else {1,2} [A :5430]. Both eye calls X=6/X=0xb, param_7=param_6 [L].
- **orcEyeColourB025(param6)** -- base {255,255,255} (DAT_1804fef74 broadcast [L]); param_6==2
  forces lanes 1,2 to 200.0 (DAT_1804fe78c) -> {255,200,200} [L]. Answers the flagged
  "do NOT assume the dwarf's 200": the orc value IS 200.0, same constant.
- Orc dark-run facts (:5439 param_6==5 -> RGB(1,1,1) X=4/13, Z=(uVar21+iVar48)-7; :5471 else ->
  RGB(1,1,1) from X=5 +mirror, Z=(iVar48+uVar21)-5) recorded as comments -- DATA ONLY, uVar21
  axis semantics UNCONFIRMED (finding ss6).
- **goblin helpers**: goblinStripeStartShift025 (+6 only for 4, else +5 [:1943]),
  goblinRowCountDelta025 (-1 for 2 [:6692]), goblinRowCursorDelta025 (+1 for 2, -1 for 1
  [:7999/8002]), goblinExtraSpeckle025 ((p&0xFB)==1, i.e. {1,5} [:1047]),
  goblinSwitchRun025 (cases 1/5/default RGB(5,5,5) X=5..0xc horizontal; case 2 RGB(127,100,100)
  vertical X=6; case 4 RGB(127,127,127) vertical X=6 [:3099/:3110, :3304/:3305, :4552/:4553]).
  All [A]-grade, DATA/LOGIC ONLY -- the port has no goblin-specific head path to wire them into
  (OPEN-3).

## 2. Oracle results (exact counts, all runs today after the edits)

| Oracle | Result |
|---|---|
| re/check_eye_painter025.py (NEW) | **1800/1800 byte-exact, 0 mismatched** (8 expressions incl. 255 x 5 variants x 5 x-positions incl. both OOB edges x 3 z-positions incl. top edge x 3 colour pairs; seeded-flesh grid 24x20x16; independent fp32-step-exact Python model derived from the decompile, not from the port code) |
| re/check_brow_port.py (EXTENDED: variant==3 up-solid exact + blend presence) | **cases: 216, checks failed: 0** |
| re/check_eye_colour_port.py | **checked 144 verified-row cases, failures: 0** |
| re/hair_oracle025.py (DLL, unchanged path) | **byte-exact cases: 80 perfect, 0 mismatches (FULL set of 80 scored)** |
| re/brow_oracle025.py (DLL, EXTENDED with variant=3 leg) | variant-4 legs reproduce the historical pattern unchanged; variant-3 legs CONFIRM the fold-in: standalone solid at (outer, z+1) = (66,65,68) survives identically in the full painter at both mirrors (x=7/10); the painter-x cells (6/11, z+1) show full-final (84,82,87) = base-A blend over the head-box flesh (88,86,91): (88*0.85*2 + 132.7*0.15)*0.5 = 84.75 -> 84 etc. -- byte-exact match of the ported formula; the 4 printed DIFFs per run are the explained standalone-empty vs full-flesh classes, plus full-only head-box voxels (pre-existing class, unchanged) |

Harness rebuilds (mingw g++ 15.x, -std=c++17 -O2, -I creaturegen; baseline x86-64 => no FMA
contraction, so the Python fp32 emulation is bit-exact): brow_test.exe, hair_dump025.exe,
eye_dump025.exe (NEW re/eye_painter_dump025.cpp) all rebuilt against the MODIFIED creaturegen;
brow_out.txt and dump025.bin regenerated (hair dump byte-identical size 365888 => hair path
untouched, confirmed by the 80/80).

## 3. Build check
- All 8 creaturegen TUs pass `g++ -std=c++17 -fsyntax-only` (generator, paint_params, prng,
  species_dispatch, accessories, body_base, head, limbs) -- 0 errors.
- tools/omega_025_wasm.cpp + omega_head_wasm.cpp compile generated/Omega*.inc, NOT creaturegen
  => unaffected by these edits; no rebuild needed (and web/ output is off-limits for this agent).
- No emscripten involved (freestanding clang wasm32 per build_omega_wasm.py docstring).

## 4. Divergences found (recorded, not guessed)
- **D1**: findings/task say the eye "other" variant draws **5 voxels**; the cited decompile block
  FUN_1803cb370.condensed.c:717-882 contains **SIX** distinct guarded writes ((x,z), (x,z+1),
  (x-1,z), (x+1,z), (x-1,z+1), (x+1,z+1)) -- i.e. the 3x3 minus the z+2 ROW is 6 cells, not 5.
  Implemented per the decompile (source of truth). Flagged for the lead.
- **D2**: findings/task prose for the brow expr-3 blend says "(existing*0.85*2 + colour*0.15*2)*0.5";
  the decompile (:166-171) shows the colour term with a SINGLE *0.15 (no doubling) -- identical to
  the already-lead-verified base blend A weights. Implemented per decompile; the DLL oracle's
  (84,82,87)-over-(88,86,91) result confirms it arithmetically.
- **D3** (pre-existing, unchanged): port VoxelGrid mask semantics ("bit set = occupied") are the
  inverse of the binary's clear-bit-on-write occupancy idiom; noted, untouched.

## 5. OPEN items
1. **paintEyes025 not wired into HeadPainter/EyesMouthPainter** -- the generic approximation
   remains for all races. Missing per-race caller proof: elf/human + dwarf callers' param_7/
   param_8 values (only their colour rolls are verified, head.h getEyeColor comment); undead
   z=uVar15 derivation unpinned (OPEN-2 below). Wiring without those would invent coordinates.
2. **Undead double-eye call** (requested 1/5, colours {3,3,3}, param_8=1): gate + colours proven
   (FUN_1803cdcb0.condensed.c:1570/:3156); needs uVar15's derivation + the binary-volume-to-port
   frame mapping before wiring.
3. **Orc/goblin integration**: selectors/constants exposed + oracle-covered, but orc Y/Z placement,
   the uVar21 row-base axis, and the entire goblin painter (no port counterpart exists) remain
   UNCONFIRMED per finding ss6 -- a real FUN_1803ec1b0 / FUN_1803da010 port task, not a fold-in.
4. Runtime ctypes probes of FUN_1803cb370 stay banned (prior attempt INCONCLUSIVE, finding ss7);
   all new verification is decompile-derived Python + harness dumps.

## 6. Files touched (this agent)
- cwo-cgen/creaturegen/painters/head.h, head.cpp (repo changes; UNCOMMITTED for the lead)
- re/eye_painter_dump025.cpp (NEW harness), re/check_eye_painter025.py (NEW oracle)
- re/check_brow_port.py, re/brow_oracle025.py (extended)
- .opencode-findings/cwo-port-l1-foldin-status-2026-12-06.md (this file)