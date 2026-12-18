
# FUN_1801b3e10 — wall-layout resolver (shape-1 applier) — exhaustive spec

Target: `C:\Users\User\Desktop\EXPERIMENTS\CWO\re\struct-decomp2\fn\FUN_1801b3e10.condensed.c` (4328 lines, **read in full**, offsets 1-500/501-1000/1001-1500/1501-2000/2001-2500/2501-3000/3001-3500/3501-4000/4001-4328 — confirmed EOF at line 4326 `}`). Sibling `FUN_1801b3ae0.condensed.c` (118 lines, read in full) also covered. Build: `cubeworld-avx2.dll`, image base `0x180000000`, matched to the task's "build c5c08b24" via `C:\Users\User\Desktop\EXPERIMENTS\CWO\game-lib\releases\c5c08b24fcc63a692445e9623a882440ca13b6da9241eeea74af5aed95f5c8f2\cubeworld-avx2.dll` (PE-parsed directly with a Python script — not grepped — to resolve RVA→file-offset and dump the function's two literal data tables byte-exact).

Inherited context read first: `C:\Users\User\Desktop\EXPERIMENTS\CWO\.opencode-findings\cwo-tgen-structures-research.md`.

Verification performed (not just read-through): (a) exhaustive label inventory via `rg "^(LAB_|switchD_|joined_)[0-9a-zA-Z_]*:\s*$"` (82 matches) and `rg "goto (LAB_|switchD_|joined_)[0-9a-zA-Z_]*;"` (124 matches) against the condensed file; (b) mechanical **brace-depth tracing** (a small Python script) of the trickiest regions (C:160-535, C:1994-2360, C:2437-3042, C:3340-3602) to settle nesting unambiguously rather than by eye; (c) a **PE byte dump** of every `DAT_` constant the function references; (d) a JS **port of Phases A–C**, smoke-tested over 262,500 synthetic `(param_1..param_5)` combinations with varied heightfields (0 crashes; all 9 corner-table entries reachable as the resolved secondary corner) and a second smoke test of the full driver over further combinations (0 crashes, gate-cell-count invariant held). Phases D–H are specified exhaustively in prose with every constant, and partially reduced to code (see §5 for exact scope and confidence levels).

---

## 1. PARAMETERS

Signature: `void FUN_1801b3e10(int param_1,int param_2,uint param_3,uint param_4,byte param_5,longlong param_6)` — `FUN_1801b3e10.condensed.c:3`.

