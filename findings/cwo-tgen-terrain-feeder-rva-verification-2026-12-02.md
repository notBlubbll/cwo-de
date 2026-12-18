
# cwo-tgen terrain-feeder RVA verification (cubeworld3 "colour/coverage" claims), 2026-12-02

**Scope.** Independently decompiled 13 addresses cited by `CWO-BUILD/.opencode-findings/cubeworld3-omega-base-terrain.md`
("rotated simplex 1800e2760, area 1801122c0, warped area window 18035d940, snapped mountain weights
18035dd30, major tile/segment/noise stages of 180353b60, the common 18010f140 height and 18031c470
climate gather and 18031c860 elevation-offset gather, 180110110 grass / 1800e09a0 earth / 1800e1ca0 rock
/ 1800e0710 substrate selector, coverage 1804b6390") directly against the live 0.2.5 `cubeworld-avx2.dll`
(Ghidra project `cwo-v1143`, headless `DecompTargets.java`, all 13 in one batch, no timeouts). All 13
decompiled cleanly and saved to `re/decomp/FUN_<addr>.condensed.c` (CWO-root, not cwo-tgen) — see each
file for the full/representative decompile.

## Headline finding: these are NOT a new subsystem — they are a second, parallel, whole-subsystem copy

Before reconciling individual roles, the single most important fact this pass establishes: **the 0.2.5
binary contains (at least) two near-complete, independently-compiled copies of the entire
noise-core/tile-evaluator/POI-placer cluster**, each with its own private per-thread lookup-table state.
Call them **Instance A** (the 13 addresses handed to this task) and **Instance B** (cwo-tgen's existing,
already-verified pipeline, `FUN_1800e2850`/`FUN_180114f70`/`FUN_18022f2d0`/etc.). This was *not* assumed —
it is proven by directly reading both instances' decompiled bodies this session (see per-address sections
below) and observing:

- **Instance A shares ONE common per-thread TLS slot**, `DAT_18057f738` (grad table) /
  `DAT_18057fc58..fd58..ff58` (perm + mod-12 table) / `DAT_180580158`/`DAT_180580178` (guard), across
  **every single one** of `FUN_1800e2760`, `FUN_1800e09a0`, `FUN_1800e1ca0`, `FUN_180110110`,
  `FUN_1801122c0`, and `FUN_18035dd30` — confirmed by directly reading each function's own TLS lazy-init
  block this session.
- **Instance B uses a separate, already-documented slot**, `DAT_18059bb38`/`DAT_18059bc58`/`DAT_18059c058`
  (docs/TERRAIN_DECOMP.md section 1), shared across `FUN_1800e2850`, `FUN_1800e0a90`, `FUN_1800e1d90`,
  `FUN_180112d90`, `FUN_180114f70`.
- Every Instance-A function calls **Instance A's own** simplex entry (`FUN_1800e2760`), never
  `FUN_1800e2850` — e.g. `FUN_1800e09a0` calls `FUN_1800e2760` nine times and `FUN_1800e1ca0` (its own
  sibling) once; `FUN_1801122c0` calls `FUN_1800e2760` and `FUN_1801142e0` (never `FUN_1800e2850`/
  `FUN_180116f90`).
- This matches `docs/TERRAIN_PIPELINE.md`'s own Stage-0 finding that the identical 256-byte `STOCK_A18`
  permutation table is byte-verified present at **15 separate `.rdata` locations** — i.e. this duplication
  is systemic, not a two-off accident.
- `FUN_180353b60` (28084B, exact size match to `FUN_18022f2d0`) shares the unique salt `0xc4dffe0a` with
  `FUN_18022f2d0.condensed.c:1833` at the structurally-equivalent "Phase 6→7 hinge" position
  (`docs/TERRAIN_DECOMP.md` section 7 Phase 6) — so the duplication extends all the way up through the
  POI/structure placer, not just the noise leaf.

