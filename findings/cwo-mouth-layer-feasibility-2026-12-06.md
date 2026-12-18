# CWO mouth-layer feasibility — 2026-12-06 (FINAL)

Bin pin: `cubeworld-avx2.dll` SHA256 `574fe21b…` (0.2.5), base 0x180000000, .text FO=rva−0xC00, .rdata FO=rva−0x1400, .pdata BARE RVAs.
Question: can a faithful MOUTH layer be ported to the cwo-cgen port grid, and at what scope?

**Verdict up front: there is NO mouth painter and no dedicated mouth-geometry block for elf/human, dwarf or orc in the 0.2.5 binary — for those races the port's generic `paintMouth` (head.cpp:541-556, self-admittedly "not Wollay's rule") draws pixels the binary never draws. The only wired race with mouth-adjacent binary geometry is the UNDEAD (a grey teeth-strip sub-painter + an inline face band), and its exact per-cell semantics are not fully pinned.**

---

## 1. Where is the mouth drawn? (per race)

Complete direct-call census of each wired head painter (new scanner `re\mouth_calls025.py`, pefile+capstone, bounds from `.pdata`; sites byte-verified):

| painter | span | direct callees (site addresses) |
|---|---|---|
| elf/human `FUN_1803c86b0` | rva 0x3c86b0 size 0x2cb3 | FUN_1804825a0 (0x1803c8e9a), FUN_180483da0 (0x1803c8f17), FUN_1803c4670 hair (0x1803ca8d8), **FUN_1803cb370 eyes ×2** (0x1803ca92c/0x1803ca96f), FUN_1803cc960 brows ×4 (0x1803ca9f3/0x1803caa1d/0x1803caab6/0x1803caae0), FUN_1803cce30 cheeks ×2 (0x1803caca7/0x1803cacbd), FUN_1803cd6e0/FUN_1803cd080 side features ×2 each (0x1803cadde/0x1803cae48, 0x1803caeee/0x1803caf58), FUN_1803a62b0 (0x1803caf62), FUN_1804f34e0, FUN_18013ae60 |
| undead `FUN_1803cdcb0` | rva 0x3cdcb0 size 0xb121 | FUN_1803cb370 eyes ×2 (0x1803d47ee/0x1803d4843), FUN_1803cc960 brows ×2 (0x1803d4917/0x1803d4963), **FUN_1803d8de0 grey strip ×2** (0x1803d839d/0x1803d83ce), FUN_1803d91a0 (0x1803d8d54), FUN_1803c4670 (0x1803d8c64), FUN_1804825a0 ×3, FUN_1803a62b0, FUN_1804f34e0, FUN_18013ae60 |
| dwarf `FUN_180400400` | rva 0x400400 size 0xba99 | FUN_1803cb370 eyes ×2 (0x1804033a1/0x1804033d7), FUN_18040bea0 ×2 (0x180402653/0x180402683), FUN_1803d91a0 (0x180402901), FUN_1803c4670 (0x180402809), FUN_1804825a0 ×5, FUN_1803a62b0, FUN_1804f34e0, FUN_18013ae60 |
| orc `FUN_1803ec1b0` | rva 0x3ec1b0 size 0x14249 | FUN_1803cb370 eyes ×2 (0x1803f2ac9/0x1803f2aef), FUN_1803ebd10 ×2 (0x1803fea82/0x1803feab2), FUN_1803d91a0 (0x1803fed79), FUN_1804825a0 ×2, FUN_1803a62b0, FUN_1804f34e0, FUN_18013ae60 |

- **No sub-painter named/behaving as a "mouth" is called by any wired race.** The only racers' face sub-painters are eyes (FUN_1803cb370, shared), brows (FUN_1803cc960, elf+undead), cheeks (FUN_1803cce30, elf only), side/ear features (FUN_1803cd080/6e0 elf; FUN_1803ebd10 orc+goblin; FUN_18040bea0 dwarf), hair (FUN_1803c4670; tuft FUN_1803d91a0), box/noise helpers (FUN_1804825a0/FUN_180483da0 — generic, 55/31 callers), finalize (FUN_1803a62b0) and the undead-only grey strip (FUN_1803d8de0, exactly 2 call sites, both undead).
- **FUN_1804327f0 does not exist as a function in 0.2.5.** `re\mouth_callers025.py`: zero direct callers; 0x4327f0 is not a `.pdata` start — it lies mid-function inside the FUN_18042c720 span (rva 0x42c720..0x437b23, the troll head painter). The port's mapping "FUN_1804327f0 -> EyesMouthPainter" (head.cpp:7) is 0.2.1-only; the 0.2.1 "Mouth Position z=10-11, width 2-4 by expression" facts (docs/parts/HEAD_PAINTERS.md:230-234) belong to that dead address, not to any playable 0.2.5 painter. The "Nose/Mouth Region Paint" FUN_180482ba0 has 8 callers (FUN_180438a80, FUN_180440b40, FUN_180448700, FUN_180451a40, FUN_180466260, FUN_18047c1f0, FUN_180480150) — none of the four wired head painters.
- Volume layout (proven): index = (dimY*z + y)*dimX + x; painter arg3 = y (face depth), arg4 = z (vertical on face) — WOLLAY_VERIFICATION.md:53, FUN_1803cb370 decompile :66-67. Head volumes forced by the painters: elf/undead/orc 18x20x16, dwarf 18x18x24 (brow_oracle025.py:12-17; re-confirmed by `re\mouth_dump025.py` header read-back).

