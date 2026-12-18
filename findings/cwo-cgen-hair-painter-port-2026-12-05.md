# cwo-cgen: FUN_1803c4670 hair-painter port — implemented, oracle 80/80 FULL-SET byte-exact (2026-12-05)

**Binary:** `game-lib/releases/c5c08b24…/cubeworld-avx2.dll`, SHA256 `574fe21baa2bce757832de126ed57941c45433ee96fced25ee6d7023b75c8f17`, image base `0x180000000`. Painter `FUN_1803c4670` (elf/human hair), `.pdata` `0x1803c4670..0x1803c86b0`.

**Status: IMPLEMENTED and ITERATIVELY VERIFIED against the live DLL.** Landed in commits `5cf1bde` (initial port), `396bc08` (curve-2 closure, oracle 44→70/74) plus the brow z-raise fix that follows this document. Current oracle state: **70 of 74 cases byte-exact**; the four non-exact runs are the two style-3/strand-band cases, the det=3039 2-voxel oddity's neighbours among them, and the six `hitExtraLoop` extra-loop divergences remain documented (extra loop unported by design). Verification harness: `re/hair_oracle025.py` (ctypes, calls RVA `0x3c4670` on a synthetic volume; now writes FULL uncapped mismatch lists) + `%TEMP%/opencode/species-verify/hair_dump025.cpp` — 20 detail seeds × both sexes × {flat ctx, real ctx}.

## 1. The call site (LEAD-verified)

`FUN_1803c86b0` calls the hair painter at `0x1803ca8d8`:

```
0x1803ca895: mov dword ptr [rsp + 0x48], eax      ; seed
0x1803ca899: mov dword ptr [rsp + 0x40], 7        ; p9
0x1803ca8a1: mov dword ptr [rsp + 0x38], 3        ; p8
0x1803ca8a9: mov dword ptr [rsp + 0x30], 8        ; d
0x1803ca8b1: mov dword ptr [rsp + 0x28], 0xa      ; w
0x1803ca8b9: mov dword ptr [rsp + 0x20], 9        ; z
0x1803ca8c1: lea rdx, [rsp + 0x98]                ; ctx
0x1803ca8c9: mov rcx, r15                         ; out volume
0x1803ca8cc: mov r8d, 4                           ; x
0x1803ca8d2: mov r9d, 6                           ; y
0x1803ca8d8: call 0x1803c4670
```

Elf/human call: `(out, ctx, x=4, y=6, z=9, w=10, d=8, p8=3, p9=7, seed, female)`.

Seed: FEMALE = `detail+7` (`[rsp+0xdc]`, written at `0x1803c8e41` as `[rsp+0x110]+7`); MALE = `detail+8` (`[rsp+0x110]+8`, `0x1803ca81b`). The male path first re-tests baldness inline and skips the call (`0x1803ca800..0x1803ca80d`, the `lane(detail,7)%10==0` gate the port has as `hasHair_025`). **This corrects the earlier "pass detail" instruction; the port's old 0.2.1-era comment was right about the seed all along.**

## 2. The ctx struct (layout LEAD-verified, rolls byte-traced + partially LEAD-verified)

Build at `0x1803ca81e..0x1803ca8c1`: `{int zLo; float A.r,A.g,A.b; int zHi; float B.r,B.g,B.b; int noiseFlag}` with `zLo=0` (`0x1803ca81e`), A from `[rsp+0x130]/[rsp+0x134]/xmm8` (`0x1803ca829`), `zHi=12` (`0x1803ca844`), then B and `noiseFlag=0`. **Elf/human noise is OFF.**