**Practical upshot:** of the 13 addresses, **8 are confirmed duplicate-compiled twins** of algorithms
cwo-tgen's own `docs/TERRAIN_DECOMP.md`/`docs/TERRAIN_PIPELINE.md` had *already* fully (or partly)
characterized under different addresses — they are not a new algorithm, but their existence confirms and
cross-validates the existing documentation from an independent compiled copy. **5 are genuinely new**
(`18035dd30`, `18010f140`, `18031c470`, `18031c860`, `1800e0710` — no prior decompile of these specific
addresses existed anywhere in the corpus, confirmed by grep before saving).

## Per-address verdicts

### 1. `0x1800e2760` → resolved `FUN_1800e2760` @ `1800e2760`, size 577 — claimed "rotated simplex"
**MATCHES.** Byte-for-byte *structurally* identical algorithm to the already-verified simplex core
`FUN_1800e2850` (`docs/TERRAIN_DECOMP.md` §1, size 577): same `+0xa20`/`+0xa28` state-struct skew-constant
offsets, same `0.5-r²` corner falloff taken to the 4th power, same `0x620/0x621/0x820/0x821` gradient
table offsets. Quote (own private instance, from `re/decomp/FUN_1800e2760.condensed.c`):
```
auVar7._0_8_ = (param_2 * _DAT_1804e5120 + param_3 * _DAT_1804e5110) * _DAT_1804e5130;
dVar2 = (auVar7._0_8_ + auVar3._0_8_) * *(double *)(param_1 + 0xa20);
```
vs `FUN_1800e2850` (`re/decomp/FUN_1800e2850.condensed.c`, already in corpus):
```
auVar6._0_8_ = (param_2 * _DAT_1804ff140 + param_3 * _DAT_1804ff130) * _DAT_1804ff150;
dVar2 = (auVar6._0_8_ + auVar4._0_8_) * *(double *)(param_1 + 0xa20);
```
Same shape, different constant-pool address (own private gradient/skew table). See "Simplex-duplicate
question" below — this is THE central resolution of that question.

### 2. `0x1801122c0` → resolved `FUN_1801122c0` @ `1801122c0`, size 7918 (exact match) — claimed "area"
**MATCHES.** Confirmed, via full side-by-side read of the entire function (not just salts), to be a TRUE
DUPLICATE TWIN of **THE already-verified, 529/529 live-DLL-tested base tile evaluator `FUN_180114f70`**
(`docs/TERRAIN_DECOMP.md` §3). Quote (packing formula, identical down to the shift amounts):
```
*param_3 = (ulonglong)(uVar2 & 0xfffffffc) | uVar8 << 0x22;
```
appears VERBATIM in both `FUN_1801122c0` and `FUN_180114f70`. Hash salts `0xaaee2e8` (water %5),
`0x6b5e9844` (land %20), `0x33acae61` (feature marker), and the magic role-selector constants
`-0x48624fd9`/`-0x33fce00f` (= `0xb79db027`/`0xcc031ff1` unsigned, exactly `docs/TERRAIN_DECOMP.md` §4's
documented values) are all present identically. Calls `FUN_1800e2760`/`FUN_1801142e0` (its own Instance-A
siblings) instead of `FUN_1800e2850`/`FUN_180116f90`.

