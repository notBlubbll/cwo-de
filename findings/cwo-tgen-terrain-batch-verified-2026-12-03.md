## Terrain height/colour batch — VERIFIED (2026-12-03). Real 0.2.5 project `re\ghidra-proj\cwo025`.

Source report: `cwo-tgen-terrain-height-biome-decompile-2026-12-03.md` (subagent, 15 functions, verbatim line
citations). I independently re-verified its load-bearing claims against the real 0.2.5 file
(`574fe21b…`) before accepting them — details below. Corpus: `re\decomp\FUN_*.condensed.c` (0.2.5).

### 1. VERIFIED — `TERRAIN_PIPELINE.md` Stage 12/13 "PORTED exact" addresses are NOT function entries, and their
### owning functions are colour-table generators, not terrain height samplers
Byte-level check (`verify-interior.py`, `boundary-bytes.py`, `boundary-bytes`):
| doc address | entry in 0.2.5? | bytes at the address | owning function (.pdata) |
|---|---|---|---|
| `0x180471020` "column height blend" | NO | `b0000000c57a118424…` = tail of a `vmovss` — mid-instruction | `FUN_180470790` (8254 B) |
| `0x180476600` "water pushdown" | NO | `488b4c2470…` mid-stream, no `ret/int3` padding before | `FUN_180475b40` (8201 B) |
| `0x180474380` "macro coverage" | NO | `8d1c494c…` mid-stream | `FUN_180473ae0` (8141 B) |
| `0x180449470` "37×37×80 column builder" | NO | `cb4969cb41…` mid-instruction | `FUN_180448700` (29794 B) |
Body check of `FUN_180470790` (read lines 1-110): signature `void (undefined8 *param_1, uint param_2)`; it
takes a **hash seed** (`param_2`), derives rolls `(s>>0x10^s^0x3d)*9 … *0x27d4eb2d`, `memset(param_1+2, 0, 0x7e9)`,
`memset(param_1+0xc002, 0, 0x4000)` (a 32×32×16-byte table) and writes **RGB bytes** into it
(`*(byte*)(param_1 + lVar20 + uVar30*0x51 + 0x265..0x267)`). It calls no noise function, no `powf`, and reads no
height field — it is a procedural **colour/texture table generator**, exactly as the subagent concluded.
Cross-check: `FUN_180470790` has **0 direct callers** in the terrain path; `FUN_180448700` has 1 (`sub_180148e90`, unrelated).
Re-anchoring note: the 0.2.1→0.2.5 masked-pattern match for these is UNIQUE (w16:1) — so the 0.2.1 *source*
addresses (`0x45b110`, `0x4606f0`, `0x45e470`, `0x433560`) were themselves interior points in 0.2.1 (inside
`FUN_18045a880`/`18045fc30`/`18045dbd0`/`1804327f0`, same byte sizes as the 0.2.5 owners). The error originated
in the 0.2.1 address list, not in the matcher.
**Consequence for `web/js/tgen.js`:** `b110` (`// FUN_18045b110 (RVA 0x471020 in 0.2.5)` at tgen.js:378),
`waterFactor`, `zoneEdgeCov`, `waterCov` cite these mis-anchored addresses. Their *formulas* (carried from the
older validated voxelworld explorer) may still be right, but they are **not 0.2.5-verified at those addresses** —
the real 0.2.5 height-blend / coverage sampler is `sub_1804a1ce0`'s family (see §3). Do not call them "PORTED exact".

### 2. VERIFIED — the real `waterFactor` is `FUN_1804d1d10` (genuine entry)
Bytes at `0x1804d1d10`: `4156565753` (`push rsi/rsi/rbx`) preceded by `c3 cc cc cc cc cc…` (`ret` + int3 padding)
— a real function entry (unique w16 re-anchor from 0.2.1 `FUN_1804b9780`). Callers: `sub_1804cc390` (class
accumulation) ×1, `sub_1804cb910` ×1. It is recursive on itself ×1 (one self-call site). Not yet decompiled — queue it.

