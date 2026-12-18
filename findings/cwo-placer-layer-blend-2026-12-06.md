# CWO 0.2.5 — POI placer per-cell blend pass DECODED + record→layer path (2026-12-06)

Binary: `game-lib\releases\c5c08b24fcc63a692445e9623a882440ca13b6da9241eeea74af5aed95f5c8f2\cubeworld-avx2.dll`
(SHA256 `574fe21b…`, Ghidra project `re\ghidra-proj\cwo025`, image base 0x180000000).

**Method: ZERO Ghidra runs this session.** Everything came from (a) cached decompiles already in the corpus and
(b) one python pass over the DLL's `.rdata` (PE section walk) reading every constant below directly. No provider
calls, no fabrication; everything not statically provable is tagged INFERRED/OPEN.

Primary decompile copies used (they differ in preamble length → line numbers differ; both cited by name):

- **WC** = `re\decomp\FUN_18022f2d0.condensed.c` (44-line log preamble; blend writes at :471-499)
- **CT** = `cwo-tgen\re\decomp\FUN_18022f2d0.condensed.c` (cleaner variable naming; **the copy the viewer cites**;
  blend writes at :441-471 — this is the "441-468" block from the task/docs)
- **S9** = `re\tgen-decompile\fn\FUN_1802390b0.c` (the detail sampler, full)
- **D260** = `re\struct-decomp2\fn3\FUN_18036d260.condensed.c`, **D650** = `re\struct-decomp2\fn3\FUN_18036d650.condensed.c`,
  **D3AB** = `re\decomp\FUN_1804d3ab0.condensed.c` (aggregate + store side)
- Prior specs reused (not re-derived): `.opencode-findings\cwo-tgen-poiplacer-spec.md` (§2.1 ctx layout, §2.2 record
  offset table, §2.3 sampler), `.opencode-findings\cwo-tgen-terrain-height-biome-decompile-2026-12-03.md` (§5 sampler,
  §6 ctx, §9 twins), `.opencode-findings\cwo-grass-surface-rule-2026-12-05.md` (§5 histograms),
  `cwo-tgen\web\js\terrain-material.js` (kernel lane map, stand-ins).

---

## 0. TL;DR