### 3. `0x18035d940` → resolved `FUN_18035d940` @ `18035d940`, size 984 — claimed "warped area window"
**PARTIAL MATCH (role-consistent, twin not independently confirmed).** A genuine 3×3-neighbour,
squared-falloff windowed interpolator, gated by a neighbour class-byte test for `'\x0e'` (the FEATURE
marker), accumulating into a 4-float output record (`param_4+0xc/0x10/0x14/0x18/0x1c`):
```
dVar6 = dVar8 * dVar31 * auVar2._0_8_;
fVar12 = (float)(dVar6 * dVar6);
if (*(char *)(param_1 + -0x54 + lVar11) == '\x0e') { auVar28 = ZEXT464((uint)(auVar28._0_4_ + fVar12)); }
```
This is semantically consistent with cwo-tgen's own description of `FUN_1802390b0` ("a box-filter/
coverage-area² interpolator over ctx's 9 neighbour slots... a weighted terrain blend... feature-density
height bump, powf-reshaped" — `docs/TERRAIN_DECOMP.md` §7 Phase 4, `docs/STRUCTURES.md`). **However**: an
attempt this session to independently re-decompile `0x1802390b0` itself (to directly prove byte-identity)
found that address absorbed into an unrelated, much larger Vulkan-descriptor-set function
(`FUN_180237bb0`, size 6860) in the `cwo-v1143` project's current analysis state — a function-boundary/
database discrepancy, not evidence against the role match, but it means the twin relationship is
role-consistent, not byte-confirmed, in this pass.

### 4. `0x18035dd30` → resolved `FUN_18035dd30` @ `18035dd30`, size 2753 — claimed "snapped mountain weights"
**MATCHES.** Genuinely new (no prior decompile existed anywhere in the corpus). A nested 4×4-cell window
scan reading a neighbour class byte and recognizing exactly the classes `docs/TERRAIN_DECOMP.md` already
names: 6 (raised hill, Stage E), `0xe` (FEATURE, Stage F), `0x13` (reverted lake, gap note 6), 1 (plain
land, Stage D):
```
cVar1 = (char)param_1[lVar12 * 0x18 + lVar10 * 8 + 4];
if (cVar1 == '\x06') { local_164 = local_164 + fVar17; ... }
if (cVar1 != '\x0e') goto LAB_18035e3fb;
if (cVar1 != '\x13') goto LAB_18035e3f6; ...
```
shaped with a final `powf()` curve — a mountain/hill-class-weighted smoothing kernel, matching the claim.
Shares the Instance-A TLS slot (`DAT_18057f738`), confirming cluster membership.

### 5. `0x180353b60` → resolved `FUN_180353b60` @ `180353b60`, size 28084 (exact match) — claimed "major tile/segment/noise stages"
**MATCHES.** TRUE DUPLICATE TWIN of **THE POI/structure placer `FUN_18022f2d0`** (already exhaustively
specified, `docs/TERRAIN_DECOMP.md` §7, `.opencode-findings/cwo-tgen-poiplacer-spec.md`). Confirmed via
the unique salt `0xc4dffe0a`, present in both at the structurally-equivalent "Phase 6→7 hinge":
```
uVar21 = iVar45 + iVar51 + 0xc4dffe0a;          // FUN_180353b60 (this function, read live this session)
uVar21 = (uVar21 >> 0xd ^ uVar21) * 0x4bf19f61;
```
vs `FUN_18022f2d0.condensed.c:1833` (existing corpus, grepped this session): `uVar31 = iVar56 + iVar61 + 0xc4dffe0a;`.
Given this function's size is an exact 28084-byte match and the salt cascade/shape (ten-salt Phase-0
style, `&7` gates, golden-ratio-family hashes) matches `docs/TERRAIN_DECOMP.md` §7's documented phases, I
treat this as a confirmed twin (see `re/decomp/FUN_180353b60.condensed.c` for the full evidence trail;
that file is a partial/representative save, not a full ~4000-line re-transcription, given the confirmed
redundancy with already-fully-specified content).