## 2. What drives the mouth? (dynamic evidence)

New harnesses (all under `re\`, ctypes WinDLL + `lib._handle + RVA` — the brow_oracle025.py mechanism; closure thunks must NOT be entered raw, but painters take `(vol, body, detail, col4, female, expr)` directly, elf 7 args incl. descId): `mouth_probe2.py`, `mouth_dump025.py`, `mouth_fixed025.py`, `mouth_undead025.py`, `mouth_attr025.py`. Modal colour of every painted head = colour argument × 0.5 exactly → **SKIN = colour*0.5 confirmed** for all four racers.

- **ELF/HUMAN**: expression sweep 0..6 (whole-volume per-cell diff, `mouth_undead025.py` pattern) changes only eye/eyelash cells (z=4..6, y=13, (1,1,1)/(87,85,45)/(127,127,127)). Two-skin-colour fixed-cell isolation (`mouth_fixed025.py`: 704/702 of 1135 cells fixed) shows the only face features are eyes/eyelashes — no lower-face feature of any colour. **No expression-driven and no fixed mouth cells exist in the 18x20x16 volume.**
- **DWARF**: expr 0 vs 2 vs 5 diff = exactly 4 cells: (x=4/13, y=14, z=10/11), colourB (127,127,127)@expr0 → (127,100,100)@expr2 = the port's documented dwarf colourB (255,255,255)/(255,200,200) — eyes only. The lower face (z=12..17) is the fixed-colour BEARD (122,2x,4x..5x). **No mouth.**
- **ORC**: fixed set = 56-60 cells: black (1,1,1) ridge y=13, (70,40,30) brow band y=14..16 (z=4/5), ears, and eyes at (4..7/10..13, 15, z=8/9) with colourB (127,127,127)@expr0 → (127,100,100)@expr2 (port's orc colourB ladder ✓). **No mouth.**
- **UNDEAD** — the only racer with mouth-adjacent geometry:
  - **Grey strip `FUN_1803d8de0`** (0x3b6 bytes, undead-only): colour `(hash % 0x32 + 200) * 0.5` (decompile :43/:69/:95), CONSTANT rows y=0xd (:41) and y=0xe (:67), row y=0xf gated on the expression (:93/:80), x sweeps `param_2` for `param_4` steps (:110; return when `param_4 + iVar10 == 0`), z = `param_3`, each cell behind a ~50% coin. Alone-test (`mouth_attr025.py`, seed 0x22222222, x=6, steps=6, z=4): expr=0 writes rows y=13,14,15; **expr=2 writes rows y=13,14 only (row 15 skipped)**; expr=3 writes all three rows with more cells. Called from the undead as `(6, z, 6, expr, &seed)` and `(local_230, local_320, local_1d8, expr∈{2,3}-coin, &seed)` (decompile :4755-4759; `local_320 = 8 - uVar58` at :230).
  - **Inline face band** at (x=6, y=0xe, z) and (x=0xb, y=0xe, z) written inline by the undead painter (decompile :1861-1927, stores at `(dimY*uVar15 + 0xe)*dimX + 6` / `+ 0xb`). Dynamic: (6,14,8) and (11,14,8) = (125,25,22) at expr=0 → **(150,15,15) at expr=2 (ANGRY)** — expression-affected, colour-independent (fixed across two skin colours). The band vanishes at expr=1 (cells → skin), unchanged for expr 3/4/6 (`mouth_undead025.py` delta table).
  - **Eye-call gate**: in the final full-painter state at expr=0 no eye-blob colours appear anywhere in the 18x20x16 volume (the y=15, z=8 sockets are empty) — UNCONFIRMED whether the `(variant & 0xFB) == 1` gate skipped the FUN_1803cb370 calls or a later pass overwrote the cells.
- **Bonus decode (eyes, out of scope but corrects head.cpp:509-510 "not decoded")**: FUN_1803cb370 called at (x, y, z) writes B*0.5 at (x−1, y, z+1) and (x+1, y, z+1), A*0.5 at (x, y, z+1), and B*0.25 at (x−1, y, z) and (x+1, y, z) — byte-proven alone-test with A={3,3,3}, B=(250,50,44).

## 3. Feasibility verdict per race

| race | verdict | basis |
|---|---|---|
| ELF/HUMAN (races 0-3) | **NO-MOUTH-FOUND** | negative: expression sweep 0..6 whole-volume diff changes only eye/eyelash cells; two-skin fixed-cell set (704/702 of 1135) has no lower-face feature; searched the full 18x20x16 volume (`mouth_fixed025.py`, `mouth_undead025.py` pattern) |
| DWARF (races 4-5) | **NO-MOUTH-FOUND** | expr delta = 4 eye cells only; lower face = fixed beard; searched 18x18x24 |
| ORC (races 14-15) | **NO-MOUTH-FOUND** | fixed set = ears + brow ridge + eyes only; searched 18x20x16 |
| UNDEAD (races 10-11) | **NEEDS-FACT** | geometry exists (grey strip FUN_1803d8de0 + inline band at (6/11, 14, z)) but missing facts: (1) exact second strip call args (local_230/local_320/local_1d8 values and their gates); (2) the inline band's colour chain (which DAT constants give (250,50,44)@expr0 vs (300,30,30)@expr2 pre-scale) and its exact gate per expression; (3) whether the strip's cells survive the later passes in the final head (the alone-test ≠ final state for some cells); (4) the eye-call gate interaction at expr=0 |

Portability blockers even for the undead: the expr=2 band colour pre-scale is (300,30,30) — the binary stores 150 and does NOT clamp before the ×2 presentation layer, so the port's documented full-range convention (body_base.cpp:37-39) would need a clamp exception; and the strip's 50% per-cell coins are seed-driven (`param_6` seed chain, salt 0x3d pattern), so a faithful port must reproduce the fastRand chain, not just coordinates.

## 4. Oracle design (if the undead facts get pinned)

`check_mouth_port025.py` would:
1. Drive the real `FUN_1803cdcb0` via ctypes (brow_oracle mechanism) across expr 0..6 × female 0/1 × N seeds; read back the forced 18x20x16 header.
2. Build the fixed-cell set (cells identical across two skin colours) and the expression-delta set (per-cell diffs vs expr=0).
3. Paint the port's HeadPainter for the same inputs, map port cells → binary frame (÷2, per-race y anchor), and assert: (a) every DLL fixed face cell exists in the port with byte == 2×DLL byte (clamp-checked); (b) the expression-delta cell sets are identical; (c) zero port-only cells inside the DLL's face-band region (x=3..14, y=12..16, z=0..15) — this last leg is what fails today, because the port's generic paintMouth draws {80,20,20} pixels the DLL never produces.
4. For elf/dwarf/orc the same harness asserts the negative: the port must draw NOTHING in the DLL's fixed-face-cell region beyond eyes/lashes/beard/ears — i.e. the generic paintMouth should be suppressed for those races, which is itself a code change worth making regardless of the undead outcome.

## 5. Files written this task (all read-only scans/probes; no repo file touched)

`re\mouth_calls025.py`, `re\mouth_callers025.py`, `re\mouth_probe025.py` (superseded by probe2), `re\mouth_probe2.py`, `re\mouth_dump025.py`, `re\mouth_fixed025.py`, `re\mouth_undead025.py`, `re\mouth_attr025.py`. Temp captures: `C:\Users\User\AppData\Local\Temp\opencode\mouth_fixed.txt`, `mouth_undead.txt`, `mouth_attr.txt`, `mouth_brow.txt`.

## 6. Key citations

- `re\decomp\cgen-painters\FUN_1803d8de0.condensed.c:41` — `uVar7 = (*(int *)(param_1 + 8) * param_3 + 0xd) * *(int *)(param_1 + 4) + param_2;` (constant row y=13)
- `re\decomp\cgen-painters\FUN_1803d8de0.condensed.c:43` — `uVar8 = (undefined1)(int)((float)((uVar9 >> 0xf ^ uVar9) % 0x32 + 200) * fVar5);` (grey colour)
- `re\decomp\FUN_1803cdcb0.condensed.c:4755` — `FUN_1803d8de0(param_1,6,puVar51,6,uVar116,&local_298);` (first strip call)
- `re\decomp\FUN_1803cdcb0.condensed.c:1862` — `uVar59 = (iVar57 * uVar15 + 0xe) * uVar23;` (inline band row y=14)
- `re\decomp\FUN_1803cdcb0.condensed.c:3168` — `FUN_1803cb370(param_1,6,0xf,uVar15,puVar50,&local_220,param_6,1);` (undead eye call, behind `local_344 == 1` gate)
- `cwo-cgen\creaturegen\painters\head.cpp:541-556` — the port's generic paintMouth (port-invented)
- `cwo-cgen\docs\WOLLAY_VERIFICATION.md:53` — volume index `(dimY*z + y)*dimX + x`; arg3=face depth y, arg4=vertical z
- `re\brow_oracle025.py:12-17` — painter-forced header 18x20x16, mask at vol+0x60010