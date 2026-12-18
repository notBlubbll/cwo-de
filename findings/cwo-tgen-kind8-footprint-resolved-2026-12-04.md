## Kind-8 (PLATEAU) site-builder footprint — the "28 vs 42" discrepancy RESOLVED (2026-12-04, real 0.2.5 build)

### The puzzle
`FUN_180241470` (6,536 B, `re\decomp\FUN_180241470.condensed.c`, 1,252 lines) was reported to have a
6-column × 7-row **gate** rectangle (42 cells) but only **28** textual stores of `+0x1b = 8`. The 2026-12-03
village-roles report left this unreconciled.

### Method
`re\k8_footprint.py` resolves every stamped index variable back to its parts. The true index forms (read
from the decompile, not guessed):
```
row part : uVarR = uVar6 + 0xK & 0xfc0        uVar6 = (x % 0x3a) * 0x40   (anchor row)
col part : uVarC = uVar35 + n                 uVar35 = x % 0x3a           (anchor column)
index    : uVarI = (ulonglong)(uVarR | uVarC)      -> store  param_3 + 0x1b + uVarI*0x18 = 8
```

### Result — 27 of 28 stores resolved, **26 distinct cells**
```
row +0 : cols 0 1 2 3 4 5        (6 cells)
row +1 : cols 1 2 3 4 5          (5)
row +2 : cols 1 2 3 4 5          (5)
row +3 : -- never stamped --
row +4 : cols 1 2 3 4 5          (5)
row +5 : cols 1 2 3 4 5          (5)      total 26
```
The 28 textual stores write 26 cells (two stores share a cell). The one unresolved store (`uVar14`, line 921)
is a *clearance test* (`== '\0'`), not a stamp.

### Independent confirmation of the gap row
`uVar6 + 0xc0 & 0xfc0` (row +3) has **zero** occurrences anywhere in the function; every other row offset
(`0x40, 0x80, 0x100, 0x140, 0x180`) appears exactly once. So row 3 is genuinely never stamped.

### Interpretation
The PLATEAU footprint is **two 5-row slabs separated by an unstamped 1-row strip** — a plateau with a
crossing corridor/depression through its middle, not a solid rectangle. The "42-cell gate" was the
clearance check's extent (which also probes `x+1`, `x+2` columns), never the stamped shape.

| quantity | value |
|---|---|
| textual `+0x1b = 8` stores | 28 |
| distinct stamped cells | **26** |
| clearance-gate extent (checked, not stamped) | 6 cols × 7 rows |
| stamped column range | 0-5 on row 0; 1-5 on rows 1,2,4,5 |
| stamped row range | 0,1,2,4,5 (row 3 absent) |

Height gate (unchanged): max-min spread of (LEVEL byte + u16) over the footprint ≤ 7; area kind must be
6, 15 or 19 (mask `0x84040`); ≤128 placement attempts; variant `(dx&7)|((dz&7)<<3)|(hash&0xc0)`.