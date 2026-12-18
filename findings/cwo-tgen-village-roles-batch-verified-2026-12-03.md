## Village roles / kind builders / shape predicates batch — VERIFIED (2026-12-03). Project `re\ghidra-proj\cwo025` (0.2.5).

Source: `cwo-tgen-village-roles-kind-builders-2026-12-03.md` (subagent, 5 fresh decompiles in `re\decomp\`,
line-cited). I re-verified the headline formulas and all twelve `.rdata` constants directly against the real
0.2.5 DLL (`verify-predicates.py`).

### VERIFIED BY ME — STRUCTURES.md §12's "biggest structural finding" gap is CLOSED
`FUN_1803686c0` (1690 B, kinds 8/11) and `FUN_180368d60` (1785 B, kind 9) are **not opaque**. Each makes
exactly 3 simplex calls, guards `rx/rz/ry < 1 → false`, and tests a sum of squares against 1.0:

- **Kinds 8/11 (`FUN_1803686c0`)**: `((y−baseY)/ry + 0.5·n1)² + ((x−cx)/rx + 0.25·n3)² + ((z−cz)/rz + 0.25·n2)² ≤ 1`
  — a **3-D noise-perturbed ellipsoid**. (decompile `:221`: `bVar2 = fVar11*fVar11 + fVar10*fVar10 + fVar13*fVar13 <= DAT_1804fb290;`)
- **Kind 9 (`FUN_180368d60`)**: `max(0, clamp(dy + 0.5·n1, −1, 1)³)² + (dx + 0.35·n3)² + (dz + 0.35·n2)² ≤ 1`
  — the cubed, clamped y term makes it **flat-bottomed with a domed top** (the "capped fill"). (`:102`: `fVar4 = fVar4 * fVar4 * fVar4;`)
- Three domain-warped simplex samples, frequency **0.075** (8/11) / **0.085** (9), decorrelated by integer offsets:
  n1→y `(0.075x+4374, 0.075z+9898)`, n2→z `(.., 0.075z+7665)`, n3→x `(0.075x+4374+3432, 0.075z+65465)`.
- `.rdata` values re-read from the DLL (all match): `0x1804fb290`=1.0, `0x1804fb6e8`=0.5, `0x1804fe530`=0.25,
  `0x1804fe9c4`=0.35, `0x1804fb3c0`=−1.0, `0x180513250`=0.075, `0x1805271f0`=0.085, `0x1805271d0`=4374,
  `0x1805271c8`=9898, `0x1805271d8`=7665, `0x1805271e8`=3432, `0x1805271e0`=65465.
- **Consumer pins the meaning** (verbatim-cited in source): the band builder `FUN_18036ae60` iterates x ∈ `cx±rx`,
  z ∈ `cz±rz`, y ∈ `baseY±2·ry` and calls the predicate as a pure boolean inside-test; on a pass it subtracts the
  terrain height before stamping (shape ∩ terrain). `FUN_18036c220` does the same downward from the surface.
- Scope: this closes the gap for the **orchestrator's** builders only. `constructFamily`'s site builders for
  kinds 8/9 use no predicate at all (see below).

### VERIFIED-CONSISTENT — `assignVillageRoles` (`FUN_180254500`, 5743 B) is a STREET-LAYOUT pass, not a role selector
It **never writes `+0x15`** (the kind byte); it reads it only as a gate (`+0x15 ∈ [4,0x20]`, not in mask
`0x110000002`). It scans the 64×64 grid for this village's lot cells (`+0x1b==1 && +0x1c==villageId`), takes the
bounding box, stamps a **ring road** on the rim (`+0x13 ← 2/3`), resets rim lot cells, tags up to 4 "approach"
cells (`+0x14 |= 4`), collects up to 32 street-segment candidates with per-direction salted scores
(`0x4409f398`, `0x71aed02a`, `0xb5b8c3c2`, none), picks up to **two** streets (>5 cells Manhattan apart) via
`roleNeighbors`, lays them (`+0x1d |= 2` horizontal / `|= 1` vertical, `+0x1a &= 0xe4`, `+8 ← max terrain height of the
3-wide band`), and calls `assignRole` (`FUN_18026aff0`) at each street end with direction bytes `0x10/2` or `8/1`.
The name `assignVillageRoles` is a misnomer inherited from cubeworld3's 0.2.1 transcript. Callers/callees confirmed
with `xref025.py`: 1 caller (`areaPass`), `assignRole` ×4, `roleNeighbors` ×2.

### ACCEPTED (verbatim-cited in source)
- **Kind 9 = `FUN_180242e00`** (1113 B, not "~3.6 KB"): a 3-cell **L of rocks** at `(x,z)`, `(x,z+1)`, `(x+2,z)`;
  ≤128 tries via free-cell test `FUN_18024a530`; stamps `+0x1b=9`, `+0x1c = (dx&7)|((dz&7)<<3)|(hash&0xc0)`;
  1-in-2 coins add a tree (`+0x14=7`, `+0xe = 8 + hash%11`, `+0x11 = variant+2`).
- **Kind 8 = `FUN_180241470`** (6536 B): a flat-topped rectangle of plateau cells; area kind must be 6, 15 or 19
  (mask `0x84040`); ≤128 tries; a 6-column × 7-row footprint gate (all cells free: `+0x1b==0`, `+0x15==0`,
  `+0x12==0`, ring tag not a wall); height spread ≤ 7; stamps `+0x1b=8`. **28 stamps exist in the decompile vs a
  42-cell gate — unreconciled** (honest gap).
- **`FUN_18023f820` = `smallCluster`** (confirmed): the scheduler's **kind-6 filler** (called ×9 whenever the
  rolled kind is 6), gated on area kind 13, stamps a 2×3 block with `+0x1b=6` and hashed feature props
  (`+0xe ∈ {0x1100,0x1200,0x1300,0x1400}`; counter `+0x16 = 1,2,3`).
- **`FUN_18010ed80` (4019 B)** is NOT a "kind-10 delegate": it has **14 callers** and is the shared
  **structure-instance header builder** — reads the stamped centre tile + 8 neighbours from the 6-wide record
  table at `ctx+0x360`, derives instance type (kinds 0x17/0x18 → 11 or 8+3·roll; 10 → 12; 0x15 → 9; 0x20 → 1;
  else style-indexed), storey count `ceil(height/pitch)` with pitch 15/12/8, per-instance hashed lane values, and
  the 8-neighbour context array.
- Simplex core `FUN_1800e2850` constants re-confirmed from `.rdata`: `0x1804ff130`=−0.7, `0x1804ff138`=0.41,
  `0x1804ff140`=0.7, `0x1804ff148`=0.41, `0x1804ff150/158`=0.32.

### THE REAL REMAINING GAP for "why villages look the way they do"
**Where lot cells get their building kinds (5-9 = shops/inn, 20-24 houses/towers) is still unlocated.** Every
`+0x1b` stamper read so far targets FREE cells or already-stamped lot cells and is gated on the *area* kind,
not village membership. Neither `assignVillageRoles` nor `writeVillageLots`'s known writes do it. The likeliest
home is a pass after `assignVillageRoles` inside areaPass `FUN_180237280` — enumerate its callees on the
village branch next.

### Corrections to earlier notes (mine included)
- `cwo-tgen-settlement-batch-verified-2026-12-03.md` said "role selection is still unlocated (`assignVillageRoles`
  body unread)" and kind-9 "~3.6 KB" — body is now read (no role selection) and is 1113 B.
- `cwo-tgen-settlement-temple-decompile-2026-12-03.md` "kind-10 builder's delegate" → shared header builder.
- `cwo-tgen-settlement-temple-decompile-2026-12-03.md` §2 "shape predicates are not standalone functions": true only
  for the re-anchored `0x243a10/0x2440b0`; the 0.2.5 functions AT `0x1803686c0`/`0x180368d60` are real, decoded here.