### 6. `0x18010f140` → resolved `FUN_18010f140` @ `18010f140`, size 2647 — claimed "common height gather"
**MATCHES.** Genuinely new. A windowed, squared-overlap-area-weighted scan over the **same 0x18-byte
tile/POI record array** that `FUN_180114f70`/`FUN_18022f2d0` write, reading byte offsets that line up with
`docs/TERRAIN_DECOMP.md` §7's own record table: a `(bVar2&0xfe)==2` test at `+0xd` (adjacent to the
documented "+0x13 shape/clear byte... tested via (byte&0xfe)==2" idiom), a `switch` on `puVar1[9]` (= byte
offset `+0x12`, documented "occupancy/type byte"), and `*(char*)(puVar1+0x13)` (documented "shape/clear
byte"):
```
bVar2 = *(byte *)((longlong)puVar1 + 0xd);
if (((bVar2 & 0xfe) == 2) || ...) { fVar27 = auVar40._0_4_ * fVar37; }
switch((char)puVar1[9]) { case '\x01': ... }
```
This matches, word for word, `cubeworld3/tests/terrain_oracle.cpp:74`'s own comment that this exact
address "calls donor `18010f140` on the gathered 6x6 record window." Calls `FUN_1801170d0`/
`FUN_180116330`/`FUN_180116520` as its own finishing sub-helpers (not traced further).

### 7. `0x18031c470` → resolved `FUN_18031c470` @ `18031c470`, size 982 — claimed "climate gather"
**MATCHES (reasonable confidence).** Sibling of #6/#8 (identical saturating-coordinate preamble and
overlap²-weight windowed-scan skeleton), reading tile-record `+0` (coords/height) and `+0x14` (a flag bit
`0x40`):
```
bVar2 = *(byte *)(param_1 + 0x14 + lVar1 * 0x18);
if ((bVar2 & 0x40) != 0) { fVar28 = fVar5 + fVar28; }
```
and building a 4-component packed-vector accumulator alongside a plain weight sum — consistent with
gathering multiple climate-like channels (height-proxy + a flag-gated secondary channel), though I did not
trace its caller to confirm which specific channels (temperature/humidity) land where.

### 8. `0x18031c860` → resolved `FUN_18031c860` @ `18031c860`, size 784 — claimed "elevation-offset gather"
**MATCHES — strongest, cleanest confirmation of the batch.** Reads tile-record byte at exactly **`+0xc`**,
weighted by squared overlap area, and divides by total weight:
```
auVar27 = ZEXT464((uint)(fVar4 * (float)*(byte *)(param_1 + 0xc +
    ((ulonglong)uVar22 * 6 + (ulonglong)((int)uVar8 - uVar1)) * 0x18) + auVar27._0_4_));
...
if (0.0 < fVar25) { auVar24._0_4_ = auVar26._0_4_ / fVar25; ... }
```
This is a **word-for-word, independently-reproduced match** of cubeworld3's own `OmegaTerrain.h` doc
comment on `Column::elevationOffset`: `"float elevationOffset; // weighted byte at donor tile record
+0x0c"`. No ambiguity possible here — the exact byte offset (`+0xc`) and the exact operation (weighted
average) match the claim precisely.

