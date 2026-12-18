
# cwo-tgen Loose-End Resolution Pass — 2026-12-02

Follow-up to the four earlier 2026-12-02 verification passes (wall, building, settlement,
terrain-feeder). Resolves six specific open items, independently, against the live 0.2.5
`cubeworld-avx2.dll` (`cwo-v1143` Ghidra project). **All six were resolved to a definitive verdict**
(no hand-waving, no forced conclusions) — five positively (RESOLVED, chain/claim confirmed, in two
cases exceeding the original ask) and one negatively (RESOLVED, but the premise was refuted by
direct evidence). Headline count: **6/6 RESOLVED** (0 partial, 0 dead ends) — every verdict below is
backed by quoted decompile text, cpp source text, or both.

---

## Loose end 1 — wallStoneRGB's full RGB-pack chain — **RESOLVED**

**What I tried.** Decompiled the two addresses named in the task (`0x18010ebd0`, `0x1800e92b0`) via
`DecompTargets.java`. Both came back as real, clean, standalone functions — but neither contains any
RGB/lane/`"/2"` math. Re-read `FUN_1800e6af0`'s full body (the confirmed "masonry base" fragment)
end-to-end instead of stopping at the previously-quoted line 134, and decompiled the function it
calls next, `FUN_18010d7d0`.

**What I found.**

1. `FUN_18010ebd0` (`re/decomp/FUN_18010ebd0.condensed.c`) is a generic area-grid **rectangle-fill
   primitive** — writes a pre-packed material/colour value across an x/y/z box, testing existing
   terrain material and applying an underwater/void fallback (`0xa0000ff`). No colour math.
2. `FUN_1800e92b0` (`re/decomp/FUN_1800e92b0.condensed.c`) is a **geometry/placement** function that
   decides *where* crenellation-like pieces go along an edge across storeys (reusing the
   `0x1041c000` tower mask + kind-23/24 margin check for width 3 vs 4), calling positional helpers
   and the two fill primitives above. No colour math either.
3. The task's premise — "the chain runs through `FUN_18010ebd0` and `FUN_1800e92b0`" — **does not
   hold**. But `OmegaWallLayout.cpp`'s own source comment, directly above `wallStoneRGB`, already
   names the two real functions:
   ```cpp
   // 0x1800e6af0 selects the masonry base from the area and the site byte;
   // 0x180114e20 case 5 adds a common highlight to RGB on staggered bricks.
   U32 walls::wallStoneRGB(U32 x, U32 y, int z, unsigned siteByte)
   {
       const U32 seed = mix((x >> 10) * XPrime + (y >> 10) * YPrime) ^ siteByte;
       const U32 bx = mix(((x + z) >> 1) * XPrime + roll(z + 73u) * YPrime);
       const U32 by = mix(((y + z) >> 1) * XPrime + roll(z + 213u) * YPrime);
       const U32 h = bx + by;
       int base = 90 + int(roll(seed + 708) % 70);
       if (h % 5 == 0)
           base += std::max(0, int(roll(h) % 80) - 40);
       auto lane = [&](U32 salt) { return (base + roll(seed + salt) % 25) / 2; };
       return lane(5323) | (lane(123) << 8) | (lane(223) << 16);
   }
   ```
   (`OmegaWallLayout.cpp:243-255`) — these are exactly the two functions the *original* wall pass
   already fragment-confirmed (item 8/9), not the two this task asked me to check.
