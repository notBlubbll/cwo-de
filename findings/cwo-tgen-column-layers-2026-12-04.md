# CWO 0.2.5 — column layers (FUN_18036d260 + FUN_18036d650) — real implementation

Build: `cubeworld-avx2.dll` SHA256 `574fe21b…` (project `re\ghidra-proj\cwo025`, base `0x180000000`).
Status recorded 2026-12-04 after the port subagent's smoke test; all citations below were read from the
0.2.5 decompile corpus; anything not verifiable is tagged INFERRED/OPEN.

## 1. Verdict: case (b) — the aggregates do NOT read base-evaluator bytes

The 6×6 window the aggregate walks is a copy of the sector's 0x18 tile records, which `FUN_180114f70` seeds
and the **POI placer rewrites before Phase D**: `FUN_18022f2d0.condensed.c:441-468` rewrites ushort `+0`
(LEVEL), bytes `+0x0c/+0x0d`, and `+0x14` bits 6/7. The JS `tgen.js` port (`tileRec`) covers the
base-evaluator layout only (`+0` warp u64, `+0x0c` height f32, `0x18` bytes) — it does not have the placer's
writes. Reading `FUN_180114f70`'s own bytes at the aggregate offsets was tried and rejected: `+6/+7` are the
top of the warp u64 (0 for any coord < 2^18) and `+0x0c` is a height-f32 mantissa byte, so p5=p6=0 makes
earth stage D replace the palette with sand and a height-mantissa p10 pushes `materialDecision` to type 6
everywhere. Settled by the module header at `cwo-tgen\web\js\terrain-material.js:396-405`.

## 2. Store mapping (caller `FUN_1804d3ab0.condensed.c:849-864`, persistent)

SIMD lane order after the shuffles (`FUN_18036d260.condensed.c:160-185`), and where each lane lands:

| lane | source read | destination | param in `FUN_1800e0800` |
|---|---|---|---|
| 0 | `Σ w·ushort(+0)` — RAW (not ÷255) | **not stored** (lands on a stack slot the four stores skip) | — |
| 1 | `Σ w·byte(+6)/255` | World+0xf8 | param_5 (p5) |
| 2 | `Σ w·byte(+7)/255` | World+0x110 | param_6 (p6) |
| 3 | fraction of `+0x14` bit 7 | World+0x128 | param_7 (p7) |
| +0x1c | fraction of `+0x14` bit 6 | World+0x140 | param_8 (p8) |
| — | hard-wired | World+0x158 | param_9 (p9) — EXACT 0 (`:859-861`) |
| — | `FUN_18036d650` byte `+0x0c` — RAW (not ÷255) | World+0x170 | param_10 (p10) |

Weight (EXACT): `w = (overlapVoxels² / 256)²` — a full 16×16 tile inside the ±16-voxel window has weight 1
(the decompile's `2⁻³²·2⁻⁸` fixed-point product reduces to this voxel formula; `DAT_1804fe4e4`,
`DAT_180501d28`). Normalized by Σw.

## 3. What was implemented (case (b), INFERRED channels)

`columnLayers(wx, wz, height)` in `cwo-tgen\web\js\terrain-material.js:437-471` (header :375-426):

- `p5` = weighted **sand share** over the ±16-voxel window: `1` on water classes (`k == 0xd or 0xf..0x13`),
  else `clamp((600 − h)/100, 0, 1)` — 600/100 are earth stage C's own beach band constants, so a land tile
  at h ≥ 525 gets ≤ 0.75 and the strict `0.75 < p5` beach mask does not fire on land from height alone.
  INFERRED — not the placer's `+6` byte.
- `p6` = `1 − p5` (INFERRED complementary — the real `+7` byte is not in tileRec; the complement keeps
  inland `min(1−p5, p6)` above earth stage D's 0.3 gate, which is what caused the earlier sand-wash).
- `p7` = 0 — OPEN (real value is the `+0x14` bit-7 fraction the placer sets from `FUN_1802390b0`'s feature
  weight; no tileRec field).
- `p8` = 0 — OPEN (same bit, bit 6; colour-only, earth stage F). `p9` = 0 — EXACT.
- `p10` = 0 — INFERRED open-terrain (real value is the placer-blended raw `+0x0c` byte, 0..255, compared
  against 0/0.05/10/20; open ground has no corridor tag). `snowFrac` = 0 — OPEN (same missing bit 6).

`height` is accepted but not read by the aggregate (the colour functions receive it separately). Cache is
keyed on integer `(wx,wz)` with an 8192-entry cap. `surfaceColour(wx, wz, height)` without `layers`
auto-computes `columnLayers`.

## 4. Smoke test (verified by re-run 2026-12-04, `C:\Users\User\AppData\Local\Temp\opencode\smoke-column-layers.js`)

```
swatch origin 0,0 step 128 (G=Ground S=Sand B=Building):
 GSSSGSGG / GSSGGSGG / GGGGGGSG / GGGSGGGS
 GGSSSSGS / GGGSGSSG / GGGSGGGG / GGGGGGSS
counts {"Ground":43,"Sand":21}
inland 0 0 h 800.0 p5 0.000 p6 1.000 m 1.000 type Ground rgb 214.1,221.6,264.1 wash 320.3,270.3,120.3 dist 298.7
water 128 0 h 400.0 type Sand rgb 326.4,276.4,126.4
PASS
```

The inland sample takes the ground/earth path (stage D off: `m = 1.0`, full-scale earth, far from the wash
RGB); the shore sample is Sand. Mixed swatch over 1024 units: 21 sand / 43 ground — no single-colour slab.

## 5. Still OPEN

- Real `p5`/`p6` bytes (`+6`/`+7`) and the `+0x14` bit-6/7 fractions need the POI placer's per-cell blend
  (`FUN_18022f2d0:441-468`) ported — until then the sand-share mapping is INFERRED.
- `p10` (`FUN_18036d650`'s raw `+0x0c` byte) likewise needs the placer blend; open ground has no tag.
- `p7` feeds the beach mask `(p7 < 0.5) && (p6 < 0.1) && (0.75 < p5)` and earth stage H's rock blend;
  with `p7 = 0` the rock blend never fires in the viewer.