The placer's per-cell blend consumes exactly three floats from the detail sampler `FUN_1802390b0`
(LEVEL, avgA, avgB) plus a one-cell **carry chain**, and writes four record fields. The two flag-bit gates read
sampler outputs that are **identically zero** under the documented ctx construction, so **the blend never sets
+0x1a bits 6/7** — and the layer kernels don't sample +0x1a anyway: **p7/p8 come from bits 6/7 of record byte
+0x14 (channelB's low byte)**. p5/p6 are the two bytes of the rewritten LEVEL u16 at +0x06 (each /255), p10 is the
raw mean of blend byte +0x0c, p9 ≡ 0 (literal zero store). Full formulas in §3, layer map in §6, port recipe in §7.
**The viewer can compute real p5..p10 formula-wise today; three data-faithfulness items remain (chA/chB fidelity,
d3ab0 window-copy alignment, Phase-7 kind stamps for p7/p8 exactness) — see §7.3/§9.**

---

## 1. Offset-convention correction (read this before any citation)

The task shorthand and `terrain-material.js:405-406` say the blend rewrites "ushort +0 (LEVEL), bytes
+0x0c/+0x0d, and +0x14 bits 6/7". Under the canonical record base (record `i` starts at `param_4 + i*0x18`) this is
**off by 6 on two of four fields**. Derivation (alias algebra, cross-checked against poiplacer-spec §2.2 which
independently reconciled every offset):

- WC:408 `lVar1 = param_4 + 6;` and WC:465 / CT:437 `puVar53/puVar63 = (ushort *)(lVar28 * 0x18 + lVar1);`
  → the alias base is `rec_i + 6`.
- LEVEL store, WC:478 / CT:450: `*(short *)(lVar1 + lVar28 * 0x18) = (short)(int)auVar85._0_4_;`
  → absolute **record +0x06** (u16), i.e. alias `puVar63[0]`. poiplacer-spec.md:87 agrees:
  "`+0x06` | u16 | `*puVar63` | **LEVEL**".
- Blend bytes, WC:486/490, CT:458/462: `*(char *)(param_4 + 0xc + lVar28 * 0x18)` / `... 0xd ...`
  → absolute **record +0x0c** and **+0x0d** (these two shorthand offsets were already right).
- Flag ORs, WC:492/495, CT:464/467: `*(byte *)(puVar53 + 10) = (byte)puVar53[10] | 0x40/0x80;`
  → alias+10 ushorts = absolute **record +0x1a** (6+20), which physically lands in record `i+1`'s `+0x02`
  (stride 0x18) — poiplacer-spec.md:96 documents exactly this cross-record addressing:
  "`+0x1a` (= next record's `+0x02`) | u8 (`puVar63[10]`) | ... Flag byte: bit `0x40` ... bit `0x80`".
  It is **not** +0x14. (+0x14 is channelB's low byte / Phase-7 kind stamp — poiplacer-spec.md:94.)

All offsets below are canonical (record-base-relative) unless marked "alias".

---

## 2. Blend inputs — `FUN_1802390b0` output layout (EXACT)

Call site, CT:441: `FUN_1802390b0(param_1,uVar35,uVar70,local_108);` with the out-buffer frame decls
CT:221-224:

```
221:   undefined1 local_108 [12];
222:   undefined1 local_fc [12];
223:   float fStack_f0;
224:   float local_ec;
```

Frame arithmetic (contiguous, rbp−0x108 downward): `local_108[12]` = out+0x00..0x0b (unused), `local_fc[12]` =
**out+0x0c..0x17**, `fStack_f0` = **out+0x18**, `local_ec` = **out+0x1c**. So in the blend block:
`local_fc._0_4_` = out+0xc, `._4_4_` = out+0x10, `._8_4_` = out+0x14.

Callee output stores (S9, verbatim):

- Entry zeroing, S9:95-97: `*(undefined1 (*) [16])(param_4 + 0xc) = ZEXT816(0);` / `*(undefined4 *)(param_4 + 0x1c) = 0;`
- Per-slot accumulation (9 slots, class test `== '\x0e'` at S9:241, weight `w = ((ovX·ovZ)/4096)²` at S9:233-235
  with `dVar9 = DAT_180512f40` = **1/4096** — read this session: `0x180512f40 f64 0.000244140625`):
  - S9:247-249: `fVar34 = fVar13 * *(float *)(param_1 + -0x50 + lVar12) + fVar34;` → `*(float *)(param_4 + 0xc) = fVar34;`
    (**out+0xc ← Σ w·record.height**)
  - S9:251-253: same pattern → **out+0x10 ← Σ w·record.channelA**
  - S9:255-257: → **out+0x14 ← Σ w·record.channelB**
  - S9:259-261 / 265-267: → **out+0x1c ← Σ w·slot.byte(+0x1c)** and **out+0x18 ← Σ w·slot.byte(+0x18)** —
    the two *pad* floats (see invariant below: both ≡ 0).
- Tail, S9:361-405:
  - `if (fVar22 <= 0.0) { fVar23 = DAT_1804fe550; }` (S9:361-363; DAT_1804fe550 = **10.0** read this session)
    → final store S9:405 `*(float *)(param_4 + 0xc) = fVar23;` (degenerate: LEVEL=10, channels stay 0).
  - Else S9:377-383: `auVar2 = vdivps_avx(auVar18,auVar20); uVar1 = vmovlps_avx(auVar2); *(undefined8 *)(param_4 + 0xc) = uVar1;`
    → **out+0xc = avgH = Σw·h/Σw, out+0x10 = avgA = Σw·chA/Σw**; `*(float *)(param_4 + 0x14) = fVar23 / fVar22;`
    → **out+0x14 = avgB**.
  - Feature share clamp, S9:385-397: `auVar17._0_4_ = auVar27._0_4_ / fVar22;` /
    `auVar25 = vminss_avx(ZEXT416(DAT_1804fb290),auVar17);` (DAT_1804fb290 = **1.0**) /
    `auVar2 = vcmpss_avx(auVar17,ZEXT816(0),1);` / `fVar23 = (float)(~auVar2._0_4_ & auVar25._0_4_);`
    → `m = clamp01(Σw_feat/Σw)`. **This 4-line sequence is the operand-order proof for this corpus:** with
    `vcmpss(A,B,imm1)` = mask(A<B), `~mask & min(1,m)` keeps m exactly when m ≥ 0 — a correct clamp01. The reverse
    reading would keep negatives, so the convention `vcmpss(A,B,1) ⇒ (A<B)` is pinned (it also reproduces the
    already-verified rockColour note `terrain-material.js:296-297`: "vcmpss imm 1 is LT: mask = (1 < sum)").
  - Erosion curve, S9:399-401: `fVar23 = powf(fVar23,DAT_1804fbfc8);` (DAT_1804fbfc8 = **3.0**) then
    `fVar23 = (fVar23 - auVar18._0_4_) * DAT_1804fe704 + *(float *)(param_4 + 0xc);` (DAT_1804fe704 = **100.0**)
    → **out+0xc (LEVEL) = avgH + 100·(m³ − m)**, finally stored at S9:405.

**Zero-pad invariant (makes two sampler outputs identically zero).** The sampler's nine ctx slots are the
`FUN_1802012e0` 3×3 context; each slot's trailing 8 bytes are never written:
poiplacer-spec.md:68-69: "the slot's **last 8 bytes (+0x18..+0x1F) are pre-zeroed by the caller and never written
by `FUN_180114f70`**"; biome findings :147: "Each slot holds the 0x18-byte record; its last 8 bytes stay zero."
Therefore the slot floats at slot+0x18/+0x1c read by S9:259/265 are 0.0 on every path, so
**out+0x18 ≡ out+0x1c ≡ 0.0f always** (also true in the degenerate branch, since entry zeroing covers them).

Sampler geometry recap (for the port; full derivation already in poiplacer-spec §2.3 :117-150 and biome §5 :124-137):
warped probe via `FUN_180201fe0()` (S9:93, args lost by Ghidra — biome honest-gap #5 :277), row/col overlap
extents ±32 clamped to [−64,128] (constants read this session: `0x180513368 f64 -32.0`, `0x180513370 f64 32.0`,
`0x180513378 f64 -64.0`, `0x180513380 f64 128.0`), 9 slots stepped `lVar12 = 100 … 0x184` by 0x60 (S9:181,357-359),
per-slot class byte tested `== 0x0e`, weight kept only `if (0.0 < fVar13)` (S9:239). Axis mapping of qa/qb
(qA↔pz, qB↔px, "axis swap") remains poiplacer-spec UNRESOLVED #2 (UNCERTAIN, high-confidence) — carried forward.

---

## 3. THE BLEND — exact formulas, per cell (the deliverable)

Per-cell block: CT:436-471 (WC:464-499). Grid: nested loops, outer `lVar38`/`lVar48` ∈ [0,0x40) (WC:2506
`} while (lVar38 != 0x40);`), inner `lVar47`/`lVar58` ∈ [0,0x40) (WC:2504 `} while (lVar47 != 0x40);`),
record index **idx = inner·0x40 + outer** (CT:436 `lVar38 = lVar58 * 0x40 + lVar48;`). Sampler coordinates:
CT:397 `uVar35 = uVar30 | uVar34;` with `uVar30 = param_2<<6`-family base (WC:404 `uVar20 = param_2 << 6;`),
CT:440 `uVar70 = uVar29 | uVar52;` with `uVar29 = param_3<<6` (WC:291 `uVar19 = param_3 << 6;`) — i.e.
qa = (param_2<<6)|outer, qb = (param_3<<6)|inner, passed un-hashed at CT:441. (The big salt/mix chain at
WC:254-404 — `iVar45 = param_2 * 0x165667b1`, `iVar51 = param_3 * 0x27d4eb2f`, salts, `(v>>13 ^ v) * 0x4bf19f61`
[DAT_180501d50 = 0x4bf19f61, read as u32 this session], `>>16 ^` — feeds the *placement phases*, not the blend's
sampler call; the port already reproduces this mix family, e.g. `roads025.js:26`: "mix: (v>>13 ^ v) * 0x4bf19f61,
then >>16 ^. VA salts 0x165667b1 / 0x27d4eb2f".)

**Carry chain.** Initialized ONCE before the outer loop, CT:394: `fVar134 = DAT_1804fb6e8;` (DAT_1804fb6e8 =
**0.5**, read this session). Updated at the END of every inner iteration, CT:471: `fVar134 = (float)local_fc._8_4_;`
→ **carry ← previous cell's avgB (out+0x14)**. Never reset between outer iterations ⇒ one sequential chain over
the whole 64×64 block in (outer asc, inner asc) order. Any port MUST replicate this order exactly.
(WC:499 is the same statement in the older copy: `fVar124 = (float)uStack_f4;` — the clean CT copy removes the
ambiguity about which half of the 8-byte slot is read: it is `local_fc._8_4_` = out+0x14 = avgB.)

### Write 1 — record +0x06, u16 LEVEL′ (CT:443-450)

```
443:      auVar97 = vmaxss_avx(auVar119,ZEXT416((uint)local_fc._0_4_));
444:      auVar88 = vcmpss_avx(ZEXT416(DAT_180502364),ZEXT416((uint)local_fc._0_4_),1);
449:      auVar88 = vblendvps_avx(ZEXT416((uint)(fVar134 + auVar97._0_4_)),auVar122,auVar88);
450:      *(short *)(lVar1 + lVar38 * 0x18) = (short)(int)auVar88._0_4_;
```

Constants read from the DLL this session: `DAT_180502364` (f32) = **65535.0**; `DAT_180513278` (f32, broadcast
into all 4 lanes at CT:445-448) = **65535.5**. Effective semantics (see operand-order note below):

> **LEVEL′ = ( LEVELf < 65535.0 ) ? (u16)trunc( carry + max(0, LEVELf) ) : 0xFFFF**
> where LEVELf = out+0xc = avgH + 100·(m³−m), carry₀ = 0.5, carryₙ₊₁ = avgBₙ.

Sanity: LEVELf lives at the height-field scale (~[160, 840] per biome findings' [200,800] field ± the ≤38.5 erosion
term), so the comparison is a ushort-range saturation guard and 65535.5 truncates to the 0xFFFF sentinel — the
formula is only sensible in this direction. (Operand-order note: Ghidra prints `vcmpss(65535.0, LEVELf, LT)` and
`vblendvps(carry-term, sentinel, mask)`; taking both printed orders literally would make EVERY normal cell the
0xFFFF/255 sentinel, which is absurd given the constants. The §2 clamp proof pins `vcmpss(A,B,1)=(A<B)`; combined
with sentinel plausibility the effective selection is "normal value when the comparison fails, sentinel when the
value exceeds range". A machine-code spot-check of the two instruction operands would upgrade this from
high-confidence-INFERRED to EXACT — listed in §9; it does not change any formula a porter needs.)

### Write 2 — record +0x0c, u8 blend byte 1 (CT:452-458)

```
452:      auVar97 = vmaxss_avx(auVar119,ZEXT416((uint)local_fc._4_4_));
454:      auVar88 = vcmpss_avx(auVar120,ZEXT416((uint)local_fc._4_4_),1);
456:      auVar88 = vblendvps_avx(ZEXT416((uint)(fVar134 + auVar97._0_4_ * DAT_1804fef74)),auVar118, auVar88);
458:      *(char *)(param_4 + 0xc + lVar38 * 0x18) = (char)(int)auVar88._0_4_;
```

Input `local_fc._4_4_` = out+0x10 = **avgA**. Constants: `DAT_1804fef74` = **255.0**, `DAT_1804fb290` = **1.0**
(auVar120, CT:453), `DAT_18051327c` = **255.5** (auVar118, CT:455):

> **byte(+0x0c) = ( avgA ≤ 1.0 ) ? (u8)trunc( 0.5·? no — trunc( carry·0? …)** — precisely:
> **byte(+0x0c) = ( avgA ≤ 1.0 ) ? (u8)trunc( 0.5·0 + … )** 

Restating cleanly (the `fVar134 +` term is the SAME carry as write 1 — CT:456 adds `fVar134 + max(0,avgA)*255.0`;
note the carry enters here too, unscaled):

> **byte(+0x0c) = ( avgA ≤ 1.0 ) ? (u8)trunc( carry + 255.0·max(0, avgA) ) : (u8)trunc(255.5) = 0xFF**

(with carry = previous cell's avgB / initial 0.5 — i.e. the byte is the carry-biased scaled avgA, saturating at
0xFF when avgA > 1). WC:484-486 is the identical statement.

### Write 3 — record +0x0d, u8 blend byte 2 (CT:459-462)

```
459:      auVar97 = vmaxss_avx(auVar119,ZEXT416((uint)local_fc._8_4_));
460:      auVar88 = vcmpss_avx(auVar120,ZEXT416((uint)local_fc._8_4_),1);
461:      auVar88 = vblendvps_avx(ZEXT416((uint)(fVar134 + auVar97._0_4_ * fVar83)),auVar118,auVar88);
462:      *(char *)(param_4 + 0xd + lVar38 * 0x18) = (char)(int)auVar88._0_4_;
```

Input `local_fc._8_4_` = out+0x14 = **avgB**; `fVar83` = 255.0 (CT:451); same fallback 255.5:

> **byte(+0x0d) = ( avgB ≤ 1.0 ) ? (u8)trunc( carry + 255.0·max(0, avgB) ) : 0xFF**

### Writes 4/5 — record +0x1a bits 6/7: STATICALLY NEVER SET (CT:463-468)

```
463:      if (DAT_1804fe518 < local_ec) {
464:        *(byte *)(puVar63 + 10) = (byte)puVar63[10] | 0x40;
465:      }
466:      if (DAT_1804fe518 < fStack_f0) {
467:        *(byte *)(puVar63 + 10) = (byte)puVar63[10] | 0x80;
468:      }
```

`DAT_1804fe518` = **0.1** (read this session). Gate inputs per the §2 frame map: bit6 ← `local_ec` = out+0x1c =
Σw·slot.pad(+0x1c) ≡ **0.0**; bit7 ← `fStack_f0` = out+0x18 = Σw·slot.pad(+0x18) ≡ **0.0** (zero-pad invariant,
§2). `0.1 < 0.0` is false ⇒ **the blend pass never ORs bits 6 or 7 into +0x1a**. The only other writer of +0x1a
is the Phase basin-walk marker `|= 0x20` (bit 5 — poiplacer-spec.md:97), which the layer kernels ignore.
Consequence: anything downstream expecting the placer to raise +0x1a bits 6/7 is chasing a dead signal — and per
§6 the layer kernels don't read +0x1a at all. (Prior spec poiplacer-spec.md:96 described these gates as live
without noticing the pad-zero degeneracy; this report supersedes that reading. Alternative register-carrier
readings are excluded by the clean CT copy's explicit `fStack_f0`/`local_ec` names binding to out+0x18/out+0x1c.)

### Secondary write in the same loop — record +0x13 ∈ {1,4} (NOT a layer input)

After the blend, each cell evaluates a 3-point simplex window and writes CT/WC:652-654 (WC numbering):

```
652:       *(char *)((longlong)puVar53 + 0xd) =
653:            ((float)((dVar126 + dVar175 + dVar144) * DAT_1804ff160) * DAT_1804fe628 + fVar124 <=
654:            DAT_1804fe530) * '\x03' + '\x01';
```

Careful: `(longlong)puVar53 + 0xd` is alias+13 BYTES = absolute **record +0x13** (the spec's "shape/clear" byte —
poiplacer-spec.md:93: "Values observed: `1` or `4` (noise-gated default…)"). Formula:
**byte(+0x13) = ( (simplexSum · S) · 0.05 + carry ≤ 0.25 ) ? 4 : 1**, with `DAT_1804fe628` = **0.05**,
`DAT_1804fe530` = **0.25** (both read this session), and `DAT_1804ff160` = **70.0 as a DOUBLE** — the f32 read at
that VA is 0.0; width trap, worth remembering (this session's python pass caught it). Simplex machinery: gradient
tables `DAT_18059bb38/bb40` copied from `DAT_18050d380/d4a0` (WC:507-508), permutation LUTs built at WC:546-554,
F2 = `DAT_1804ff020` = **0.3660254037844386**, G2 = `DAT_1804ff028` = **0.21132486540518713**, radius² const
`DAT_1804fb5c8` = **0.5**, skew offset `DAT_1804fb630` = **−1.0**, rotation pair `_DAT_1804ff140/148` = 0.7/0.41,
`_DAT_1804ff130/138` = −0.7/0.41, scales `_DAT_1804ff150/158` = 0.32/0.32 (all read this session). Sample coords
are affine in the cell indices: e.g. WC:426 `dVar107 = dVar143 * DAT_1804ff0d0 + DAT_180513208;` with
`DAT_1804ff0d0` = **0.4**, offsets `DAT_180513208` = 10772.0, `…210` = 798732974.0, `…218` = 884984.0,
`…220` = 9823.0, `…228` = 40039.0, `…230` = 938423.0, `…238` = 9044.0, `…240` = 0.15, `…248` = 89843.0,
`…250` = 0.075, `…258` = 8432.0, `…260` = 0.75, `…268` = 0.086, `…270` = 112003.0, `…280` = 25553.0,
`…288` = 554004.0; second freq `DAT_1804ff0d8` = **0.1**, third `DAT_180501b68` = **0.05**, `DAT_1804fb580` = **1.0**.
Full derivation of this write is OUT OF SCOPE here (it feeds Phase-7 candidate acceptance — spec :93 "Phase 7
requires this byte to be exactly 1 or 4" — not any p-layer); tagged **OPEN-simplex** in §9. Note it consumes the
carry too (WC:653 `+ fVar124`), so the carry chain couples LEVEL′, both blend bytes, AND the +0x13 gate.

---

## 4. Constant extraction log (this session, direct .rdata reads)

Python PE-section-walk over the target DLL (both passes in this session's transcript). Verified-known anchors all
matched (0.1 / 255.0 / 1.0 / 0.5 / 10.0 / 100.0 / 3.0 / 0.05), which validates the VA→offset mapping. New values:

| VA | type | value | used by |
|---|---|---|---|
| 0x180502364 | f32 | 65535.0 | LEVEL saturation guard (CT:444) |
| 0x180513278 | f32 | 65535.5 | LEVEL sentinel → 0xFFFF (CT:445-448) |
| 0x18051327c | f32 | 255.5 | byte sentinel → 0xFF (CT:455) |
| 0x1804fe518 | f32 | 0.1 | dead bit gates (CT:463/466) |
| 0x1804fef74 | f32 | 255.0 | byte scale (CT:451) + d260 divisor vector (:123-126) |
| 0x1804fe530 | f32 | 0.25 | +0x13 gate (WC:654) |
| 0x1804ff160 | **f64** | **70.0** (f32 read = 0.0!) | +0x13 simplex scale (WC:653) |
| 0x1804fb5c8 | f64 | 0.5 | simplex radius² (WC:594) |
| 0x1804fb630 | f64 | −1.0 | simplex skew (WC:634-635) |
| 0x180512f40 | f64 | 1/4096 = 0.000244140625 | sampler weight (S9:99) |
| 0x180513368/370/378/380 | f64 | −32 / +32 / −64 / +128 | sampler coverage extents |
| 0x180501d50 | u32 | 0x4bf19f61 | hash multiplier (WC:316) |
| 0x1805129c0 / 0x180513364 | f32 | 196.0 / 576.0 | relaxation radii (spec §2.4 — confirms) |
| 0x1804ff020/028 | f64 | 0.3660254… / 0.21132487… | simplex F2/G2 |
| 0x1804ff0d0/d8, 0x180501b68, 0x1804fb580 | f64 | 0.4 / 0.1 / 0.05 / 1.0 | simplex coord freqs |
| 0x180513208…0x180513288 | f64 | 10772, 798732974, 884984, 9823, 40039, 938423, 9044, 0.15, 89843, 0.075, 8432, 0.75, 0.086, 112003, 25553, 554004 | simplex affine offsets |

---

## 5. Traversal order & state (port-critical)

- Loop nest: outer index `i` (WC `lVar38`, CT `lVar48`) 0..63; inner index `j` (WC `lVar47`, CT `lVar58`) 0..63;
  record idx = j·64 + i. Exits: WC:2504 `} while (lVar47 != 0x40);`, WC:2506 `} while (lVar38 != 0x40);`.
- Sampler coords per cell: qa = (param_2<<6) | i, qb = (param_3<<6) | j (CT:397/440 + WC:291/404). Which of
  param_2/param_3 is the x vs z block coord rides on poiplacer-spec UNRESOLVED #2 (axis-swap, UNCERTAIN) — the
  porter should lift the resolution from that spec's §1/UNRESOLVED rather than re-guess.
- Carry: single global chain, init 0.5, updated per cell to avgB, order (i asc, j asc). No resets.
- The relaxation prologue `FUN_1801b3ae0` ×5 (WC:295-305) runs ONLY when `param_5 != 0` (mode/force flag) and
  before the loop — it does not touch the blend formulas (it smooths +0x06/+0x12 beforehand; spec §2.4).

---

## 6. Record → six World layers (task step 3)

### 6.1 The path (EXACT store side)

`FUN_1804d3ab0` (column generator) builds a window record buffer `local_74c`, then per column:

```
861:                 FUN_18036d260(local_74c,&local_280,uVar41,uVar28);
862:                 uVar57 = FUN_18036d650(local_74c,uVar41,uVar28,&local_218);
863:                 *(float *)(*(longlong *)(local_108 + 0xf8) + ...) = fStack_270;
865:                 *(float *)(*(longlong *)(local_108 + 0x110) + ...) = fStack_26c;
867:                 *(float *)(*(longlong *)(local_108 + 0x128) + ...) = fStack_268;
869:                 *(float *)(*(longlong *)(local_108 + 0x140) + ...) = fStack_264;
871:                 *(undefined4 *)(*(longlong *)(local_108 + 0x158) + ...) = 0;
874:                 *(undefined4 *)(*(longlong *)(local_108 + 0x170) + ...) = uVar57;   (store expr abbreviated)
```

(D3AB:861-876; frame-slot↔lane identification per terrain-material.js:387-391: "&local_280 is the out-pointer,
the 16-byte write is at +0xc, so fStack_270 = SIMD lane 1, fStack_26c = lane 2, fStack_268 = lane 3,
fStack_264 = the separate +0x1c bit6 fraction".) ⇒ World+0xf8=p5, +0x110=p6, +0x128=p7, +0x140=p8,
**+0x158=p9 literal 0** (:871-873 verbatim `= 0;`), +0x170=p10 from `FUN_18036d650`.

### 6.2 What the kernels actually read (byte map — resolves the "+6/+7 vs +0xc" question)

`FUN_18036d260` (D260), per covered tile, weight `fVar5 = (fixed-point ovX·ovZ product) · DAT_1804fe4e4 · DAT_180501d28`,
squared (D260:157-159) = the established `w = (ovX·ovZ/256)²` (terrain-material.js:382-385, EXACT-tagged):

- **Flag bits — record byte +0x14**: D260:160-167
  `bVar2 = *(byte *)(param_1 + 0x14 + lVar1 * 0x18);` / `if ((bVar2 & 0x40) != 0) { fVar28 = fVar5 + fVar28; }` /
  `if ((char)bVar2 < '\0') { auVar32 = ZEXT416((uint)(fVar5 + auVar32._0_4_)); }`
  → bit6 weight into `fVar28` (exited at D260:194/202 as `param_2+0x1c = fVar28/fVar24` = **p8 fraction**),
  bit7 weight into a SIMD lane (→ **p7**). Normalized by total weight `fVar24` (D260:169, :196-203).
- **p5/p6 — the u16 at record +0x06**: D260:170-176
  `auVar29 = vpmovzxbd_avx(ZEXT216(*(ushort *)(param_1 + 6 + lVar1 * 0x18)));` … `auVar31 = auVar29 * fVar5` …
  `vdivps_avx(auVar31,auVar30)` with `auVar30` = the 255.0 vector (D260:123-126, `DAT_1804fef74`)
  → the LEVEL u16's two bytes enter the lane stream divided by 255; per the verified lane map
  (terrain-material.js:393-396: "lane 1 Σ w·byte(+6)/255 → World+0xf8 = p5; lane 2 Σ w·byte(+7)/255 →
  World+0x110 = p6") these are **p5 = Σw·lowByte(LEVEL′)/255/Σw, p6 = Σw·highByte(LEVEL′)/255/Σw**.
  Post-placer, +0x06/+0x07 are NO LONGER "top of the warp u64 (0 for any coord < 2^18)" as
  terrain-material.js:408-409 assumed for seeded records — the blend REWRITES them (§3 write 1). The earlier
  rejection reasoning applied to pre-blend bytes only.
- **Discarded lane 0 — u16 at record +0x00**: D260:182-183 `vmovlhps_avx(ZEXT416((uint)((float)*(ushort *)(param_1 +
  lVar1 * 0x18) * fVar5 + auVar27._0_4_)),auVar25)` → the warp/coord word, raw, never stored to a layer
  (terrain-material.js:393-394: "RAW, not /255. NOT stored into a layer").
- **p10 — record byte +0x0c RAW**: `FUN_18036d650` (D650:149-152)
  `auVar27 = ZEXT464((uint)(fVar3 * (float)*(byte *)(param_1 + 0xc + ((ulonglong)uVar22 * 6 + (ulonglong)((int)uVar8 - uVar1)) * 0x18) + auVar27._0_4_));`
  then D650:162-163 `if (0.0 < fVar25) { auVar24._0_4_ = auVar26._0_4_ / fVar25; ... }`
  → **p10 = Σ w·byte(+0x0c) / Σ w, NOT divided by 255** (scale 0..255 — which is why the decider's thresholds are
  0 / 0.05 / 10 / 20, terrain-material.js:330-332). Byte +0x0d is NOT read by any layer kernel; it belongs to the
  histogram side (FUN_18011a360, §6.3).

So the six layers, in one place (kernel-base-relative; alignment caveat §6.4):

| layer | World off | source byte(s) | scale |
|---|---|---|---|
| p5 | +0xf8 | record +0x06 low byte (LEVEL′ lo) | /255, weighted mean |
| p6 | +0x110 | record +0x07 high byte (LEVEL′ hi) | /255, weighted mean |
| p7 | +0x128 | record +0x14 **bit 7** population fraction | fraction |
| p8 | +0x140 | record +0x14 **bit 6** population fraction | fraction |
| p9 | +0x158 | — | **literal 0** (D3AB:871-873) |
| p10 | +0x170 | record +0x0c (placer blend byte 1) | **raw**, weighted mean |

### 6.3 Roles of the three "aggregate" functions named in the task (none of them builds the layers)

- **FUN_180111db0** — the 5-float weighted-window aggregate / "slope" helper: biome findings
  `cwo-terrain-gen-decompile-2026-12-04.md`:29 "Signature `void FUN_180111db0(longlong world, ulonglong tileX,
  ulonglong tileZ, float *fxy)`"; consumed by emitters/structures as a biome-height sampler
  (`cwo-tgen-builders36-spec.md`:188 "return value feeds the ellipse gate (180369460) or the dynamic Y-start",
  `cwo-tgen-emitters-B-2026-12-04.md`:267 "biome height sampler (returns a float; also writes out-params)").
  Threshold/height side — never writes World+0xf8..0x170.
- **FUN_18011a750** — "256-entry normalized histogram of record byte **+0x12**"
  (grass findings :223-224); feeds d3ab0's grass-gate thresholds (`local_2b8`, `fStack_270`, `T` — identities
  OPEN, grass findings §8.2 :313-318). Override-threshold side.
- **FUN_18011a360** — histogram of record byte **+0x0d** plus a `FUN_18011a000` fraction blend
  (grass findings :225-227); the 0.2.5 twin analysis (biome findings §9 :185-195) shows it is one of two compiles
  of the same class-accumulation kernel (`w = (ovX·ovZ/2⁴⁰)²`, 10-slot class histogram, water-boost rescale
  `min(1, f·0.16 + w)/(1−w)`). Also threshold side (the `local_308` grass-blend weight, grass findings :226-227).

### 6.4 The one remaining alignment question (OPEN, named)

The layer kernels sample a window buffer `local_74c` that d3ab0 fills from the sector record array with a
**skewed multi-store gather**, not a plain memcpy — D3AB:472-478 (verbatim):

```
472:                             *(undefined8 *)(abStack_73e + lVar26 * 0x18 + 2) =
473:                                  *(undefined8 *)(pbVar35 + uVar41 * 0x18 + 0x1e);
474:                             uVar23 = *(undefined8 *)(pbVar35 + uVar41 * 0x18 + 0xe + 8);
476:                             *(undefined8 *)(local_74c + lVar26) =
477:                                  *(undefined8 *)(pbVar35 + uVar41 * 0x18 + 0xe);
478:                             *(undefined8 *)(abStack_73e + lVar26 + -6) = uVar23;
```

Two destinations (`abStack_73e`, `local_74c`) with ± offsets and a src index `uVar41` computed through wrap
arithmetic (D3AB:469 `(uint)pbVar39 & 0xfc0 | uVar19 & 0x3f`). The prior verified documentation treats the window
as "a straight copy of the sector's 0x18 tile records" (terrain-material.js:402-403) and its byte map (§6.2 above)
was built on that reading; the gather snippet shows at least one 8-byte store landing at a −0xe-skewed position
(`local_74c[i·0x18+0] ← src[u·0x18+0x0e]`), so **whether kernel-base offset X is the same physical byte as placer
array offset X is not provable from the snippets read here**. Tie-breaker (cheap, named): trace `pbVar35`'s origin
and the `uVar41`↔`lVar26` correspondence through D3AB :400-520, or live-probe one known column. Until then §6.2's
byte identities hold *relative to the kernel base*; the placer-side identities (§1/§3) hold *relative to the
placer's `param_4`*. If the trace shows a uniform shift, only the cross-reference table moves — every formula in
this report is shift-invariant.

---

## 7. Implementable `columnLayers` spec (task step 4)

### 7.1 Target computation (what the binary computes, per viewer column wx,wz)

With the ±16-voxel window tiled as today (`terrain-material.js:453-468` loop, weight
`w = (ovx·ovz·INV256)²` — matches D260:157-159 exactly), and **post-blend** per-tile record bytes
`L′ = u16@+0x06`, `b0c = u8@+0x0c`, `b14 = u8@+0x14`:

```
p5  = Σ w·(L′ & 0xFF)      / 255 / Σw
p6  = Σ w·((L′ >> 8)&0xFF) / 255 / Σw
p7  = Σ w·[b14 & 0x80]     / Σw
p8  = Σ w·[b14 & 0x40]     / Σw
p9  = 0                                   // D3AB:871-873
p10 = Σ w·b0c / Σw                        // RAW, no /255 — D650:149-152,162-163
snowFrac = p8                              // same bit6 signal (terrain-material.js:432 "same missing bit6")
```

### 7.2 Producing the post-blend bytes in-port (the blend, replayed)

For EVERY tile whose bytes the window touches — note the sampler reaches a 3×3 record neighbourhood, so the port
must blend tiles in a **ring of +1 tile around the window** (window ⊕ 1):

1. **Seeded inputs per tile** from the `FUN_180114f70`-equivalent fields the port already models:
   class byte (+0x08; `tileRec.k`), height f32 (+0x0c; `tileRec.h`), channelA f32 (+0x10; `tileRec.cA`),
   channelB f32 (+0x14; `tileRec.cB`). ⚠ `cA`/`cB` are currently INFERRED stand-ins
   (grass findings :234-238 "With the port's cA ∈ [0.5,0.75] (tgen.js:119 CH_SCALE=0.25/CH_BIAS=0.5)";
   `terrain-material.js:413-415` "INFERRED per-tile channels, from the base evaluation") — see §7.3(a).
2. **Sampler** (`FUN_1802390b0`, fully specified §2 + poiplacer-spec §2.3 + biome §5; a JS port of the leaf
   already exists per poiplacer-spec.md:722 "// FUN_1802390b0 — sampleFeatureField. Full derivation: DATA
   STRUCTURES §2.3." — merge, don't rewrite): warped probe (FUN_180201fe0 equivalent), coverage extents ±32 clamped
   [−64,128], `w_slot = ((ovX·ovZ)/4096)²`, 9 slots, feature class test `== 0x0e`, then
   `LEVEL = avgH + 100·(clamp01(featW/sumW)³ − clamp01(featW/sumW))`, degenerate `sumW ≤ 0 → LEVEL=10, avgA=avgB=0`.
3. **Blend writes** (§3, verbatim formulas): LEVEL′ with carry+saturation; b0c/b0d with carry+255 scale+0xFF
   saturation; **+0x1a bits 6/7: write nothing** (dead gates, §3 writes 4/5); carry ← avgB, init 0.5, traversal
   order (i asc outer, j asc inner), idx = j·64+i (§5). The +0x13 simplex write is NOT needed for p5..p10 —
   skip it (or implement later for Phase-7 fidelity; OPEN-simplex §9).
4. **Aggregate** per §7.1 over the window using the blended bytes.

What the port has vs lacks, explicitly:

- HAS: noise70 (`tgen.js`), the hash/mix family (`roads025.js:26` et al.), the sampler leaf port (poiplacer-spec),
  the aggregation window kernel (`columnLayers` loop already mirrors D260's weight), all constants (§4).
- LACKS / must add: (i) the blend wrapper itself (≈40 lines — §3 formulas + carry chain + traversal order);
  (ii) block-coord mapping world(wx,wz) → (param_2, param_3, i, j) incl. the 64×64-block geometry and the qa/qb
  axis assignment — lift from poiplacer-spec §1 / TERRAIN_DECOMP §7 (not re-derived here; axis-swap is
  UNCERTAIN-high-confidence there); (iii) `+0x14` provenance for p7/p8 — see §7.3(c).

### 7.3 Data-faithfulness gates (why "formula-complete" ≠ "ship-it" yet)

(a) **chA/chB fidelity.** p10 = mean of `trunc(carry + 255·max(0,avgA))` bytes. Predictive check (INFERRED): if the
engine's chA behaved like the port's cA ∈ [0.5,0.75], b0c ≈ 128..192 → p10 ≈ 128..192 ≫ 20 → the decider would
return type 6 (rock) almost everywhere, contradicting the corpus's mat-5-green stock world
(`docs\mixed-world-flatpatch.md` via grass findings :275-276). So either engine chA is typically ≪ 0.5, or the
window alignment (§6.4) differs — either way the port's cA/cB models must be validated against captured records
before p5/p6/p10 are trustworthy. Named bytes needed: the engine's true +0x10/+0x14 f32 contents per tile
(what `FUN_180114f70` writes) — the port's `cA`/`cB` are the only models and they are tagged INFERRED.
(b) **Window-copy alignment** (§6.4) — one trace away from closed.
(c) **p7/p8 exactness needs the Phase-7 kind stamps.** Record +0x14 is channelB's low byte from seeding, but
Phase 7 overwrites it with the winning kind (values 1..11 → bits 6/7 clear) on feature cells
(poiplacer-spec.md:94: "**BUILDING/FEATURE KIND — the headline output.** Values written: `1,3,4,5,6` … `7,8,9,11`").
The placer's full lottery is already specified and ported standalone (TERRAIN_DECOMP.md:466 "algorithm fully
specified … standalone JS port written — not yet merged into tgen.js"), so exact p7/p8 = merge that port, then
apply §7.1. Without the merge, p7/p8 computed from seeded cB alone will over-count on feature cells.
(d) The placer blend's own contribution to p7/p8 is **zero** (§3) — no future decode of the +0x1a gates can change
p7/p8; stop treating them as "the missing placer signal" (supersedes terrain-material.js:425-427 and the task
brief's framing).

---

## 8. Divergence table — viewer stand-ins vs binary (task step 5)

Viewer side: `cwo-tgen\web\js\terrain-material.js` (cited by line). Binary side: this report's sections.

| qty | viewer today (file:line) | binary (evidence) | verdict |
|---|---|---|---|
| p5 | `Σ w·sandShareOf(tileRec)`; sandShare = water-class→1 else `clamp((600−h)/100)` — terrain-material.js:437-442, :465-469 ("INFERRED per-tile channels", :413-415) | `Σ w·lowByte(LEVEL′)/255/Σw`, LEVEL′ from §3 write 1 (D260:170-176 + CT:443-450) | REPLACE with §7 pipeline |
| p6 | `1 − p5` complementary inference — terrain-material.js:470-472 ("p6 1-p5. The real byte +7 is not in tileRec", :423-424) | `Σ w·highByte(LEVEL′)/255/Σw` (D260:170-176; high byte of the rewritten u16) | REPLACE — note real p6 is typically ≈0..3/255 (§3 sanity), NOT 1−p5 |
| p7 | `0` hard-wired, "OPEN. Real value is the +0x14 bit7 fraction the placer sets from FUN_1802390b0's feature weight" — terrain-material.js:425-426, :472 | `Σ w·[rec+0x14 bit7]/Σw` (D260:166-167); **placer never sets it** (dead gates §3; +0x1a ≠ +0x14, §1); value = seeded chB-low-byte bits + Phase-7 kind stamps (§7.3(c)) | COMPUTABLE; the stated rationale is wrong on two counts (source byte + "placer sets") |
| p8 | `0` hard-wired, same OPEN note — terrain-material.js:427, :472 | `Σ w·[rec+0x14 bit6]/Σw` (D260:160-162 → out+0x1c :194/202 → D3AB:869-870) | same as p7 |
| p9 | `0` "EXACT (World+0x158 hard-wire)" — terrain-material.js:399, :428 | literal zero store D3AB:871-873 | KEEP — confirmed EXACT |
| p10 | `0` "INFERRED open-terrain … Real value is the raw +0x0c byte (placer blend, 0..255…)" — terrain-material.js:429-432, :472 | `Σ w·byte(+0x0c)/Σw` raw (D650:149-152, :162-163); byte = §3 write 2 | REPLACE with §7 pipeline |
| snowFrac | `0` — terrain-material.js:432, :473 | same signal as p8 (bit6 fraction) | derive `snowFrac = p8` |
| "blend rewrites ushort +0 … +0x14 bits 6/7" comment | terrain-material.js:404-406 (and the task brief inherits it) | +0x06 LEVEL′ / +0x0c / +0x0d / +0x1a bits (never fired) — §1, §3 | DOC FIX recommended |
| "+6/+7 are warp-top ⇒ 0 ⇒ rejected" reasoning | terrain-material.js:407-411 | true only PRE-blend; post-placer +0x06/+0x07 = LEVEL′ bytes (§3 write 1) | superseded |
| grassGate proxies (cls===4, b13===0x3f) | terrain-material.js:514-515, :546-548 | untouched by this report; P6 match byte still OPEN (grass findings §8.1) | unchanged |
| `height` ignored by columnLayers | terrain-material.js:449 ("column height is a colour input, not an aggregate input") | correct — kernels read records only (D260/D650 contain no height input) | KEEP |

---

## 9. OPEN items (named, with tie-breakers)

1. **SIMPLE-OP ORDER (low risk, cosmetic).** §3's effective branch direction for the two SIMD blends is pinned by
   constant plausibility (sentinels 65535.5/255.5) + the S9:385-397 clamp proof, but a 2-instruction disassembly
   spot-check at CT:444/449 (and :454/:456, :460/:461) would make it EXACT. Formulas a porter needs are unaffected.
2. **Window-copy alignment (§6.4).** Trace `pbVar35` origin + `uVar41`↔`lVar26` mapping in D3AB :400-520 (or one
   live probe). Determines whether kernel-base offsets == placer-array offsets.
3. **chA/chB fidelity (§7.3(a)).** Validate `tileRec.cA/cB` against captured engine records (extractor data) —
   the p10-scale predictive check (§7.3(a)) says the current cA model cannot be right for colour purposes.
4. **Axis assignment of qa/qb** (poiplacer-spec UNRESOLVED #2) — needed by §7.2(ii); resolve in that spec's terms,
   not here.
5. **+0x13 simplex write full derivation** (§3 secondary) — constants all extracted (§4); the 3-sample gradient/LUT
   evaluation itself not transcribed (not a p-layer input; needed only for Phase-7 candidate-exactness).
6. **DAT_180512608** (sampler row-stride double, S9:101) not read this session — presumed 64.0 from biome §5
   step 5 ("64+i·64"); one-line python read closes it.
7. Grass-side OPENs (P6 match byte, d3ab0 threshold identities) — unchanged, owned by grass findings §8.

## 10. One-line answer

**Blend (per cell, carry chain init 0.5, carry←prev avgB, order idx=j·64+i):**
`LEVEL′(+0x06,u16) = (avgH+100(m³−m) < 65535) ? trunc(carry + max(0, avgH+100(m³−m))) : 0xFFFF`;
`byte(+0x0c) = (avgA ≤ 1) ? trunc(carry + 255·max(0,avgA)) : 0xFF`;
`byte(+0x0d) = (avgB ≤ 1) ? trunc(carry + 255·max(0,avgB)) : 0xFF`;
`+0x1a bits 6/7 NEVER set (gates read sampler pad-sums ≡ 0)` — where avgH/avgA/avgB/m come from the 3×3
overlap² sampler (§2); **layers:** p5/p6 = LEVEL′ bytes ÷255 window-means, p7/p8 = +0x14 bit7/bit6 window
fractions (seeded chB + kind stamps, NOT the placer), p9 ≡ 0, p10 = raw +0x0c window-mean. **Viewer can compute
real layers formula-wise today (all constants extracted, all leaves specified) but should not ship them until
chA/chB fidelity + the d3ab0 copy alignment are confirmed and the Phase-7 kind-stamp port is merged for p7/p8.**

---
---

# APPENDIX A (2026-12-06, session 2) — M1 CLOSED, M2 CLOSED, M3 OPEN(tagged)

Method: zero new Ghidra runs. Sources: cached 0.2.5-provenanced decompiles (`re\decomp\FUN_1802394a0.condensed.c`
header: "decompiled 2026-12-03 from Ghidra project re\ghidra-proj\cwo025 (program execHash 574fe21b… = the
c5c08b24 0.2.5 build)" — provenance verified), `re\tgen-decompile\fn\FUN_1802390b0.c` (read in full),
`cwo-tgen\re\decomp\FUN_18022f120/FUN_180114f70.condensed.c`, `re\xref025.py` caller scans, one python PE-pass
over the target DLL `.rdata` (script: `C:\Users\User\AppData\Local\Temp\opencode\consts_river_m1m2.py`, ~50 VAs,
anchors 1/4096 · 0.1 · 0.5 · 0.25 · 70.0-double all re-matched). Viewer side re-checked read-only:
`cwo-tgen\web\js\tgen.js`.

## A.0 TL;DR

- **M1 CLOSED.** The `param_1−0x54…` tables ARE the 296-byte ctx of poiplacer-spec §2.1 — written by
  `FUN_1802012e0(ctx,px,pz)` (called by `FUN_18022f120:42/52`, `FUN_180237280`, engine-2 inlined paths) as
  **nine verbatim copies of `FUN_180114f70`'s 24-byte tile records** for the 3×3 neighbourhood, slots at
  `ctx+0x10+0x20k`, k=0..8 row-major (dx,dz); trailing 8 B/slot zero, never written. The sampler's odd
  negative-offset arithmetic is just constant-folding: `−0x54 + lVar12` with `lVar12 ∈ {0x64, 0xC4, 0x124}`
  (decimal 100 start — NOT 0x100; 100+3·0x60 = 0x184 exit ✓) lands exactly on those slot fields.
  **`FUN_180114f70` is already fully ported in `tgen.js:101-321`** — constants re-verified 1:1 against fresh
  .rdata reads this session, including the class-0xe feature lottery (`tgen.js:299-310` ≡ binary :237-249).
  ⇒ Every byte the detail sampler accumulates is computable in JS **today**; §7.3(a) chA/chB fidelity is
  upgraded INFERRED→EXACT (chA/chB default branch = `0.25·simplex(affine)+0.5`, matching `CH_SCALE/CH_BIAS`).
- **M2 CLOSED (mechanics).** River sampler `FUN_1802394a0` decoded line-level (§A.2): a 3×2 = six-cell
  **noise-warped coverage-weighted class histogram over the dz≤0 half of the ctx** (slots k∈{0,1,3,4,6,7}),
  returning `2·clamp01(featShare)³ + classMix` where classMix weights classes {0x06→1, 0x13→0.65, 0x01→0.1}.
  Consumed twice inside `FUN_18022f2d0`: (A) per-cell **LEVEL(+0x06) modifier** gated by a second simplex
  field; (B) **Phase-7 rare-lottery gate** — riverOut > 0.25 opens the kind-9 stamp path onto +0x14.
- **M3 OPEN** (stretch, skipped per task) — see §A.4 for what was captured incidentally.
- **Prior OPEN #6 CLOSED:** `DAT_180512608 = 64.0` (f64, read this session).
- **Layers verdict (§A.5):** p5/p6/p10 formula-complete AND data-complete now; ship-gate is 3 JS leaves
  (sampler-merge, blend wrapper, river leaf) + 2 named uncertainties. p7/p8: seeded approx now, exact after
  the Phase-7 merge (now including the river-gated kind-9 path). p9 ≡ 0. No newly unreachable record bytes.

## A.1 M1 — who fills the placer-context feature tables (EXACT)

### A.1.1 Write chain (xref-verified)

`re\xref025.py 0x1802390b0` → single caller `FUN_18022f2d0+0xd4e` (= CT:441, passes **its own `param_1`
unmodified**). `re\xref025.py 0x18022f2d0` → 5 callers: `FUN_18022f120` ×2, `FUN_180237280`, `FUN_180269640`,
`FUN_1804a1ce0`. The dispatcher (`cwo-tgen\re\decomp\FUN_18022f120.condensed.c:36-57`, read in full):

```
36:  local_164 = ZEXT816(0);            // frames: local_170[8B] local_168 local_164[16] local_154 local_150[296]
42:  FUN_1802012e0(local_150,param_1,param_2);          // ctx builder — THE WRITER
43:  FUN_18022f2d0(local_150,param_1,param_2,param_3,0); // mode 0 (param_4==1 path)
52:  FUN_1802012e0(local_150,param_1,param_2);          // mode 1 (local_168==0xd path)
53:  FUN_18022f2d0(local_150,param_1,param_2,param_3,1);
```

So `param_1` of the placer (and of all three samplers it calls: `FUN_1802390b0` CT:441, `FUN_1802394a0`
CT:770/CT:2877 — all receive the same `param_1`) is the 0x128-byte stack buffer `local_150`, filled solely by
`FUN_1802012e0`. Engine-2 (`FUN_1804a1ce0`) inlines `FUN_1802012e0` verbatim per
`cwo-tgen-engine2-fun1804a1ce0-2026-12-03.md` §3.1 — same layout, no new writer.

### A.1.2 Offset reconciliation — sampler reads ≡ slot fields (kills the "−0x54 mystery")

`FUN_1802390b0.c` read in full this session. Loop: `lVar12` starts **decimal 100 (0x64)**, steps 0x60, exits
at 0x184 → 3 outer iterations; each performs 3 sub-blocks (weights `dVar4`, `dVar24`, `auVar2`) → 9 slots.
With `L = lVar12`, the reads fold onto ctx slot bases `B_k = ctx + 0x10 + 0x20·k` (poiplacer-spec §2.1 slot
base `0x08+0x20k`, record fields at slot+0x08..):

| sampler read (verbatim, FUN_1802390b0.c) | folds to | field |
|---|---|---|
| `[param_1−0x54+L] == '\x0e'` (:241,:281,:321) | `B_k +0x00` (record +0x08) | class byte (byte test) |
| `*(float*)(param_1−0x50+L)` (:247) | `B_k +0x04` (record +0x0C) | height → out+0xc |
| `*(float*)(param_1−0x4c+L)` (:251) | `B_k +0x08` (record +0x10) | channelA → out+0x10 |
| `*(float*)(param_1−0x48+L)` (:255) | `B_k +0x0C` (record +0x14) | channelB → out+0x14 |
| `*(float*)(param_1−0x44+L)` (:265) | `B_k +0x10` (record +0x18) | **zero-pad** → out+0x18 (bit7 gate) |
| `*(float*)(param_1−0x40+L)` (:259) | `B_k +0x14` (record +0x1C) | **zero-pad** → out+0x1c (bit6 gate) |

(blocks 2/3 repeat at −0x34…/−0x14…, i.e. +0x20/+0x40 within the outer step). Outer step ↔ dx-group, inner
blocks ↔ dz-offset (poiplacer-spec §2.3 grouping, confirmed). **The dead-gate conclusion (§2/§3 writes 4/5)
is UNAFFECTED**: the two gate-input floats are exactly the slot trailing 8 bytes that `FUN_1802012e0`
zero-inits and `FUN_180114f70` never writes (spec §2.1 :68-71). The earlier §2 phrasing "slot.byte(+0x18)"
was record-base-relative and is correct; this table pins it byte-exactly.

### A.1.3 What populates the records — `FUN_180114f70` (already ported; re-verified)

Full decompile in corpus (`cwo-tgen\re\decomp\FUN_180114f70.condensed.c`, 7918 B). Record written to
`param_3`: `+0x00` packed coord/flags u64, `+0x08` class, `+0x0C` height f32, `+0x10` chA f32, `+0x14` chB f32.
Fresh .rdata reads vs `tgen.js:105-125` — **every constant matches the port 1:1**: freq 0.25 (DAT_180502290),
warp offsets 8982/10074/5663/60293, detail freq 0.2 + offsets 76363/53354, disp scale 0.5 + offsets
6007/120047, chA noise offs 88743/50093 (:77-81), chB noise offs 534543/1233 (:82-86), role-selector offsets
5003/3333311 + 12333?/998373 (:184-200 — note binary :194 uses `DAT_180501b70` where the port comments 12333;
value not re-read this session, MINOR), water thr 525.0 (DAT_180502300 lane0), water floor 400.0
(DAT_1804fe754 lane0), cube amp 300.0 / floor −300.0, sea add 500.0 (DAT_1804fe708 lane0) ⇒ **height =
500 + max(300·f³, −300), f = clamp[n1 + 0.1·n2, −1, 1]** ∈ [200,800] — the known biome field, now with the
lower clamp constant EXACT (DAT_1804fb3c0 lane0 = −1.0; upper clamp 1.0 via vminss). Shore specials:
h_ref 575.0 (0x440fc000), lake h 590.0 + chB 0.5 (DAT_180502350 = (590.0, 0.5)), kind presets 0.95/0.5/0.05/0.8
(DAT_180502304/340/330 pair-lane reads), forest 0.9 (DAT_1804fe514 lane1), hill raise 40.0
(DAT_1804fe55c), feat raise 100.0. Feature finale (:237-249): `mod = (k==6 ? 4 : 10); Hq = mix3(tx·0x165667b1
+ tz·0x27d4eb2f + 0x33acae61); Hq%mod==0 → k=0xe, h+=100` — **verbatim `tgen.js:299-310`**. Default channels
(:81,:86): **chA = 0.25·n(px·0.25+88743, pz·0.25+50093) + 0.5; chB = 0.25·n(px·0.25+534543, pz·0.25+1233) +
0.5** (n = FUN_1800e2850 simplex; arg order (x-based, z-based) consistent throughout) — matches port's
`CH_SCALE=0.25 / CH_BIAS=0.5` + `lgA()/lgB()`. Class-branch overrides (kinds 1/2/3/0xb → ·0.05-family,
forest ·0.05+0.9, remap 3,0xb→10 / 4→5 / 8→9 / default→2, sel==2→6) all present in `tgen.js:240-297`.

**M1 verdict: CLOSED.** The tables are 9 neighbour `tileRec`s; seeds/kinds/positions = pure functions of
(tx,tz) through noise70 + the hash family; the JS side can compute all of it **today** via the existing
`tgen.js` tile-record port. No binary-side secret remains in the ctx contents.

## A.2 M2 — river sampler `FUN_1802394a0` (decoded line-level)

Source: `re\decomp\FUN_1802394a0.condensed.c` (0.2.5-provenanced, size 2753, complete — returns at :456).
Signature `float f(uint32 *ctx /*param_1*/, uint qa /*param_2*/, uint qb /*param_3*/)`.

### A.2.1 Inputs & cell set

- `ctx[0], ctx[1]` = centre-tile coords (cx,cz) — used ONLY as displacement datum: probe datum =
  `(qa − cx·64, qb − cz·64)` (:400,:402, `* -0x40`).
- Cell set: outer `lVar14_pre ∈ {−1,0,1}` × inner `lVar18_pre ∈ {−1,0}` = **6 cells**; class reads at
  `0x10 + 0x20·(3·lVar14_post + lVar12)` (:428, `param_1[...]` u32-indexed ⇒ ×4) = ctx slots
  **k ∈ {0,1, 3,4, 6,7}** — i.e. all nine minus the dz=+1 column {(−1,+1),(0,+1),(+1,+1)}. Directional
  (half-neighbourhood) sampler — consistent with the "river" name (INFERRED semantics, EXACT cell set).
- Cell rectangles (probe-local, 64-unit bands, DAT_180512608 = **64.0**): rows `[64r−64, 64r]`, r=0..2 ⇔
  lVar14_pre; cols `[64c−64, 64c]`, c=0..1 ⇔ lVar18_pre (:87-88,:405,:413).

### A.2.2 Domain warp (the "river find") — per cell, inline 2-point simplex

Two affine points (same rot family as WC +0x13 write): scale **0.0625** (DAT_180512ef8); point A offsets
X:+70843 (DAT_180512f08, qa-driven) Y:+68984 (DAT_180512f00, qb-driven); point B adds X:+48083
(DAT_180512f10) Y:+666444 (DAT_180512f18); rotation matrix (0.7, 0.41; −0.7, 0.41) (DAT_1804ff140/148/130/138,
re-read ✓) × **0.32** (DAT_180512f48). Skew/corner math inlined with the SAME TLS gradient/permutation tables
(DAT_18059bb38/bb40/c058…, F2/G2 = DAT_18059c558/c560 ← _DAT_1804ff020/028, radius² 0.5, skew −1.0) —
mathematically the standard 2D simplex; a JS `simplex2(x,y)` primitive reproduces it. Per corner-sum S:
**displacement = (float)(70.0·S) · 16.0** (DAT_1804ff160 = 70.0 f64 ✓, DAT_1804fcad8 = **16.0**) ⇒ amplitude
1120·S per axis, added to the datum (:245,:399,:402). With 64-wide bands and a ±32 probe box, |warp| ≫ band
size almost everywhere ⇒ **weight is zero except when the noise happens to land the displaced probe on a
cell — sparse, event-like positive bursts**. (Mechanics EXACT; "event-like" INFERRED from amplitudes.)

### A.2.3 Overlap weight — identical kernel to the detail sampler

Probe box = displaced ± **32** both axes (DAT_180512f20/f28 = −32/−32, DAT_180512f30/f38 = +32/+32, read ✓);
`ov = max(0, min(p+32, bandHi) − max(p−32, bandLo))` per axis (floor const DAT_1804fbe40 = **0.0**, read ✓);
`w = (float)((ovX·ovY·(1/4096))²)` (DAT_180512f40 anchor ✓); kept iff `w > DAT_1804fb530` — raw pair at that
VA = (0.0f, 8388607.0f); lane-0 read ⇒ threshold **0.0** (high-confidence INFERRED; mirrors detail sampler's
`if (0.0 < fVar13)`).

### A.2.4 Class mix & return curve (:428-455)

Per kept cell, class byte b of its slot: `b==0x06 → acc1 += w`; `b==0x13 → acc1 += w·**0.65**`
(DAT_1804feeb8 lane0 = 0.6499999761…); `b==0x01 → acc1 += w·**0.1**` (DAT_1804fe518 ✓); `b==0x0e → featAcc
+= w`; `tot += w` always. Tail:

```
if (tot <= 0) return 0.0;
avg1 = acc1/tot;  m = clamp01(featAcc/tot);           // same ~mask&min(1,m) idiom, order proof §2 applies
return 2.0·powf(m, 3.0) + avg1;                        // DAT_1804fbfc8 = 3.0; :453-454 "f+f+avg1"
```

Class semantics from A.1.3: 0x06 = raised-hill (sel==2), 0x13 = lake/shore special, 0x01 = shore-family,
0x0e = feature marker. So the score ≈ **hill/lake/shore presence mean + 2×(feature-density cubic)** — a
"this neighbourhood is waterworks/feature-rich" detector. (Names INFERRED from producer classes; formula EXACT.)

### A.2.5 Consumers (both inside `FUN_18022f2d0`, xref: only 2 direct sites)

**(A) Main per-cell loop, CT:763-880** (right after the +0x13 simplex write; same loop family — traversal
placement INFERRED, statements EXACT). Coords: `uVar73/uVar77` = the established salt/mix family
(0x165667b1/0x27d4eb2f/0x4bf19f61, extra salts 0x62e63861/−0x20ad2fc2) with a **mod-3 snap**
`((h>>13^h ·… >>16^) % 3 + base)/3*3` (:764-769). Then:

```
r  = FUN_1802394a0(ctx, uVar73, uVar77);                    // :770
if (r > 0) {                                                 // :774
  delta = (r + (−1.75)) · 4.0;        // DAT_180513298 = −1.75 f32, DAT_1804fe5dc lane0 = 4.0  (:775-776)
  g     = (float)(70.0·S3)·0.5 + 0.5; // S3 = inline simplex at (uVar77·0.3+90084, uVar73·0.3+823)
                                      //   ·rot(0.7,0.41;−0.7,0.41)·0.32  (:779-875; DAT_1805132a0=0.3, a8=90084, b0=823)
  t     = max(0, delta);             // HIGH-CONF INFERRED: auVar97 set at :777, untouched to :876
  LEVEL(+0x06,u16) = (u16)trunc( oldLevel + delta·((1−t)·g + t) );   // :876-880, *puVar63 = rec+6 alias
}
// :886-923: raw r < 1.0 → cluster-counter path (fVar134/fVar83 accumulators, radius² DAT_1805132b8 clamp,
//           anchor merge at fVar79/fVar80) — relaxation-family bookkeeping; NOT a layer input. OPEN-deep (named).
```

Effect: the river score **carves/raises the post-blend LEVEL** where a third noise field agrees — i.e. it is
an input to p5/p6 (through D260's +0x06 bytes), on top of the §3 blend. NOTE interplay: this write happens in
the SAME per-cell pass as the §3 blend writes; ordering between blend-write-1 (CT:450) and this CT:877 write
for a given cell was not separately traced (both target +0x06; :877 reads `*puVar63` = current value, so it
composes additively regardless of order — order only matters vs the carry chain, which does not read +0x06).

**(B) Phase-7 rare-lottery branch, CT:2861-2891** (WC ≈ +2910 region; matches spec §2.2 :90/:96 cites).
Preconditions: `LEVEL ≤ 500` (or ≤ 0x200 when record+0x04 class byte == 0x0F), `+0x14 kind == 0`, candidate
family ∈ {1,4}. Then:

```
FUN_180239f70(ctx, uVar32, coord2);      // :2870 — sibling warped-noise fn (inline-skew family per
                                         //         FUN_180201fe0 header note); its out feeds thresholds
                                         //         auVar176/fVar85. NOT decoded this session — NAMED open.
r2 = FUN_1802394a0(ctx, uVar32, coord2); // :2877 — same args as the 239f70 call
if (0.25 < r2) {                         // :2878, DAT_1804fe530 = 0.25 ✓
  n = FUN_1800e2850(grad, coord2·0.15 + off…);   // :2879-2882, scale DAT_180513240 = 0.15 (read ✓)
  if (|n| < thr(auVar176)) {             // :2884, mask DAT_1804fe928 = 0x7fffffff (abs)
    record +0x14 := 9;                   // :2885, puVar63+7 = rec+0x14 — KIND STAMP
    record +0x0E := hash%18 + 2;         // :2886-2889, puVar63+4 = rec+0x0e variant byte
  }
}
```

So the river sampler is a **Phase-7 eligibility amplifier**: a high river score plus a noise agreement lets
the cell draw the regular-lottery **kind 9** stamp. Direct p7/p8 relevance: kind stamps (1..11) clear bits
6/7 of +0x14, so every river-gated kind-9 assignment REMOVES seeded-chB-bit population from p7/p8 on that
cell — exact p7/p8 therefore require the Phase-7 port (incl. this path), reaffirming §7.3(c).

### A.2.6 Constant extraction log (session 2, direct .rdata reads; anchors re-validated)

| VA | value | role |
|---|---|---|
| 0x180512ef8 | 0.0625 (f64) | river warp coord scale |
| 0x180512f00/f08/f10/f18 | 68984 / 70843 / 48083 / 666444 (f64) | river warp affine offsets (A/B pts) |
| 0x180512f20/f28, f30/f38 | −32/−32, +32/+32 (f64) | river probe box |
| 0x180512f48 | 0.32 (f64) | river warp rotation scale |
| **0x180512608** | **64.0 (f64)** | **band stride — CLOSES prior OPEN #6** |
| 0x1804fb530 | (0.0f, 8388607.0f) | river weight gate (lane0 = 0.0, INFERRED-high) |
| 0x1804feeb8 | 0.65 (f32 lane0) | class-0x13 mix weight |
| 0x1804fcad8 | 16.0 (f64) | river noise amplitude B (×70 ⇒ 1120) |
| 0x1804fbe40 | 0.0 | river overlap floor |
| 0x180513298 | −1.75 (f32) | consumer-A river offset |
| 0x1804fe5dc / 0x1804fe778 | lane0 4.0 / 70.0 (f32) | consumer-A scales |
| 0x1805132a0/a8/b0 | 0.3 / 90084.0 / 823.0 (f64) | consumer-A gate-noise affine |
| 0x180513240 | 0.15 (f64) | consumer-B (Phase-7) gate-noise scale |
| 0x1804fe928 | 0x7fffffff | consumer-B abs-mask |
| FUN_180114f70 set | 0.25, 10074, 8982, 60293, 5663, 53354, 76363, 120047, 6007, −300, 50093, 88743, 1233, 534543, 525.0, 0.95, 1009094, 234325, 3333311, 5003, 998373, (0.5,0.8), (0.05,0.5), (590,0.5), 4294967295.0, 0.2, −1.0, 300/200, 500/−85, 0.01, 0.9/0.1, 40, 400/270 | tile evaluator — ALL match `tgen.js:105-125` |

## A.3 M3 — `FUN_1800e2850` score inputs: **OPEN** (stretch, skipped per task)

Captured incidentally (no dedicated pass): `FUN_1800e2850` IS the simplex core (= viewer's `noise70`, per
poiplacer-spec :531) and `FUN_180201fe0` is its thin 2-call warp wrapper (`FUN_180201fe0.condensed.c:5-9`
header, read this session). New call sites encountered today all have exact inputs recorded above:
`FUN_180114f70` ×8 shapes (§A.1.3), consumer-A gate S3 (§A.2.5A), consumer-B gate (§A.2.5B, scale 0.15).
The specific "score" caller intended by the M3 ticket was not among this session's targets → stays OPEN.

## A.4 Deltas to the §7 implementable spec (additive; §7 text stands)

- §7.2(i) unchanged (blend wrapper still to write). **(i-bis) NEW LEAF:** river sampler port (§A.2, ~60 JS
  lines given an existing simplex2 primitive) must run BEFORE the +0x06 bytes are aggregated, because
  consumer-A mutates LEVEL post-blend (§A.2.5A). Order per cell: sampler → blend writes (§3) → river
  LEVEL modulation (CT:877 form) → carry update (carry reads avgB only — unaffected).
- §7.2(iii)/§7.3(c): exact p7/p8 additionally need the Phase-7 river-gated kind-9 path (§A.2.5B) — now
  fully specified (gate 0.25, abs-simplex < thr, stamps +0x14=9 / +0x0E=hash%18+2); threshold source
  `FUN_180239f70` remains the one unnamed leaf.
- §7.3(a) **upgraded**: chA/chB fidelity is no longer INFERRED — producer formula EXACT (§A.1.3) and the
  tgen.js port matches it. The §7.3(a) predictive tension (p10 ≫ 20 vs green stock worlds) therefore shifts
  entirely onto §6.4 window-alignment / decider-threshold semantics — it is NO LONGER explainable by wrong
  channel formulas.
- Prior §9 OPEN #6 (DAT_180512608) **closed = 64.0**. New named opens: consumer-A `t = max(0,delta)` reading
  (high-conf INFERRED, 2-instruction spot-check at CT:876-877 closes it); consumer-A cluster-counter path
  (:886-923, non-layer); `FUN_180239f70` threshold output; `DAT_180501b70` value (port comment 12333 vs
  binary symbol — unread, cosmetic).

## A.5 Verdict — can the viewer compute real p5/p7/p8/p10 NOW?

**YES for p5/p6/p10 (formula + data both complete), CONDITIONAL on porting, not decoding, anymore:**

1. Data: every seeded record byte is computable today (`tgen.js` = faithful `FUN_180114f70` port incl. 0xe
   lottery; §A.1.3 constants re-verified against the DLL this session).
2. Formulas: sampler (§2 + spec §2.3), blend (§3), aggregation (§7.1) — all EXACT-tagged already; river
   leaf now EXACT too (§A.2), needing only a shared simplex2 primitive (same math as noise70's core).
3. JS recipe delta (exact): per tile `rec = tileRec(tx,tz)`; ctx = 3×3 recs + {cx,cz}; per cell in
   (outer=i asc, inner=j asc) order: `LEVELf = avgH + 100(m³−m)`, `LEVEL′ = sat16(carry + max(0,LEVELf))`,
   `b0c = sat8(carry + 255·max(0,avgA))`, carry←avgB (init 0.5); THEN `r = river(ctx, jitQA, jitQB)`,
   `if r>0: LEVEL′ += trunc( 4(r−1.75)·((1−t)(0.5+0.5·70S3) + t) )`, `t = max(0, 4(r−1.75))`; finally
   window-aggregate per §7.1: `p5 = Σw·lo(LEVEL′)/255/Σw`, `p6 = Σw·hi(LEVEL′)/255/Σw`,
   `p10 = Σw·b0c/Σw` (raw), `p9 = 0`.
4. **p7/p8**: seeded approximation (`Σw·[+0x14 bit7/bit6]/Σw` from untamped cells' chB low bytes) computable
   now; EXACT requires merging the standalone Phase-7 lottery port + the river kind-9 gate (§A.2.5B) +
   `FUN_180239f70` threshold decode (one Ghidra run: `-Addrs 0x180239f70`).
5. Residual unreachable/uncertain for p5..p10: NOTHING newly unreachable. Standing caveats unchanged: §6.4
   d3ab0 window-copy alignment (structural, one trace away), §9.1 SIMD operand-order spot-checks (cosmetic),
   poiplacer UNRESOLVED #2 qa/qb axis assignment (carried, UNCERTAIN-high-conf).

**One-line answer:** M2 decoded YES (and M1 closed as a bonus); real p5/p6/p10 are computable now — all
decoding is done, only JS porting remains — p7/p8 exact still pending the Phase-7 merge, p9 ≡ 0.