4. Tracing forward from `FUN_1800e6af0` through `FUN_1800e5b40` into **`FUN_18010d7d0`** closes the
   loop. `FUN_18010d7d0` calls `FUN_180114e20` (the confirmed brick-highlight) to get a 3-float RGB
   triple (`local_118/114/110`), then immediately does:
   ```c
   auVar23 = vminss_avx(255.0, 0.5 * local_118);   // clamp(0.5*R, 0, 255)
   auVar25 = vminss_avx(255.0, 0.5 * local_114);   // clamp(0.5*G, 0, 255)
   auVar27 = vminss_avx(255.0, 0.5 * local_110);   // clamp(0.5*B, 0, 255)
   local_11c = (byte)(int)...; local_11b = ...; local_11a = ...;   // R,G,B bytes
   local_119 = (byte)param_4[10];                                  // material byte
   ```
   (`re/decomp/FUN_18010d7d0.condensed.c`, inside the per-cell loop). The constants were
   independently read straight out of `.rdata` with a one-off `DumpFloat.java` script (read-only):
   `DAT_1804e16e8` = **exactly `0.5`** (bytes `00 00 00 3f`), `DAT_1804e4f54` = **exactly `255.0`**
   (bytes `00 00 7f 43`). This *is* cpp's `lane(salt) = (base + roll(seed+salt)%25) / 2` — the real
   binary just adds the `h%5==0` mortar bump to each channel (inside `FUN_180114e20`, already
   confirmed) *after* computing the raw channel instead of *before* computing all three lanes from a
   bumped `base` — algebraically identical by commutativity of addition, since the bump is added
   exactly once per channel either way.
5. `FUN_180114e20`'s "incoming colour" (`param_6`, previously described only as "the colour this
   case 5 receives") is now identified precisely: it's `FUN_1800e6af0`'s own per-lane
   `base+roll(seed+salt)%25` triple (lane(223) computed as a scalar at line 134-136; lane(5323) and
   lane(123) computed in parallel via the SAME per-lane SIMD salt table `_DAT_1804e7af0` that
   `wallPalette` (`FUN_18010e420`) uses for its own default-style tail — confirmed by grep, present
   in both files at the identical address).
6. `OmegaBuilding.h:34`'s own comment explains *why* there's a `/2`: *"The donor stores half-intensity
   RGB in the low three bytes, material in the high byte."* — `local_11c/11b/11a/119` in
   `FUN_18010d7d0` is exactly that 4-byte donor layout (half-intensity RGB + material).

**Verdict: RESOLVED.** The task's named functions are not part of the chain (geometry/fill helpers
instead), but the real chain — `FUN_1800e6af0` → `FUN_1800e5b40` → `FUN_18010d7d0` (calls
`FUN_180114e20`, then applies the confirmed `×0.5` / clamp-255 / byte-pack) — is now traced
end-to-end and matches `wallStoneRGB()`'s formula exactly, including the `/2`, with both scale
constants (`0.5`, `255.0`) read directly out of the binary's `.rdata`. New files saved:
`re/decomp/FUN_18010ebd0.condensed.c`, `FUN_1800e92b0.condensed.c`, `FUN_18010d7d0.condensed.c`.

---

## Loose end 2 — inter-room passage castle-mask discrepancy — **RESOLVED (corrects the earlier finding)**