### 3. NEW — `sub_1804a1ce0` is the REAL 0.2.5 voxel terrain sampler (where the height/coverage/colour blend lives)
Raw byte-scan (`re\xref025.py --callees 0x1804a1ce0`). `.pdata` gives it one giant unwind range
(`0x1804a1ce0–0x1804b020c`) that actually contains ~100 small functions (the many `sub_1804a1ce0` self-entries
are an artefact of that coarse range — Ghidra's `cwo025` splits them properly). Its real direct callees:
```
FUN_180114f70 x12   (base tile evaluator)      FUN_180112830 x5   (warp-pair sampler)
FUN_1800e2850 x4    (simplex)                  FUN_1800e0a90 x2   (earth RGB)
FUN_180112d90 x4    (grass RGB)                FUN_1800e1d90 x3   (rock RGB)
FUN_1804ce920 x3    (coverage weight)          FUN_1804cc390 x1   (class accumulation -> waterFactor)
FUN_1804cb910 x11                               FUN_18022f120 x2, FUN_18022f2d0 x1, FUN_180236130 x1 (structure dispatch)
sub_1803686c0 x1, sub_180368d60 x1              (+ sub_1801233f0 x9, sub_180484000/4a60/4f70, sub_1804d2070 x3, ...)
```
Callers: `sub_1804c1ec0` ×1, `sub_1804c2450` ×1. A second sampler family `sub_1804b3fe0` (own `.pdata` range
`0x1804b3fe0–0x1804be2f9`, ~60 functions) also calls coverage ×2, earth/grass/rock colour, and (notably) the
name formatter `FUN_1802e69e0` ×1 — i.e. it is the **minimap/overview** sampler. This matches `cubeworld3`'s
separate `OmegaOverview.cpp`. The 0.2.1 `FUN_1804b3fd0` "class accumulation" address cited in TERRAIN_PIPELINE.md
Stage 10 is an interior point of THIS family's range (hence the earlier "two ambiguous candidates" confusion).

### 4. ACCEPTED from the subagent report (line-cited, not re-derived by me)
- `FUN_1802394a0` POI density `= 2·min(1, feat/tot)³ + hill/tot` over a 3×3 tile window, weight `((ovX·ovZ)/4096)²`,
  ±16-voxel noise warp (`noise(x/16+70843, z/16+68984)`, `noise(x/16+48083, z/16+666444)`); class weights
  hill(6)=1.0, reverted-lake(0x13)=0.65, plain(1)=0.1; FEATURE(0xe) feeds `feat`. — closes TERRAIN_DECOMP §7's
  "two leaf dependencies unresolved" gap.
- `FUN_180239f70` POI feature scalar `= clamp01(1.5·(gateHits/tot) − 0.3)`, gate classes {2,5,9,0xa,0xf,0x12} (mask 0x48624).
- `FUN_1802390b0` detail sampler: `LEVEL = baseH + 100·(m³ − m)` (LOWERS height near FEATURE tiles, max ≈38 at m≈0.577).
- `FUN_1802012e0` 3×3 context: 296 B, centre tile in dwords 0-1, 9 record slots stride 0x20 (record 0x18), x-major.
- `FUN_180112830` warp pair `= {5·noise(x·0.07, z·0.05+12333), 5·noise(z·0.07, x·0.05+3984)}` — confirms tgen.js.
- `FUN_1804ce920` coverage `= Σ((ovX·ovZ/cell²)² over mask bits) / Σ(all)`.
- Both `FUN_18011a360` AND `FUN_1804cc390` are class accumulation (two grid variants; 10-slot histogram;
  water slots rescaled by `min(1, f·0.16 + w)/(1−w)`).
- Earth RGB `FUN_1800e0a90`: site-2 amplitude is `n·30+30` (NOT "×508+508"); beach→sand blend below h=600; rock blend.
- Grass RGB `FUN_180112d90`: R constant is `−50−60·hSea` in 0.2.5 (0.2.1 doc said `+80`).

### Honest status
- I verified §1-§3 myself (bytes + body + call graph). §4 is accepted on the subagent's verbatim line citations.
- `FUN_1804d1d10` (real waterFactor), the ~100-function `0x1804a1ce0` sampler family, and the `0x1804b3fe0`
  minimap family are NOT yet decompiled — they are the genuine remaining terrain gap and the top priority.
- `tgen.js`'s height path must be re-validated against `0x1804a1ce0`'s family before any "0.2.5-verified" label.