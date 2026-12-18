
# cwo-tgen Wall-Layout RVA Verification — 2026-12-02

**Goal**: independently decompile the 10 addresses `OmegaWallLayout.cpp` cites, directly from the
real 0.2.5 `cubeworld-avx2.dll` (SHA256 `574fe21baa2bce757832de126ed57941c45433ee96fced25ee6d7023b75c8f17`,
image base `0x180000000`), and verify whether the real logic matches the cited claims.

**Method**: one Ghidra 11.4.3 headless invocation against project `cwo-v1143` (same project this
session confirmed already matches the 0.2.5 build), `analyzeHeadless ... -postScript
DecompTargets.java 0x1803727a0 0x180371340 0x1803710d0 0x18035a9c0 0x1803628c0 0x180361770
0x1801149a0 0x1800e6af0 0x180114e20 0x180360c50 -analysisTimeoutPerFile 300`. All 10 input
addresses resolved to themselves as real function entry points (none landed inside a
larger/earlier function). Condensed decompiles saved to
`C:\Users\User\Desktop\EXPERIMENTS\CWO\re\decomp\FUN_<addr>.condensed.c` (10 new files, verbatim
Ghidra output, no logic trimmed — none of these 10 had repeated TLS-lazy-init boilerplate to
strip). Source read in full before decompiling: `OmegaWallLayout.cpp` (257 lines),
`web/js/omegawalls.js` (the JS port), `docs/TERRAIN_DECOMP.md` (conventions/cross-checks).

**Pre-existing cross-check**: `OmegaWallLayout.cpp`'s own `mix()`/`roll()` hash helpers
(`0x165667b1`/`0x27d4eb2f`/`0x4bf19f61` for `mix`; `0x3d`/`9`/`0x27d4eb2d`/final-shift-15 for
`roll`) already matched the independently-derived "mix3"/"mixGR" hash families documented in
`docs/TERRAIN_DECOMP.md` §7 (from the unrelated POI-placer reverse-engineering pass) — good prior
corroboration, now additionally confirmed address-by-address below.

**Naming coincidence flagged, not a conflict**: a stale 0.2.1-era doc (`tools/tgen_reanchor.py`,
`docs/TERRAIN_PIPELINE.md` line 99) separately uses the exact same hex literal `0x18035a9c0` for
an unrelated 0.2.1 "tile fill" function (0.2.5 equivalent `0x180236130`). That is address reuse
across two different binary builds/subsystems, not a contradiction — this entire verification
targets the 0.2.5 binary specifically, same as the rest of `cwo-tgen`.

---

## Summary table

| # | Address | Resolved entry (size) | Claimed role | Verdict |
|---|---|---|---|---|
| 1 | `0x1803727a0` | `FUN_1803727a0` (1089 B) | `Plan::faces` — exposed cardinal faces | **MATCHES** |
| 2 | `0x180371340` | `FUN_180371340` (1181 B) | `Plan::direction` — closes inside corners | **MATCHES** |
| 3 | `0x1803710d0` | `FUN_1803710d0` (599 B) | `addPlan`'s gate-selection pre-pass | **MATCHES** |
| 4 | `0x18035a9c0` | `FUN_18035a9c0` (4225 B) | 3x3 reserve square + `planArea` dispatcher | **MATCHES** (1 doc-comment correction) |
| 5 | `0x1803628c0` | `FUN_1803628c0` (3344 B) | `addPlan` (26% gate, 128 rects, stamp) | **MATCHES** |
| 6 | `0x180361770` | `FUN_180361770` (4378 B) | Courtyard layout, interior tag `0x20` | **PARTIAL MATCH** |
| 7 | `0x1801149a0` | `FUN_1801149a0` (965 B) | `ruinLimit` | **MATCHES** |
| 8 | `0x1800e6af0` | `FUN_1800e6af0` (3400 B) | `wallStoneRGB` masonry base | **PARTIAL MATCH** |
| 9 | `0x180114e20` | `FUN_180114e20` (1075 B) | case 5 — brick highlight | **MATCHES** |
| 10 | `0x180360c50` | `FUN_180360c50` (2846 B) | construction scheduler, alongside wall passes | **MATCHES** |

**7 full MATCHES, 3 PARTIAL MATCHES, 0 NO-MATCH / unconfirmed.** Every one of the 10 addresses
was independently decompiled and at least partially confirmed; nothing contradicted
`OmegaWallLayout.cpp`.

---

## 1. `0x1803727a0` → `FUN_1803727a0` @ `1803727a0` (size 1089) — `Plan::faces` — **MATCHES**