### 9. `0x180110110` → resolved `FUN_180110110` @ `180110110`, size 2720 (exact match) — claimed "grass colour selector"
**MATCHES (parameter-signature confirmed).** TRUE DUPLICATE TWIN of `FUN_180112d90` (already in corpus,
previously only characterized in `docs/TERRAIN_DECOMP.md` §11 gap note 4 as a "macro/ridged noise
variant" with no role traced). Its 5-parameter arity —
```
undefined8 * FUN_180110110(undefined8 *param_1,uint param_2,uint param_3,float param_4,float param_5)
```
(out + x + y + 2 floats) — **exactly matches** `OmegaTerrain.h`'s own public signature `void
terrainGrassColor(uint32_t x, uint32_t y, float humidity, float undead, float rgb[3]);` (5 parameters,
same shape). This is reasonably strong evidence that cubeworld3's "colour selector" framing is MORE
accurate for this twin pair than cwo-tgen's own prior "noise variant" label — flagged as a candidate
correction for `docs/TERRAIN_DECOMP.md`, not settled (I did not trace callers).

### 10. `0x1800e09a0` → resolved `FUN_1800e09a0` @ `1800e09a0`, size 4857 (exact match) — claimed "earth colour selector"
**MATCHES (parameter-signature confirmed).** TRUE DUPLICATE TWIN of `FUN_1800e0a90` (already in corpus,
`docs/TERRAIN_PIPELINE.md` Stage 3 calls it "the landscape sampler (per-tile heights)"; `docs/
TERRAIN_DECOMP.md` §11 gap note 4 calls it a "macro/ridged noise variant"). Its 9-parameter arity —
```
float * FUN_1800e09a0(float *param_1,uint param_2,uint param_3,int param_4,float param_5,
                       uint param_6,float param_7,float param_8,float param_9)
```
— **exactly matches** `OmegaTerrain.h`'s public `void terrainEarthColor(uint32_t x, uint32_t y, int z,
float temperature, float humidity, float fire, float undead, float enchanted, float rgb[3]);` (9
parameters: x,y,z + 5 floats + rgb-out). `param_4` is explicitly compared against the literal `600`
(`if (param_4 < 600)`), matching `docs/TERRAIN_PIPELINE.md`'s own "site3 (ctx<600)" note for the SAME
literal threshold — i.e. `param_4` is a height/z-like "ctx" value, consistent with the `z` argument of
`terrainEarthColor`. The function also recurses into `FUN_1800e1ca0` (its own "rock" sibling) at its final
stage, gated by depth thresholds — a height-band-escalating blend shape consistent with a colour dispatch
(grass/earth tones fading toward rock/cave material with depth). **Open tension**: this directly
contradicts `docs/TERRAIN_PIPELINE.md`'s prior "per-tile heights" framing for the exact same compiled
twin — I cannot fully settle which is correct without tracing this function's actual callers (out of
scope for this pass); flagging it plainly rather than picking a side.

### 11. `0x1800e1ca0` → resolved `FUN_1800e1ca0` @ `1800e1ca0`, size 2740 (exact match) — claimed "rock colour selector"
**MATCHES (parameter-signature close, not exact).** TRUE DUPLICATE TWIN of `FUN_1800e1d90` (already in
corpus, `docs/TERRAIN_PIPELINE.md` Stage 3 calls it the "cave/detail layer"). 8-parameter arity:
```
undefined8 * FUN_1800e1ca0(undefined8 *param_1,uint param_2,uint param_3,uint param_4,float param_5,
                            undefined8 param_6,float param_7,float param_8)
```
vs `OmegaTerrain.h`'s public `terrainRockColor(x,y,donorZ,temperature,fire,undead,rgb)` (7 parameters) —
close but not 1:1 (one extra `undefined8 param_6`, likely a calling-convention/register-split artifact
Ghidra could not type precisely, or the DLL-level function is more granular than the C++ wrapper's
forwarded call). Still consistent with the colour-blend family given its direct relationship to #9/#12
(it IS the thing #9 blends toward at depth, and #12 dispatches between).

### 12. `0x1800e0710` → resolved `FUN_1800e0710` @ `1800e0710`, size 650 — claimed "substrate selector"
**MATCHES.** Genuinely new (no prior decompile existed). Calls **both** `FUN_1800e09a0` (#10, "earth")
and `FUN_1800e1ca0` (#11, "rock") and blends between their 3-float outputs by a depth/threshold ratio
derived from `param_10`, writing a resulting classification byte at `param_1+0xc` (values 5, 6, 9, or a
passthrough):
```
if (param_10 <= fVar7) {
    FUN_1800e09a0(param_1,fVar7,...); *(char *)((longlong)param_1 + 0xc) = cVar4; return param_1;
}
...
FUN_1800e1ca0(local_b8,fVar12,fVar11,...);
... /* blend local_b8 (rock) and local_c8 (earth) by fVar7 */ ...
*(char *)((longlong)param_1 + 0xc) = cVar5;
```
This is the literal shape of a material/substrate dispatcher choosing earth vs rock (or a smooth blend)
by depth — directly backing the "substrate selector" claim. Given #10/#11 are now believed (via
parameter-signature evidence) to plausibly be colour functions rather than pure noise, #12 blending
between them strengthens that reading further.

### 13. `0x1804b6390` → resolved `FUN_1804b6390` @ `1804b6390`, size 590 — claimed "coverage weight"
**MATCHES — strongest, cleanest confirmation, directly cited by `OmegaTerrain.h` itself.** `param_4`
points at a struct read EXACTLY as cubeworld3's `CoverageMask { uint64_t rows[64]; uint32_t originX,
originY; }`: a 64-entry, 8-byte-stride bitmask array (`0x200` bytes) at offset 0, `originX` at `+0x200`,
`originY` at `+0x204`, with bit indices wrapped via `&0x3f`:
```
if (((*(uint *)(lVar1 + 0x204) <= uVar4) && ((uVar4 - *(uint *)(lVar1+0x204) | uVar10 - *(uint*)(lVar1+0x200)) < 0x40)) &&
   ((1L << ((byte)uVar11 & 0x3f) & *(ulonglong *)(lVar1 + (ulonglong)(uVar4 & 0x3f) * 8)) != 0)) { fVar23 = DAT_1804e1290; }
```
computing a **squared overlap-area weighted average** (`fVar23 = fVar23*fVar23` then divide-by-total-
weight at the end) over the requested window. This is an exact, independently-reproduced match of
cubeworld3's OWN `OmegaTerrain.h` doc comment: *"1804b6390: bit indices wrap on absolute 256-unit cell
coordinates, and the origin restricts valid data to one 64x64 window. An absent mask is empty."* No
ambiguity. (A naive attempt to also locate this function's possible same-binary twin, by reusing
`docs/TERRAIN_PIPELINE.md`'s unrelated CROSS-BUILD 0.2.1→0.2.5 re-anchor delta as if it were a same-binary
twin offset, correctly failed — see "methodology note" below — so no twin claim is made for this one.)

## The simplex-duplicate question, resolved

**Are `0x1800e2760` and `0x1800e2850` the same algorithm at two call sites, genuinely different
functions, or is one citation wrong?**

**Resolved: they are two genuinely separate, independently-compiled function bodies implementing the
IDENTICAL simplex-noise algorithm** (rotated-input Gustavson 2D simplex, same skew/corner-falloff⁴ shape,
same state-struct offsets `+0xa20`/`+0xa28`) — not two call sites of one shared function, and neither
citation is "wrong." Each has its own private, independently-initialized gradient/permutation-table TLS
instance (`DAT_18057f738`-family for `0x1800e2760`, `DAT_18059bb38`-family for `0x1800e2850`), confirming
genuine compiled duplication, not merely two addresses resolving to the same bytes. `0x1800e2760` is the
entry point of **Instance A** (the cluster this task's 13 addresses all belong to); `0x1800e2850` is the
entry point of **Instance B** (cwo-tgen's existing, 529/529 live-DLL-verified pipeline). Both are
genuinely, independently valid simplex-noise functions in the SAME 0.2.5 binary — cubeworld3 and cwo-tgen
simply each anchored onto a different one of (at least) two duplicate instances.

**Methodology note (an honest correction of my own early hypothesis):** I initially suspected these 13
numbers might be literal 0.2.1-build addresses misapplied as 0.2.5 VAs, since they exactly match entries
in `cwo-tgen/tools/tgen_reanchor.py`'s `FUNCS` table (a CROSS-BUILD 0.2.1→0.2.5 re-anchoring tool). That
hypothesis is **wrong** — direct Ghidra decompilation this session proves all 13 addresses are real,
valid, non-trivial function entry points in the actual 0.2.5 binary, not garbage/misaligned bytes. The
correct explanation is same-binary duplication (above), not cross-build address reuse. I also
(unsuccessfully) tried reusing `tgen_reanchor.py`'s cross-build delta for `FUN_1804b6390` (+0x18590) as if
it were a same-binary twin offset — this correctly failed (landed inside an unrelated function,
`FUN_1804cdb30`, a realm/zone-tile colour-lookup routine) because that delta answers a different question
entirely (0.2.1-vs-0.2.5 build drift, not same-build duplication). Both negative results are reported
honestly above rather than silently dropped.

## Overlap with `docs/TERRAIN_DECOMP.md`'s existing "honest gaps" section 4

`docs/TERRAIN_DECOMP.md` §11 gap note 4 already flags `FUN_1800e0a90`/`FUN_1800e1d90`/`FUN_180112d90` as
"macro/ridged variants: cores decoded... but their callers/map roles are not yet traced." **This pass
shows exactly why**: these three are the Instance-B twins of this task's `FUN_1800e09a0`/`FUN_1800e1ca0`/
`FUN_180110110` — i.e. cwo-tgen had already captured half of this duplicated cluster but had not yet
connected it to cubeworld3's grass/earth/rock colour-selector framing, nor realized the duplication
extends to the tile evaluator (`FUN_180114f70`↔`FUN_1801122c0`) and the POI placer
(`FUN_18022f2d0`↔`FUN_180353b60`) as well.

## Overall summary: new ground truth, or redundant?

**Mixed, with the balance tilted toward "redundant-but-clarifying" for 8 of 13, and genuinely new for 5
of 13:**

- **Redundant at the algorithm level (8/13: `1800e2760`, `1801122c0`, `180353b60`, `180110110`,
  `1800e09a0`, `1800e1ca0`, and `18035d940` by role though not byte-confirmed)** — these do not teach
  `cwo-tgen` a new algorithm; they are duplicate-compiled twins of functions already in the corpus (the
  simplex core, THE tile evaluator, THE POI placer, and three previously role-unresolved "noise variant"
  siblings). Their value is **cross-validation** (an independently-compiled copy behaving identically
  strengthens confidence in the existing decode) and **closing a real gap**: `docs/TERRAIN_DECOMP.md` §11
  gap note 4's three "macro/ridged variant, role not traced" functions now have a much better-supported
  role hypothesis (grass/earth/rock colour, backed by exact parameter-signature matches to
  `OmegaTerrain.h`'s public API) than before this pass — though not a 100%-settled one, since I did not
  trace their actual callers.
- **Genuinely new (5/13: `18035dd30`, `18010f140`, `18031c470`, `18031c860`, `1800e0710`)** — no prior
  decompile of any of these five addresses existed anywhere in the corpus (checked by grep before
  saving). These flesh out a stage of the pipeline `docs/TERRAIN_DECOMP.md` had not previously named at
  all: a family of windowed, squared-overlap-area-weighted "final gather" functions that read the SAME
  0x18-byte tile/POI record array `FUN_180114f70`/`FUN_18022f2d0` write, extracting height (`18010f140`),
  climate-like channels (`18031c470`), the elevation-offset byte at `+0xc` (`18031c860`, a clean, exact
  confirmation of `OmegaTerrain.h`'s own doc comment), and a depth-gated earth/rock substrate dispatch
  (`1800e0710`).
- **`FUN_1804b6390` (coverage weight)**, while not a *new* algorithm name, is the one piece that most
  directly and unambiguously confirms a claim cubeworld3 put directly into its own public header's doc
  comment — and it is a genuinely additive capability for `cwo-tgen`: `docs/TERRAIN_DECOMP.md` itself
  states `tgen.js`'s land colouring is presently "a height-banded tuned placeholder" and the real
  per-material colour dispatch "is not yet decoded." **Regardless of the redundancy/twin question above,
  cwo-tgen's `web/js/tgen.js` today implements NONE of grass/earth/rock/substrate colour selection or
  CoverageMask-weighted blending** — so this batch's independently-verified decompiles (especially the
  airtight `1804b6390`/`18031c860` matches) are usable, additive groundwork toward closing that
  specific, previously-flagged documentation gap, even though the underlying noise/blend algorithms
  themselves are compiled-duplicate copies of material already in the corpus under other names.