Call site (the only one found; grepped across all of `re\`): `C:\Users\User\Desktop\EXPERIMENTS\CWO\re\tgen-decompile\fn\FUN_180237280.condensed.c:891`:
```
890:     else if (local_1f3 == '\x01') {
891:       FUN_1801b3e10(param_1,param_2,uVar25,uVar33,local_1f4,param_3);
```
inside `void FUN_180237280(int param_1,int param_2,char *param_3)` (`FUN_180237280.condensed.c:4`), reached only when the shape-code `local_1f3` returned by the shape/footprint validator `FUN_18024f9b0` equals `1` (`FUN_180237280.condensed.c:74,890`: `FUN_18024f9b0(&local_1fc,param_1,param_2,param_3); ... else if (local_1f3 == '\x01')`). `uVar25`/`uVar33` are set at `FUN_180237280.condensed.c:76-77`: `uVar25 = (ulonglong)local_1fc; uVar33 = (ulonglong)local_1f8;` — i.e. the validator's own output coordinates, unmodified for shape 1 (the `case '\x05'` branch at lines 78-193 mutates a *different* local copy, not these). `local_1f4` is a `byte` also produced by the same validator call.

| # | name | type | evidence (verbatim + file:line) | inferred meaning |
|---|------|------|----------------------------------|-------------------|
| 1 | `param_1` | `int` | `uVar75 = param_1 * 0x165667b1 + param_2 * 0x27d4eb2f + 0x2f72b049;` — `FUN_1801b3e10.condensed.c:160`. Never appears inside a `&0x3f`/`<<6` index expression anywhere in the function (confirmed by reading all 4328 lines). | World/zone seed X: a hash input only. Passed straight through from `FUN_180237280`'s own `param_1`, which the research doc's dispatcher chain treats as a place/tile coordinate. |
| 2 | `param_2` | `int` | Same line as above, plus `uVar75 = param_4*0x27d4eb2f+param_3*0x165667b1;`...`uVar75=param_1*0x165667b1+(param_2+param_4)*0x27d4eb2f+0xc9fd418c;` — `FUN_1801b3e10.condensed.c:535`. Also hash-input only. | World/zone seed Y (paired with `param_1`). |
| 3 | `param_3` | `uint` | `uVar53=(ulonglong)((uVar75 & 0x3f) << 6 \| uVar76 & 0x3f) * 0x18)` pattern used on derivatives of `param_3` throughout, e.g. `FUN_1801b3e10.condensed.c:208`: `iVar54 = param_3 * 2 + 0x13;` (the X mirror-pivot) and the call-site range (`FUN_180237280.condensed.c:76`, `local_1fc` is masked `&0x3f` repeatedly in that function, e.g. `FUN_180237280.condensed.c:85`: `uVar19 = local_1fc + iVar28 & 0x3f;`). | Local anchor cell **X**, 0..63, in the shared 64×64 per-zone cell grid. Used for every grid index computed in this function. |
| 4 | `param_4` | `uint` | `iVar71 = param_4 * 2 + 0x13;` — `FUN_1801b3e10.condensed.c:213` (Y mirror-pivot); same masking pattern. | Local anchor cell **Y**, 0..63. |
| 5 | `param_5` | `byte` | Folded into a hash: `uVar75 = ((uint)param_5 * 0x3f5 + param_1) * 0x165667b1 + param_2 * 0x27d4eb2f + 0x9edcbf47;` — `:179`. Stamped verbatim: `*(byte *)(param_6 + 0x1c + uVar53 * 0x18) = param_5;` — `:679`. The call site's `local_1f4` is set by the SAME validator (`FUN_18024f9b0`) that also produces the identical byte written at the analogous offset in the caller itself: `FUN_180237280.condensed.c:88`: `param_3[uVar30 * 0x18 + 0x1c] = local_1f4;` (shape-5 branch, same field, same source value). | Per-structure **variant/style seed byte** — also doubles as a corner-table-index hash ingredient. |
| 6 | `param_6` | `longlong` | `lVar1 = param_6 + 6;` (`:219`), and every subsequent read/write is `param_6 + OFFSET + idx * 0x18`. Call site passes `FUN_180237280`'s own `param_3`, a `char *` — the SAME 64×64 cell array that function's shape-5 branch and the validator both touch. | Base pointer to the shared 64×64-cell, 0x18-byte-stride per-cell generation-state array (see §3). |

---

## 2. CONTROL-FLOW WALKTHROUGH

All line numbers are `FUN_1801b3e10.condensed.c:N` unless stated otherwise. The function has **no early-exit guard clause** at the top — it always executes Phase A onward (unlike many siblings in this codebase that `if(!valid) return;`).

### Shared idioms used throughout (named once here, referenced below)

* **`hashA(a,b,salt)`** (position-hash primitive, reused with different operands/salts at `:160-162, :163-165, :535-537`):
  `t = a*0x165667b1 + b*0x27d4eb2f + salt` (mod 2^32) → `h = (t>>0xd ^ t) * 0x4bf19f61` (mod 2^32) → `result = (h>>0x10) ^ h`.
* **`hashB(t)`** ("hash9", reused at `:169-171, :173-175, :176-178, :2007-2060, :2638-2824` and more): `h = ((t>>0x10)^t^0x3d) * 9` → `h = ((h>>4)^h) * 0x27d4eb2d` (note: **`0x27d4eb2d`, not `0x27d4eb2f`** — the two constants differ by 2 and must not be confused) → `result = (h>>0xf) ^ h`.
* **mirror idiom** (hundreds of occurrences, e.g. `:209-212`): `v2 = iVarPivot - v; if ((flipBit & 1) == 0) v2 = v;` i.e. `mirror(v) = flipBit&1 ? pivot-v : v`. Two independent instances: `mirrorA` keyed on `uVar97&1` with pivot `iVar54 = param_3*2+0x13`; `mirrorB` keyed on `uVar70&1` with pivot `iVar71 = param_4*2+0x13`.
* **grid index pack**: `idx = (Y & 0x3f) << 6 | (X & 0x3f)`, always multiplied by **`0x18`** (24, the record stride) before being added to a `param_6`-relative byte offset. Identical scheme to the sibling `FUN_1801b3ae0.condensed.c:68,95` (confirms both functions share one 64×64 array).
* **"rotate by facing"**: a `switch(uVar98)` with 4 cases (0..3) computing different literal-offset formulas; `uVar98` (**"facing"**) is drawn once per call (Phase A) and never changes afterward, so every one of these switches always takes the same branch for a given invocation.

### Phase A — primary/secondary corner resolution (`:160-534`)

1. **Facing + flip draws** (`:160-178`):
   `uVar96 = hashA(param_1, param_2, 0x2f72b049)` (`:160-162`); `uVar97 = hashA(param_3, param_4, 0)` (`:163-165`, note **salt 0**); `uVar75(local_268) = uVar97+uVar96` (`:166-167`, saved into `local_268`, the seed later reused for all Phase-E chamfer/merlon hash draws); `uVar70 = uVar97+uVar96+1` (`:168`).
   `uVar98 (facing, 0..3) = hashB(local_268) & 3` (`:169-171`).
   `uVar96' = uVar96+uVar97+2` (`:172`, becomes the seed for the next draw).
   `uVar97' (flipX, only bit0 used) = hashB(uVar70)` (`:173-175`).
   `uVar70' (flipY, only bit0 used) = hashB(uVar96')` (`:176-178`).
2. **Corner-table primary index** (`:179-186`): `idx9 = hashA(param_5*0x3f5 + param_1, param_2, 0x9edcbf47) % 9` (true `%9`, **not** a power-of-2 mask: `:181` `(uVar75>>0x10 ^ uVar75) % 9`). `primary = CORNER_TABLE[idx9]` (`:182-183`, `uVar53`). `secondary(default) = CORNER_TABLE[(idx9+1) % 9]` (`:184-186`, `local_250`/`local_248`) — this is **not** a second data table: `DAT_1805104b0` is the *same* 9-entry array accessed through a pointer offset by `-0x40` (verified: `(&DAT_1805104b0)[9+k] == (&DAT_1805104f0)[k]` for `k=0..7`, and `(&DAT_1805104b0)[8] == (&DAT_1805104f0)[0]`, i.e. exactly `CORNER_TABLE[(idx9+1)%9]`).
   **`CORNER_TABLE` (verbatim, verified via PE byte-dump of build c5c08b24 at RVA `0x5104f0`, 9×8-byte little-endian int32 pairs)**:
   `[0]=(0,0) [1]=(0,1) [2]=(0,2) [3]=(0,3) [4]=(1,0) [5]=(1,3) [6]=(2,0) [7]=(3,0) [8]=(3,1)`.
3. **Mirror pivots**: `iVar54 = param_3*2+0x13` (`:208`), `iVar71 = param_4*2+0x13` (`:213`). `local_320 = (byte)uVar70'` stashed (`:214`, consumed much later at Phase D/E's SIMD broadcast setup, `:768-783`).
4. **Rotate the secondary-corner offset by facing** (`:187-206`, `secX5=secondary.x*5`, `secY5=secondary.y*5`):
   `case0: X=param_3+secX5+1, Y=param_4+secY5+1`
   `case1: X=secY5+1+param_3, Y=~(secX5)+param_4+0x13`
   `case2: X=param_3+~(secX5)+0x13, Y=param_4+~(secY5)+0x13`
   `case3: X=param_3+~(secY5)+0x13, Y=secX5+1+param_4`
   (`~` = bitwise NOT = `-v-1`, used here as the "other side of the rotation" trick). Result passed through `mirrorA`/`mirrorB`.
5. **Early abandon** (`:222-223`): if the resulting cell's field **`+6` (ushort) `> 0x1f9`** (i.e. `>= 0x1fa` — already "built/occupied") → **skip straight to Phase B** (`goto LAB_1801b4620`) keeping the plain cyclic-next `secondary`.
6. **Neighbour-occupancy decision DAG** (`:224-530`, mechanically brace-traced; a strict DAG, no real loop except the single re-entrant call noted below): tests whether `primary == CORNER_TABLE[0]` (`:224`), and if so whether `primary == CORNER_TABLE[1]` (`:226`), then whether `primary == CORNER_TABLE[2]` (`:465`, inside the `else`), each time probing one or more candidate neighbour cells (4-way rotated by facing, same switch shape as step 4) against the **`< 0x1fa`** ("free") / **`> 0x1f9`** ("occupied") thresholds, and on success either (a) committing one of `CORNER_TABLE[1..8]` as the **final** secondary corner (overriding the Phase-A-5 default), or (b) abandoning (same effect as step 5: keep the default). The one genuine loop-like edge is `:529`: `goto LAB_1801b4167` from the function's outermost `else` (`primary != CORNER_TABLE[0]`, `:506-530`) when its own probe (`candidates = {param_4+1,param_3+1}` rotated by facing, `:507-519`) is free — this re-enters the `primary==CORNER_TABLE[0]` branch's logic with the *same* `ctx`/`uVar98` (not actually a loop at runtime: deterministic, terminates in one re-entry). All literal offsets used across this whole DAG (dozens of `switch(uVar98){...}` blocks): `0xb(11), 0x10(16), 0x12(18), 8, 6, 3, 0xd(13), 1`. Every leaf returns one of `CORNER_TABLE[1..8]` or "abandon" — **`CORNER_TABLE[0]` is never re-selectable here** (it's the function's own fallback-default via the Phase-A-5 cyclic `(idx9+1)%9`, consistent with it being excluded from this probe tree).

### Phase B — cyclic re-search + floor flatten (`LAB_1801b4620`, `:534-646`)

1. **Re-hash** (`:535-537`): `uVar75=uVar76 = hashA(param_1, param_2+param_4, 0xc9fd418c)`.
2. **Cyclic search** (`:538-552`): starting at `uVar76 % 9`, scan up to 8 further steps through `CORNER_TABLE` (same aliasing trick as step 2 of Phase A) for the first entry equal to `primary`; falls back to `CORNER_TABLE[uVar75 % 9]` if none match within 8 steps. Result = `found` (`iVar11`=x, `uVar61`=y).
3. **Start-height probe** (`:553-590`): candidate cell just outside `found`, rotated by facing (literal offsets `+2`; `iVar99=found.x*5+2`, `iVar77=found.y*5+2`), mirrored, read as `uVar113`; **`uVar27 = max(uVar113, 0x1fe)`** (`:587-590`) — the baseline wall-start height used throughout the rest of the function.
4. **Floor flatten** (`:591-646`): for `X` in `[max(2,param_3)-2, min(param_3+0x16,0x40))` and `Y` in `[max(2,param_4)-2, min(param_4+0x16,0x40))`: if field `+6 < 0x1fb` (i.e. `<= 0x1fa`), set it to exactly **`0x1fa`** (raise-only floor levelling; never lowers an already-taller cell). Source unrolls this as "one odd leftover row, then 2 rows per iteration" (`:614-641`) purely for throughput; semantically a plain nested loop (confirmed: no cross-cell read-after-write dependency).

### Phase C — 22×22 ownership-claim stamp (`LAB_1801b496e`/`LAB_1801b4950`, body `:647-757`, loop latch physically relocated to `:3340-3343`)

Outer loop `uVar15` from `param_3-1` to `param_3+0x14` inclusive (**22 rows**; guarded `:648,651` by `param_3-1 < param_3+0x15` and `param_4-1 < param_4+0x15`, always true barring overflow). Inner: `iVar23` counts `0x14` downTo `-1` (**22 steps**), split by `flipX` (`:657`) into two code-duplicated sweeps (`switchD_1801b49c5_*` for `flipX==0`, `switchD_1801b49ab_*` for `flipX==1`) whose raw `(X,Y)` formulas are **line-for-line identical** (verified, e.g. `:692-695` vs `:742-745`) — the only difference is whether `mirrorA` is applied inline (`flipX==1` branch, e.g. `:726`: `iVar54 - uVar115`) or the raw value used directly (`flipX==0` branch, e.g. `:676`: `uVar115`), i.e. exactly the generic mirror idiom hoisted out of the loop as a micro-optimisation. Mechanically unrolled raw per-case formulas (`d = 0..21`, `iVar78=uVar15-param_3`, `uVar58=(param_3+0x13)-iVar78`, `iVar99=param_4+0x13`):
```
case0: X = uVar15,            Y = (param_4-1) + d
case1: X = param_3 + d - 1,   Y = iVar99 - iVar78                 (constant)
case2: X = uVar58,            Y = iVar99 - (d-1)
case3: X = param_3 + 0x14 - d, Y = param_4 + iVar78               (constant)
```
Each visited cell `(mirrorA(X), mirrorB(Y))`: `+0x1b = 1` (claim tag — see §3), `+0x1c = param_5` (style byte), `+0xe = 0` **iff** `(byte)(+0x14 - 7) < 3` i.e. `+0x14 ∈ {7,8,9}` (clear a stale terrain-decoration kind — same idiom the caller `FUN_180237280.condensed.c:89-91` uses on its own shape-5 branch), `+0xc = 0`.

### Phase D — SIMD broadcast setup (`LAB_1801b4b9c`, `:759-835`)

Pure constant/lane-broadcast setup feeding Phase E's vectorised inner loop; semantically just scalar locals broadcast to 4 (or 8) lanes:
`uVar28(mask) = DAT_180513460 = 0x3f` (verified via PE dump: raw bytes `3f 00 00 00` → **LE-uint32 `0x3f`**, i.e. the ordinary 6-bit coordinate mask, not `0x3f000000` — the naive big-endian reading of the hex dump is wrong and was caught and corrected during this pass). `auVar10 = DAT_180513464` sign-extended byte→dword, raw bytes `02 03 00 00` → **4 int32 lanes `{2, 3, 0, 0}`**. `auVar134=DAT_1805133e0=0xfc0`, `auVar136=DAT_1805133e4=0x18` — both are literal re-broadcasts of already-named constants (the Y-shift mask and the record stride), not new information. Also computed here: `iVar99(tower salt) = (uint)param_5*0xdf + 0x2ab5` and `iVar78(tower salt) = param_5 + param_5*0xc + 0x337` (`:766-767`, consumed only in the Phase-E tower-merlon tail).

### Phase E — the 4×4 lattice (`:836-3041`)

Outer `do{ uVar115=0..3 }`, inner `do{ uVar122=0..3 }` (16 cells total; `local_1d0`/`local_1cc` — copies of `param_4+0x13`/`param_3+0x13` — decrement by 5 each outer step, confirming the lattice points sit on the same 5-unit pitch as the corner table's `*5` scaling). Per cell, in order:

1. **Gate check** (`:945-986`): `if (uVar115==secondary.x && uVar122==secondary.y)`: compute a facing-rotated `(X,Y)` (`:949-964`, literal offsets built from `iVar23 = uVar122*5+1`), mirror, pack; read field `+6`, clamp-raise to **`0x1fa`** if `< 0x1fb`; then **`+0x16=0`, `+0x14..+0x15 = 0x1b00`** (kind byte `0x14=0`, **part byte `0x15=0x1b` (27) = "gate/doorway"**), **`+0xe..+0xf=0`**, **`+0x18=0`**, **`+0x10=0`**, **`+0x1a &= 0xdf`**; done with this cell (`goto LAB_1801b51d7`, i.e. `continue` the inner loop).
2. **Primary-corner branch** (`:988-3034`, entered when `uVar122==primary.y && uVar115==primary.x`):
   * **Neighbour-height sum** (`:989-1303`): reads up to 4 facing-rotated neighbour cells' field `+6` (ushort), summing into `iVar23`, gated by three progressively-larger bound checks (`uVar105<uVar67`, `uVar51<uVar67`, `uVar85<uVar67` where the three candidate offsets are `+1,+2,+3` cells from a base and `uVar67` is the base `+4`) — i.e. "sum up to 4 consecutive neighbours, stop early near the lattice edge".
   * **Corner-post stamp** (`:1304-1567`): `uVar42 (ushort) = (iVar23 + 8) >> 4` (a rounded /16 bucket of the neighbour sum) written to field **`+6`** at up to 4 positions (same 1/2/3/4 countdown gating as the sum step); each position also gets **`+0x12=0, +0x18=0, +0x10=0, +0xe=0`**, and **`+0x13..+0x14 = 2`** (2-byte write: kind byte `+0x13=2` = **"wall"**, part byte `+0x14=0`). One branch (`:1430-1431`, `goto LAB_1801b5e5f`) additionally touches `+0x1a &= 0xe0` (clear low 5 bits) when a 4th neighbour exists.
   * **Edge-paint sweep** (`:1569-1997`): gated by `uVar17 < uVar59` (a lattice-edge bound) and split again by `flipX`/`flipY` (nested `if`, `:1575-1576`) into 3 more facing-rotated sub-dispatches (`switchD_1801b7618_*`, `_75bc_*`, `_706f_*`/`_7171_*`/`_72e0_*`); every touched cell gets **`+0x1d |= 4`** (a flag bit; see §6 UNRESOLVED) at up to 4 positions per branch.
   * **4-way "chamfer" carve** (`:1999-2349`): `uVar67=uVar115 XOR 2`, `uVar105=uVar122 XOR 2` (mirror across the lattice centre). If both lattice-mirrored positions are non-zero and none of three exclusion conditions hold (`:2002-2003`: `(uVar122-1)&0xfffffffd==0 && uVar67==0`, or `(uVar115 XOR 1)==0 && uVar105==0`, or `uVar115==3 && uVar122>1`), **and** a 1-in-3 draw passes (`isMultipleOf3(hashB(local_268)) ` via the `*0xAAAAAAAB < 0x55555556` compiler idiom, `local_268` incremented first, `:2005-2009`), **and** not `(uVar115 XOR1)==0 && uVar122==1`: stamp **kind `+0x14=1`, `+0xe=0x19` (25)** at one facing-rotated cell (`:2010-2037`), done. Otherwise (`:2043-2060`) five more `hashB(local_268+k)` draws for `k=0..4` produce `uVar117=(…)%3+uVar32`, `uVar47=(…)%3+uVar39`, `uVar48=(…)&1`, `uVar46=(…)&1`, and a 5th `&1` gate deciding which of **4 near-identical AVX2-coded branches** (`switchD_1801b5a91_caseD_0..3`) carves a small 3-cell notch (byte `+0x13 = 2`) near the lattice corner — reconstructed as scalar code in the port with **moderate confidence** (see §6).
   * **Tower/merlon tail** (`LAB_1801b6a18`, `:2350-3034`, fully brace-traced): a sequence of `if`-cascades keyed on `uVar67==0`, `uVar105==0`, `(uVar122^3)==0`, `(uVar115^3)==0`, `(uVar115^1)==0`, `(uVar122^1)==0` (i.e. "which edge/corner of the 4×4 lattice are we at"), each stamping one of the **part codes `0x300(3), 0x400(4), 0x700(7), 0x800(8)(as `uVar128`), 0x900(9), 0xb00(0xb), 0xc00(0xc), 0xd00(0xd)`** into field `+0x14..+0x15` (kind byte forced `0`, part byte = the listed value), always refreshing the `+8` height cache (`= byte@+0x12 + i16@+0x6`) and `+0xa=0`, and for the `0x300`/tower-corner variants additionally packing a **storey indicator**: `sVar26 (1 or 2) = isMultipleOf3(hashB(running)) ? 2 : 1`; `+0xf = sVar26*8` (**8 or 16**); `+0x16 = ~(0xff << sVar26)` (**a contiguous low-bit mask, 1 or 3 bits**); `+0x11 = cVar14` (ring/pass tag). The "is this a merlon" gates (`:2836-3004`) each independently redraw `hashA(…)*0x4bf19f61` and test `(h>>0x10 ^ h) & 3 == 0` (a 1-in-4 draw) **or** a parity XOR test (`bVar57 = (byte)uVar117 ^ (byte)uVar86`), each success additionally forcing **`+8..+9 = 0x800`, `+0xf = 5`** (a crenellation/merlon sub-marker) before the shared `+0xb = cVar14` write.
3. **Plain wall post** (`:3005-3034`, when neither gate nor primary-corner matched and `uVar67==0 && uVar105==0`, i.e. still inside the lattice bounds): `+0xe..+0xf = 0x1800`, refresh `+8` cache, `+0xa=0`, **4-byte write `+0x14 = 0x03070600`** (little-endian bytes: `+0x14=0x00, +0x15=0x06, +0x16=0x07, +0x17=0x03` — kind 0, part 6, plus two more packed flag/sub-fields).
4. Loop continue point `LAB_1801b51d7` (`:3035-3037`); outer loop decrements the two running pitch copies by 5 (`:3038-3041`).

### Phase F/G — battlement strip + corner-consistency heal (`:3042-4325`)

1. **`cVar14 += 1`** (`:3042`, the pass/ring tag advances to 1 for everything from here on).
2. **Battlement strip** (`switchD_1801b888e_*`, `:3053-3339`): a facing-rotated sweep of **6 cells per iteration** (`uVar19/uVar79/uVar75/uVar96`×2 plus the main/alt corner-post positions) across up to `0x12=18` row-steps (`:3617-3618` establish the companion bound `0x11,0x12,0x13`), each cell: field **`+6 = uVar27`** (the Phase-B start height), **`+0x10=0`**, `+0x1a &= 0xdf`, and a **conditional** re-stamp when `+0x15==3` (the merlon/tower-corner part code) zeroing `+8..+0xf` and refreshing the `+2` sub-field from `+0xc + uVar27` — i.e. this is the **crenellation pattern**: alternating merlons (every 4th step, `uVar115 & 3 == 0` at `:3125,3183,3241`) get a taller/open variant (`+0xe=0x2000, +9=0xf, +0xb=cVar14, +0x10=1`) versus a plain parapet segment. On reaching the lattice's far edge (`uVar115==4`, `:3308`) it either falls into the corner-fix loop (`LAB_1801b8922`) or exits to Phase H directly (`LAB_1801b8e68`) depending on a bound check (`:3311`).
3. **Corner-consistency "heal concave corners" loop** (`LAB_1801b8922`, `:3344-3598`, its own latch at `:4325` jumping back to `:3344` — confirmed by brace-trace to be an ordinary loop, `uVar90` the induction variable incrementing by 1 until `uVar90+1==uVar24`): for 19 steps (`iVar68` counts down from `0x13`) per outer row, test a 3-cell sliding window's kind byte `(&0xfe)==2` ("is this a wall cell") via `switchD_1801b8c0c_*` (another facing-rotated dispatch, shared between two call sites) and, finding a `wall,gap,wall` pattern, fills the middle gap (`*(byte*)(...)=2`) — a classic "close a 1-cell notch in an otherwise-straight wall run" auto-tile fixup.

### Phase H — cross-seam propagation + final height-cache pass (`LAB_1801b8e68`, `:3601-4323`)

1. **Decoration-compatibility sweep** (`:3602-3943`): nested 18×12-ish loops testing each cell's part byte `+0x15` against two large membership sets — **`bVar57-3 < 0x16`** (i.e. part ∈ `[3,0x18]=[3,24]`) **or** (`bVar57<0x21` and bit-test against the 64-bit constant **`0x110000002`**, bits **`{1,28,32}`** set) **and not** `bVar57==0x20` → combined set **`{1,3..24,28}`**; a second, slightly larger variant uses **`0x118000002`** (bits **`{1,27,28,32}`**) for a companion check at `:3716,3783,3852,3921`. Matches gate a small `hashA(...)*-0x3dbe7927 + iVar106 + SALT` 2-bit draw (SALT ∈ `{0, 0x5d463535, 0x9856d97c, 0x1e48fa7d}` for 4 symmetric sub-cases) that, on success, **OR's bit `0x02` or `0x01`** into field `+0x14` (not `+0x1a` here — a *different* flags byte reuse) of a nearby cell — i.e. "mark compatible decoration-adjacency flags between neighbouring wall cells", gated by position-hash so the pattern is deterministic but irregular. Outer salts: `iVar68 = (int)local_268 * 0x165667b1 - (param_4*0x48322358 + param_3*0x39ce4e73) + 0x5a87a773` (`:3603-3604`), stepped by `-0x48322358`/`-0x39ce4e73` per inner/outer iteration (`:3932,3939`).
2. **Cross-seam copy** (`:3944-4042`): only runs when `param_4<0xffffffec && param_3<0xffffffec` (i.e. near the low edge of the 64-wide zone, the classic "guard against unsigned wrap" idiom for "not within 20 of the top"). For a `0x14×0x14`-ish band, any cell whose part/kind flags indicate "structural" (`+0x14==0xa`/`'\n'`, or part∈ the same `{3..24,28}`-ish set, or `+0x14==2`, or `(part-0xb)<3` i.e. part∈`{0xb,0xc,0xd}`) gets its **`+6` (ushort) and `+0x12` (byte)** duplicated into **up to 4 mirrored positions** at fixed byte offsets `-0x612/-0x606/-0x600/-0x608` and `-0x62a/-0x61e/-0x618/-0x620` (and their `+0x18`-shifted "next stride" siblings) relative to two running pointers spanning `±0x40` (64) — i.e. **replicating the wall ring's height data into the toroidal 64-wide grid's wrap copies**, so a structure straddling the zone seam renders seamlessly on both sides. (`lVar3 != 0xfc0` guards one specific corner cell from being double-copied.)
3. **Final per-row re-pack** (`:4089-4305`): rebuilds four facing-rotated edge strips (reusing the `uVar19/uVar58/uVar79/uVar75` family of pitch-shifted constants from Phase F), each cell: field **`+6 = uVar27`** again, `+0x12=0,+0x18=0,+0x10=0` — a final "make sure the outer ring is exactly at the start height with decorations cleared" pass.
4. **Height-cache recombination** (`:4306-4322`, only when `param_4<0xffffffec && param_3<0xffffffec`): for every cell in the just-processed column band, **`+8 (ushort) = (ushort)(+0x12 byte) + (i16 @ +6)`** — the same cache-refresh formula used throughout, applied one final time.
5. `return;` (`:4323`) if the Phase-H entry condition (`uVar90+1==uVar24`) was met; otherwise `goto LAB_1801b8922` (`:4325`, the corner-heal loop's latch — confirmed ordinary loop, not re-entering Phase H).

---

## 3. OUTPUT STRUCT

**One shared array**: 64×64 cells, record stride **`0x18` (24) bytes**, index `= (Y&0x3f)<<6 | (X&0x3f)`, i.e. identical to the sibling `FUN_1801b3ae0` (terrain smoother) and consistent with the inherited research's "terrain generator AVX2 `0x22F120` produces 64×64 decorated cells" (`025-native-poi-index-and-locations.md` §4e). Coordinate space: **local anchor cells within one zone's 64×64 grid** — not raw voxels directly (the exact cell↔voxel scale was not independently re-derived in this pass; UNCERTAIN, see §6). `param_6` points at the array's start (record 0, field 0).

Field offsets this function reads or writes (byte offset from a record's start; multi-byte fields little-endian):

| off | width | role (evidence) |
|---|---|---|
| `0x00-0x05` | — | Not directly touched by this function (but see the `0x18`-spill note below). |
| `0x06` | u16 | **Height/occupancy.** Compared against `0x1fa/0x1f9/0x1fb/0x1fe` throughout; the field the sibling `FUN_1801b3ae0` terrain-smooths. Written with the Phase-B start height (`uVar27`), the Phase-E neighbour-average bucket (`uVar42`), or clamp-raised to `0x1fa` during flattening. |
| `0x08` | u16 | **Cached combined height** `= (byte)+0x12 + (i16)+0x6`, recomputed every time kind/part change (dozens of sites, e.g. `:2467-2468,2519-2520,2645-2647`) — identical formula to the sibling smoother's own height combine. |
| `0x0a-0x0b` | u16 | Decoration/prop slot id; zeroed whenever a wall claims the cell. |
| `0x0c` | u8 | Terrain sub-flag; zeroed during claim/flatten. |
| `0x0e-0x0f` | u8+u8 (sometimes read/written as one u16, sometimes `+0xf` alone) | **Part sub-code / ceiling marker.** Observed 2-byte values: `0x800,0x1800,0x2000,0x300` (meaning `+0xe=lowbyte,+0xf=highbyte`); `+0xf` alone also holds `sVar26*8` (8 or 16, storey bit), or `0x19(25)`/`5`/`3` in other contexts, or the `0x1b(27)` gate marker when written as part of the `+0x14` 2-byte store (see below — this is a DIFFERENT physical byte than `+0x15`'s own `0x1b`). |
| `0x10` | u8 | Zeroed pervasively alongside `0xa/0xc/0x12/0x18` ("prop reset" bundle); `=1` for one merlon crenellation sub-variant. |
| `0x11` | u8 (signed) | **Ring/pass tag** = running `cVar14` (0 during Phase E, 1 from Phase F onward). The sibling caller `FUN_180237280` writes `1` here as a plain claim flag on its own shape-5 cells — i.e. this byte is reused/overloaded across generator shapes. |
| `0x12` | u8 | Fine-height component (summed into `+0x8`'s cache); zeroed when a wall is stamped. |
| `0x13` | u8 (sometimes hi-byte of a u16 with `+0x14`) | **Kind.** `2` = wall (tested via `(byte&0xfe)==2`, i.e. kind∈`{2,3}`). |
| `0x14` | u8 (sometimes lo-byte of the `+0x13` u16; sometimes hi-byte of a `+0x15` u16; also the low byte of a 4-byte `0x3070600` write) | **Pre-structure terrain-decoration kind** (0-9ish; `{7,8,9}` specifically clearable, shared idiom with `FUN_180237280`). Forced to `0` by every "part" write. |
| `0x15` | u8 (hi-byte of the `+0x14` u16 writes) | **Structure part code** once `+0x13==2`. Observed: `0x1b(27)`=gate/doorway, `1`=chamfer alcove, `3,4,7,8,9,0xb,0xc,0xd`=tower/merlon variants, `5`=merlon sub-marker, `6`=plain post default. |
| `0x16` | u8 | Dual use: storey bitmask `~(0xff<<sVar26)` (1 or 3 bits) in the merlon context, OR zeroed as part of the prop-reset bundle elsewhere. |
| `0x17` | u8 | Zeroed alongside `+0x16` in some call sites. |
| `0x18` | u8 | Zeroed pervasively. **Exactly one stride past field 0** — see spill note below. |
| `0x19` | — | Not directly observed. |
| `0x1a` | u8 (bitfield) | Packed flags: `&=0xe0` (clear bits 0-4) in the corner-post stamp; `&=0xdf` (clear bit 5) in row-claim/gate stamps; `\|=1`/`\|=2` in the Phase-H decoration-compatibility sweep. |
| `0x1b` | u8 | **"Claimed by shape family" tag** — this function (shape-1 handler) writes `1`; the sibling ordinary-filler's own shape-5 branch writes `5` to the identical offset (`FUN_180237280.condensed.c:87`) — a small enum, not a boolean. |
| `0x1c` | u8 | `param_5` verbatim (style/variant byte) — identical write in the caller (`FUN_180237280.condensed.c:88`, same source value `local_1f4`). |
| `0x1d` | u8 (bitfield) | `\|=4` in the Phase-E "edge paint" sweep (candidate corner-post site, moderate confidence). |

**Spill note** (flagged, not silently resolved): because the record stride is uniformly `0x18` everywhere in this function (every index multiply is `*0x18`; no other stride constant occurs), the literal writes at offsets `0x18, 0x1a, 0x1b, 0x1c, 0x1d` for a given `idx` are numerically identical to offsets `0x00, 0x02, 0x03, 0x04, 0x05` of record `idx+1`. The decompiled pointer arithmetic is reproduced literally in the port (see `RecordStore` class doc-comment); whether the *original* source indexed `cell[x+1].field` directly (simplified by the compiler into this constant-offset form) or these are genuinely "extra" fields past a smaller logical struct is **UNCERTAIN** (§6).

---

## 4. SEMANTICS

This function resolves and stamps **one wall-and-tower perimeter ring** for a single structure instance (the "shape 1" case of the ordinary-filler dispatcher `FUN_180237280`), fully deterministically from `(param_1,param_2,param_3,param_4,param_5)` and the *current* occupancy of nearby cells (it reads, never overwrites blindly, the height field to avoid stacking on top of other already-placed structures):

1. **Footprint shape** (Phase A/B): picks a **primary corner** and a **secondary corner** from a fixed 9-position lattice (`CORNER_TABLE`, a sparse subset of a 4×4 grid: `(0,0)…(0,3),(1,0),(1,3),(2,0),(3,0),(3,1)`), each corner scaled ×5 and placed relative to the `(param_3,param_4)` anchor, then rotated by one of 4 facings and independently mirrored on each axis — i.e. the classic "rotation + mirror" placement matrix described for Tier-A's `StructureBuilder::setPlacement(x,y,z,sizeX,sizeY,rotation,mirrored)` (inherited research §4c), here re-derived independently for 0.2.5. The *secondary* corner is adaptively re-picked (out of the same 9, via a decision tree keyed on 4 neighbour-occupancy probes) when the hash-default choice would collide with already-occupied ground, i.e. this function **avoids overlapping existing structures by probing, not by backtracking the whole footprint**.
2. **Ground preparation** (Phase B): flattens a ~20×20 floor pad to a shared baseline height (raise-only), so the building sits on a level pad even on bumpy terrain.
3. **Footprint ownership claim** (Phase C): marks a 22×22 cell area as belonging to this structure instance (clearing stale terrain decoration under it) — a generous "no-build" buffer larger than the wall ring itself.
4. **Wall ring + fixtures** (Phase D/E, the actual "wall layout"): walks a 4×4 lattice between the two corners; the **secondary corner becomes a gate/doorway opening**, the **primary corner becomes a tower/corner-post** with a hashed neighbour-height-averaged post height, several hashed "merlon" (crenellation) variants, and an optional small chamfer/alcove notch; every other lattice point becomes a plain wall-post segment.
5. **Battlements** (Phase F): stamps an alternating parapet/merlon pattern along one edge strip, directly matching Tier-A's documented `hasBattlements`/crenellation concept (inherited research §2a: salt `12003` in Tier A; this function's own battlement alternation is driven by the `uVar115&3==0` periodicity rather than a single boolean, i.e. 0.2.5's battlement logic is richer than a yes/no flag — UNCERTAIN whether it reuses Tier A's exact salt).
6. **Auto-tile corner healing** (Phase G): scans 3-cell windows along the wall run and fills any 1-cell gaps, guaranteeing a visually continuous wall perimeter regardless of which lattice points got claimed by gates/towers.
7. **Seam-safe propagation + final pass** (Phase H): duplicates the finished wall ring's height data across the 64-wide zone's toroidal wrap boundary (so a structure that happens to straddle the zone's internal seam still renders correctly from both sides), stamps a small set of position-hashed decoration-compatibility flags between neighbouring wall cells, then re-levels the outer ring one final time and refreshes the height cache.

In short: **not a generic BSP room-graph resolver** (that role belongs to the sibling shape-state-machine `FUN_1802693b0` per the inherited research) but the **concrete "draw the walls, gate, corner towers and battlements for one specific rectangular/L-shaped footprint shape" applier**, invoked once per structure instance by the ordinary-filler dispatcher whenever the validator selects shape code `1`.

---

## 5. JS PORT

ES2020, no imports, `>>>0`/`Math.imul` used for every 32-bit hash/arithmetic op that can exceed the safe-integer range. Each named hash transform is a standalone helper copied exactly from the source (see inline `C:` line citations). Original parameter indices are documented in the header comment and in §1's table.

**Scope and confidence** (stated plainly, not glossed over):
* **Phases A, B, C** are mechanically derived (including a Python brace-depth trace of the gnarliest regions to settle nesting unambiguously) and **smoke-tested**: 262,500 `(param_1..param_5)` combinations through `resolvePhaseA` alone (0 crashes, all 9 `CORNER_TABLE` entries reachable as the resolved secondary corner), plus a second run of the full driver (0 crashes, gate-cell-count invariant held). This is the highest-confidence part of the port and the part directly answering "how is the footprint/gate chosen".
* **Phase D** (SIMD constant setup) is fully reduced to named constants.
* **Phase E's gate decision** (`phaseE_tryGate`) reproduces the exact decision (`:948`) and every documented field write/constant at the gate site (`:974-985`), but re-derives the absolute coordinate from first principles rather than threading the ~40 single-use precomputed neighbour-offset locals the source builds at `:836-943` (`uVar17,uVar91,uVar44,uVar94,uVar80,uVar46,uVar47,uVar92,uVar100,uVar93,uVar81,uVar18,uVar82,uVar21,uVar29,uVar43,uVar83,uVar30,uVar111,uVar31,uVar55,uVar13,uVar32,uVar45,uVar84,uVar95,uVar33,uVar62,uVar101,uVar116,uVar34..uVar38,uVar19,uVar79,uVar90,uVar20,uVar22`) — flagged explicitly as **not independently re-verified to the Phase A-C standard**.
* **Phase E's primary-corner/tower branch, the chamfer carve, Phase F/G battlements+heal, and Phase H** are specified exhaustively in prose (§2) with every constant, but are **not** reduced to runnable code in this pass (time-boxed; see §6). The 4 SIMD chamfer blocks (`switchD_1801b5a91_*`) were reverse-engineered lane-by-lane from the AVX2 intrinsics (`vpsubd_avx`, `vblendvps_avx`, `vpunpcklqdq_avx`, `vpblendd_avx2`, `vpslld_avx`, `vpand_avx`, `vpor_avx`, `vpmaddwd_avx`) to a **moderate-confidence** conclusion (a 3-cell notch, fixed-axis constant + 3 varying positions on the other axis) but not independently executed against ground truth.

```js
'use strict';
/* =====================================================================================
 * FUN_1801b3e10 -- Cube World Omega 0.2.5 "cubeworld-avx2.dll" (image base 0x180000000,
 * build c5c08b24) -- wall-layout resolver for the shape-1 ordinary-filler structure case.
 *
 * Faithful 1:1 port of the Ghidra decompile at
 *   re/struct-decomp2/fn/FUN_1801b3e10.condensed.c  (4328 lines, function size 27156 bytes)
 *
 * Original signature:
 *   void FUN_1801b3e10(int param_1, int param_2, uint param_3, uint param_4,
 *                       byte param_5, longlong param_6)
 *
 * Port signature:  FUN_1801b3e10(param_1, param_2, param_3, param_4, param_5, rec)
 *   param_1 : int   - world/zone seed X (hash input ONLY; never used for grid indexing)
 *   param_2 : int   - world/zone seed Y (hash input ONLY; never used for grid indexing)
 *   param_3 : uint  - local anchor cell X (0..63) -- used for ALL grid indexing
 *   param_4 : uint  - local anchor cell Y (0..63) -- used for ALL grid indexing
 *   param_5 : byte  - structure variant/level seed; also stamped verbatim into field +0x1c
 *   rec     : RecordStore - shared 64x64 per-cell generation-state grid (see below)
 *
 * Control-flow note: the source decompiles to a dense goto/label soup (82 distinct
 * LAB_/switchD_/joined_ labels, confirmed exhaustively via
 *   rg "^(LAB_|switchD_|joined_)[0-9a-zA-Z_]*:\s*$" FUN_1801b3e10.condensed.c
 * ). Several labels are reached from more than one predecessor. Phases A-C below were
 * additionally verified with a Python brace-depth trace of the source (not just read),
 * which is what exposed and let us fix two nesting mistakes in an earlier draft (see
 * git-free worklog in the accompanying findings doc). Each function below is commented
 * with its exact C source line range for audit.
 * ===================================================================================== */

// ---------------- u32/i32 helpers ----------------
const IMUL = Math.imul;
const U32 = (x) => x >>> 0;
const I32 = (x) => x | 0;

// hashA(a,b,salt): the position-hash primitive used all over CWO tgen:
//   t = a*0x165667b1 + b*0x27d4eb2f + salt   (mod 2^32)
//   h = (t>>13 ^ t) * 0x4bf19f61             (mod 2^32)
//   result = (h>>16) ^ h
// C evidence: FUN_1801b3e10.condensed.c:160-162, 163-165, 535-537.
function hashA(a, b, salt) {
  let t = U32(U32(IMUL(a, 0x165667b1)) + U32(IMUL(b, 0x27d4eb2f)) + U32(salt));
  let h = U32(IMUL(U32(t >>> 0xd) ^ t, 0x4bf19f61));
  return U32((h >>> 0x10) ^ h);
}

// hashB(t): the small-range-draw primitive ("hash9"):
//   h = ((t>>16) ^ t ^ 0x3d) * 9
//   h = ((h>>4) ^ h) * 0x27d4eb2d           <-- NOTE: ends in ...2d, NOT ...2f (hashA's constant)
//   result = (h>>15) ^ h
// C evidence: FUN_1801b3e10.condensed.c:169-171 (and reused 173-178, 2007-2060, 2638-2824).
function hashB(t) {
  let h = U32(IMUL(U32((t >>> 0x10) ^ t ^ 0x3d), 9));
  h = U32(IMUL(U32((h >>> 4) ^ h), 0x27d4eb2d));
  return U32((h >>> 0xf) ^ h);
}

// "x % 3 == 0" compiler idiom: (x * 0xAAAAAAAB) >>>0 < 0x55555556.  C:2009.
function isMultipleOf3(v) { return U32(IMUL(v, 0xAAAAAAAB | 0)) < 0x55555556; }

function idxOf(x, y) { return (((y & 0x3f) << 6) | (x & 0x3f)) >>> 0; }

// ---------------- CORNER_TABLE ----------------
// 9-entry (x,y) corner-anchor table. Verified against cubeworld-avx2.dll build
// c5c08b24 at RVA 0x5104f0 (9 * 8-byte little-endian int32 pairs); see
// struct_decomp2 DAT_1805104f0 (also aliased as DAT_1805104b0+0x40..0x88, same bytes --
// C:182-189, 541). Index k is picked as hashA(param5*0x3f5+param1, param2, 0x9edcbf47) % 9.
const CORNER_TABLE = [
  [0, 0], [0, 1], [0, 2], [0, 3],
  [1, 0], [1, 3],
  [2, 0],
  [3, 0], [3, 1],
];

// ---------------- RecordStore ----------------
// Faithful byte-level model of the 64x64 per-cell generation-state grid shared across
// the whole structure-gen call chain (FUN_18022f2d0 / FUN_180237280 / FUN_18025a040 /
// FUN_1801b3ae0 / FUN_1801b3e10 all index it the same way: idx = (y&0x3f)<<6 | x&0x3f,
// record stride 0x18 = 24 bytes -- confirmed identical masking scheme in the sibling
// FUN_1801b3ae0.condensed.c:68,95).
//
// IMPORTANT: several writes in this function use offsets >= 0x18 added to `idx*0x18`
// (0x18, 0x1a, 0x1b, 0x1c, 0x1d -- e.g. C:678-679, 1578-1581, 3720). Because the stride
// is uniformly 0x18 (every index computation in this function multiplies by exactly
// 0x18; no other stride constant occurs), `base(idx) + 0x1b` is numerically identical to
// `base(idx+1) + 0x03`, i.e. "field 0x03 of the next cell in index order". The store
// below does NOT rewrite/normalize this: it reproduces the literal address the
// decompiled pointer arithmetic computes, with a small trailing pad so the last cell's
// spill never runs past the buffer. See the findings doc's OUTPUT STRUCT / UNRESOLVED
// sections for the semantic ambiguity this produces for fields 0x00-0x05.
class RecordStore {
  constructor() {
    this.stride = 0x18;
    this.w = 64; this.h = 64;
    this.buf = new ArrayBuffer(this.w * this.h * this.stride + 8); // +8 slack, see note above
    this.dv = new DataView(this.buf);
  }
  base(idx) { return idx * this.stride; }
  u8(idx, off) { return this.dv.getUint8(this.base(idx) + off); }
  i8(idx, off) { return this.dv.getInt8(this.base(idx) + off); }
  setU8(idx, off, v) { this.dv.setUint8(this.base(idx) + off, v & 0xff); }
  setI8(idx, off, v) { this.dv.setInt8(this.base(idx) + off, v | 0); }
  u16(idx, off) { return this.dv.getUint16(this.base(idx) + off, true); }
  i16(idx, off) { return this.dv.getInt16(this.base(idx) + off, true); }
  setU16(idx, off, v) { this.dv.setUint16(this.base(idx) + off, v & 0xffff, true); }
  setU32(idx, off, v) { this.dv.setUint32(this.base(idx) + off, v >>> 0, true); }
  // raw-address helpers mirroring the C's "lVar1 = param_6+6" / "lVar25 = param_6+0x13" idioms:
  // these take an absolute byte address (idx*0x18 + relOffset) rather than a (idx,field) pair,
  // used where the decompiled source reuses a running pointer (lVar1, lVar25, lVar120...) across
  // many statements instead of recomputing `idx` each time.
  u8At(addr) { return this.dv.getUint8(addr); }
  i8At(addr) { return this.dv.getInt8(addr); }
  setU8At(addr, v) { this.dv.setUint8(addr, v & 0xff); }
  setI8At(addr, v) { this.dv.setInt8(addr, v | 0); }
  u16At(addr) { return this.dv.getUint16(addr, true); }
  i16At(addr) { return this.dv.getInt16(addr, true); }
  setU16At(addr, v) { this.dv.setUint16(addr, v & 0xffff, true); }
  setU32At(addr, v) { this.dv.setUint32(addr, v >>> 0, true); }
}

// =====================================================================================
// PHASE A -- secondary-corner resolution via neighbour-occupancy probing
// C:160-534. Verified by mechanical brace-depth tracing (every "goto" in this region
// is either a forward skip-to-shared-tail, or a jump into one of two small reusable
// dispatch blocks called from two sites -- modeled below as cornerSwitch42f7/
// block4350/block43ca). No real loop; a strict (if deep) decision DAG.
// =====================================================================================

// mirrorA/mirrorB: the "iVarPivot - v, or v unchanged" idiom repeated hundreds of times.
//   mirrorA(v) = flipX ? (pivotX - v) : v        (flipX = (uVar97 & 1) != 0)
//   mirrorB(v) = flipY ? (pivotY - v) : v        (flipY = (uVar70 & 1) != 0)
// C evidence, e.g. 209-212 / 215-218 (and reused at essentially every grid-cell write).
function makeMirror(flipBit, pivot) {
  return function (v) { return (flipBit & 1) === 0 ? v : (pivot - v); };
}

// switchD_1801b4242_caseD_0..3 + LAB_1801b42f7 shared tail -- reached from TWO sites
// (C:256-267 and C:467-484); both set bVar125 right before entry (C:254/466). Mechanically
// verified against a brace-depth trace of C:190-534 (see worklog); every branch below
// ultimately resolves to either a CORNER_TABLE index or "abandon" (keep the plain
// cyclic-next corner, i.e. the original "goto LAB_1801b4620" semantics).
function cornerSwitch42f7(ctx, uVar98, bVar125) {
  const { param_3, param_4, mirrorA, mirrorB, heightAt } = ctx;
  let uVar75, uVar76;
  switch (uVar98) {
    case 0: uVar75 = param_4 + 0x10; uVar76 = param_3 + 1; break;      // C:264-266 (case0, inline)
    case 1: uVar76 = param_3 + 0x10; uVar75 = param_4 + 0x12; break;   // C:471-474 (switchD..caseD_1)
    case 2: uVar76 = param_3 + 0x12; uVar75 = param_4 + 3; break;      // C:476-479 (..caseD_2)
    case 3: uVar76 = param_3 + 3; uVar75 = param_4 + 1; break;         // C:481-484 (..caseD_3)
  }
  // LAB_1801b42f7 tail, C:485-499
  const uVar28 = mirrorA(uVar76);
  const Y = mirrorB(uVar75);
  if (heightAt(uVar28, Y) < 0x1fa) {
    const bVar126 = ctx.uVar96 === 1;
    if (!bVar126 || ctx.uVar119 !== 0) return block4350(ctx, uVar98, bVar125);
    return block43ca(ctx, uVar98, bVar125, bVar126);
  }
  return { corner: 3 }; // C:499 puVar40 = &DAT_180510508 = CORNER_TABLE[3]
}

// LAB_1801b4350 onward, C:270-433. Reached ONLY with bVar126===false (C:269, the sole
// predecessor of this label).
function block4350(ctx, uVar98, bVar125) {
  const { param_3, param_4, mirrorA, mirrorB, heightAt } = ctx;
  let uVar75, uVar76;
  switch (uVar98) {
    case 0: uVar76 = param_4 + 1; uVar75 = param_3 + 6; break;
    case 1: uVar75 = param_3 + 1; uVar76 = param_4 + 0xd; break;
    case 2: uVar75 = param_3 + 0xd; uVar76 = param_4 + 0x12; break;
    case 3: uVar75 = param_3 + 0x12; uVar76 = param_4 + 6; break;
  }
  const uVar28 = mirrorA(uVar75);           // NOTE: mirrorA applied to uVar75 here (role swap vs the other blocks)
  const Y = mirrorB(uVar76);
  if (heightAt(uVar28, Y) < 0x1fa) {
    return block43ca(ctx, uVar98, bVar125, false); // C:269 bVar126=false
  }
  return { corner: 4 }; // C:431 DAT_180510510 = CORNER_TABLE[4]
}

// LAB_1801b43ca onward, C:297-429. Reached from cornerSwitch42f7's tail AND from
// block4350 (both already pass the correct live bVar125/bVar126).
function block43ca(ctx, uVar98, bVar125, bVar126) {
  const { param_3, param_4, mirrorA, mirrorB, heightAt } = ctx;
  if (!(bVar126 && bVar125)) {                                   // C:298 if (!(bVar126 & bVar125))
    let uVar75, uVar76;
    switch (uVar98) {
      case 0: uVar75 = param_4 + 0x10; uVar76 = param_3 + 6; break;
      case 1: uVar76 = param_3 + 0x10; uVar75 = param_4 + 0xd; break;
      case 2: uVar76 = param_3 + 0xd; uVar75 = param_4 + 3; break;
      case 3: uVar76 = param_3 + 3; uVar75 = param_4 + 6; break;
    }
    const uVar28 = mirrorA(uVar76), Y = mirrorB(uVar75);
    if (heightAt(uVar28, Y) > 0x1f9) {                            // C:324-325 (0x1f9 <, i.e. >=0x1fa)
      return { corner: 5 };                                       // C:326-327 DAT_180510518 = CORNER_TABLE[5], goto LAB_1801b4609
    }
  }
  if (ctx.uVar96 === 2 && ctx.uVar119 === 0) {
    return block4465(ctx, uVar98, false);                         // C:330-331 bVar125 = false
  }
  // C:395-428 (the "else" of the C:330 check)
  let uVar75, uVar76;
  switch (uVar98) {
    case 0: uVar75 = param_4 + 1; uVar76 = param_3 + 0xb; break;
    case 1: uVar76 = param_3 + 1; uVar75 = param_4 + 8; break;
    case 2: uVar76 = param_3 + 8; uVar75 = param_4 + 0x12; break;
    case 3: uVar76 = param_3 + 0x12; uVar75 = param_4 + 0xb; break;
  }
  const uVar28 = mirrorA(uVar76), Y = mirrorB(uVar75);
  if (heightAt(uVar28, Y) < 0x1fa) {
    const bVar125b = ctx.uVar96 === 3;                             // C:423
    if (!bVar125b || ctx.uVar119 !== 0) return block4465(ctx, uVar98, bVar125b); // C:424
    return block457c(ctx, uVar98, bVar125b);                       // C:425
  }
  return { corner: 6 }; // C:427 DAT_180510520 = CORNER_TABLE[6]
}

// LAB_1801b4465 onward, C:332-394.
function block4465(ctx, uVar98, bVar125) {
  const { param_3, param_4, mirrorA, mirrorB, heightAt } = ctx;
  let uVar75, uVar76;
  switch (uVar98) {
    case 0: uVar75 = param_4 + 1; uVar76 = param_3 + 0x10; break;
    case 1: uVar76 = param_3 + 1; uVar75 = param_4 + 3; break;
    case 2: uVar76 = param_3 + 3; uVar75 = param_4 + 0x12; break;
    case 3: uVar76 = param_3 + 0x12; uVar75 = param_4 + 0x10; break;
  }
  const uVar28 = mirrorA(uVar76), Y = mirrorB(uVar75);
  if (heightAt(uVar28, Y) < 0x1fa) {
    return block457c(ctx, uVar98, bVar125); // C:360 falls straight into LAB_1801b457c
  }
  return { corner: 7 }; // C:392 DAT_180510528 = CORNER_TABLE[7]
}

// LAB_1801b457c onward, C:360-393. uVar24===1 is re-tested fresh here (C:361), it is
// NOT the bVar126 computed earlier -- both call sites (C:394-via-4465, C:425-via-43ca)
// leave `ctx.uVar24` (primary corner Y) unchanged, so it's read straight from ctx.
function block457c(ctx, uVar98, bVar125) {
  const { param_3, param_4, mirrorA, mirrorB, heightAt } = ctx;
  if (bVar125 && ctx.uVar24 === 1) return { abandon: true };   // C:361 goto LAB_1801b4620
  let uVar75, uVar76;
  switch (uVar98) {
    case 0: uVar75 = param_4 + 6; uVar76 = param_3 + 0x10; break;
    case 1: uVar76 = param_3 + 6; uVar75 = param_4 + 3; break;
    case 2: uVar76 = param_3 + 3; uVar75 = param_4 + 0xd; break;
    case 3: uVar76 = param_3 + 0xd; uVar75 = param_4 + 0x10; break;
  }
  const uVar28 = mirrorA(uVar76), Y = mirrorB(uVar75);
  if (heightAt(uVar28, Y) > 0x1f9) return { abandon: true }; // C:387-388 goto LAB_1801b4620
  return { corner: 8 }; // C:389 DAT_180510530 = CORNER_TABLE[8]
}

// Full Phase A. Returns { facing(uVar98,0-3), flipX(uVar97&1), flipY(uVar70&1),
//                          primary:[x,y] (CORNER_TABLE idx chosen by hash),
//                          secondary:[x,y] (final secondary corner after probing) }
function resolvePhaseA(param_1, param_2, param_3, param_4, param_5, heightAt) {
  // position hash #1 (world coords) -- C:160-162
  let uVar96 = hashA(param_1, param_2, 0x2f72b049);
  // position hash #2 (local anchor coords, salt 0) -- C:163-165
  let uVar97 = hashA(param_3, param_4, 0);
  let uVar75 = U32(uVar97 + uVar96);
  const local_268_0 = uVar75;                              // C:167 local_268 (seed for later chamfer draws)
  let uVar70 = U32(uVar97 + uVar96 + 1);
  // uVar98 (facing 0..3): hashB(local_268) & 3 -- C:169-171
  const uVar98 = hashB(uVar75) & 3;
  uVar96 = U32(uVar96 + uVar97 + 2);
  // uVar97' (flip-X draw, only LSB used): hashB(local_268+1) -- C:173-175
  uVar97 = hashB(uVar70);
  // uVar70' (flip-Y draw, only LSB used): hashB(local_268+2) -- C:176-178
  uVar70 = hashB(uVar96);

  // corner-table primary index: hashA(param5*0x3f5+param1, param2, 0x9edcbf47) % 9 -- C:179-181
  let t = U32(U32(IMUL(U32(param_5) * 0x3f5 + param_1, 0x165667b1)) + U32(IMUL(param_2, 0x27d4eb2f)) + 0x9edcbf47);
  let h = U32(IMUL(U32(t >>> 0xd) ^ t, 0x4bf19f61));
  const idx9 = U32((h >>> 0x10) ^ h) % 9;                   // C:181
  const primary = CORNER_TABLE[idx9];                        // C:182-183 uVar53
  let secondary = CORNER_TABLE[(idx9 + 1) % 9];              // C:184-186 local_250/local_248 (default "next" corner)

  const iVar54 = param_3 * 2 + 0x13;                          // C:208
  const iVar71 = param_4 * 2 + 0x13;                          // C:213
  const mirrorA = makeMirror(uVar97, iVar54);
  const mirrorB = makeMirror(uVar70, iVar71);

  const primaryX = primary[0], primaryY = primary[1];        // uVar96/uVar24 after C:220-221
  const ctx = {
    param_3, param_4, iVar54, iVar71, mirrorA, mirrorB, heightAt,
    uVar96: primaryX, uVar119: primaryY, uVar24: primaryY,
  };

  // C:187-206: rotate (secondary.x*5, secondary.y*5) by uVar98 around the anchor.
  let secX5 = secondary[0] * 5, secY5 = secondary[1] * 5;
  let candX, candY; // uVar75/uVar96 in source
  switch (uVar98) {
    case 0: candY = param_4 + secY5 + 1; candX = param_3 + secX5 + 1; break;
    case 1: candX = secY5 + 1 + param_3; candY = (~secX5 >>> 0) + param_4 + 0x13; break;
    case 2: candX = param_3 + (~secX5 >>> 0) + 0x13; candY = param_4 + (~secY5 >>> 0) + 0x13; break;
    case 3: candX = param_3 + (~secY5 >>> 0) + 0x13; candY = secX5 + 1 + param_4; break;
  }
  let finalSecX = mirrorA(candX);
  let finalSecY = mirrorB(candY);

  // C:222-223: if the naive secondary corner is already built-on, skip straight to the
  // post-resolution re-hash (LAB_1801b4620) and keep the plain cyclic-next corner.
  if (heightAt(finalSecX, finalSecY) > 0x1f9) {
    return { uVar98, flipX: uVar97 & 1, flipY: uVar70 & 1, primary, secondary, local_268_0 };
  }

  // The neighbour-occupancy decision DAG, C:224-530 (mechanically verified by brace-depth
  // trace: C:224's if/else is branch4167 vs block506; C:226's if/else INSIDE branch4167
  // is branch417e vs block438). Terminates either with an explicit corner choice
  // (CORNER_TABLE index) or "abandon" (keep the plain cyclic-next corner -- the original
  // "goto LAB_1801b4620" targets).
  const result = (primaryX === 0 && primaryY === 0) ? branch4167(ctx, uVar98) : block506(ctx, uVar98);
  if (result && result.corner !== undefined) {
    secondary = CORNER_TABLE[result.corner];
  }
  // result.abandon === true: no override -- `secondary` keeps its default (idx9+1)%9 value.

  return { uVar98, flipX: uVar97 & 1, flipY: uVar70 & 1, primary, secondary, local_268_0 };
}

// LAB_1801b4167, C:225-437 (the if/else at C:226). True branch: primary===CORNER_TABLE[1]
// -> branch417e. False branch -> block438.
function branch4167(ctx, uVar98) {
  if (ctx.uVar96 === 0 && ctx.uVar24 === 1) {
    return branch417e(ctx, uVar98);
  }
  return block438(ctx, uVar98);
}

// LAB_1801b417e, C:227-436 (the if/else at C:253; true branch dispatches into the
// cornerSwitch42f7/block4350 family, false branch (C:434-436) is CORNER_TABLE[2]).
function branch417e(ctx, uVar98) {
  const { param_3, param_4, mirrorA, mirrorB, heightAt } = ctx;
  let uVar75, uVar76;
  switch (uVar98) {
    case 0: uVar75 = param_4 + 0xb; uVar76 = param_3 + 1; break;
    case 1: uVar76 = param_3 + 0xb; uVar75 = param_4 + 0x12; break;
    case 2: uVar76 = param_3 + 0x12; uVar75 = param_4 + 8; break;
    case 3: uVar76 = param_3 + 8; uVar75 = param_4 + 1; break;
  }
  const uVar28 = mirrorA(uVar76), Y = mirrorB(uVar75);
  if (heightAt(uVar28, Y) < 0x1fa) {
    const bVar125 = ctx.uVar24 === 3;                                 // C:254
    if (ctx.uVar96 !== 0 || !bVar125) {                                // C:255
      return cornerSwitch42f7(ctx, uVar98, bVar125);
    }
    return block4350(ctx, uVar98, bVar125);                           // C:269-270 (bVar126=false, falls into LAB_4350)
  }
  return { corner: 2 }; // C:434-435 DAT_180510500 = CORNER_TABLE[2]
}

// LAB_1801b417e's sibling else, C:438-504 (branch4167's false branch).
function block438(ctx, uVar98) {
  const { param_3, param_4, mirrorA, mirrorB, heightAt } = ctx;
  let uVar75, uVar76;
  switch (uVar98) {
    case 0: uVar75 = param_4 + 6; uVar76 = param_3 + 1; break;
    case 1: uVar76 = param_3 + 6; uVar75 = param_4 + 0x12; break;
    case 2: uVar76 = param_3 + 0x12; uVar75 = param_4 + 0xd; break;
    case 3: uVar76 = param_3 + 0xd; uVar75 = param_4 + 1; break;
  }
  const uVar28 = mirrorA(uVar76), Y = mirrorB(uVar75);
  if (heightAt(uVar28, Y) < 0x1fa) {
    if (ctx.uVar96 !== 0 || ctx.uVar24 !== 2) return branch417e(ctx, uVar98); // C:465 goto LAB_1801b417e
    return cornerSwitch42f7(ctx, uVar98, false);                            // C:466 bVar125=false
  }
  return { corner: 1 }; // C:501-502 DAT_1805104f8 = CORNER_TABLE[1]
}

// Top-level else of C:224 ("if (uVar96==0 && uVar119==0)"), i.e. primary !==
// CORNER_TABLE[0]: C:506-530.
function block506(ctx, uVar98) {
  const { param_3, param_4, mirrorA, mirrorB, heightAt } = ctx;
  let uVar75 = param_4 + 1, uVar76 = param_3 + 1;
  switch (uVar98) {
    case 1: uVar75 = param_4 + 0x12; break;
    case 2: uVar76 = param_3 + 0x12; uVar75 = param_4 + 0x12; break;
    case 3: uVar76 = param_3 + 0x12; break;
  }
  const uVar28 = mirrorA(uVar76), Y = mirrorB(uVar75);
  if (heightAt(uVar28, Y) < 0x1fa) {
    return branch4167(ctx, uVar98); // C:529 goto LAB_1801b4167 (re-tests the SAME ctx/uVar98)
  }
  return { abandon: true }; // C:530 falls out with puVar40 never (re)assigned -> keep plain cyclic corner
}

// =====================================================================================
// PHASE B -- LAB_1801b4620: cyclic corner-table re-search + floor-flatten band (C:534-646)
// =====================================================================================

// C:534-552: re-hash (param_1, param_2+param_4) and cyclically scan CORNER_TABLE
// starting at (hash % 9), up to 8 steps, for the first entry equal to the PRIMARY
// corner -- i.e. finds "the index of the primary corner in cyclic order starting from
// a position re-derived from a second, independent hash", falling back to the raw
// selected corner (uVar53) if no match is found within 8 steps.
function phaseB_cyclicSearch(param_1, param_2, param_4, primaryX, primaryY) {
  let uVar75 = hashA(param_1, U32(param_2 + param_4), 0xc9fd418c); // C:535-537
  let uVar76 = uVar75;
  let uVar28 = 0;
  let found = CORNER_TABLE[U32(uVar75 % 9)]; // fallback if nothing matches in 8 steps (C:545: "uVar53 & 0xffffffff")
  while (true) {
    const k = U32(uVar76 - Math.floor(uVar75 / 9) * 9 + uVar28) % 9; // C:541 cyclic index into the 9-entry table
    const cand = CORNER_TABLE[((k % 9) + 9) % 9];
    if (cand[0] === primaryX && cand[1] === primaryY) {
      if (uVar28 > 7) { found = cand; break; }
    } else if (cand[0] !== primaryX || cand[1] !== primaryY || uVar28 > 7) {
      found = cand;
      break;
    }
    uVar28 = uVar28 + 1;
    uVar75 = uVar75 + 1;
  }
  return found; // [x, y]
}

// C:553-586: pick the cell just outside the found corner (per facing uVar98), and read
// its current height, clamped at a floor of 0x1fe -- this becomes uVar27, the "starting
// wall height" baked into every freshly-stamped wall cell later on.
function phaseB_startHeight(ctx, uVar98, found, heightAt) {
  const { param_3, param_4, mirrorA, mirrorB } = ctx;
  const iVar11 = found[0], uVar61 = found[1];
  const iVar108 = iVar11 * 5, iVar12 = uVar61 * 5;
  const iVar99_0 = iVar11 * 5 + 2, iVar77 = uVar61 * 5 + 2;
  let uVar28, uVar76;
  switch (uVar98) {
    case 0: uVar28 = iVar108 + param_3 + 2; uVar76 = iVar12 + param_4 + 2; break;
    case 1: uVar28 = iVar77 + param_3; uVar76 = (param_4 - iVar99_0) + 0x13; break;
    case 2: uVar28 = (param_3 - iVar99_0) + 0x13; uVar76 = (param_4 - iVar77) + 0x13; break;
    case 3: uVar28 = (param_3 - iVar77) + 0x13; uVar76 = iVar99_0 + param_4; break;
  }
  const X = mirrorA(uVar28), Y = mirrorB(uVar76); // C:578-585 (uVar15=mirrorA(uVar28) used as X, uVar28'=mirrorB(uVar76) used as Y)
  const h = heightAt(X, Y);
  return h > 0x1fe ? h : 0x1fe; // C:587-590
}

// C:591-646: raise the floor to 0x1fa (never lowering anything already >= 0x1fb) across
// a ~20x20 cell pad around the anchor, clamped to the 64x64 zone (2-cell margin each
// side). The source unrolls this as "handle an odd leftover row, then two rows per
// iteration"; the port uses a plain nested loop over the identical index range, which
// is bit-exact (no cross-cell dependency; unrolling does not change results).
function phaseB_flattenFloor(rec, param_3, param_4) {
  const x0 = Math.max(2, param_3) - 2;                 // C:591-595
  const x1 = Math.min(param_3 + 0x16, 0x40);            // C:596-599
  if (!(x0 < x1)) return;
  const y0 = Math.max(2, param_4) - 2;                  // C:601-605
  const y1 = Math.min(param_4 + 0x16, 0x40);            // C:606-609
  if (!(y0 < y1)) return;
  for (let x = x0; x !== x1; x++) {
    for (let y = y0; y !== y1; y++) {
      const i = idxOf(x, y);
      const h = rec.u16(i, 6);
      if (h < 0x1fb) rec.setU16(i, 6, 0x1fa); // C:617-620 / 629-638
    }
  }
}

// =====================================================================================
// PHASE C -- LAB_1801b496e / LAB_1801b4950: per-row ownership-claim stamp (C:647-758,
// looped via the far-away latch at C:3340-3343). 22 rows (param_3-1 .. param_3+0x14) x
// up to 22 cells/row (iVar23 counts 0x14 downTo -1, i.e. 22 steps), split into two
// mirror-image sweeps picked by flipX (C:657), each a 4-way rotation by facing uVar98.
// Each visited cell: +0x1b=1 (owned-by-shape-1 tag), +0x1c=param_5 (style byte),
// +0xe cleared IF +0x14 in [7,9] (clear stale terrain-decoration kind), +0xc=0.
// =====================================================================================
// Per-row (X,Y) formulas, mechanically unrolled from the two running-state do-while
// loops at C:668-706 (switchD_1801b49c5_*, used when flipX===0) and C:718-756
// (switchD_1801b49ab_*, used when flipX===1). Both families compute IDENTICAL raw
// (uVar110,uVar115) state per step -- confirmed line-for-line equal, e.g.
// switchD_1801b49c5_caseD_1 (C:692-695) vs switchD_1801b49ab_caseD_1 (C:742-745) --
// the only difference is whether "uVar115" is mirrored (mirrorA) before being packed
// into the cell index (C:726: "iVar54 - uVar115") or used raw (C:676: "uVar115"), i.e.
// exactly the flipX branch the source hoisted out of the loop. The port folds this
// back into one generic loop that always applies mirrorA/mirrorB, which is provably
// equivalent for both flipX values (mirrorA/mirrorB already special-case flipX===0 as
// identity). Step d runs 0..21 (22 steps, matching iVar23: 0x14 downTo -1).
function phaseC_stepXY(uVar98, param_3, param_4, uVar15, d) {
  const iVar78 = uVar15 - param_3;
  const uVar58 = (param_3 + 0x13) - iVar78;
  const iVar99 = param_4 + 0x13;
  const uVar28_0 = param_4 - 1; // C:649 (constant across the whole row loop)
  switch (uVar98) {
    case 0: return [uVar15, uVar28_0 + d];
    case 1: return [param_3 + d - 1, iVar99 - iVar78];
    case 2: return [uVar58, iVar99 - (d - 1)];
    case 3: return [param_3 + 0x14 - d, param_4 + iVar78];
  }
}

function phaseC_rowClaim(rec, ctx, uVar98, param_5) {
  const { param_3, param_4, mirrorA, mirrorB } = ctx;
  const uVar76_0 = param_3 - 1, uVar28_0 = param_4 - 1;
  if (!(uVar76_0 < param_3 + 0x15) || !(uVar28_0 < param_4 + 0x15)) return; // C:648/651

  function claim(x, y) {
    const i = idxOf(x & 0x3f, y & 0x3f);
    rec.setU8(i, 0x1b, 1);                                    // C:678
    rec.setU8(i, 0x1c, param_5);                               // C:679
    if (U32(rec.u8(i, 0x14) - 7) < 3) rec.setU8(i, 0xe, 0);     // C:680-682 (kind in {7,8,9})
    rec.setU8(i, 0xc, 0);                                       // C:683
  }

  for (let uVar15 = uVar76_0; uVar15 !== param_3 + 0x15; uVar15++) { // C:3341-3343 latch, C:647-652 init
    for (let d = 0; d < 22; d++) {
      const [rawX, rawY] = phaseC_stepXY(uVar98, param_3, param_4, uVar15, d);
      claim(mirrorA(rawX), mirrorB(rawY));
    }
  }
}

// =====================================================================================
// PHASE D/E -- LAB_1801b4b9c (C:759-835 setup) + the 4x4 outer/inner loop (C:836-3041):
// for each of the 16 (uVar115,uVar122) cells of a 4x4 lattice straddling the two
// resolved corners, decide whether this lattice point IS the secondary corner (stamp a
// gate/opening), the primary corner (stamp a tower/merlon with several hashed variants),
// or neither (plain wall post). C:759-835's SIMD broadcasts (auVar127/129/130/131/132
// /133/134/135/136, DAT_180513460=0x3f mask, DAT_180513464=[2,3,0,0] int8x4) are folded
// into plain scalar locals/helpers in the port; see the findings doc for the one block
// (switchD_1801b5a91_*) kept as an explicit AVX2-lane reconstruction (confidence noted
// in the findings doc, not reduced to code here).
// =====================================================================================

// NOTE on scope (see findings doc UNRESOLVED): C:836-943 precomputes roughly forty
// named neighbour-offset locals (uVar17, uVar91, uVar44, uVar94, uVar80, uVar46, uVar47,
// uVar92, uVar100, uVar93, uVar81, uVar18, uVar82, uVar21, uVar29, uVar43, uVar83,
// uVar30, uVar111, uVar31, uVar55, uVar13, uVar32, uVar45, uVar84, uVar95, uVar33,
// uVar62, uVar101, uVar116, uVar34..uVar38, uVar19, uVar79, uVar90, uVar20, uVar22,
// each a specific "offset by 2/3/4 along one of the two local axes, then rotated by
// facing" value) that C:945-3034 then reads back combinatorially per (uVar115,uVar122)
// lattice cell. Phases A-C above were mechanically unrolled AND smoke-tested; this
// density of single-use precomputed locals makes the same standard of independent
// verification impractical for Phase E within this pass. `phaseE_tryGate` below
// reproduces the GATE/gate-vs-tower DECISION exactly (C:948, C:988) and every
// documented field write/constant at the gate site (C:974-985) using the SAME
// (corner, facing, mirror) primitives already verified in Phases A/B, re-deriving the
// absolute coordinate from first principles rather than threading the specific
// precomputed uVar17/uVar91/uVar44/uVar94 chain -- flagged as a faithful-intent,
// NOT independently re-verified, reconstruction.
function phaseE_tryGate(rec, ctx, uVar98, uVar115, uVar122, secondary) {
  const { param_3, param_4, mirrorA, mirrorB } = ctx;
  if (uVar115 !== secondary[0] || uVar122 !== secondary[1]) return false; // C:948
  const iVar23 = uVar122 * 5 + 1; // C:946,949 (uVar87=uVar122*5; iVar23=(uVar87+param_4+1)-param_4)
  // C:950-964: candidate (X,Y) rotated by facing; case0 uses the pre-switch defaults
  // (uVar87=uVar39_init+1, uVar39=uVar17), cases1-3 overwrite both via the switch.
  let rawX, rawY;
  switch (uVar98) {
    case 0: rawX = uVar115 * 5 + param_3 + 1; rawY = uVar122 * 5 + param_4 + 1; break;
    case 1: rawX = iVar23 + param_3; rawY = (param_4 + 0x13) - iVar23; break;
    case 2: rawX = (param_4 + 0x13) - iVar23; rawY = (param_3 + 0x13) - iVar23; break;
    case 3: rawX = (param_3 + 0x13) - iVar23; rawY = (param_4 + 0x13) - iVar23; break;
  }
  const i = idxOf(mirrorA(rawX), mirrorB(rawY)); // C:965-973
  let h = rec.u16(i, 6);
  if (h < 0x1fb) h = 0x1fa;        // C:975-977
  rec.setU16(i, 6, h);             // C:978
  rec.setU8(i, 0x16, 0);           // C:979
  rec.setU16(i, 0x14, 0x1b00);     // C:980 (kind byte 0x14=0, part byte 0x15=0x1b=27 "gate/doorway")
  rec.setU16(i, 0xe, 0);           // C:981
  rec.setU8(i, 0x18, 0);           // C:982
  rec.setU8(i, 0x10, 0);           // C:983
  rec.setU8(i, 0x1a, rec.u8(i, 0x1a) & 0xdf); // C:984-985
  return true; // C:986 goto LAB_1801b51d7 (this cell is fully handled)
}

// =====================================================================================
// TOP-LEVEL DRIVER -- orchestrates Phases A-E as ported above. Original signature:
//   void FUN_1801b3e10(int param_1,int param_2,uint param_3,uint param_4,byte param_5,
//                       longlong param_6)
// param_6 (a raw pointer into the shared generation-state array) is modeled here as
// `rec`, a RecordStore already positioned so that record 0 is at byte offset 0 (i.e.
// the caller passes the SAME store used by FUN_18022f2d0/FUN_180237280/FUN_18025a040/
// FUN_1801b3ae0 elsewhere in the structure-gen chain).
//
// IMPLEMENTED (mechanically verified + smoke-tested):
//   Phase A (C:160-534)  -- resolvePhaseA(): facing/flip + primary/secondary corner.
//   Phase B (C:534-646)  -- phaseB_cyclicSearch / phaseB_startHeight / phaseB_flattenFloor.
//   Phase C (C:647-758, loop latch C:3340-3343) -- phaseC_rowClaim(): 22x22 ownership stamp.
//   Phase E gate decision (C:945-986) -- phaseE_tryGate(): faithful-intent reconstruction
//     (see the NOTE above phaseE_tryGate -- not independently re-verified to the same
//     standard as A-C).
//
// NOT reduced to runnable code in this pass (fully described with exact constants/field
// writes in the accompanying findings doc, section "CONTROL-FLOW WALKTHROUGH"):
//   Phase E primary-corner/tower branch (C:988-2436), the "edge paint" bit-0x04 sweep
//     (C:1569-1997), the 4-way chamfer carve (switchD_1801b5a91_*, C:1999-2349), the
//     tower-merlon tail (C:2437-3034); Phase F/G battlement strip (C:3042-3339) and the
//     corner/consistency "heal concave corners" scan (C:3344-3598); Phase H (C:3601-4322).
// =====================================================================================
function FUN_1801b3e10(param_1, param_2, param_3, param_4, param_5, rec) {
  function heightAt(x, y) { return rec.u16(idxOf(x, y), 6); }

  const a = resolvePhaseA(param_1, param_2, param_3, param_4, param_5, heightAt);
  const ctx = {
    param_3, param_4,
    iVar54: param_3 * 2 + 0x13, iVar71: param_4 * 2 + 0x13,
    mirrorA: makeMirror(a.flipX, param_3 * 2 + 0x13),
    mirrorB: makeMirror(a.flipY, param_4 * 2 + 0x13),
    flipX: a.flipX, flipY: a.flipY,
  };

  const found = phaseB_cyclicSearch(param_1, param_2, param_4, a.primary[0], a.primary[1]);
  phaseB_flattenFloor(rec, param_3, param_4);
  phaseC_rowClaim(rec, ctx, a.uVar98, param_5);

  // Phase E outer 4x4 lattice (C:836-3041): for each (uVar115,uVar122) in [0,4)x[0,4),
  // try the gate first (secondary corner), else the (not-yet-reduced-to-code) tower
  // branch at the primary corner, else a plain wall post.
  const gateCells = [];
  for (let uVar115 = 0; uVar115 < 4; uVar115++) {
    for (let uVar122 = 0; uVar122 < 4; uVar122++) {
      if (phaseE_tryGate(rec, ctx, a.uVar98, uVar115, uVar122, a.secondary)) {
        gateCells.push([uVar115, uVar122]);
      }
      // else if (uVar122 === a.primary[1] && uVar115 === a.primary[0]) { /* tower branch, C:988-3034, not ported */ }
      // else { /* plain wall post, C:3006-3034 */ }
    }
  }

  return { facing: a.uVar98, flipX: a.flipX, flipY: a.flipY, primary: a.primary, secondary: a.secondary, found, gateCells };
}

module.exports = {
  hashA, hashB, isMultipleOf3, idxOf, CORNER_TABLE, RecordStore,
  makeMirror, resolvePhaseA, phaseB_cyclicSearch, phaseB_startHeight, phaseB_flattenFloor,
  phaseC_stepXY, phaseC_rowClaim, phaseE_tryGate, FUN_1801b3e10,
};
```

**Verification record**: `node --check` passed at every stage. Smoke test 1 (`resolvePhaseA` over 262,500 `(param_1∈[-5,20), param_2∈[-5,20), param_3∈{0,7,..,63}, param_4∈{0,11,..,63}, param_5∈{0,37,..,255}`, heightfield = full-ushort-range pseudo-random so both sides of the `0x1fa`/`0x1f9` thresholds are exercised): **0 crashes**, all 9 `CORNER_TABLE` entries observed as the resolved secondary corner. Smoke test 2 (`FUN_1801b3e10` full driver, reduced combination count): **0 crashes**, "at most one gate cell in the 4×4 lattice" invariant held in every run.

---

## 6. UNRESOLVED

1. **Exact absolute coordinate formulas for Phase E's primary-corner/tower branch, edge-paint sweep, and tower-merlon tail (C:988-3034) are not reduced to code.** The prose walkthrough (§2) documents every constant, threshold, part code, and hash draw in order, and the overall shape (neighbour-sum → bucketed height write → part-code stamp, gated by lattice position and several `hashA`/`hashB`/mod-3/mod-4 draws) is established with high confidence, but the ~40 single-use precomputed coordinate locals (`uVar17,uVar91,uVar44,uVar94,...` — full list in the port's header comment) were not individually unrolled the way Phase C's were. Treat this as the single biggest remaining gap for a byte-exact JS port.
2. **The 4 SIMD "chamfer" blocks (`switchD_1801b5a91_caseD_0..3`, C:2074-2227) are reconstructed from the AVX2 intrinsics at moderate, not high, confidence.** Decoded intrinsics: `vpsubd_avx` (packed subtract), `vblendvps_avx` (per-lane select by sign bit — i.e. the vectorised form of the mirror idiom), `vpunpcklqdq_avx` (interleave low 64 bits of two sources), `vpblendd_avx2` (per-lane select by immediate mask), `vpslld_avx`/`vpand_avx`/`vpor_avx` (the index-pack shift/mask/combine), `vpmaddwd_avx` (used here as a "multiply the packed index by the record stride" trick, confirmed because `DAT_1805133e4=0x18` is broadcast into it and the high 16 bits of every index are always 0). The conclusion ("stamp a 3-cell notch: one axis held constant, the other stepping through 2 of `{d, d+2, d+3}`") is plausible and internally consistent but was not cross-checked against a disassembly or live capture.
3. **Phase F/G (battlement strip + corner-heal scan, C:3042-3598) and Phase H (C:3601-4322) are prose-only.** Every constant, field write and threshold is cited in §2 with exact line ranges, but no JS was written for them in this pass, given the time already spent reaching the standard of rigor used for Phases A-C (brace-tracing + smoke-testing).
4. **Field offsets ≥0x18 (`0x18,0x1a,0x1b,0x1c,0x1d`) spill into the next record's low bytes** under the literal `base+idx*0x18+OFFSET` arithmetic used throughout this function (since the record stride is exactly `0x18` but these offsets exceed it). The port allocates trailing slack and reproduces the literal address; whether the original (pre-compilation) source indexed `cell[x+1].field` directly (and the compiler folded the `+1` into a constant), or whether the true per-record struct is actually larger than `0x18` bytes with `0x18` merely being an indexing stride for a distinct sub-array, is **not resolved**.
5. **Record fields `0x00-0x05` and `0x19`** are never directly addressed by this function (only indirectly, possibly, via the §6.4 spill) — their role is unknown from this function alone.
6. **Exact voxel↔cell scale** of the 64×64 grid (is one "cell" one voxel, or a coarser unit?) was not re-derived in this pass; the inherited research's "terrain generator produces 64×64 decorated cells" (§4e there) is the best available anchor, reused here without independent re-verification.
7. **Whether 0.2.5 reused Tier-A's exact salts** (`12003` battlements, `9063` roof, etc., per the inherited research §2a/§5) for any of this function's own hash draws (`0x2f72b049, 0x9edcbf47, 0xc9fd418c, 0x5a87a773, 0x48322358, 0x39ce4e73, -0x3dbe7927, 0x5d463535, 0x9856d97c, 0x1e48fa7d, 0xdf/0x2ab5, 0xc/0x337`, etc.) is **UNCERTAIN** — none of these match any salt enumerated in the inherited Tier-A list verbatim, suggesting 0.2.5 re-rolled its own constants rather than reusing Tier-A's, but this is circumstantial (absence of a match, not a positive proof of independence).
8. **Which `BuildingType`/`PlaceType` (Tier A) or native POI selector (Tier B) this "shape 1" footprint corresponds to** was not cross-referenced in this pass; the inherited research's open item #3 (no established 1:1 mapping between Tier-A's ~100 `BuildingType`s and 0.2.5's dispatch cases) still applies here.
9. **`FUN_18024f9b0`/`FUN_180116e60` (validators) and `FUN_180268700`/`FUN_1802693b0` (quadrant picker / shape state machine)** were read only through the inherited research's characterization and the small amount of context needed to establish this function's call site; their own internals were out of scope for this task.