**What I tried.** Read `FUN_180108660.condensed.c` in full (already saved, 88 lines) and
`OmegaBuilding.cpp`'s `joinRooms` (lines 647-735) in full, then independently recomputed the bit
sets of both masks (`0x1041c000` and `0x1c1c000`) by hand and cross-checked with the `execute` tool's
`BigInt` arithmetic (not trusting the earlier finding's own arithmetic at face value).

**What I found.**

- `0x1c1c000` (cpp's local `castle` lambda, `OmegaBuilding.cpp:653`) sets bits **{14,15,16,22,23,24}**
  — matches what the earlier finding said.
- `0x1041c000` (`entrance()`'s own `tower` test, `OmegaBuilding.cpp:136`) sets bits
  **{14,15,16,22,28}** — confirmed three independent ways (manual binary layout, decimal-sum
  bit-subtraction, and `BigInt` in the `execute` sandbox): `{"tower_0x1041c000":[14,15,16,22,28]}`.
  **The earlier finding's own citation of this set — `{14,15,16,21,28}` — contains a transcription
  slip (21 instead of 22).**
- Because of that slip, the earlier finding concluded the two tests "diverge at kind 14." Redoing the
  comparison with the *correct* mask:
  - Decompile tests `!tower(k) && k≠23 && k≠24` (`FUN_180108660.condensed.c:42-45`), true for
    `k ∉ {14,15,16,22,23,24,28}`.
  - cpp tests `!castle(k)`, true for `k ∉ {14,15,16,22,23,24}`.
  - **At k=14: both are FALSE** (14 is in both sets) — no divergence, contrary to the earlier claim.
  - **The one real difference is k=28** — the real binary's tower-based test excludes kind 28 (the
    "independent round keep", per `OmegaBuilding.h:20-21`'s comment: *"Nonzero only for the
    independent round keep (kind 28, site marker '#')"*), while cpp's isolated `castle()` lambda does
    **not** exclude it (`0x1c1c000` has no bit 28). So for a kind-28 neighbour specifically, the real
    binary treats it as castle-like (suppressing `thin[s]`) while the current cpp port's `castle()`
    would not.
- Separately, traced `bVar1`/`bVar2`'s source to settle "is this really neighbour kind": `bVar1 =
  *(byte*)(piVar4+0x66)` is read from a **fixed** offset, unconditionally, once per iteration,
  matching cpp's `const int kind = n[4].kind();` (computed once, not per-side). `bVar2` is read via a
  **per-side offset lookup table** (`DAT_1804e77a0[side-1]`) into the *same* base pointer, matching
  cpp's per-side `const Tile &other = n[adjacent[s]]; const int k = other.kind();`. Both are
  genuinely kind bytes — not something else.

**Verdict: RESOLVED, with a correction to the earlier framing.** This is a genuine, real,
small-scope behavioural divergence between the native binary and `OmegaBuilding.cpp`'s `castle()`
lambda — but it is isolated to **kind 28 only** (round keeps adjacent to a regular room), not kind
14 as previously reported (that was an artifact of a hex-digit transcription error in the earlier
pass's own citation of `0x1041c000`'s bit set, now corrected). Given round keeps are typically
isolated/standalone structures, this is likely a low-frequency edge case in practice, but it is a
real, confirmed logic difference that `cpp`'s `castle()` lambda does not currently reproduce (it
would need `k < 25 && ((0x1c1c000u >> k) & 1u) || k == 28`-style handling, or equivalently reuse of
`entrance()`'s own `tower` set, to match the native binary exactly for kind-28 neighbours).

---

## Loose end 3 — roleSign's real address — **RESOLVED: inlined inside `0x1800f4c60` (`buildPrimaryColumn`)**

**What I tried.** Grepped `FUN_1800f4c60.condensed.c` (the 21,843-byte function already identified as
`buildPrimaryColumn`) for the literal bytes `0x54`/`0x55`/`0x56`/`0x57` as object-ID-like constants.
A plain grep for `0x54` alone (what the earlier pass apparently tried) finds nothing, **because the
four constants are packed into a single 64-bit immediate, not four separate literals** — so I widened
the search to a regex (`0x5[4-7]`) and re-read the surrounding code, then compared directly against
`OmegaBuilding.cpp:190-200`'s `roleSign()` source and `OmegaBuilding.h`'s declaration comment.

**What I found** (`FUN_1800f4c60.condensed.c:2210-2260`):
```c
if (((3 < (byte)(local_352 - 6)) || (local_390 == 0)) || (3 < local_390 - 1)) goto LAB_1800f96f8;
...
*(short *)(lVar38 + 0x48 + lVar7) = (short)(0x55005700560054 >> ((local_352 - 6 & 3) << 4));
...
*(ulonglong *)(lVar38 + 0x60 + lVar7) = (ulonglong)(auStack_3b4[1] + 3) << 0x20;   // Z = baseZ + 3
```
vs. `OmegaBuilding.cpp:190-200`:
```cpp
bool roleSign(const Frame &frame,const std::array<Tile,9> &neighbors,RoleSign &sign)
{
    const int kind=neighbors[4].kind();
    if(kind<6 || kind>9)return false;
    const int side=entrance(frame,neighbors);
    if(side<0 || side>=4)return false;
    constexpr int objects[]={0x54,0x56,0x57,0x55};
    constexpr int halfX[]={-3,35,22,22},halfY[]={22,22,-3,35},degrees[]={270,90,0,180};
    sign={objects[kind-6],halfX[side],halfY[side],frame.baseZ+3,degrees[side]};
    return true;
}
```
Four independent, exact matches:
1. **Kind gate**: `(byte)(kind-6) > 3` ⟺ `kind<6 || kind>9` — exact (the decompile's unsigned-range
   idiom for the negated condition).
2. **Object-ID table, decoded programmatically**:
   `0x55005700560054 >> ((kind-6 & 3) << 4)` truncated to 16 bits gives `kind=6→0x54, kind=7→0x56,
   kind=8→0x57, kind=9→0x55` — bit-for-bit identical to cpp's `objects[]={0x54,0x56,0x57,0x55}`
   indexed by `kind-6` (verified via the `execute` tool, not by eye).
3. **Z offset**: `auStack_3b4[1] + 3` matches `frame.baseZ + 3` exactly — and is independently
   cross-confirmed by a *neighbouring*, differently-tagged object block in the same function using
   `+ 5` instead of `+ 3` at the identical struct position, showing `auStack_3b4[1]` really is
   `baseZ` and `+3` is specific to *this* object.
4. **Rotation literal for side index 2**: the decompile's `case 3` (1-based side = `local_390`, so
   side index 2) writes rotation literal `0`, matching `degrees[2] == 0` exactly.
5. **Corroborating source comment** (`OmegaBuilding.h:28-29`): *"0xf4c60's inn/shop sign is a
   separate object. Offsets are measured in half blocks from the tile origin; rotations are in donor
   degrees."* — i.e. cubeworld3's own header already documents that `0xf4c60` (= `FUN_1800f4c60`)
   is where the sign gets placed, as a standalone object record (matching the 0x40-byte
   object-placement record — id/position/scale/rotation — the decompile writes here, not a voxel
   write).

The one thread I did **not** close: I could not find a plain `local_390 = ...` assignment anywhere in
the 2429-line decompile (grepped exhaustively) to prove `local_390` (the "side", 1-based with 0 as
"invalid") is literally `entrance()`'s inlined return value byte-for-byte — it's almost certainly
assigned via a compiler-fused byte store Ghidra didn't surface as a clean textual assignment. This
doesn't affect the verdict (the kind-gate / object-table / Z-offset / rotation matches are
independently conclusive on their own), but I'm reporting it honestly as unresolved rather than
asserting it.

**Verdict: RESOLVED — exceeds the original ask.** No standalone native `roleSign` function exists
(consistent with the task's "fine to conclude" fallback), but unlike a pure negative result, I found
*exactly where* it lives: **inlined inside `buildPrimaryColumn` (`0x1800f4c60`)**, at a precisely
located block, with four independent numeric matches plus a direct corroborating cubeworld3 source
comment. `entrance()`'s own inlined form (the `0x1041c000` tower-mask + `choices[]`/`road`/`marked`
logic) is also present elsewhere in the same function (confirmed at condensed lines 1097 and 2385),
consistent with `roleSign()`'s `entrance(frame,neighbors)` call being resolved the same way.

---

## Loose end 4 — `0x180370f50`'s real callers — **RESOLVED**

**What I tried.** Read `FindCallers.java` and `RefsToAddr.java` to learn their usage (single-address
vs multi-address), then ran `RefsToAddr.java 0x180370f50 ...` (batched with loose end 5's addresses
in one invocation) against `cwo-v1143`.

**What I found.** `0x180370f50` has **exactly one reference in the entire 0.2.5 binary**:
```
=== refs to 180370f50 : 1 ===
  from 180360d97 in FUN_180360c50 @ 180360c50 size=2846
```
`FUN_180360c50` is already decompiled and saved (`re/decomp/FUN_180360c50.condensed.c`, from the
wall-RVA pass, where it was independently identified as the "construction scheduler"). Reading the
exact call site (`FUN_180360c50.condensed.c:128-133`):
```c
iVar4 = FUN_180370f50(uVar19 & 0xffffffff,param_2 & 0xffffffff,0x434f4e53);
if ((iVar4 == 0) ||
   ((iVar4 == 1 &&
    (uVar12 = ...; (uVar12 >> 0x10 ^ uVar12) % 100 < 0x28)))) {
    /* ... proceed to the large neighbour-avoidance + building/decoration placement search ... */
}
/* else: fall straight through to `return;` — nothing else happens */
```
This directly settles the role: `FUN_180370f50` returns a 0-3 "how many of my up-to-3 sibling
quadrant-cells also want this" count (per the earlier-confirmed internals). The caller's gate is:
**count 0 → always proceed; count 1 → proceed only 40% of the time (an extra hash roll); count 2 or
3 → skip entirely (return, placing nothing)**. That is a textbook "first choice / avoid duplicate
placement among 2×2-grouped competing candidates" mechanism — not merely "plausible and
uncontradicted" as the earlier pass had to leave it (there was no cubeworld3 source function to cite
then), but now directly confirmed from the actual gating logic at its one and only call site.

**Verdict: RESOLVED.** `0x180370f50` is called from exactly one place, `FUN_180360c50`, and the way
its return value gates subsequent building placement (0=go, 1=coin-flip, 2/3=skip) is a direct,
concrete confirmation of the "house-site FIRST-choice" framing.

---

## Loose end 5 — earth/rock colour vs height/noise — **RESOLVED in favour of the colour framing**

**What I tried.** Ran `RefsToAddr.java` for `0x1800e09a0`, `0x1800e1ca0` (and their Instance-B twins
`0x1800e0a90`/`0x1800e1d90`, to cover both possibilities) in the same invocation as loose end 4, then
decompiled the smallest genuinely-new callers found (`FUN_18031afe0` for the "earth" function,
`FUN_18031b430` for the "rock" function) and read how each consumes the 3-float output.

**What I found.**

- The Instance-B twins (`0x1800e0a90`, `0x1800e1d90`) have **zero** direct-call references in this
  project — so the "landscape sampler"/"cave detail layer" framing can't be checked via their own
  xrefs at all; whatever calls them (if anything, in this build) does so indirectly (e.g. through a
  function-pointer table), which is itself worth flagging.
- `0x1800e09a0` has 8 references; `0x1800e1ca0` has 11. Beyond the already-known caller
  (`FUN_1800e0710`, the "substrate selector"), there are real, direct, new callers:
  `FUN_18031afe0`, `FUN_18048ba90`, `FUN_1804bb2b0` (for `0x1800e09a0`); `FUN_180318670`,
  `FUN_18031a070`, `FUN_18031b430` (for `0x1800e1ca0`, plus a self-recursive call from
  `0x1800e09a0` itself, already known).
- **`FUN_18031afe0`** (genuinely new, 1099B) calls `FUN_1800e09a0` and immediately does:
  ```c
  FUN_1800e09a0(&local_100, x, y, z, ...);
  auVar3._0_4_ = fVar2 * local_100;   // R
  auVar3._4_4_ = fVar2 * fStack_fc;   // G
  auVar3._8_4_ = fVar2 * 0.0;
  auVar3._12_4_ = fVar2 * 0.0;
  *param_1 = vmovlps_avx(auVar3);
  *(float *)(param_1 + 1) = fVar2 * local_f8;   // B
  *(undefined1 *)((longlong)param_1 + 0xc) = 5; // material-class byte
  ```
  where `fVar2` is a single shared tint factor picked from a 2-value **checkerboard pattern** of
  world coordinates (`(x or y)>>1 & 1`). Uniformly scaling three "channels" by one dither factor and
  writing a material-class byte alongside is colour-dithering/tinting math — not something you'd do
  to three independent height/noise scalars.
- **`FUN_18031b430`** (genuinely new, 3674B) calls `FUN_1800e1ca0` and does:
  ```c
  FUN_1800e1ca0(&local_1a4, x, y, z, ...);
  auVar23 = vminss_avx(255.0, 0.5 * local_1a4);   // clamp(0.5*R, 0, 255)
  auVar26 = vminss_avx(255.0, 0.5 * local_1a0);   // clamp(0.5*G, 0, 255)
  auVar29 = vminss_avx(255.0, 0.5 * local_19c);   // clamp(0.5*B, 0, 255)
  local_1d8 = (byte)...; local_1d7 = ...; local_1d6 = ...; local_1d5 = 6;  // RGB bytes + class
  FUN_180111720(param_1, x, y, z, &local_1d8);
  ```
  This is **the exact same `×0.5 → clamp[0,255] → byte → FUN_180111720` pipeline** that the earlier
  building-RVA pass flagged (but did not decompile) as the unexplored colour-finalize step used by
  `FUN_1800e8030`, the confirmed roof-course **colour** painter (building item 6). Same constants
  (`DAT_1804e16e8=0.5`, `DAT_1804e4f54=255.0`, both independently byte-read this session), same
  write-through function (`FUN_180111720`).

**Verdict: RESOLVED, in favour of the fresh "terrainEarthColor"/"terrainRockColor" framing.** Both
functions' outputs are consumed as RGB colour triples — one via direct tint-scaling into a
material-tagged record, the other via the identical finalize-to-byte-and-paint pipeline already known
to belong to a confirmed colour function elsewhere in the corpus. This directly contradicts
`docs/TERRAIN_PIPELINE.md`'s older "landscape sampler (per-tile heights)" / "cave/detail layer"
framing for these specific compiled bodies — that documentation should be corrected (or at minimum
flagged) for `0x1800e09a0`/`0x1800e1ca0` (and probably, by twin-relationship, for
`0x1800e0a90`/`0x1800e1d90` too, though those two have no direct callers in this project to confirm
independently — noted as an open item, not asserted).

---

## Loose end 6 — `0x1802390b0` function-boundary problem — **RESOLVED (the twin claim is refuted, not just unconfirmed)**

**What I tried.** Read `FindCallers.java`/`RefsToAddr.java`/`RefsTo.java` (no `createFunction` call),
then found a precedent in `re/ghidra-scripts/DecompDump2.java` (`FunctionManager.createFunction` with
an explicit body, after removing any overlapping function) and wrote a small variant
(`CreateAndDecompile.java`) using the simpler `GhidraScript.createFunction(address,name)`
auto-follow-flow convenience method first. Ran **both** attempts with `-readOnly` (analyzeHeadless's
flag to discard all changes — confirmed in the log: *"Discarding changes to the following read-only
file: /cubeworld-avx2.dll"*), so nothing was ever persisted to the shared `cwo-v1143` project.

- **Attempt 1** (`CreateAndDecompile.java`, auto-follow-flow): removed the containing function
  (`FUN_180237bb0`, 6860B) and called `createFunction(0x1802390b0, name)` — it returned `null`
  (creation failed outright). Reported honestly; moved to attempt 2 rather than stopping here.
- **Attempt 2** (reused `DecompDump2.java` verbatim, explicit body `[0x1802390b0, 0x18023967c)` — the
  back half of the original function's own address range): **succeeded**, producing a clean 1484-byte
  decompile.

**What I found.** The carved-out body is **not** a box-filter/coverage-area² interpolator. It is
unmistakable, repeated Vulkan graphics code:
```c
void ccw_1802390b0(void)
{
  ...
  *(char *)((longlong)unaff_RBP + 0x31) = *(char *)((longlong)unaff_RBP + 0x31) + in_AL;
  lVar16 = *unaff_RBP;
  *unaff_RBP = 0x1802390bc;
  vkUpdateDescriptorSets();
  ...
  *(undefined4 *)(lVar16 + 0x10) = 0x23;                 // VkWriteDescriptorSet-shaped struct
  *(undefined8 *)(lVar16 + 0x20) = ...;
  ...
  vkUpdateDescriptorSets(uVar3,1,lVar16 + 0x10,0);
  ... /* five more near-identical descriptor-write + vkUpdateDescriptorSets blocks */
}
```
— six repeated `VkWriteDescriptorSet`-shaped struct fills, each immediately followed by a direct
`vkUpdateDescriptorSets(device, 1, &write, 0)` call, plus two `FUN_18024e4b0` calls gated by a
one-shot "already initialized" flag byte. There is no floating-point windowed/neighbour/overlap math
anywhere in this body. Critically, the function **opens** by reading `unaff_RBP`/`unaff_RSI`/
`unaff_RDI`/`unaff_RBX`/`unaff_R12`/`unaff_R14`/`in_AL` — Ghidra's standard tell for "this code reads
registers set up by an earlier part of the same real function, with no real entry point here" —
confirming `0x1802390b0` is genuinely mid-body code, not a true, independently-callable function that
Ghidra merely mis-merged.

**Verdict: RESOLVED — negatively.** `FUN_180237bb0`'s original 6860-byte boundary was correct all
along; `0x1802390b0` is not a separate function, has no terrain/noise content whatsoever, and the
previously-claimed "box-filter/coverage-area² interpolator" role for this specific address in the
0.2.5 binary is **actively contradicted** by direct decompiled evidence, not merely unconfirmed. The
twin-relationship claim with `0x18035d940` therefore does **not** hold for this address. (Whether a
real box-filter function exists somewhere else — e.g. this citation may be a stale address carried
over from a different build, similar to the `0x18035a9c0` naming coincidence the wall pass already
flagged — is a new, separate question, out of scope for this quick follow-up; flagged as a suggested
next step, not chased further.) Since `-readOnly` was used throughout, the shared `cwo-v1143`
project's actual function boundaries are untouched by this experiment.

---

## Summary

| # | Loose end | Verdict |
|---|---|---|
| 1 | wallStoneRGB RGB-pack chain | **RESOLVED** — real chain is `0x1800e6af0`→`0x1800e5b40`→`0x18010d7d0` (calls `0x180114e20`, then `×0.5`/clamp-255/byte-pack); the task's named functions (`0x18010ebd0`,`0x1800e92b0`) are geometry/fill helpers, confirmed not part of the formula |
| 2 | Castle-mask discrepancy | **RESOLVED (corrects earlier finding)** — `0x1041c000`'s bit set is `{14,15,16,22,28}`, not `{14,15,16,21,28}`; real divergence is at kind 28 only, not kind 14; `bVar1`/`bVar2` confirmed genuinely center/neighbour kind bytes |
| 3 | roleSign's real address | **RESOLVED** — inlined inside `buildPrimaryColumn` (`0x1800f4c60`) at condensed lines 2210-2260; object-ID table, kind-gate, Z-offset and a rotation literal all match exactly |
| 4 | `0x180370f50`'s real callers | **RESOLVED** — exactly one caller (`FUN_180360c50`); its return value directly gates "always/40%-chance/never" building placement, confirming "first choice" |
| 5 | Earth/rock colour vs height | **RESOLVED** — new direct callers consume both functions' outputs as RGB triples (tint-scale and paint-pipeline respectively), confirming `terrainEarthColor`/`terrainRockColor` over the older height/noise framing |
| 6 | `0x1802390b0` boundary | **RESOLVED (negative)** — forced, read-only re-split proves this address is pure Vulkan `vkUpdateDescriptorSets` code, refuting (not just failing to confirm) the box-filter/twin claim |

**6 of 6 resolved** (0 partial, 0 dead ends) — every verdict is backed by quoted decompile text and,
where applicable, directly-read `.rdata` constants or cpp source text, not inference alone.

### Files written this session

- `re/decomp/FUN_18010ebd0.condensed.c`, `FUN_1800e92b0.condensed.c`, `FUN_18010d7d0.condensed.c`,
  `FUN_18031afe0.condensed.c`, `FUN_18031b430.condensed.c` — five new real decompiles.
- `re/decomp/FUN_1802390b0.forced-split-probe.c` — the loose-end-6 experiment's output, clearly
  labelled as a forced/synthetic split (not a confirmed function boundary), with full caveats in its
  header.
- `re/CreateAndDecompile.java`, `re/DecompDump2.java` (copy of the pre-existing
  `re/ghidra-scripts/DecompDump2.java`, needed on the main script path), `re/DumpFloat.java` — new,
  reusable one-off Ghidra scripts (all read-only in effect when combined with `-readOnly`).
- This file.

### Suggested follow-ups (not chased further, out of scope for this pass)

1. Fix `docs/TERRAIN_PIPELINE.md`'s framing of `0x1800e09a0`/`0x1800e1ca0` (and probably their
   Instance-B twins) from "landscape sampler / cave detail layer" to `terrainEarthColor`/
   `terrainRockColor`.
2. `OmegaBuilding.cpp`'s `castle()` lambda in `joinRooms` could be corrected to also exclude kind 28
   (or just reuse `entrance()`'s own `tower` set) to match the native binary exactly.
3. If byte-exact `0x1802390b0`/box-filter fidelity ever matters, the real address for cwo-tgen's
   "box-filter/coverage-area² interpolator" claim needs re-locating from scratch — this pass only
   proved the *previously cited* address is wrong, not where the real function (if any, in 0.2.5) is.