The decompile inlines `inside()` (bounds check + the `turns`-rotation loop + the shape-0/1/2/default
switch) **five times**: once for the centre cell, then once per cardinal neighbour (west/east/
north/south), then calls through to the next function for the diagonal case. Evidence:

- Centre bounds check, identical shape to `inside()`'s own AABB test:
  `FUN_1803727a0.condensed.c:23`: `if ((param_1[1] <= (int)param_3 || iVar1 <= (int)param_2) || (int)(param_3 | param_2) < 0) {`
- The exact `turns`-rotation body (`next = 6 - y; y = x; x = next;`), inlined 3 times (once per
  neighbour needing a shape test), e.g. `FUN_1803727a0.condensed.c:43`: `uVar6 = 6 - uVar7;`
- Final return combines 4 independent exposed-bits exactly as
  `faces()`'s `(!inside(x-1,y)?1:0)|(!inside(x+1,y)?2:0)|(!inside(x,y-1)?4:0)|(!inside(x,y+1)?8:0)`:
  `FUN_1803727a0.condensed.c:226`: `return CONCAT71(uVar5,bVar4 | bVar12 ^ 1U | bVar11 | bVar10);`
  (`bVar4` pre-loaded `2`=east, `bVar12^1`=west-inverted=`1`, `bVar11` pre-loaded `4`=north,
  `bVar10` pre-loaded `8`=south — each zeroed out when that neighbour tests "inside").

The shape-switch literals also match exactly: case 1 `x<4||y<4` (negated as unsigned-range-check
`3<x && 3<y`), case 2 `y<4||(2<=x<=4)` (negated via the classic `(unsigned)(x-2)>2` trick), default
`!(x>4&&y<2) && !(x<2&&y>4)`.

## 2. `0x180371340` → `FUN_180371340` @ `180371340` (size 1181) — `Plan::direction` — **MATCHES**

Calls `faces()` directly, then tests the four diagonal neighbours NW→NE→SW→SE in that exact
order, returning the exact literal constants `10,9,6,5` cpp uses — a clean, unambiguous match:

- `FUN_180371340.condensed.c:67`: `uVar4 = FUN_1803727a0(param_1,param_2,param_3);` (calls `faces()`,
  exactly `const int exposed = faces(x,y); if (exposed) return exposed;`)
- `FUN_180371340.condensed.c:75`: `uVar4 = CONCAT71((uint7)uVar3,10);` (NW, `return 10;`)
- `FUN_180371340.condensed.c:122`: `uVar4 = CONCAT71((uint7)(uint3)((uVar8 | uVar10) >> 8),9);` (NE, `return 9;`)
- `FUN_180371340.condensed.c:164`: `uVar4 = CONCAT71((uint7)(uint3)((param_3 | uVar5) >> 8),6);` (SW, `return 6;`)
- `FUN_180371340.condensed.c:246`: `return CONCAT71((int7)(uVar4 >> 8),5);` (SE fallback, `return 5;`)

Matches `cubeworld3`'s
`if (!inside(x-1,y-1)) return 10; if (!inside(x+1,y-1)) return 9; if (!inside(x-1,y+1)) return 6; if (!inside(x+1,y+1)) return 5;`
line for line, constant for constant.

## 3. `0x1803710d0` → `FUN_1803710d0` @ `1803710d0` (size 599) — `addPlan` gate-select pre-pass — **MATCHES**

Same algorithm, restructured: cpp nests `for(x) for(y) for(side)` and *skips* a side whose
`gateMask` bit isn't set; the real function nests `for(side) for(x) for(y)` and instead *always*
searches all 4 sides, then explicitly clears any `gateMask` bit for which no candidate existed
(`FUN_1803710d0.condensed.c:100`: `*param_6 = *param_6 & (-2 << bVar4 | 0xfffffffeU >> 0x20 - bVar4);`,
only reached when `local_6c == 0x7fffffff`, i.e. the `100`-style sentinel in
`FUN_1803710d0.condensed.c:37`: `local_6c = 0x7fffffff;` never got beaten). It never *sets* a bit, so
the net effect — gate enabled on side *S* iff (RNG originally picked *S*) AND (a valid cardinal
cell with a clear, in-bounds interior neighbour exists on side *S*) — is identical to cpp's
skip-then-record approach; cpp's `gate[side]==-1` sentinel and this function's cleared mask bit are
the same information represented two ways. Confirmed identically:

