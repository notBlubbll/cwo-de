# CWO roads & seeding — line-level decompile pass vs JS port (2026-12-04/05)

**Binary verified**: `game-lib\releases\c5c08b24fcc63a692445e9623a882440ca13b6da9241eeea74af5aed95f5c8f2\cubeworld-avx2.dll`,
`Get-FileHash` → `574FE21BAA2BCE757832DE126ED57941C45433EE96FCED25EE6D7023B75C8F17` = the canonical 0.2.5 target ✓.
All cited decompiles carry the cwo025 header (e.g. `re\decomp\FUN_1801b3e10.condensed.c:2`:
`// decompiled 2026-12-04 from Ghidra project re\ghidra-proj\cwo025 (program SHA256 574fe21b... = the real 0.2.5 build)`).
No new Ghidra runs were needed — every in-scope function already had a condensed decompile in
`re\decomp\` / `re\tgen-decompile\fn\`. Prior-agent temp scripts (`roads_axis*.py`, `roads_writer_census*.py`,
`roads_blend.py`, `road.asm`) exist under `%TEMP%\opencode\`; no state file survived, this report restarts from corpus.

Confidence tags per project convention: EXACT / CITED / INFERRED / OPEN. Line cites are into the named `.condensed.c`.

Record-offset caveat used throughout (settled this pass, EXACT by cross-function consistency): several functions
alias the record array with a **+6 shifted base** (`lVar1 = param_6 + 6`, `re\decomp\FUN_1801b3e10.condensed.c:211`;
same in `FUN_180376ab0.condensed.c:182` `lVar1 = param_4 + 6`). Writes rendered as `lVarN + k` therefore land at
canonical record byte `k+6`. The emitter stack plane in `FUN_1804d3ab0` behaves as **record base − 6**
(evidence chain in §7 below), which reconciles the "+0xf switch" with stampers that write `+0x15`.

---

## 1. POI placer `FUN_18022f2d0` — the per-cell blend (`:441-468`) and kind lottery

File: `re\tgen-decompile\fn\FUN_18022f2d0.condensed.c` (clean copy; the `re\decomp\` same-name file is a raw log).

Per-cell loop body (inner `do { } while` over the 64×64 window, `:426-468`):

1. `:441` calls the detail sampler: `FUN_1802390b0(param_1,uVar35,uVar70,local_108);` — writes 4 float lanes
   into `local_fc..` (the sampler of doc §2.2: `LEVEL = baseH + 100·(m³−m)`, lowers height near FEATURE tiles).
2. **LEVEL rewrite** `:442-450`: lane0 compared against `DAT_180502364`
   (`auVar88 = vcmpss_avx(ZEXT416(DAT_180502364),ZEXT416((uint)local_fc._0_4_),1);` `:444`);
   result blended between constant `DAT_180513278` (×4 lanes, `:445-448`) and `(int)(fVar134 + max(0,lane0))`
   (`:449`), stored as the u16 LEVEL:
   `*(short *)(lVar1 + lVar38 * 0x18) = (short)(int)auVar88._0_4_;` (`:450`).
3. **`+0x0c` rewrite** `:451-458`: lane1 vs `DAT_1804fb290` gate (`:453-454`), blend value
   `fVar134 + max(0,lane1)·DAT_1804fef74` (DAT_1804fef74 = 255.0 per STRUCTURES_ENGINE §1.1) against constant
   `DAT_18051327c`: `*(char *)(param_4 + 0xc + lVar38 * 0x18) = (char)(int)auVar88._0_4_;` (`:458`).
4. **`+0x0d` rewrite** `:459-462`: identical shape on lane2/lane3
   (`*(char *)(param_4 + 0xd + lVar38 * 0x18) = ...` `:462`) — this is the "continuous 0–255 blend value"
   STRUCTURES_ENGINE §5.4b attributes to `:462`.
5. **`+0x14` flag ORs** `:463-468`: two independent threshold tests against `DAT_1804fe518` (= 0.1, §5.2):
   ```
   if (DAT_1804fe518 < local_ec)  { *(byte *)(puVar63 + 10) = (byte)puVar63[10] | 0x40; }
   if (DAT_1804fe518 < fStack_f0) { *(byte *)(puVar63 + 10) = (byte)puVar63[10] | 0x80; }
   ```
   `puVar63 = (ushort *)(rec)` so `puVar63[10]` = byte **+0x14**: bits 0x40/0x80 are water-shadow-class flags
   carried onto the POI-kind byte itself (label INFERRED; the byte is documented "+0x13 flags: 0x20 solid,
   0x40 water-shadow" in §1.2 — here the same bits appear on +0x14).
6. `fVar134` carries lane `_8_4_` of the previous cell into the next iteration (`:471`), i.e. the blend is a
   running neighbour average across the scan — placement/colour depends on scan order, same as the counter stream.

Kind values / lottery / density leaves: unchanged from STRUCTURES_ENGINE §2.2 (verified there 2026-12-03):
interior hits `mixGR(counter) % {100,400,20} == 0`; rare-ticket kinds `{7,8,9,11}` from `counter & 3`;
variant `mix3(hsalt(x,z,0x1acd3def)) % {20,13,6} + {10,8,4}`; density gate `FUN_1802394a0 > 0.25` → modulus 20,
forced kind 9 when `|noise| < FUN_180239f70`; counter seeded `mix3(px·0x165667b1 + pz·0x27d4eb2f + 0xc4dffe0a)`.
The placer writes **only** `+0x14`/`+0x0e` per winning cell (plus the blend bytes above) — zero writes to
`+0x1b/+0x1c/+0x1d` (grep-verified claim of §2.2, not re-run this pass).

Constants `DAT_180502364 / DAT_180513278 / DAT_18051327c / DAT_1804fb290` were **not** re-read from .rdata this
pass (OPEN — values unknown; `roads_consts.py` in temp lists some neighbours but was not run to completion).

## 2. `writeVillageLots` = `FUN_1801b3e10` (27,156 B) — lots, reservations, Section-4 connectors

File: `re\decomp\FUN_1801b3e10.condensed.c` (4,284 lines, cwo025).

### 2.1 Lot stamp + village id (+0x1b=1, +0x1c=id) — EXACT
Two mirrored quadrant loops (rotation `switch(uVar96)` 0..3) stamp every lot cell:
```
:671  *(undefined1 *)(param_6 + 0x1b + uVar55 * 0x18) = 1;
:672  *(byte *)(param_6 + 0x1c + uVar55 * 0x18) = param_5;
:673  if ((byte)(*(char *)(param_6 + 0x14 + uVar55 * 0x18) - 7U) < 3) { *(undefined1 *)(lVar27 + 0xe) = 0; }
:676  *(undefined1 *)(lVar27 + 0xc) = 0;
```
(`:721-726` = the mirror.) So: stamped-type `+0x1b = 1` (village lot), village id `+0x1c = param_5`,
`+0xe` cleared when the cell's `+0x14` POI kind ∈ {7,8,9}, corridor tag `+0xc` zeroed.
Height leveling nearby clamps LEVEL up to ≥ 506: `:609-612` `if (uVar110 < 0x1fb) { uVar110 = 0x1fa; }` then
`*(ushort *)(lVar1 + uVar55*0x18) = uVar110;` (same at `:621-630` for the inner column pairs).

Reservation lane broadcasts: `:640` `uVar123 = (undefined1)uVar72;` and `:780` `uVar123 = (undefined1)uVar95;`
feed 16-lane SIMD vectors (`auVar132`/`auVar129`, `:760-796`, shifted `vpslld_avx(...,0x1f)` at `:819/:828`)
that the stride-5 reservation loop (`:836-…`, `iVar23 = uVar108 * 5`) spreads across the lot rows — the
0/1 "reservation lane" values doc §3.3 already identified; not further traced (OPEN: exact destination offsets
of the SIMD stores inside the stride-5 loop).

### 2.2 Anchor building kinds → `+0x15` — EXACT (confirms doc §3.3 rows 1-4)
`uVar123` takes 9 / 8 / 0xc / 0xd at `:1402` (`uVar69==0 && uVar117==1`), `:1439` (`uVar108==1 && uVar103==0`),
`:1491` (`uVar103==0 && uVar108==3`), `:1709` (`uVar108==1 && uVar117==1`), and the store block is:
```
:1428  *(undefined1 *)(param_6 + 0x14 + uVar55 * 0x18) = 0;
:1429  *(undefined2 *)(param_6 + 0xe + uVar55 * 0x18) = 0x800;
:1430  *(undefined1 *)(param_6 + 0x15 + uVar55 * 0x18) = uVar123;
:1431  *(ushort *)(param_6 + 8 + uVar55 * 0x18) = (ushort)*(byte *)(param_6 + 0x12 + ...) + *(short *)(lVar1 + ...);
:1434  *(undefined2 *)(param_6 + 10 + uVar55 * 0x18) = 0;
:1435  *(undefined1 *)(param_6 + 0x16 + uVar55 * 0x18) = 1;
```
i.e. `+0x14=0`, variant u16@`+0xe=0x800`, **kind→`+0x15`**, street-height `+8 = TYPE(+0x12) + LEVEL(+0x06)`
(the `lVar1` read is `param_6+6+rec` = the +0x06 level), `+0xa=0`, lane bit `+0x16=1`. Per-lot anchor set
{8,9,12,13} confirmed at line level.

### 2.3 Section-4 water/road connector blocks — **CORRECTION to doc §3.3** — EXACT
Three near-identical blocks (`:3084-3109`, `:3142-3167`, `:3200-3225`), one per lot-edge pass. Shape (first block):
```
:3084  if ((uVar19 & 3) == 0) {
:3085    if (*(char *)(lVar115 + 0xf) == '\x03') {      // lVar115 = (param_6+6)+rec*0x18  → reads record +0x15
:3086-3087  clear u16@+0xe, +8
:3088    uVar123 = 0;  cVar61 = '\0';  uVar87 = 0;       // WATER path
:3094  } else {
:3095    *(undefined2 *)(lVar115 + 0xe) = 0x2000;
:3096    *(undefined1 *)(lVar115 + 8) = 0;
:3097    uVar87 = 1;
:3098    uVar123 = 0xf;                                  // DRY path: kind 15
:3099    cVar61 = cVar14;
:3101    *(ushort *)(lVar115 + 2) = *(byte *)(lVar115 + 0xc) + uVar29;   // +2 = corridorTag(+0xc) + level
:3102    *(undefined1 *)(lVar115 + 9) = uVar123;                          // → record byte +0xf  (NOT +0x15!)
:3103    *(undefined2 *)(lVar115 + 4) = 0;
:3104    *(undefined1 *)(lVar115 + 0x10) = uVar87;
:3105    *(char *)(lVar115 + 0xb) = cVar61;
:3107  if (uVar19 == 0) { *(undefined1 *)(lVar115 + 0xd) = 2; }           // → record +0x13 = 2 ("claimed")
```
With `lVar1 = param_6 + 6` (`:211`), `lVar115 + 9` = record **+0xf**, and the water test at `:3085`
(`lVar115 + 0xf`) = record **+0x15**. Therefore STRUCTURES_ENGINE.md §3.3 has the two offsets **swapped** for the
Section-4 rows: kinds 15/0 are written to **`+0xf`** (the metric/door-kind byte), and the water-class test reads
**`+0x15 == 3`** (structure-kind byte), not "+0xf == 3". Consequence: `+0xf = 0xf` is exactly the Phase-F class
that `FUN_1804d3ab0`'s switch routes to `FUN_1800f5a10` = buildPrimaryColumn (doc §5.4 table row `0xf`) — the
section-4 connector cells render as building-column structures. The earlier `+0xd = 2` claim ("walk origin") also
appears here gated on `uVar19 == 0` (edge-code zero). `uVar19`/`uVar29`/`cVar14` origins not re-traced this pass
(OPEN; `uVar19` behaves as a 2-bit open-side code from its `& 3` / `== 0` tests — INFERRED).
Also in-block: `:3041-3048` resets `+0xe/+8/+2/+4/+0x10/+0xb` when `+0x15 == 3` on the preceding cell pass.

## 3. Village streets — `assignVillageRoles` = `FUN_180254500` (5,743 B) — EXACT

File: `re\decomp\FUN_180254500.condensed.c`. Confirms doc §3.2 and adds the line cites:

- **Lot-cell test** = stamped lot of THIS village: `:123` `if ((pbVar15[8] == 1) && (pbVar15[9] == param_3))`
  with `pbVar15` starting at `param_4 + 0x13` (`:113`) → bytes +0x1b/+0x1c. Bounding box accumulated `:124-137`.
- **Ring road on the rim**: `:138-140`
  ```
  if ((*pbVar15 & 0xfe) == 2) { *pbVar15 = (byte)uVar7 & 1 | 2; }
  ```
  rim lot cells with wall-ring tag get `+0x13 ← 2|parity(row)` ∈ {2,3}. Second reset pass for ring-tagged cells
  inside the bbox: gate `:183` `(*(byte *)(local_228 + 0x1d + uVar29*0x18) & 4) != 0`, store `:196`
  `*(char *)(lVar1 + uVar29*0x18 + 0xd) = (char)local_230;` with `local_230 = (old & ~1) | 2` (`:170`).
- **Variant coin**: `:108-110` `mix((z·0x3f5 + x)·0x27d4eb2f + areaX·0x165667b1 + 0x1cde2437) & 1`;
  a second salted hash seeds the street-score stream: `:92` `... + 0x988f0ba4`, corridor validator salts at
  `:216-217` (`0x2b5ab13c`, `-0xac53440`, `-0x6a6613c0`), end-point salts `0x4409f398 / 0x71aed02a / 0xb5b8c3c2`
  (`:241-268`). (Doc's "lowest salted score, > 5 cells Manhattan apart" stands from the 2026-12-03 batch
  verification; not re-derived line-by-line here — CITED.)
- **Horizontal cross-street lay** (`+0x1d |= 2`), `:551-556`:
  ```
  pbVar11 = (byte *)(lVar4 + 0x1d + uVar16 * 0x18); *pbVar11 = *pbVar11 | 2;
  pbVar11 = (byte *)(lVar4 + 0x1a + uVar16 * 0x18); *pbVar11 = *pbVar11 & 0xe4;
  *(undefined2 *)(lVar4 + 8 + uVar16 * 0x18) = uVar26;
  ```
  where `uVar26` = **max of `cell[0x12] + level(+0x06)` over the 3-row band** around the street row
  (`:515-540`, three row probes at `uVar10-1/uVar10/uVar10+1`), clamped `≤ 0xffff` (`:543-545`).
  Vertical mirror `+0x1d |= 1` at `:741-761`. Street ends call `FUN_18026aff0` (assignRole) with direction bytes
  `0x10, 2` (`:577-578`) — matches doc §3.2 "direction bytes 0x10/2 or 8/1, Δ ≤ 4 height-gate" (gate itself in
  `FUN_18038fc60`, CITED from road-network findings item 16).
- **Approach-cell tags** (`+0x14 &= 0xf8 | 4`): `:583-591` (and mirrors `:347/358/368/380/783`). Gate: lot cell
  (`+0x1b==1`, `+0x16`-aliased village id match `:586`), not ring-tagged (`(+0xd aliased +0x13)&0xfe != 2`, `:587`),
  structure-kind allowed set `:588-589` (`0x15 < bVar14-3` rejection plus mask `0x110000002` / `>0x20`),
  `+0xe == 0 && +0x12 == 0` (`:590`). This bit routes the cell to `FUN_1800ed3d0` (small-prop emitter, §5.4b).

## 4. CURRENT / SPRING stamper `FUN_180243760` (kinds 0xb/0xc) — fully read — EXACT

File: `re\decomp\FUN_180243760.condensed.c` (header `:2` confirms cwo025/574fe21b). `param_5` = kind stamped,
`param_6` = spring flag.

- **Spring pre-roll** (`param_6 != 0`): 4-lane SIMD mix of `(param_1,param_2)` against `_DAT_180513400`,
  `DAT_180501d50`, `DAT_180513200/204`, min/eq popcount test `:76-81`
  (`bVar17 = (byte)uVar15 + 0xf; if ((((byte)uVar15 ^ bVar17) & 0xf) <= (bVar17 & 0xf)) { return 0; }`) —
  a probabilistic rejection unique to springs (meaning INFERRED).
- **Seed selection**, CURRENT path (`param_6 == 0`), `:88-119`: scan all 64×64 cells; per-cell gate
  `:101-106`: neighbour byte `== 1`, self byte `== 0`, kind-exclusion `9 < uVar10 || ((0x3ec >> (uVar10 & 0x1f)) & 1) == 0`
  (mask 0x3ec excludes kinds 2..9), another byte `== 0`; among passing cells keep the **lowest mix score**
  (`uVar10 < local_9c`). Score stream seed `:88`:
  `param_4·0x165667b1 + param_2·(-0xac53440) + param_1·(-0x6a6613c0) + 0x7c56a5c0`, per-column `+0x27d4eb2f`
  (`:112`), per-row `+0x165667b1` (`:117`).
- **Seed selection**, SPRING path (`param_6 != 0`), `:122-181`: hashed target point inside a ±0x38(56)-ish window
  (salts `0x599e952f` `:124`, `0x43af8784` `:128`), keep the valid cell with lowest **squared distance**
  (`:160-163` `uVar4 = iVar18*iVar18 + iVar6*iVar6; if (uVar4 < local_9c)...`).
- **Growth** `:197-446`: BFS-like expansion from the seed to **at most 5 cells** (`if (uVar8 + 1 != 5)` `:258`,
  full at `:259-261`), each new cell must be within axis-distance < 3 of the seed (`:205/:270/:331`), on plain
  land `+0x12 == 1` (`:212/:277/:339`), unclaimed `+0x15 == 0` (`:213/:278/:340`), kind not excluded
  (`+0xd` via `0x3ec` mask, `:214-215/:279-280/:341-342`), and not already in the footprint (dedup scans `:234-253`).
  Returns 0 unless footprint size > 1 (`:447` `if (1 < (uint)uVar13)`).
- **Stamp** `:448-464`, per footprint cell:
  ```
  *(undefined2 *)(param_3 + 8 + uVar7*0x18) = 0;   // +8
  *(undefined1 *)(param_3 + 0xb + uVar7*0x18) = 0;
  *(undefined4 *)(param_3 + 2 + uVar7*0x18) = 0;
  *(undefined4 *)(param_3 + 0xe + uVar7*0x18) = 0;
  pbVar1 = (byte *)(param_3 + 0x14 + ...); *pbVar1 = *pbVar1 & 0xc0;
  *(undefined1 *)(param_3 + 0x15 + ...) = param_5;                                  // kind
  *(byte *)(param_3 + 0x16 + ...) = ((seedX&7) + (seedZ&7)*8) | (mix(hash)&0xc0);   // variant+counter
  ```
  with `hash = mix(local_9c·0x27d4eb2f + param_4·0x165667b1)` (`:185-186`, `:461`) — note the hash mixes the
  winning **score/distance**, not raw coordinates. Matches doc §4 row 0xb/0xc exactly (2–5 cells, lowest-hash
  seed, flood fill, the three stamp bytes).

## 5. Road AXIS flags — writers, reader, z-vs-x settled

### 5.1 Writer: `FUN_180376ab0` (drawNeighborLinks, area-seam road drawer)
File: `re\decomp\FUN_180376ab0.condensed.c`; `lVar1 = param_4 + 6` (`:182`), gates per site read
structure-kind `+0x15` direct (`:713`), road-class `+0x14` via `lVar2+0xe` (`:714`), next-mark `+0x18` via
`lVar2+0x12` (`:715`), Kind `+0x13` via `lVar2+0xd` with exclusion mask `0x3ec` (kinds 2..9) (`:716`).
- Prop-reservation bit: `:717` / `:728` `*(byte *)(lVar2 + 0x14) = *(byte *)(lVar2 + 0x14) & 0xe0 | 4;`
- Axis bits: `:730` `bVar65 = (local_54 == 0) + 1;` (∈ {1,2}), stores `:739` / `:747`
  `*(byte *)(lVar2 + 0x14) = *(byte *)(lVar2 + 0x14) | bVar65;` additionally gated on `(& 4) == 0` at the same
  byte (`:738/:746`) — i.e. an axis bit is never laid on a prop-reserved cell.
- Crossroads merge: `:973` / `:986` / `:1002` (+ more in `:1005-1030`) `*(byte *)(lVar2 + 0x14) = ... | 3;`
  in the widening ring around the seam (offsets ±2/±4 along both axes, `:965-1008`), gates add
  Kind-byte inequality vs a reference (`:968/:981/:996`) and `+0xf`-aliased (`lVar2+9` = record +0x15) == 0.
`local_54` (which of 1/2 gets written first) is the link's axis flag from `linkPath`/`chooseLinkEnd` — semantics
INFERRED; the value set {1}, {2}, {1|2=3} is EXACT.

### 5.2 Reader/emitter: `FUN_1800ed5e0` — **z-vs-x settled** — EXACT
File: `re\decomp\FUN_1800ed5e0.condensed.c` (verify copy: `FUN_1800ed5e0.verify025.c`). Gated by the caller on
`cell[10]&3` (stack-plane byte +0x14; doc §5.4 flag-extras list). Two mirror-image strip builders:

- **Bit 0 (`& 1`) block, `:81-215`**: `if ((*(byte *)(param_4 + 0x14 + (lVar21 + uVar15) * 0x18) & 1) != 0)`.
  Fixed coordinate `uVar18 = param_5 << 4 | 8` (x·16+8), swept coordinate `uVar11 = param_6·16 + k·2`
  (`:105`, step `:211`) → **a strip of constant x running along Z**. Side-search widens/narrows the voxel window
  when `cell[+0x15] == 1` (`:110`) via `FUN_1800edf70(param_4, x, z±1, 1)` / `FUN_1800edfb0` probes (`:111-151`,
  direction byte **1**). Per-step hash salt `:160`: `uVar7·0x4fa9d65e + param_6·0x7d4eb2f0 + param_5·0x65667b10 + 0x43789d48`.
- **Bit 1 (`& 2`) block, `:216-349`**: `if ((*(byte *)(local_f0 + 0x14) & 2) == 0) goto LAB_1800edf01;`
  Fixed `uVar12 = param_6 << 4 | 8` (z·16+8), swept `uVar6` from `param_5·16` (`:217/:240-241`, step `:345`) →
  **a strip of constant z running along X**. Side probes use direction byte **2** (`:246/:249`). Salt `:297`:
  `uVar11·0x2caccf62 + param_5·0x65667b10 + param_6·0x7d4eb2f0 + 0x9db0678`.
- **`& 3` = crossroads**: both blocks execute in the same call (no else between them) → two perpendicular strips.
- Per sample point (both blocks, `:164-213` / `:300-348`): warp pair `FUN_180112830` → water aggregate
  `FUN_18011a360` must satisfy `lane+lane4 ≤ fVar24` (fVar24 default `DAT_1804fb6e8`=0.5, adjusted by side-search)
  → histogram `FUN_18011a750` (`local_dc ≤ fVar24`) → height `FUN_180111db0(...) + fVar25` (fVar25 default
  `DAT_1804fe5d4`), rounded (`vroundss`, mode 9) minus 1 → zone heightmap range check (`:183`) → ground probe
  `FUN_1800e0420` → if surface material `local_dd < 10 && (0x228 >> local_dd & 1)` (bits {2,4,9}) append an
  **object record type `(mix(hash)&3) + 5` ∈ {5,6,7,8}** (`:193-194`), colour fields `local_b8 = 1.0f`,
  `local_b4 = 0xff00`, via `FUN_1800e46d0` (`:203/:338`). Record-type names for 5..8 NOT mapped (OPEN).
- Tail `:350-353`: `if (cell[+0x15] == 1) FUN_1800ee170(...)` — one extra emitter on structure cells.

So: **bit0 = z-running (constant-x) strip, bit1 = x-running (constant-z) strip, 3 = crossroads** — settles the
"residual caution" in doc §5.4b with coordinate-level evidence (which global axis each of param_5/param_6 is was
cross-checked via the origin fields `param_4+0x360/+0x364` and index math `(x-local) + (z-local)·64`, `:76-80`).

### 5.3 Plane-alignment caveat (honest scope note)
Doc §5.4b verified writer-offset == reader-offset for the *stack plane* (1:1 24-byte copy at
`0x1804d44b4-0x1804d44cf`). In canonical **area-record** space the same bits sit at +0x1a under the
`lVar1 = param_4+6` aliasing of `FUN_180376ab0` (write `lVar2+0x14` = record +0x1a). Both readings describe the
same physical byte seen through different bases; the absolute canonical offset (+0x14 vs +0x1a) stays **OPEN**
until one caller chain is pinned. Everything behavioural above is unaffected.

## 6. Other seeded things

### 6.1 Decoration/scatter chooser `FUN_1804e9240` (567 B) — EXACT, fully read
File: `re\decomp\FUN_1804e9240.condensed.c`.
- Gates `:13-15`: `cell[0xe] != 2 && (byte)(cell[0xe]-1) < 6` → **+0xe ∈ {1,3,4,5,6}**; `cell[0x15] != 0xe`;
  `cell[0x17] == 0`; `cell[0xf] == 0`.
- Primary roll `:16-22`: `h = roll(mix(x·0x165667b1 + z·0x27d4eb2f + 0x3b0b357e)) % 100` — **salt 0x3b0b357e ✓**.
- `< 2` → **type 1** (`:26-37`): size float `max(DAT_1804fb290, 0.1·(cell[8]·0.5 + ((roll(mix(...+0x2206e214)) % 7) + 10)))`
  (`:24-25,:27-28`; second salt **0x2206e214**), `+0xc = trunc(size + DAT_1804fb290)`.
- `< 4` → **type 2/3** (`:39-55`): kind `((roll(h+1)) & 1) ^ 3` ∈ {2,3}; float@+4 = `(roll(h+2) & 3) + 2` →
  **size 2..5**; int@+8 = the type-1 size float bits; flag@0x10 = `roll(h+3)·-0x55555555 < 0x55555556`
  (sign test ≈ 50% — INFERRED).
- else → zeroed 0x11-byte record (`:58-75`). Matches doc §5.4a decoration-chooser entry; now line-cited.

### 6.2 Sparse blob producer `FUN_18048be90` (414 B) — EXACT, fully read
File: `re\decomp\FUN_18048be90.condensed.c` (cwo025 header `:2`).
- **1-in-4 gate** `:17-19`: `roll(param_8 + 0xadeaf) & 3 == 0` (salt 0xadeaf on `param_8`, the section seed word).
- Elliptical jitter around tile `(param_4, param_5)`: x-radius `max(1, param_7)` with salt `0xcd1` (`:24-29`),
  z-radius `max(1, param_7/3)` with salt `0x1597` (`:30-36`) — offsets compared as `>>5` sector indices
  (`:35-36` `param_2 == uVar6 >> 5 ... param_3 == uVar3 >> 5`), so the jitter is in 32-voxel sectors.
- **`0.5 < param_9`** boolean: `:34` `bVar2 = DAT_1804fb6e8 < param_9;` (DAT_1804fb6e8 = 0.5) ✓ task statement.
- Append `:37-49`: count word at `sector+0x8c8f8`, **cap 0x80 (128)** (`:42`), records stride 0x20 at
  `sector+0x8b8f8`: `bool@+0`, `x 32.32 @+8` (`uVar6<<32 | 0x80000000`), `z @+0x10`, `y = (max(1,param_7/3) + param_6)<<32 | 0x80000000 @+0x18`.
  Consumer = `FUN_18031d040` frame-subsystem spawner (doc §5.4c item 7; spawn-type table picked by this bool —
  CITED from that finding, not re-read). Note doc §5.4c says count at `chunk+0x8c900`; this decompile says
  **0x8c8f8** for THIS list (the 0x8c900 word belongs to the 0x28-stride list, §6.3) — minor doc correction.

### 6.3 Radial blob / anchor producer `FUN_18048a380` (3,196 B) — EXACT, fully read
File: `re\decomp\FUN_18048a380.condensed.c`.
- Palette via `FUN_180484000` (`:99`, the branch-W colour chooser of doc §5.4c item 4).
- Hash salt **0xf86d596b** on `(x·0x165667b1 + z·0x27d4eb2f)` (`:100`); lanes: `u = roll%10⁶/DAT_1804fb780`
  (`:106`, `:113`), hue offsets `% 0x14 + 0xa0` (`:110/:116`), position lerp constants DAT_18052fba0/ DAT_18052fb50 (`:119/:130`).
- Size `:140`: `max(DAT_1804fb290, param_7 · 0.1)` (DAT_1804fe518 = 0.1). Main draw `FUN_180488440` (`:143`).
- **Four arm draws** `FUN_180487a30` with gradient constants `DAT_1804fb290`/−1.0 (`:147-153`), `DAT_1804fb3c0`
  (`:154-157`), `DAT_1804fb6a0` (`:158-161`), `DAT_180529fd0` (`:162-165`) at offsets (x+1), x, (z+1), centre.
- **Ring loop** `:175-223`: iteration count 10, or `param_8 < 0x33 ? (param_7 > 0x1e)·3 + 5 : 10` (`:176-178`)
  → 5 or 8; each step angle `= DAT_18051f580(≈2π) · (roll%10⁶/DAT_1804fb780)` (`:194`), direction normalised via
  sinf/cosf + rsqrt-ish (`:202-208`), waypoint drawn by `FUN_180487a30` and appended to a local list (stride 0xc, `:218-219`).
- Alternate-scale gate `:224-230`: `(param_9 < DAT_1804fbfd0) || (param_10 ≥ DAT_1804fe5fc)` → rescale
  `fVar16` through `DAT_1804fe9c4`.
- Per-waypoint emission `:248-294`: single `FUN_18048b010` when radius `≤ DAT_1804fe7c4`, else a **5-burst** of
  `FUN_18048b010` with hashed jitter positions/sizes (salts h, h+1..h+3; `:265-293`).
- **List-2 append** `:299-315`: waypoints whose sector matches this one (`puVar10[0]>>5 == param_2 && puVar10[1]>>5 == param_3`)
  go to count `sector+0x8d300`, **cap 0x40 (64)**, records stride **0x28** at `sector+0x8c900`:
  `{x 32.32, z 32.32, y 32.32, 8B packed colour/pad, float}` — this is the "list 2 (64×0x28)" of doc §5.4c item 7
  (its ±3-tile/dist²/1-in-16 gates live on the consumer side, CITED).
- Tail `:320-321`: calls `FUN_18048be90(...)` — the sparse-spawn blob producer is chained from the anchor producer.

### 6.4 Tree / rock / ruin patch seeding — the `+0xf ∈ {0x1d,0x1e,0x1f}` + u16 dims chain — EXACT (new this pass)
- **Caller/planner**: `FUN_18036bf50` — `re\decomp\FUN_18036bf50.condensed.c:27` rolls dims via
  `FUN_18036f4c0(&local_88, param_4);` and `:112` stamps patches:
  `FUN_18036fc80(param_3, iVar6 + 3, iVar5 + 3, param_4, ...)` (centre +3 margin, seed `param_4`, variant last arg).
- **Stamper `FUN_18036fc80`** (1,944 B), `re\decomp\FUN_18036fc80.condensed.c`, per patch cell
  (`uVar5` = wrapped cell index, `lVar1 = param_1 + 6 + uVar5·0x18` at `:108`):
  ```
  :88   +0x18 = 0            :89   +0x10 = 0xf6        :90   u16@+0xe = 0
  :91   u16@+0x1a = 0x2400   (→ +0x1a = 0, +0x1b = 0x24 stamped-type "tree patch")
  :92   +0x1d = 0            :93   +0x1c = param_5 (variant)
  :94   u32@+0x13 = 1        (→ +0x13 = 1, +0x14..+0x16 = 0)
  :95   +0x17 = x | (z<<4)   :96   u16@+0xa = packed dims (below)
  :97-106  +8 = clamp( LEVEL(+0x06) + TYPE(+0x12), min 0x1f6 (502), max 65000 )
  :107  +0x11 = param_4 (the patch seed)
  ```
  Packed-dims word `:70-71`: `uVar10 = (dim & 0x3fc) << 6 | c4 << 4 | cc·4 − 24 | d0 − 6` (cc/d0/dim from
  `FUN_18036f4c0`, `:61-77`) — **bits 6-7 carry the low dimension bits via the `<< 6`**.
  Role cells: **rim** (`:109-112`, first/last row/col): `+0x15 = 0x1f`, `+0xf = 0x10`;
  **hole/door cells** (list `auStack_b8`, count `local_c3`, `:126-149`): `u16@+0x15 = 0x011d`
  (→ `+0x15 = 0x1d`, `+0x16 = 1`), `+0xf = 0x14`, `+0xb = hash((x·-0x61c88647 ^ seed)·0x165667b1 + roll(row·-0x9499d5b + 0x391b52f4))`
  (`:114-116,:80`), `+0x11 = quadrant code 1/4/5` (`:121-124`);
  **centre** (`:151-154`, at `(local_c0, local_bc)`): `u16@+0x15 = 0x011e` (→ `+0x15 = 0x1e`), `+0xf = 0x15`.
- **Emitter side**: `FUN_1804d3ab0` Phase-F switch is on the stack-plane byte +0xf
  (`re\tgen-decompile\fn\FUN_1804d3ab0.condensed.c:2898` `switch(*(byte *)((longlong)puVar40 + 0xf))`,
  cases `0x1d/0x1e/0x1f` at `:2965-2967` → `FUN_1800e5ea0`). The organic builder re-tests the same byte:
  `re\decomp\FUN_1800e5ea0.condensed.c:134` `if (*(char *)(lVar1 + 0xf) == '\x1f')` (tree ring) and `:487`
  `== '\x1d'` (canopy disc). Its cell pointer carries the ctx origin fields like `FUN_1800ed5e0`'s
  (`:97` reads `param_4+0x360`), consistent with the **plane = record-base − 6** alignment (§5.3): stamper's
  record +0x15 → plane +0xf (dispatch byte), stamper's record +0xa dims word → **plane +4** = the task's
  "cell u16@+4" whose bits 6-7 feed the trunk radius (radius formula itself previously verified: doc §5.4 row
  0x1d-0x1f, "trunk ring of width 2.5 at a radius from cell u16@+4 bits 6-7"). The −6 alignment is EXACT as a
  consistent explanation across three independent functions but is stated as INFERRED until one caller chain pins it.
- Shapes/materials (Leaves(8) + Cave(18), per-voxel colour `FUN_180110d90`): CITED from doc §5.4/§6.1, not re-read.

## 7. Divergence table — 0.2.5 binary vs `cwo-tgen\web\js\world2019.js` (+ places2019)

Port side read this pass: `world2019.js:255-369` (roadWeight/streetAmount/valleyWater head) and the export list
`:1269-1270`; consumer `:569` `const road = streetAmount(x, y, area.type, areaInfluenceOf(area), area, null);`,
`:572` `valleyWater(x, y, road, firelands, ...)`. `places2019.js` supplies `isLargePlace/placeCenter/fastRandom`
used inside `streetAmount` (`:294-338`).

| # | Topic | 0.2.5 binary (EXACT unless tagged) | world2019.js port | Verdict |
|---|---|---|---|---|
| D1 | **Road representation** | Discrete stamped cells: village ring `+0x13←2/3` (FUN_180254500:139), cross streets `+0x1d|=1/2` + height-band `+8` (:551-572/:741-761), seam corridors with axis-flag bytes (FUN_180376ab0:717/739/973), Section-4 connector cells `+0xf=15` (FUN_1801b3e10:3098/3102) | One continuous scalar field: `streetAmount` returns a float multiplied into terrain (`roadWeight(segDist2(...))` products over place-centre segments, :261-359) | **Fundamental divergence.** 0.2.5 has no road *field*; roads are validated geometry (routeFromRoad/connectRoute/traceRoad family, CITED road-network findings) consumed by voxel emitters (FUN_1800ed5e0 strips + object records 5-8). The port's field can soften terrain near hypothetical roads but cannot produce ring roads, crossroads, seams or bridges. app.js:214 comment already admits flattening. |
| D2 | Road topology source | Area-to-area graph: `neighborLinks`(4 cardinal areas, salts 0x14cfc2cf/0x2b262a80/0x34395c85/0xc647156) → `linkDirections` (65% single dir, 35% up to two) → `linkPath` (table 0x510274 × widths 4/5/6, cheapest hash wins) → `chooseLinkEnd` validation (CITED, re-cited from road-network findings items 10-15) | Place-graph heuristic: 3×3 cell neighbourhood of place centres, per-link coin `fastRandom(h±531813/2648358...) & 1`, segment distance weights (:293-341) | Different mechanism AND different randomness source. Port links *place centres*; binary links *areas/seams* with BFS/splice validation (height continuity ≤7, floor >505, unclaimed swath). |
| D3 | Village interiors | Ring road on lot-bbox rim + ≤2 cross streets with 3-row max-height banding + approach props (this report §3) | No village-lot concept in streetAmount; only a VILLAGE-type noise pattern modifier (:342-349) | Port misses the entire interior street grid; `omegavillage.js` covers lot stamping separately (CITED doc §3.1) but the *street* layer has no port counterpart found. |
| D4 | Water vs road interaction | Section-4 blocks: dry-edge → kind 15 at +0xf, water-edge (`+0x15==3`) → 0 + clears (§2.3); CURRENT/SPRING ≤5-cell blobs gated `+0x12==1` (§4); `valleyWater` in port consumes `road` as input (:362, :572) | `valleyWater(x,y,road,...)` — river carve suppressed/shaped by the road field | Binary's water-avoidance is per-cell during lot stamping, not a channel field. Port's coupling direction (road→water) exists in binary only as the +0x15==3 gate. |
| D5 | Scatter/decoration | Chooser gates +0xe∈{1,3,4,5,6}, salts 0x3b0b357e/0x2206e214, types 1/2/3 with size formulas (§6.1); spawn-blob 1-in-4 gate salt 0xadeaf, elliptical radius (param_7, param_7/3), bool `0.5<param_9` (§6.2); radial anchors salt 0xf86d596b, 5/8/10 arms, list-2 64×0x28 (§6.3) | Not present in world2019.js (no equivalents found in the road/water section) | Viewer lacks: lawn/detail scatter records, the two spawn lists feeding FUN_18031d040, tree-patch stamps (+0x1b=0x24, kinds 0x1d/0x1e/0x1f). |
| D6 | POI blend bytes | Placer rewrites LEVEL/+0xc/+0xd from a running 4-lane blend and ORs 0x40/0x80 onto +0x14 (§1) | tgen.js ports the base evaluator (529/529, CITED doc §2.1) but the placer's *blend rewrite* of neighbouring cells is not in any port file surveyed | Missing colour-layer behaviour: terrain levels/colour weights near POIs shift after placement. |

**Top divergence (one line)**: in 0.2.5 a road is *stamped geometry* — discrete cells carrying axis/kind bits
decided by per-area hash lotteries and validated route splicing, later turned into voxel strips and object
records — while `world2019.js` still models roads as a continuous `streetAmount` height field built from
place-centre segment distances; nothing in the port reproduces ring roads, cross streets, seam corridors or the
`+0x14` axis-bit pipeline.

## 8. What the viewer is missing (consolidated)

1. Village ring road + cross streets (+0x13 rim stamp, +0x1d axis bits, +8 height band, assignRole ends).
2. Area-seam corridors: neighborLinks/linkDirections/linkPath/chooseLinkEnd/drawNeighborLinks, including the
   prop-reserve bit and axis-flag bytes their cells carry into Phase F.
3. `FUN_1800ed5e0` strip emitter: constant-x/z voxel strips (width from side probes), object records type 5-8
   (names unmapped), material gate 0x228 bits {2,4,9}, heightmap-range gating.
4. Section-4 lot connectors (`+0xf = 15` building-class cells, water edges cleared, `+0xd = 2` claims).
5. CURRENT/SPRING 2-5-cell blobs (seed hashes 0x7c56a5c0-chain / 0x599e952f+0x43af8784 targets, stamp triplet).
6. POI-placer blend rewrite of LEVEL/+0xc/+0xd/+0x14 flags on non-winning cells (§1).
7. Tree/rock/ruin patches: FUN_18036bf50→FUN_18036fc80 stamps (dims word u16@+0xA→plane+4 bits 6-7, kinds
   0x1d/0x1e/0x1f, stamped-type 0x24, level clamp [502, 65000]) and their FUN_1800e5ea0 emitters.
8. Decoration scatter (types 1/2/3), spawn-list blobs (128×0x20 @0x8b8f8) and anchor list (64×0x28 @0x8c900)
   that feed the frame spawner FUN_18031d040.

## 9. OPEN items

- Absolute canonical offset of the axis/prop flag byte (+0x14 vs +0x1a, §5.3 plane alignment) — behaviour settled, label open.
- `uVar19`/`uVar29`/`cVar14` provenance inside writeVillageLots Section-4 (§2.3).
- Destination offsets of the stride-5 reservation SIMD stores (§2.1).
- .rdata values of DAT_180502364 / DAT_180513278 / DAT_18051327c / DAT_1804fb290 / DAT_18051f580 / DAT_1804fbfd0 / DAT_1804fe9c4 (run `roads_consts.py`-style dump if needed).
- Object-record type names for types 5-8 emitted by FUN_1800ed5e0 (§5.2).
- Doc corrections to fold into STRUCTURES_ENGINE.md: §3.3 Section-4 rows (+0xf write / +0x15 water test swapped);
  §5.4c list-1 count word 0x8c8f8 (not 0x8c900).

*Files consulted (no edits made anywhere under `cwo-tgen\`):* re\decomp\FUN_{18022f2d0(via tgen-decompile),1801b3e10,180254500,180243760,1800ed5e0,180376ab0,1804e9240,18048be90,18048a380,18036fc80,18036bf50,1800e5ea0}.condensed.c,
re\tgen-decompile\fn\FUN_{18022f2d0,1804d3ab0}.condensed.c, cwo-tgen\docs\STRUCTURES_ENGINE.md,
cwo-tgen\web\js\world2019.js, .opencode-findings\cwo-tgen-road-network-decompile-2026-12-02.md.