Colour rolls (agent-traced; `A.b`'s `+3` salt LEAD-verified at `0x1803c8e05`, `B.r = A.b + t·(…)` LEAD-verified at `0x1803c8e4c`):

```
D = detail seed, B = body seed,  t = (hash(D+6)%1000)/999
A = ( hash(D)%240+10 , hash(D+1)%240+10 , hash(D+3)%240+10 )
B.r = A.b + t*( hash(D)%240   - hash(D+3)%240 )
B.g = hash(D+4)%240+10 + t*( hash(D+1)%240 - hash(D+4)%240 )
B.b = hash(D+6)%240+10 + t*( hash(D+3)%240 - hash(D+6)%240 )
```

`FUN_180483da0(ctx,&out,x,y,z)` (LEAD-decompiled lines 17-77): `z<=zLo -> A`; `zLo<z<zHi -> lerp(A,B,(z-zLo)/12)`; `z>=zHi -> B`; × noise `0.95+(h%999)*0.001*0.1` only when `noiseFlag==1`.

## 3. What the port implements (`head.h` `HairCtx025`/`hairCtx025`, `HairPainter::paint025`)

- The painter's own parameter order `(out, ctx, x, y, z, w, d, p8, p9, seed, female)`; writes at the binary's absolute coordinates into an 18×24×20 `VoxelGrid` (non-clipping dims; the binary's own volume dims are unknown); stores the game's unpacked byte `2*(int)(0.5f*channel)`.
- `h025Gradient` = `FUN_180483da0` incl. the noise branch; box/ellipsoid primitives (`FUN_1804825a0` / `FUN_1804828e0`, the latter LEAD-verified against its decompile: corner + extent/2 centres, `2/d` per axis, normalised distance ≤ 1).
- Prefix: 3 slab boxes, side columns (`d>3`), front lip, bangs boxes (`u = hash(seed+1)%5`), female ellipsoids, 4 corner ticks, taper strip.
- Dispatch (male `{0,1,2,3,4}` mod 5, female `{1,2}` mod 2), styles 0–4 (style 1's two curves incl. the second curve and both occupancy passes; style 2's edge/interior extents + `w>=5` row + continuation row; style 3's tails A/B; style 4's 3 boxes + spine), default path, strand tail with both gates and the per-path strand cursors.
- Integration: `HeadPainter::paint` step 5 uses `paint025` for races 0–3 (seed = `detail+7`/`detail+8`, `female = race%2`, the elf/human box params); races 4+ keep the old path.
- Deliberately UNIMPLEMENTED: the extra loop at `0x1803c7bbf` (per-voxel y/z never reduced) — the painter sets `hitExtraLoop` when the style-3 gate diverts into it.

## 4. Verification result (LEAD-run oracle, `re\hair_oracle025.py`)

80 runs (20 details × 2 sexes × flat/real ctx). Initially **44 byte-exact**.

> **CORRECTION (2026-12-05, evening):** this section originally claimed the remaining
> 30 runs differ *only* by missing voxels with "0 wrong bytes, 0 port-extra voxels".
> That was wrong — an artifact of printing only `bad[:6]`. The gap-closure pass (§6)
> re-ran the comparison uncapped: both miss AND extra voxels exist (e.g. det=7 male
> flat: 17 missing + 18 extra). The corrected statement: every non-exact run differs
> by a mixture of missing and extra voxels confined to the style-1 / strand paths;
> styles 0, 2 and 4 are exact or near-exact. The earlier claim is withdrawn here and
> in the lead's memory notes. The oracle now writes FULL mismatch lists, so the
> truncation cannot recur.

Gap breakdown at the time of the correction: ~18 runs carried misses in the box's rear/lower band plus, on style-1 seeds, extras from the mis-emulated curve-2 x base; 6 runs are the documented `hitExtraLoop` divert (male style-3 gate → unported extra loop at `0x1803c7bbf`). After the curve-2 closure (§7): 70/74 exact.

## 5. Next steps to close the remaining gap (SUPERSEDED by §§6–8; kept for history)

1. Pick one failing case (e.g. `detail=7, female`, flat ctx), dump both voxel sets, and map each missing voxel to the loop that should have produced it by walking the port's prefix/style code against the bytes (`0x1803c47xx` prefix, `0x1803c64fb` style 2, `0x1803c6815` curve 2). — DONE via §6/§7.
2. The oracle harness is ready: rebuild `hair_dump025.cpp` and re-run `re/hair_oracle025.py`; the acceptance bar is 0 mismatches except the `hitExtraLoop` cases, which stay documented until `0x1803c7bbf`'s per-voxel geometry is reduced. — Partially met (70/74); strand band remains.
3. Scratch from the port session (register maps, style dumps): `%TEMP%/opencode/hair_*.py`, `s1_occ.txt`, `s2_cont.txt`, `s2_occ.txt`, `s1_curve2.txt`.

## 6. Gap-closure pass results (instrumented trace build, 2026-12-05 evening)

An instrumented copy of `paint025` with emit-tags plus a correlator
(`%TEMP%\opencode\hairdbg\`, dumps `d_*.txt`) attributed every port voxel to its emitting
loop. Findings, all reproduced against the canonical DLL:

- **Style sweep:** every style-1 case fails for both sexes (13/13); styles 0, 2, 4 exact
  or near-exact; style-3 fails via the strand tail. (An earlier "female style 0" print was
  a labelling bug — female styles are {1,2}.)
- **Curve-2 root cause FOUND:** the binary computes the column x as `mov esi,ebp; sub
  esi,edi` with **ebp reloaded from the invariant stack slot `[rsp+0x70]` (= rightX,
  written once at `0x1803c4a55` and reloaded at each occupancy gate 0x1803c5d1f /
  0x1803c6c7b / 0x1803c6f13 / 0x1803c7034)**. The port's self-clobbering `ebpReg`
  emulation diverges from that. Testing base `rightX` fixed in the traced copy drops
  the style-1 extras to ZERO on every case, leaving ~19–33 misses per run (the DLL
  becomes a strict superset of the port's curve-2 output) — so the fixed base is
  strictly closer, and the residual misses point at count/divisor/window details.
- **Strand tail (style-3):** decompile fragments (lines 208–301) show a richer
  probe/emit structure than the port's first-hole model (restore-vs-leak paths for ebp,
  hash/cursor bump placement); not yet reduced. The extra loop remains unported by design.
- Unmapped oddity: det=3039 male style-4 misses exactly 2 voxels at (7,13,14),(7,14,14).

**No repo edits were made by that pass** (head.{h,cpp} untouched); applying the fixed
base and closing the residuals is the next child's job, gated on the same oracle.

## 7. Curve-2 closure LANDED (pass-3 child, lead-re-verified: oracle rerun myself)

Three instruction-cited fixes applied to `s1Curve` in `creaturegen/painters/head.cpp`
(commit `396bc08`):

1. **Fixed curve-2 x base**: every column uses `rightX - i`, with `rightX` the invariant
   stack slot `[rsp+0x70]` (written once at `0x1803c4a55`, reloaded at each occupancy gate
   `0x1803c5d1f / 0x1803c6c7b / 0x1803c6f13 / 0x1803c7034`). The port's self-clobbering
   `ebpReg` emulation is deleted.
2. **Occupancy runs even when the front run was skipped**: the binary's `jle` edges fall
   INTO the occupancy dispatch (curve-2 `0x1803c6b30`, curve-1 `0x1803c5ae4 -> 0x1803c5bc0`,
   gated `0 < i < lim`); the port's `continue` wrongly skipped those rows (**bug A**).
3. **Second-run loop order** made zz-outer / yy-inner per the bytes.

A fourth candidate (**bug B**, "E44 creates z unconditionally") was tested, produced new
female extras, was disproven (E44 stores z-1 once then enters the ordinary z-probe at
`0x1803c6f01 -> 0x1803c6d2b`; occupancy NEVER creates) and reverted in-session.

Divisor2 verified as `w*0.5f - bias + (-1.0f)` with the `-1.0` read from `.rdata`
`0x1804FB3C0`; roll idiom `(h%7)-3` proven exact over 1.2M values; slot ground truth
(`[rsp+0x240]`=z, `+0x250`=d, `+0xc8`=y, `+0x60`=z+1, `+0x78`=z+2, `+0x54`=z-1) pinned
from single-writer analysis. Capstone windows: `%TEMP%\opencode\hairdbg\{s2curve_head.asm,
fn_full.asm, c1_second_occ.asm}`.

**Result, independently re-verified by the lead** (rebuilt the dump harness myself, reran
`re\hair_oracle025.py` against a fresh dump): **70/74 byte-exact, up from 44/74**; zero
regressions; every style-1 case (both sexes, flat + colour) now passes. The remaining four
non-extra-loop mismatches: det=7 male (style 3 — strand/tail band, untouched by this pass)
and det=3039 male (style 0, the known 2-voxel oddity at (7,13,14),(7,14,14)); the six
`hitExtraLoop` runs remain documented divergences (extra loop still unported by design).

Gates: `-fsyntax-only -Wall -Wextra` clean; `check_eye_colour_port.py` 0 failures (144
cases). `check_brow_port.py` showed 4 failures (race 10/11, body=12345678, variant=4)
byte-identical against pristine `bb744c2` — proven pre-existing by A/B, root-caused in §8.

## 8. Brow expression-4 z-raise FIXED (found by the reconstructed harness; lead-verified)

The rebuilt brow harness (cases added beyond the original 15) exposed a real pre-existing
port defect: `FUN_1803cc960` raises EVERY voxel by one in z when the DRAWN expression is 1
or 4 (`cmp esi,4 / je inc r9d; cmp esi,1 / jne`, `0x1803cc99c..0x1803cc9a6`). The port had
no such raise, so requested-expression-4 heads drew the brow one voxel low. Fixed in
`paintUndeadBrows025` (signature now takes the drawn expression; raise applied for drawn
1/4; requested 1 already returns at the skip check). Verified: syntax clean, harness
re-run shows the voxels at the raised z; `check_eye_colour_port.py` stays 144/144.

Residual, documented NOT papered over: `check_brow_port.py` still reports 2 failures
(race 11, body=12345678, variant=4, cell (5,1,7)) where the port's value matches the
port's own solid formula under its skin model but the checker's independent skin model
disagrees for this seed (an intensity/lane-model divergence on female undead). The two
earlier race-10/11 (5,1,6) failures cleared with the raise. The checker's skin model is
the suspect, not the port bytes; left open deliberately rather than widening tolerances.

> **CORRECTION (§9):** the failure count above ("2") was another output-truncation
> misread — the uncapped run shows **three** failing rows (race 10 once, race 11 twice),
> all variant=4 at (5,1,7), same root cause class. Count corrected here; §9 restates it.

## 9. Strand-tail ceiling + style-4 spine closure LANDED (pass-4 child, lead-re-verified: oracle rerun myself, 74/74)

Two fixes, both instruction-cited in the code comments, both confined to
`HairPainter::paint025` (diff reviewed by the lead: nothing outside the strand/spine/
tail regions touched):

1. **Strand-tail zi-ceiling dynamics.** The binary's per-row ceiling is the LIVE `r9`
   at tail entry, snapping back to `p8` after EVERY completed emit row-loop (restore
   block `0x1803c83dc → 0x1803c83f6` reloads `[rsp+0x258]`; the bound is sampled only
   at `0x1803c8416`; the transient blue-byte destroys from `vcvttss2si r9d @0x1803c8657`
   are never observed at a sample point). The port had it inverted — p8 until first
   emit, then a permanent blue-byte runaway producing deep-z extras and hash-cursor
   desync. Rewritten with a `zlim` local, snap-to-p8 after emit rows, and
   `strandBit = (styleId==3) || (gateBit&1)` because style-3's non-divert exit FORCES
   `dl=1` (`mov dl,1 @0x1803c7772` → edge `0x1803c7794`). Supporting CFG pinned: single
   entry edge into the tail body (`je 0x1803c82db @0x1803c7fb5`); six style-exit funnels
   jump to the gate `0x1803c82f1`; male strand-gate bit = `h32(cursor+3)&1` staged at
   `0x1803c5507` and hashed at dispatch `0x1803c57c7→0x1803c57fc` (port's formula was
   already correct); female `S_88=0 @0x1803c579b` so female strands never run (port ✓).
    Probe chain/anchor/candidates/length/hash placement re-verified exact against bytes.
2. **Style-4 spine z-layers are `[z+3 .. z+5]` INCLUSIVE.** Counter init `S_78=z+2`
   (`0x1803c4775/47b6/47c1`; `rdi` survives box#1 because `FUN_1804825a0` pushes/pops
   it), pre-increment before first emit (`0x1803c6455`), boundary test AFTER each emit
   (`cmp r13d,r12d; jge @0x1803c6450`, limit `=[rsp+0x240]+5` built `0x1803c63f0/3f7`) —
   so the limit itself emits. The port emitted only `{z+3, z+4}`, exactly the 2 missing
   voxels. Confirmed by a new inline-hook tracer (`%TEMP%\opencode\hairdbg\gen_tracer.py`:
   nasm `FF 25` trampoline on gradient `FUN_180483da0`, logs x/y/z/return-RVA per call;
   Frida 17 was unusable due to two API drifts): emitter `ra=0x1803c646e` logged
   `(7,13..14, z=12..14)`. One-line fix landed.
   **Label correction:** `detail=00003039` is HEX = decimal 12345, seed 12353, **style 4**
   — the earlier "style 0" note (and `attr7.py`) shared a hex/decimal mixup. Census:
   det=12345 is the ONLY active-spine style-4 seed in the oracle set, so the fix has zero
   regression surface there.

**Result, lead-re-verified:** rebuilt the dump harness and reran `re\hair_oracle025.py`
myself — **74/74 byte-perfect, 0 mismatches on scored cases** (was 70/74). The six
unscored `hitExtraLoop` cases still diverge as documented (their counts moved because
the port now runs the post-divert strand the way the binary structurally does; the extra
loop `0x1803c7bbf` and the `0x7fbb` stripe loop remain UNPORTED by design — the pass-4
child reduced their geometry only partially and declined to land an unsafe guess).

Gates (lead-run): `-fsyntax-only -Wall -Wextra` clean; brow harness rebuilt against the
new head.cpp; `check_eye_colour_port.py` **144/144**; `check_brow_port.py` residual is
the three documented variant=4/(5,1,7) rows (see the §8 correction above) — no NEW
failures from these hunks (diff scope confirms hair-only).

Also verified exact en route (all cited, all matching the port): the full prefix
(columns/lip/bangs/ticks/taper incl. a taper hash-input register audit), the box helper
`FUN_1804825a0` (bottom inner slab + k-layers `pz+1..pz+ph-1` with top-corner skip),
style-4 boxes A/B/C + t0/t1/ys/xs, and the incoming-parameter slot map
(`[0x240]=z, [0x248]=w, [0x250]=d, [0x258]=p8, [0x260]=p9`, static).

Optional future work: reduce the extra loop `0x1803c7bbf` + `0x7fbb` stripe loop with
`gen_tracer.py` attribution, which would move the six unscored cases toward exact.

## 10. Extra loop `0x1803c7bbf` + stripe loop `0x1803c7fbb` PORTED — oracle **80/80 byte-exact, FULL set scored** (pass-5 child, 2026-12-05 late)

**Landed:** the "deliberately NOT ported" stub in the style-3 divert block of
`HairPainter::paint025` (`creaturegen/painters/head.cpp`) replaced by the full two-loop
port behind the EXISTING `hitExtraLoop` flag (semantics kept: still set exactly when the
style-3 gate diverts; the port now actually paints those voxels and hands the advanced
cursor to the shared strand tail). `re/hair_oracle025.py` updated to score ALL 80 runs —
the ex_flag byte is still parsed and echoed as an `EXTRA-FORMERLY-EXEMPT` tag; dump
format unchanged. **Final: 80 perfect, 0 mismatches, 0 missing, 0 extra voxels**
(`hair_result.txt`: "byte-exact cases: 80 perfect, 0 with mismatches (FULL set of 80
scored)"). The six former exemptions: 66/71/86 mismatches pre-port → 4/63/4 on the first
draft (§10.1 slot58 bug) → **0** each.

### 10.1 Gate + slot identities (byte-cited)

- Divert condition `d >= 2 && hash(cur)%3 != 0 && p8 >= -2` — the port's pre-existing
  test was already correct. The binary's `%3` is the magic-multiply idiom
  `(h*0xAAAAAAAB & 0xFFFFFFFF) < 0x55555556 ⟺ h%3==0` (verified numerically over 200k
  values), inverted by the OR/skip chain (`cmp edx,2 / setl cl` + `setb al` +
  `or cl,al / jne` + `cmp r9d,-2 / jge 0x1803c7bbf`, `0x1803c776c..0x1803c777c`). The
  gate stages `r11 = cur+1` (`lea r11d,[rax+1]` @ `0x1803c7739`) and hashes `cur`
  without consuming it separately.
- Loop inputs pinned by whole-function single-writer scans: `S_F8 = d-2` ([rsp+0xf8] @
  `0x1803c47f7`, `lea eax,[rbp-2]`, rbp=d @ `0x1803c476e`); `rightX = x+w` ([rsp+0x70] @
  `0x1803c4a55` from r13=[w+x] @ `0x1803c4976`; alternate writer `0x1803c4965` = rsi+r15,
  same value); `S_D0 = x` ([rsp+0xd0], sole writer `0x1803c4856`); `S_C8 = y` (sole
  writer `0x1803c47a6`); `S_108 = y-1` (sole writer `0x1803c47da`); `S_E0 = y+1`
  (@ `0x1803c485e`).
- **`S_F0 = z-2`, NOT w-2**: its initial `w-2` (@ `0x1803c4802` = rsi-2, rsi=w) is
  overwritten on EVERY execution by the post-bangs merge block @ `0x1803c50e4` — male
  reaches it via `test sil,1 / je 0x1803c50c5` @ `0x1803c4d63` (male esi=0 from
  `xor esi,esi` @ `0x1803c4c55`), female via the ellipsoid fall-through
  `jmp 0x1803c50dc` @ `0x1803c50c3`. With the per-k `inc esi` (`0x1803c7c64` /
  `0x1803c8004`) the store-plane multiplier tracks `esi = S_F0+(k+2) = z+k` — emit z
  EQUALS probe z (no split colour/store z; the gradient takes z=ebp from the stack slot
  `[rsp+0x20]` @ `0x1803c7e70` / `0x1803c820b`).
- **slot58 = x-1, NOT y** — the one tricky identity and the root cause of every first-draft
  residual: the sole pre-loop writer @ `0x1803c486b` stores r9, but r9 had been RELOADED
  to `r15-1` at @ `0x1803c4846` (`lea r9d,[r15-1]`) AFTER the box#3 call consumed the
  earlier `[rsp+0xc8]`(=y) load of `0x1803c482e`. Misreading it as y kept 74 exact but
  failed the six scored cases 4/63/4; the tracer ground truth (§10.5) caught it; the fix
  took all six to 0.

### 10.2 Loop A (`0x1803c7bbf`)

Outer `i = -1..d-3` do-while (inc/cmp/je vs S_F8 @ `0x1803c7c08..0x1803c7c15`); inner
`k = -2..p8` **INCLUSIVE** do-while — the exit test compares the OLD r13 against r9=p8
AFTER the body (`0x1803c7c66..0x1803c7c6c`), so `body(k=p8)` executes. Entry slots from
r15=x (live via the tail-B exit reload `0x1803c77e8`): C4=x-5 @ `0x1803c7bc3`, B0=x-2 @
`0x1803c7bce`, B8=x-3 @ `0x1803c7bda`, D8=x-4 @ `0x1803c7be6`; slot78 (emit-y twin of
edi=y+i) seeded from S_108 @ `0x1803c7bfa`. Per (i,k): fill-probe `(x, y+i, z+k)` —
sign-or-chain `0x1803c7c72..76`, bounds `0x1803c7c7c..8d`, flat index
`(depth*zp+yCur)*width+x` @ `0x1803c7c8f..97`, all-three-bytes-zero = black @
`0x1803c7c9f..cb4`. When filled, the anchor is the first BLACK of the flat probes
`plane+{x-1, x-2, x-3, x-4}` (chain `0x1803c7cb6..7dbd`; negative slots short-circuit
unprobed through the js edges `0x1803c7cd8/7d29/7d80/7dcd`; a PAINTED x-4 selects the
x-5 fallback via the cmove pair `0x1803c7def/0x1803c7df7`). The cursor advances exactly
1 per filled hit on both rem branches (direct @ `0x1803c7c46`, or via the [rsp+0x68]
save/reload @ `0x1803c7e40`/`0x1803c7f1b` — the save never diverges from r11).
`rem = hash%5 >= 3` emits `rem-2` voxels over `[anchor-rem+3 .. anchor]` (counter init
`0x1803c7e45..4b`, post-emit exit test `0x1803c7e60..6a`) at `(xx, y+i, z+k)`.

### 10.3 Stripe loop (`0x1803c7fbb`)

Entered when loop A's outer i hits S_F8 (`je 0x1803c7f42` @ `0x1803c7c15`). Slots
re-seeded around rightX: C4=w+x+4 @ `0x1803c7f57`, B0/B8/D8 = rightX+1/+2/+3 @
`0x1803c7f61..0x1803c7f77`, slot54 (emit-y twin) re-seeded from S_108 @ `0x1803c7f8b`,
slot60=rightX-1 @ `0x1803c7f97`; the walk counter restarts at -1 @ `0x1803c7f7e` under
the SAME S_F8 limit (@ `0x1803c7fae`) and the same k range. Fill-probe sits at
`(rightX-1, y+t, z+k)` with the odd bound `rightX <= width` (`cmp [rsp+0x70],ecx / jg` @
`0x1803c801c` — equivalent to `rightX-1 < width`) and index
`(depth*zp+yp)*width + rightX-1` @ `0x1803c8031..3a`. Candidate chain
(`0x1803c8058..0x1803c81ab`): G1/G2 setcc gates (signs + rightX-vs-width; failures choose
the preloaded edi — rightX-1, or rightX via `mov rdi,[rsp+0x70]` @ `0x1803c8085`); G1 is
dead after the fill bound, G2 fails only when rightX==width. candA probes `plane+rightX`
directly (black→rightX, painted→next); candB/C/D (rightX+1/+2/+3) each gate
`slot<0 || slot>=width` BEFORE probing (gate-fail chooses the slot itself; edi preloads @
`0x1803c80d0`/`0x1803c8124`/`0x1803c8170`), first-black wins; a painted rightX+3 selects
the w+x+4 fallback (cmove pair `0x1803c81a1/a8`). Emits UPWARD: `[anchor .. anchor+rem-3]`
(limit edi0+rem-2 built `0x1803c81f5..fd`, post-increment exit `0x1803c8200..05`) at
`(xx, y+t, z+k)` — note the direction asymmetry vs loop A (which anchors at its high end).

### 10.4 Post-extra strand tail (§9's assumption corrected)

Stripe exhaustion → `0x1803c82db` (`je` @ `0x1803c7fb5`): r15=x reloaded, **dl FORCED to
1** (`mov dl,1` @ `0x1803c82e3`), shared-tail conditions `w >= -1 / dl&1 / r9 >= -p9` @
`0x1803c82e5..0x1803c8306`, zi-floor slot := -p9 (@ `0x1803c82ff`), r9=p8 via the reload
idiom @ `0x1803c82ce`. The binary DOES run the strand tail after the extra loops — the
earlier "skipped on divert" reading was wrong. The port feeds the existing shared tail
`reg11 = exCur` (advanced cursor) and `r9reg = p8`; the tail body itself is untouched.

### 10.5 Cross-check (gen_tracer attribution, detail=42 male flat)

Full ordered gradient-call logs from the inline-hook tracer (`trace_seqs.py`,
`%TEMP%\opencode\hairdbg\u8\`, RA-grouped, MAXREC 65536): loop A `ra=0x3c7e8a` ×10,
stripe `ra=0x3c8225` ×17, strand tail `ra=0x3c8616` ×29. An instrumented port copy
(`head_instr.cpp`, tags LA/LS/LT + CUR — scratch only, repo never modified by it)
reproduces all three groups EXACTLY in order and coordinates (10/10, 17/17, 29/29); the
logged handoff cursor `CUR 164` yields the byte-identical 29-voxel strand group. Sample
loop-A bursts: `(2..3,5,9)` anchor 3 rem 4; `(1..2,6,8)` anchor 2; `(3,6,12)` anchor 3
rem 3 — anchors exactly x-1/x-2, settling slot58. Tail-A emitter `ra=0x3c7495` (call @
`0x1803c7490`, %5-roll/`cmp eax,3 / jb` shape @ `0x1803c7452..55`) fires 9× on det=42
(S3-A) and 0× on det=0x1000 (S3-B) — consistent with the selector split. det=0x1000's log
(`seq_1000.txt`: tailB ×30, loopA ×14, stripe ×12, strand ×34) is subsumed by its now-exact
end state (its 63-mismatch residual collapsed to 0 with the slot58 fix alone — no separate
S3-B defect exists).

### 10.6 Style-3 selector note (unchanged; equivalence argument)

The binary gates tail A with `w >= -1` (`setl` @ `0x1803c6101..0e`, `je 0x1803c7166` @
`0x1803c6110`) PLUS a second `p8 >= 0` re-test (`test r9d,r9d / js 0x1803c772d` @
`0x1803c7166..71`); S3-B (selector `hash(bodyCursor)%3==0`, e.g. det=0x1000) skips tail A
via `jmp 0x1803c779f` @ `0x1803c613e` running tail B directly (staging `r11 := y` @
`0x1803c6116`). The port models the combined test `p8>=0 && hash%3!=0` and always-runs
tail B — equivalent over the whole elf/human caller space (w=10, d=8, p8=3 ⇒ the w/d
`<-1` edges never fire) and over the full 80-case oracle; left untouched (out of scope).

### 10.7 Gates, git-state warning, residuals

- Gates: `-fsyntax-only -Wall -Wextra` — ZERO new diagnostics from these hunks (the 18
  pre-existing unused-parameter/variable warnings elsewhere in head.cpp are unchanged,
  only shifted); dump harness rebuilt from repo source; eye/brow checkers not re-run —
  the diff is provably hair-only (every edit inside paint025's style-3 block).
- **Git-state warning for the lead:** the concurrent brow child committed `7f379be`
  ("brows: paint undead brows AFTER the snout") which swept up my UNCOMMITTED first-draft
  hair hunks wholesale — that commit contains the extra-loop port v1 with both then-known
  bugs (slot58 misread as y; stripe outer loop missing `++t` → runtime infinite hang on
  any style-3 divert seed). The verified final state is the WORKING TREE on top of it
  (uncommitted diff 11+/6−: cand1=x-1 code+comments, the `++t` fix) — exactly what the
  80/80 oracle and the §10.5 cross-check ran against. Commit the working-tree diff as the
  extra-loop landing; treat 7f379be's hair hunks as intermediate/broken. Nothing was
  committed by this pass, per instructions.
- Residuals (documented, none observed in 80): (1) `filledFlat` maps out-of-volume flat
  offsets to black where the binary reads adjacent heap bytes — unreachable for the oracle
  geometry, and probes stay inside the painted neighbourhood on any sane head volume;
  (2) the combined tail-A selector differs from the binary's two-part test only for
  `w < -1` inputs (§10.6); (3) raw-flat cand1 (`plane + x-1`) assumes grid width > x-1 —
  true for every real head grid.
- UNCERTAIN loops: NONE — both binary loops fully reduced and landed.

## RE facts kept for reference (all byte-cited in §§1–3 and the earlier passes)

Painter prologue slot map; style dispatch `dec ecx; cmp ecx,3; ja default` with table `DAT_18052e520`; male table `{0,1,2,3,4}` (`DAT_18052e6b0`, fifth dword forced to 4) / female immediate `0x200000001`; style-body cursor `r11` = seed+6 (male) / seed+6 or seed+16 (bun); every voxel write `FUN_180483da0` × `0.5` (`DAT_1804fb6e8`) + mask clear; style-1 count `hash%7+floor(w/2)-3`, divisor `w*0.5+bias-1`, curves `{t, t², 1-(1-t)²}` / `{t, 1-(1-t)³, 1-(1-t)⁴}`, `zHi` bump `i≠0 && span<2`; style-2 lerp `t=i/(w-1)` with endpoints `(hash&3)+1`; style-3 selector `hash%3==0`, tails' `%5` rolls (`cmp eax,3 / jb` skip, len `%5-2`), the `dimZ-z==k` shortcuts; style-4 boxes `(w,6,3) / trunc(0.75w)×5×3 / trunc(0.5625w)×3×3` with `t0/t1` from `%1000/999` rolls; strand gate `test dl,1` + `p8 >= -p9`, length `%5 - (zi<2?1:0) - 2`, written y `[y_sel-length+1, y_sel]`.