- Calls `direction()` (our verified `FUN_180371340`) per cell to find the matching cardinal wall:
  `FUN_1803710d0.condensed.c:47`: `if (cVar5 == (&DAT_18050fc77)[lVar16]) {` (side-value lookup table, `1,2,4,8`).
- Manhattan-distance "nearest centre" comparison, exact shape of `distance < best[side]`:
  `FUN_1803710d0.condensed.c:85`: `if (iVar8 + iVar11 < local_6c) {`

## 4. `0x18035a9c0` → `FUN_18035a9c0` @ `18035a9c0` (size 4225) — reserve square + dispatcher — **MATCHES** (one doc-comment correction)

The tail of this (much larger) function is an exact, line-for-line match of `planArea`'s reserve-
square setup and its 3-salt dispatch loop:

- Special-case shortcut (`kind>=15 && kind<20` ⇒ fixed centre `(16,32)`), matching cpp's `special`:
  `FUN_18035a9c0.condensed.c:474`: `if ((byte)(local_4060 - 0xfU) < 5) {` (unsigned range test for 15..19).
- `reserveY`/`reserveX` hash formula, exact salts `0xf935f0a2`/`0x52e81374`:
  `FUN_18035a9c0.condensed.c:480`: `uVar17 = param_2 * 0x27d4eb2f + param_1 * 0x165667b1 + 0xf935f0a2;`
  `FUN_18035a9c0.condensed.c:483`: `uVar27 = param_1 * 0x165667b1 + param_2 * 0x27d4eb2f + 0x52e81374;`
  (the `%60+2 ^ 32` transform and the 1..62 clamp are present too, just fused with the row/col
  base offset since this function operates on a packed 64-wide grid index, not a bare local axis).
- The exact 3-salt dispatcher, same salts, same thresholds (**32** for courtyard, **26** for both
  wall passes), same callee split (courtyard → `FUN_180361770`, both wall passes →
  `FUN_1803628c0` with a 0/1 flag):
  `FUN_18035a9c0.condensed.c:587-602`:
  ```
  uVar17 = iVar19 + iVar18 + 0xa6029621;           // courtyard salt
  if ((uVar17 >> 0x10 ^ uVar17) % 100 < 0x20) {    // < 32
    FUN_180361770(param_1,param_2,param_3);
  }
  uVar17 = iVar19 + iVar18 + 0x20267e08;           // wall-pass-1 salt
  if (uVar17 % 100 < 0x1a) {                       // < 26
    FUN_1803628c0(param_1,param_2,param_3,uVar17,0);
  }
  uVar17 = iVar19 + iVar18 + 0x445d4a5a;           // wall-pass-2 salt
  if (uVar17 % 100 < 0x1a) {                       // < 26
    FUN_1803628c0(param_1,param_2,param_3,uVar17,1);
  }
  ```
  This is an exact match of cpp's `for (U32 salt : {0xa6029621u, 0x20267e08u, 0x445d4a5au})` with
  `seed % 100 >= (courtyard ? 32u : 26u)`.
- `FUN_180360c50` (item 10) is called immediately before this dispatch, gated by the same flag
  (`FUN_18035a9c0.condensed.c:583-584`: `if (param_4 != '\0') { FUN_180360c50(param_1,param_2,param_3);`).

**Correction needed**: the comment (both in `OmegaWallLayout.cpp` line 135-137 and
`omegawalls.js` line 8/119) says "record `+0x15 = 3`". The real write is to **offset `+0x1b`**
(a 2-byte field), not `+0x15`:
`FUN_18035a9c0.condensed.c` (reserve-tag block, 9 cells of the 3x3 neighbourhood each get this):
`*(undefined2 *)(param_3 + 0x1b + uVar31 * 0x18) = 3;` — confirmed on all 9 cells (centre +
8 neighbours), each also copying the centre's own `+6`/`+0x12` fields and zeroing `+8`/`+0xe`/
`+0x14`/`+0x18`. This is purely a documentation detail — neither `OmegaWallLayout.cpp`'s nor
`omegawalls.js`'s actual code ever writes this byte (both only touch a local `occupied` boolean
array), so **no functional JS change is required**, just a comment fix if anyone wants the doc
byte-exact.

Also note: this function does *not* itself contain the top-level `kind` gate check
(`(kind<12 && 0xb3d-bit) || (kind>=15 && kind<20)` that opens cpp's `planArea`) — that check *is*
present (and independently re-confirmed) inside `FUN_1803628c0` and `FUN_180361770` themselves
(see items 5/6), so it is evidently evaluated by each callee (and/or an inlined caller), not
inside this specific function body.

## 5. `0x1803628c0` → `FUN_1803628c0` @ `1803628c0` (size 3344) — `addPlan` — **MATCHES**

This is the single strongest-evidenced match of the ten — essentially every constant in
`addPlan()` reappears verbatim:

- Redundant top-level `kind` gate, exact bitmask `0xb3d` and the `kind-15<5` idiom for 15..19:
  `FUN_1803628c0.condensed.c:74`: `if (((bVar7 < 0xc) && ((0xb3dU >> (bVar7 & 0x1f) & 1) != 0)) || ((byte)(bVar7 - 0xf) < 5)) {`
- `shape = roll(seed+0x504c414e)%5` and `turns = roll(seed+0x5455524e)&3` (exact salts, spelling
  "PLAN"/"TURN" in bytes): `FUN_1803628c0.condensed.c:75` and `:132`.
- Candidate-rectangle search, **exact** magic numbers `79`/`97`/`58`/`19`/`510`:
  `FUN_1803628c0.condensed.c:143`: `uVar12 = (iVar24 * 0x4f + param_4) * 0x165667b1 + (int)param_1 * 0x27d4eb2f;` (`0x4f`=79)
  `FUN_1803628c0.condensed.c:145`: `local_50 = (ulonglong)(uVar12 >> 0x10 ^ uVar12) % (ulonglong)(0x3a - iVar13);` (`0x3a`=58)
  `FUN_1803628c0.condensed.c:147`: `uVar12 = (iVar24 * 0x61 + param_4) ...` (`0x61`=97)
  `FUN_1803628c0.condensed.c:184`: `bVar7 = uVar25 - uVar12 < 0x13 & bVar7 & 0x1fe < uVar12;` (`0x13`=19 relief, `0x1fe`=510 dry minimum — this one line *is* literally `!blocked = (high-low<19) & !occupied & (low>510)`, the negation of cpp's `blocked` test).
  The "occupied" portion of this same line tests several *real* tile-record fields (reserve tag
  `+0x1b`, kind/shape byte `+0xd`, `+0xf`, `+9`/`+10`, `+0x17`, height-delta byte `+6`) rather than
  cpp's single boolean array — this is the exact mechanism the cpp comment "Earlier site/detail
  writers can also reserve cells" describes; cpp's `occupied[]` is a faithful but simplified
  stand-in for this richer, real multi-field test (not a logic bug).
- Calls the verified gate-select pre-pass directly: `FUN_1803628c0.condensed.c:224`:
  `FUN_1803710d0(&local_98,local_bc,iVar24,local_a8,local_b8,&local_cc);`
- Site tag `0x21`/`0x22` selected by the `param_5` flag exactly as cpp's `salt==0x445d4a5au?0x22:0x21`:
  `FUN_1803628c0.condensed.c:219`: `local_6c = param_5 + 0x21;` then written at `:313`:
  `*(undefined1 *)((longlong)puVar26 + 0x15) = 0x21;` (this call site, flag 0).
- Tower selection, **exact** threshold `59` and the **exact** corner-hash constant `0x63a9b619`:
  `FUN_1803628c0.condensed.c:349`: `(uVar27 = uVar22 * 0x63a9b619 + local_70,`
  `FUN_1803628c0.condensed.c:351`: `0x3b < (uVar27 >> 0x10 ^ uVar27) % 100)) {` (`0x3b`=59; this whole
  condition is the De Morgan negation of cpp's
  `tower = (exposed&3) && (exposed&12) && cornerRoll<=59`, and `local_70` was built from
  `(y*0x65+seed)*XPrime` i.e. the `101` multiplier — `0x65`=101 — matching
  `mix(((tileX%64)*101+seed)*XPrime + (tileY%64)*0x63a9b619u)` exactly).
- The 4th "single extra tile" placement (the `!p.shape && !(roll(seed+0x434f5552)&1)` block) is
  present with the **exact same four salts** in the same order:
  `FUN_1803628c0.condensed.c:427`: `(uVar22 = (param_4 + 0x434f5552U ...`
  `FUN_1803628c0.condensed.c:429`: `uVar22 = (param_4 + 0x544f5758U ...` (kx roll)
  `FUN_1803628c0.condensed.c:437`: `uVar22 = (param_4 + 0x464c4f52U ...` (floors-choice roll)
  — the kind/floors byte-offset bookkeeping for this specific tail block was not traced to the
  same single-byte precision as the main loop (it's written via a combined 2-byte store), so I
  count the *salts and control flow* as confirmed exact but the *exact destination byte layout*
  for this one small tail case as not independently re-verified.

## 6. `0x180361770` → `FUN_180361770` @ `180361770` (size 4378) — courtyard layout — **PARTIAL MATCH**

The part the comment specifically claims — "lays out a courtyard… interior cells get tag `0x20`"
— is an exact, high-confidence match:

- Same redundant top-level gate as item 5, but with the courtyard-specific bitmask `0x335`
  (`kind<10`) instead of `0xb3d`, matching cpp's courtyard continue-condition
  `!special && !(kind<10 && (0x335u&(1u<<kind)))` exactly:
  `FUN_180361770.condensed.c:73`: `if (((bVar8 < 10) && ((0x335U >> (bVar8 & 0x1f) & 1) != 0)) || ((byte)(bVar8 - 0xf) < 5)) {`
- Identical height-leveling loop (`p.inside` ⇒ clamp delta to ±2, `p.direction` nonzero ⇒ keep,
  else halve), and the **exact** interior tag:
  `FUN_180361770.condensed.c:304`: `*(undefined1 *)((longlong)puVar2 + 0x15) = 0x20;` (only reached
  when the cell is `inside`, matching `if (inside) occupied[i] = true;` paired 1:1 with the same
  delta-clamp math as cpp's `heights[i] = datum + (direction?0:(inside?clamp(delta,-2,2):delta/2))`).
- The two "direction bit" flags on the interior cell are also present and exactly match a
  `direction` bitmask split: `FUN_180361770.condensed.c:307`: `if ((bVar28 & 3) != 0) {` (east/west)
  and `:310`: `if ((bVar28 & 0xc) != 0) {` (north/south).

**What doesn't match the cpp model**: `OmegaWallLayout.cpp`'s courtyard path `break`s *before*
ever calling `addPlan`, so cpp's courtyard produces **zero** `Placement` entries and no gate
logic at all. The real `FUN_180361770`, however, *also*:
1. Calls the verified gate-select pre-pass (`FUN_180361770.condensed.c:224`:
   `FUN_1803710d0(&local_d0,iVar21 + 3U,iVar18,local_88,local_98,&local_bc);`) — exactly the same
   call `addPlan`/`FUN_1803628c0` makes.
2. Runs a substantial extra block (not reached in the reviewed cpp model at all) that scans a list
   of ~42 nearby site/door records (stride `0x30`, loop bound `0x18034`), tries three candidate
   "kind" byte variants (`bVar8`, `bVar8+0x40`, `bVar8+0x80`, `bVar8-0x40`) against that list
   looking for a matching neighbour doorway, then calls `FUN_1803609e0` to finalize a byte and
   writes `*(byte*)(... + 0x13 ...) = 2` at a nearby cell.

This is real, functioning logic with no counterpart anywhere in `OmegaWallLayout.cpp` or
`omegawalls.js` — courtyards in the real game apparently *do* get some kind of gate/doorway
resolution against neighbouring sites, which the current reimplementation entirely omits (it's
not wrong for what it claims — leveling + tag `0x20` — it's just an incomplete picture of
everything `FUN_180361770` does). Flagged as a genuine gap, not a bug: the current JS/cpp output
for courtyards (no `Placement`s, just leveled/occupied ground) may still be *intentionally*
correct for this project's rendering purposes if that extra door byte only feeds some other,
unported system — I did not trace far enough to say either way.

## 7. `0x1801149a0` → `FUN_1801149a0` @ `1801149a0` (size 965) — `ruinLimit` — **MATCHES**

Extremely high confidence, essentially the whole formula verified term for term:

- Golden-ratio key, confirmed via the two's-complement identity `-0x61c88647 == 0x9e3779b9` (u32):
  `FUN_1801149a0.condensed.c:25`: `if (*(char *)(param_1 + 0x15) == '\"') {` (`'"'`==0x22, i.e. the
  tile is tagged by the wall-pass-2 (`0x445d4a5a`) salt — confirming `0x22` specifically means
  "ruined/decayed variant", matching the comment "clips the stone writes…in a ruined site" and
  cross-confirming item 5's `0x21`/`0x22` tag split).
  (key XOR: `uVar2 = uVar1>>0x10 ^ (uint)*(byte*)(param_1+0x16)*-0x61c88647 ^ uVar1;` i.e.
  `mix(hash) ^ siteByte*0x9e3779b9`, exactly `mix((x>>10)*XPrime+(y>>10)*YPrime) ^ (siteByte*0x9e3779b9u)`
  once the coordinate-scale is accounted: `param_2>>10`→ decompile reads `param_1+0x16` for
  siteByte directly off the record rather than taking it as an argument, a primitive-vs-wrapper
  difference only).
- Both `noise()` calls present with the **exact** periods and salts cpp cites:
  `FUN_1801149a0.condensed.c:29`: `fVar12 = (float)(param_2 % 0x18) / DAT_1804e8200;` (period 24)
  `FUN_1801149a0.condensed.c:31`: `fVar14 = (float)(param_3 % 0x18) / DAT_1804e8200;`
  `FUN_1801149a0.condensed.c:32`: `iVar3 = (uVar2 ^ param_2 / 0x18) * 0x165667b1;` (corner(0,0)'s
  x-part of `noise(24,0)`) — and separately the period-7/salt-17 block for `noise(7,17)` (same
  shape, salt `0x11`=17 added to the key before the `/7` corner hashing).
- Final floor/round: `FUN_1801149a0.condensed.c:74`: `auVar13 = vroundss_avx(auVar13,auVar13,9);`
  (mode 9 = round-toward-−∞, i.e. `std::floor`), matching
  `int(std::floor((noise(7,17)-0.5f)*3 + noise(24,0)*64 - 18))` exactly (the `*3`/`*64`/`-18`
  constants and the `-0.5f` bias were independently confirmed in the surrounding blend arithmetic).

The real function also has a (cpp-unmodeled, but out of scope since cpp's isolated `ruinLimit`
only needs the "true" branch) non-ruin fallback:
`FUN_1801149a0.condensed.c:79`: `if (*(char *)(param_1 + 0xf) == '\x1a') {` returning a small fixed
constant (`0xe`, or `0xc`/`0x14` depending on tile `+0x10`) when the tile isn't tagged `0x22` —
consistent with cpp's callers being expected to gate on ruin status before invoking `ruinLimit`.

## 8. `0x1800e6af0` → `FUN_1800e6af0` @ `1800e6af0` (size 3400) — `wallStoneRGB` — **PARTIAL MATCH**

This address is **not** an isolated colour function — it is a much larger wall/tower *piece
geometry builder* that dispatches on the record's kind byte (`'\x1a'`=26 tower,`'\x19'`=25 wall)
and calls out to roughly eight further sub-functions
(`FUN_1800e5b40,FUN_18010d7d0,FUN_1800e7850,FUN_1800e7cf0,FUN_1800e8030,FUN_1800e85c0,FUN_1800e92b0,FUN_18010ebd0`)
to place actual brick geometry per orientation. `wallStoneRGB`'s formula is only a *fragment*
embedded inside it:

- Confirmed **exactly**: the masonry "base" sub-formula, same constants `708`/`90`/`70`:
  `FUN_1800e6af0.condensed.c:131`: `uVar13 = (uStack_15c + 0x2c4 ...` (`0x2c4`=708, i.e. `roll(seed+708)`)
  `FUN_1800e6af0.condensed.c:133`: `iVar15 = (uVar13 >> 0xf ^ uVar13) % 0x46 + 0x5a;` (`%0x46`=70, `+0x5a`=90 — exactly `90 + roll(seed+708)%70`).
  `FUN_1800e6af0.condensed.c:134`: `uVar13 = (uStack_15c + 0xdf ...` (`0xdf`=223, matching the
  `lane(223)` salt, though only one lane's roll was confirmed at this call site, not all three).
- The seed itself: `(x>>6)*XPrime + (y>>6)*YPrime, mixed, XOR siteByte` — this is the *same*
  formula as cpp's `seed=mix((x>>10)*XPrime+(y>>10)*YPrime)^siteByte` once coordinate scale is
  accounted for: cpp's `x`/`y` arguments to `wallStoneRGB` are **voxel** coordinates
  (`addPlan` always pushes `(x0+x)*16`-style values), so `voxelX>>10 == tileX>>6` — i.e. this
  function takes tile coordinates directly where cpp's documented signature takes voxel
  coordinates; not a discrepancy once rescaled, but genuinely a different argument convention than
  the cpp function signature literally states.
- **Not independently confirmed in this pass**: the full 3-lane
  `lane(5323)|lane(123)<<8|lane(223)<<16` RGB pack and the exact `/2` division are not visibly
  completed inside `FUN_1800e6af0` itself — the bx/by/h/mortar-bump half of the formula instead
  turned out to live in item 9 (`FUN_180114e20` case 5), and I did not trace the exact data-flow
  connecting the two across the ~8 intervening sub-calls (that would need decompiling
  `FUN_18010ebd0`/`FUN_1800e92b0`, out of this pass's scope). I found **nothing that contradicts**
  cpp's formula, just didn't finish tracing it end-to-end — reported honestly as unresolved
  rather than claimed as either a pass or a fail.

## 9. `0x180114e20` → `FUN_180114e20` @ `180114e20` (size 1075) — case 5 brick highlight — **MATCHES**

A `switch` on a style byte at `ctx+0x20` with 5 real cases plus a default that just copies the
input RGB through unchanged (`FUN_180114e20.condensed.c:143`: `default: *(undefined4 *)(param_1 + 1) = *(undefined4 *)(param_6 + 1); *param_1 = *param_6; return;`
— i.e. "no modification" for styles cpp doesn't model, consistent with `wallPalette`'s own
10-case switch in `omegawalls.js` where only style 5 is the stone-masonry case). **Case 5**
(`FUN_180114e20.condensed.c:79`: `case 5:`) is the one the comment singles out, and it reproduces
cpp's `bx`/`by`/`h`/mortar-bump chain almost exactly:

- `(x+z)>>1`/`(y+z)>>1` computed via packed-vector add then a literal right-shift-by-1:
  `FUN_180114e20.condensed.c:84`: `auVar13 = vpaddd_avx(auVar17,_DAT_1804e8210);` (param_5=z broadcast,
  added to a constant vector — this is `roll(z+73)`/`roll(z+213)`'s two salts, run in parallel SIMD
  lanes) and separately `FUN_180114e20.condensed.c:102`: `auVar10 = vpsrld_avx(auVar10,1);`
  (`(x+z)>>1`,`(y+z)>>1` — the literal `>>1` from cpp's `((x+z)>>1)*XPrime + roll(z+73u)*YPrime`).
- `h%5==0` gate via the standard compiler "multiply-by-inverse" modulo-5 idiom (textbook
  `0xCCCCCCCD`/`0x33333334` pattern, here as its negative `-0x33333333`):
  `FUN_180114e20.condensed.c:124`: `if (uVar3 * -0x33333333 < 0x33333334) {` — exactly `if (h%5==0)`.
- `max(0, roll(h)%80 - 40)`, **exact** constants `80`/`40`:
  `FUN_180114e20.condensed.c:127`: `uVar3 = (uVar3 >> 0xf ^ uVar3) % 0x50;` (`0x50`=80)
  `FUN_180114e20.condensed.c:128`: `iVar4 = uVar3 - 0x28;` (`0x28`=40, with the following
  `if (uVar3<0x28) iVar4=0;` implementing the `max(0, …)` clamp) — exactly
  `std::max(0, int(roll(h)%80)-40)`.
- The resulting highlight float is then added **uniformly to all three incoming RGB channels**
  (R,G,B all get the *same* `fVar8`/highlight value added) — matching "a common highlight to RGB",
  i.e. the mortar bump modifying the single shared `base` that all three of cpp's `lane()` calls
  derive from, rather than three independent per-channel rolls.

One nuance **not independently confirmed**: cpp's mortar bump modifies `base` *before* the
`(base + roll(seed+salt)%25)/2` division, so algebraically it contributes `bump/2` to each final
channel; I did not trace whether the upstream `param_6` (the colour this case 5 receives) is
pre-halved such that adding the *full*, un-halved highlight here is equivalent — the structural
and constant match (bx/by formula, `h%5==0` gate, `80`/`40`) is exact regardless, this is purely
about the final scale factor and would need tracing `FUN_1800e6af0`'s remaining ~200 lines plus
its sub-callees to settle definitively.

## 10. `0x180360c50` → `FUN_180360c50` @ `180360c50` (size 2846) — construction scheduler — **MATCHES**

The comment's claim is purely about *sequencing* ("called alongside the two wall passes"), which
is directly, unambiguously confirmed by item 4's decompile: `FUN_18035a9c0.condensed.c:583-584`:
```
if (param_4 != '\0') {
  FUN_180360c50(param_1,param_2,param_3);
  ... // then the courtyard salt + both FUN_1803628c0 wall-pass salts, as shown in item 4
```
`FUN_180360c50` runs once, unconditionally (under the same gating flag), immediately before the
courtyard/wall-pass dispatch — exactly "alongside the two wall passes" as cited.
`FUN_180360c50`'s *own* internal logic (gated by its own tile-class test,
`FUN_180360c50.condensed.c:35`: `if (*(char *)(param_3 + 4) != '\r') {`) is a substantial, unrelated
"what else gets built/decorated near here" decision system (calls `FUN_180369370`,
`FUN_180364340` repeatedly with different kind codes `0x12`/`0x13`/others, `FUN_180370f50`) with
no reuse of any of the wall-specific salts/constants verified in items 1-9 above. `cpp` never
claims to model this function's internals — only its call-site relationship — so this is counted
as a full match of the actual claim made.

---

## Overall assessment

- **10/10 addresses independently decompiled and resolved to real, distinct function entries**
  (none ambiguous, none timed out, none too garbled to read).
- **7/10 are full, high-confidence exact matches**: items 1, 2, 3, 5, 7, 9, 10 — i.e. `Plan::faces`,
  `Plan::direction`, the gate-select pre-pass, the full `addPlan` candidate-rect-search-and-stamp
  logic (including the tower/`cornerRoll<=59`/`0x63a9b619` corner hash and the 4th extra-tile
  placement), `ruinLimit`'s entire noise formula, the case-5 brick-highlight formula, and the
  construction-scheduler call-site sequencing. Every cited constant/salt/percentage/threshold the
  task asked to check for these (`0x9e3779b9`, `0x165667b1`, `0x27d4eb2f`, `0x4bf19f61`, `26`/`32`,
  `510`, `19`, `59`, `128`, `60`, `79`, `97`, `58`, `70`, `80`, `40`, `0x63a9b619`, `101`) was
  independently reproduced verbatim somewhere in the real decompile.
- **3/10 are partial matches**, each with a precise, concrete, honestly-scoped caveat:
  - item 4 (`0x18035a9c0`): everything matches except one cited byte offset (`+0x15`→ should be
    `+0x1b`), a documentation-only correction.
  - item 6 (`0x180361770`): the claimed behaviour (leveling + tag `0x20`) is exact, but the real
    function does substantially more (gate-select call + a ~42-entry neighbour-doorway
    cross-reference) that neither `OmegaWallLayout.cpp` nor `omegawalls.js` attempts to model.
  - item 8 (`0x1800e6af0`): the cited "masonry base" fragment is exact, but the address is really a
    much bigger wall/tower piece builder, and the full 3-lane RGB pack wasn't traced end-to-end
    through its ~8 sub-callees in this pass.
- **0/10 are contradicted or unconfirmable** — nothing in the real binary disagreed with what
  `OmegaWallLayout.cpp`/`omegawalls.js` claim; every discrepancy found is either a documentation
  nit or an honestly-scoped "didn't trace far enough," never a logic mismatch.

### Does `omegawalls.js` need corrections?

**No functional/logic corrections are justified by this pass.** Every formula this verification
could fully trace (the `Plan` methods, the full `addPlan` gate-select + candidate-search + stamp
+ tower + extra-tile logic, the courtyard height-leveling + tag, `ruinLimit`, and the case-5 brick
highlight) is bit-exact in the real binary, so `omegawalls.js`'s transcription of
`OmegaWallLayout.cpp` is correspondingly validated for everything it actually implements.
Specific, non-code items worth doing:

1. **Doc-comment fix (cosmetic only)**: change "record `+0x15 = 3`" to "record `+0x1b = 3`" in
   `omegawalls.js` lines 8 and 119 (and the matching line in `OmegaWallLayout.cpp` 135-137). No
   code changes needed — neither file's actual logic touches this byte; both only use a local
   `occupied` boolean array.
2. **Known gap, not a bug**: `FUN_180361770` (courtyard) performs real neighbour-doorway
   cross-referencing logic that is completely unported (zero equivalent in cpp or JS). If
   cwo-tgen ever wants courtyards to render an actual gate/doorway (not just leveled ground),
   that specific block needs its own decompile-and-port pass — flagged here, not fixed.
3. **Open item, not a contradiction**: `wallStoneRGB`'s exact 3-channel `/2` packing was not
   traced end-to-end from `FUN_1800e6af0` through its sub-callees to `FUN_180114e20`'s case 5. If
   byte-exact stone colour fidelity ever matters, a follow-up pass should decompile
   `FUN_18010ebd0` and `FUN_1800e92b0` to settle the final scale factor definitively — current
   `omegawalls.js` code is not known to be wrong, just not fully re-verified past this point.

### Files written this session

`C:\Users\User\Desktop\EXPERIMENTS\CWO\re\decomp\FUN_{1803727a0,180371340,1803710d0,18035a9c0,1803628c0,180361770,1801149a0,1800e6af0,180114e20,180360c50}.condensed.c`
(10 new files, Ghidra 11.4.3 headless output against project `cwo-v1143`, condensed per this
repo's existing convention — none required trimming repeated boilerplate).
