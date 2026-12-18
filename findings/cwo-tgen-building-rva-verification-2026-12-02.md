
# cwo-tgen Batch 2 verification: `OmegaBuilding.cpp` masonry/roof/floor/stair/chimney RVAs vs the real 0.2.5 decompile (2026-12-02)

Independent re-decompilation of the 9 addresses cited by `C:\Users\User\Desktop\EXPERIMENTS\CWO-BUILD\Infinite-Cubes\cubeworld3\src\game\OmegaBuilding.cpp` / `OmegaBuilding.h`, straight from `cubeworld-avx2.dll` 0.2.5 (image base `0x180000000`), using the project's proven `DecompTargets.java` Ghidra-11.4.3 headless command (single invocation, all 9 addresses, `-analysisTimeoutPerFile 300`). Every one of the 9 addresses resolved to **itself** as a real function entry point (no `getFunctionContaining` redirection needed — Ghidra's printed size matched a clean, standalone function in every case). Condensed decompiles saved to `C:\Users\User\Desktop\EXPERIMENTS\CWO\re\decomp\FUN_<addr>.condensed.c` (headers normalized to `=== FUN_xxx @ xxx (size N) ===`, Ghidra's own log-prefix noise stripped, no logic altered). cubeworld3 citations are the bare-RVA comments in `OmegaBuilding.cpp`/`.h`, already converted to absolute VA in the task brief.

## Headline finding: the task's address→identity mapping for `0x1800f4c60` is wrong — it is NOT `roleSign`

**Resolved: `FUN_1800f4c60 @ 1800f4c60 (size 21843)`** (`re/decomp/FUN_1800f4c60.condensed.c:1`). `roleSign()` in `OmegaBuilding.cpp:190-200` is a ~10-line function (one kind check, one `entrance()` call, a 4-element table lookup, a struct literal). A **21,843-byte** function is categorically incompatible with that — it decompiles to **2,429 lines of C** with dozens of locals, SIMD blocks, and (per Ghidra's own warning) unsettled type propagation (`FUN_1800f4c60.condensed.c:3`: `/* WARNING: Type propagation algorithm not settling */`).

Proof of its real identity: `FUN_1800f4c60` directly calls **six of the other eight addresses in this task's own list**:

```
FUN_1800f4c60.condensed.c:1094   FUN_18010d0d0(param_1,uVar28,(ulonglong)param_3 & 0xffffffff,&local_410,CONCAT44(uVar44,local_3b8)
FUN_1800f4c60.condensed.c:1096   FUN_1800e7850(param_1,param_2,(ulonglong)param_3 & 0xffffffff,&local_3b8);
FUN_1800f4c60.condensed.c:1144   FUN_1800fb8a0(param_1,uVar28,param_3,&local_410,&local_3b8);
FUN_1800f4c60.condensed.c:1358   FUN_1800e8030(param_1,uVar28,(ulonglong)param_3 & 0xffffffff,&local_410,&local_3b8);
FUN_1800f4c60.condensed.c:1360   FUN_1800e85c0(param_1,uVar28,(ulonglong)param_3 & 0xffffffff,&local_410,&local_3b8,uVar20);
FUN_1800f4c60.condensed.c:1918   FUN_1800fb0d0(param_1,uVar28,(ulonglong)param_3 & 0xffffffff,&local_4b8,&local_3b8,
```

That is exactly the set `OmegaBuilding.h:37-38` calls "the first two common calls of 0xf4c60" (`0x10d0d0`, `0xe7850`) plus `buildRoofColumn`'s three pieces (`0xfb8a0`, `0xe8030`, `0xe85c0`) plus `joinRooms`' passage helper (`0xfb0d0`) — i.e. `0x1800f4c60` is **the umbrella entry point that calls all of them for one tile**, which is verbatim what `OmegaBuilding.h:56-57` says about a *different* declaration: `// Normal entry for one tile of family 0xf4c60. Full round-keep dispatch is // separate from the rectangular construction passes...` sitting directly above `buildPrimaryColumn`'s own declaration (`OmegaBuilding.h:58-59`). The call order inside `FUN_1800f4c60` also lines up with `buildPrimaryColumn`'s own call order (`OmegaBuilding.cpp:842-863`: shell → roof → timberFrame → chimney → floor → joinRooms → stairFlight → exterior): after the roof-helper calls there's an unlisted `FUN_1800e7cf0`/`FUN_1800e5b40` pair right where `chimney()` belongs (`FUN_1800f4c60.condensed.c:1442-1443`), and that region contains the literal constant `0x4fef216e` — cpp's chimney salt (`OmegaBuilding.cpp:628`: `mix(f.seed * xPrime + ((f.tileX + f.tileY) * 16u) * yPrime + 0x4fef216eu)`) — confirming `chimney()` really is inlined there. Later, four calls to an unlisted `FUN_1800eaf90` indexed `1,2,3,4` (`FUN_1800f4c60.condensed.c:2270-2276`) match `exterior()`'s `for (int side = 0; side < 4; ++side)` (`OmegaBuilding.cpp:527`) exactly.

**Verdict for `0x1800f4c60`: DOESN'T MATCH the task's claimed identity (`roleSign`) — but MATCHES a different, named OmegaBuilding.cpp entity: it is the real native `buildPrimaryColumn`/"family 0xf4c60 normal entry" (with most of its non-shared callees — `buildShellColumn`'s main fill, `timberFrame`, `chimney`, `buildFloorColumn`, `joinRooms` pass 0, `exterior`'s per-side writer, the stair-flight dispatch loop — inlined, and only the genuinely cross-reused pieces, 0x10d0d0/0xe7850/0xfb8a0/0xe8030/0xe85c0/0xfb0d0, kept as separate out-of-line functions).** I did not independently locate the real `roleSign` address; it is not any of the 9 addresses given, and no `0x54`/`0x55`/`0x56`/`0x57` object-ID literal or kind-6..9 check appears anywhere inside `FUN_1800f4c60` (grepped — zero matches), consistent with sign placement living in a separate object-placer pass (matching the prior roadmap's note that `OmegaSettlementSigns.cpp` is "thin glue over `OmegaBuilding.cpp`'s real `roleSign`/`describe`").

## Per-address results

### 1. `0x18010e420` → `wallPalette` — **MATCHES** (exhaustive, all 12 style branches)

Resolved: `FUN_18010e420 @ 18010e420 (size 1955)`, signature `void FUN_18010e420(float *param_1,int param_2,int param_3)` — `param_1`=output RGB (hidden return pointer, matches `RGB` = `array<float,3>`), `param_2`=seed, `param_3`=style. Matches `OmegaBuilding.cpp:68` `RGB wallPalette(U32 seed, int style)` exactly by parameter shape.

Every style's formula matches byte-for-byte, salts included:
- Style 0: `FUN_18010e420.condensed.c:96`: `param_1[2] = (float)((uVar4 >> 0xf ^ uVar4) % 0x19 + 0xe1);` = `roll(seed+223)%25 + 225` — matches `OmegaBuilding.cpp:73-76` (`base=225; span=25;`) exactly (`0x19`=25, `0xe1`=225, salt `223` is cpp's blue-channel salt).
- Style 1 (compiled as the switch `default:` label, since no other style number collides with it): `FUN_18010e420.condensed.c:99-101`: `uVar4 = (param_2 + 0x2c4U ...); iVar5 = (uVar4 >> 0xf ^ uVar4) % 100 + 100;` = `100 + roll(seed+708)%100` — exact match to `OmegaBuilding.cpp:78` (`0x2c4`=708).
- Style 4: `FUN_18010e420.condensed.c:204-206`: `iVar5 = (uVar4 >> 0xf ^ uVar4) % 0x28 + 0x28;` = `40 + roll(seed+708)%40` — exact match to `OmegaBuilding.cpp:87`.
- Styles 7/8: `FUN_18010e420.condensed.c:263`: `param_1[2] = 226.0;` (paired with a 238/238 SIMD broadcast) — exact literal match to `OmegaBuilding.cpp:95`'s `{238, 238, 226}`.
- Style 9: `FUN_18010e420.condensed.c:265-272`, uses salt `0x2c4`=708 mod 28 then +58/+60/+63 — exact match to `OmegaBuilding.cpp:96-98`.
- Styles 10/11 (cpp's catch-all `default`): `FUN_18010e420.condensed.c:276-281`: `iVar5 = (uVar4 >> 0xf ^ uVar4) % 0x46 + 0x5a;` = `90 + roll(seed+708)%70` — exact match to `OmegaBuilding.cpp:100` (`0x46`=70, `0x5a`=90).
- The SIMD block feeding the shared R/G tail (all of the above fall through to it) literally performs 4-lane-parallel `roll()` (`^(x>>16)^0x3d) *9`, `*0x27d4eb2d`, `>>15^`) with **different salt constants broadcast per lane** (`_DAT_1804e7af0`) before a mul-high-based `% span` — this is a direct, independent confirmation of `OmegaBuilding.cpp:67`'s own comment: *"salts on SIMD lanes are independent draws, not one shared jitter."*

Minor curiosity, not a discrepancy: the decompile's switch table shows a dead-looking `case 0: case 0xc:` pair sharing style-0's code (`FUN_18010e420.condensed.c:47-48`), plus a spurious `if (param_3 == 4)` test embedded inside the `case 3: case 6:` block that is unreachable in practice because a separate, correct `case 4:` exists later and real values of `style` (from `styleFor()`) never reach `0xc`/12. Read as ordinary compiler switch-table/jump-threading artifacts, not a behavioral divergence.

### 2. `0x1800f4c60` → claimed `roleSign` — **DOESN'T MATCH** as labeled; **MATCHES** `buildPrimaryColumn` (see headline section above for full evidence).

### 3. `0x18010d0d0` → buildShellColumn's "write once, stop on solid" helper — **PARTIAL MATCH**

Resolved: `FUN_18010d0d0 @ 18010d0d0 (size 1759)`, but the real signature is `void FUN_18010d0d0(longlong param_1, ..., uint *param_4, uint param_5, uint param_6, int param_7, int param_8, int param_9, undefined4 param_10, int param_11)` — **11 parameters**, operating over an **x/y rectangle** (`param_5,param_6`=origin, `param_8,param_9`=extents) and a z-scan (`param_7`), not a single `(x,y)` column.

The claimed behavior is confirmed at the instruction level: it calls a plain fill primitive unconditionally first (`FUN_18010d0d0.condensed.c:81`: `FUN_18010d7d0(param_1,param_2,param_3,param_4,puVar36,param_6,param_7,param_8,param_9,param_10);`), then descends per-cell testing existing material and stopping once it's not air/water-like:
```
FUN_18010d0d0.condensed.c:159: if ((uVar1 < 0x1f5) && ((bVar20 == 0 || (bVar20 == 0x14)))) goto LAB_18010d4b0;
FUN_18010d0d0.condensed.c:161: if ((0x14 < bVar20) || ((0x100401U >> (bVar20 & 0x1f) & 1) == 0)) break;
```
That is precisely `OmegaBuilding.cpp:386-392`'s *"write one supporting block unconditionally, then stop on existing solid"* — material 0 (air) or `0x14`=20 (water) keeps going, otherwise it breaks.

The discrepancy: the real function is a **general-purpose masonry-rectangle writer shared with the wall/site system** — it also calls `FUN_1801149a0` (`omegawalls.js`'s own cited `ruinLimit`, `0x1801149a0`) and `FUN_180114e20` (`omegawalls.js`'s cited "brick highlight", `0x180114e20`), both OmegaWallLayout.cpp functions, not anything in `OmegaBuilding.cpp`. `cwo-tgen`'s simplified per-column `buildShellColumn` reimplementation captures the *behavior* correctly but is not a structural 1:1 clone of this (much more general, batch-rectangle, wall-system-shared) primitive.

### 4. `0x1800e7850` → buildShellColumn's second common call — **MATCHES** (identified precisely: the per-storey interior air-fill loop)

Resolved: `FUN_1800e7850 @ 1800e7850 (size 1173)`, signature `void FUN_1800e7850(undefined8 param_1,undefined4 param_2,undefined4 param_3,int *param_4)`. `param_4[0x18]` (`FUN_1800e7850.condensed.c:19`: `uVar3 = param_4[0x18];`) is a storeys-like count, and `param_4[0x19]`'s byte is bit-tested per level exactly like `OmegaBuilding.cpp:395-396`'s `f.openStoreys & (1 << level)`. For each open level it calls a constant-fill rectangle primitive:
```
FUN_1800e7850.condensed.c:44: FUN_18010ebd0(param_1,param_2,param_3,uVar9,uVar5,iVar8 + uVar11 + 1,iVar1 + -4,iVar1 + -4, ...
```
The z-start/length arithmetic for the first two unrolled levels (`if (uVar3==1) {uVar3 = param_4[4]+iVar8;} else {uVar3 = (*(ushort*)(param_4+6)>>4 & 0xf) + param_4[5] + iVar8;}`) reproduces `Frame::floorZ` (`OmegaBuilding.h:23`, body `OmegaBuilding.cpp:241-246`) field-for-field: `param_4[6]` as a packed 16-bit `offsets` (bit-shifted by `4*level`, matching `(offsets >> (level*4)) & 15`), `param_4[5]` as `storeyPitch`, `param_4[2]` as `baseZ`, `param_4[4]` as the `level>=storeys` fallback `baseZ+height`. This is a clean match to `OmegaBuilding.cpp:395-402`'s interior-air loop (the *third* loop in `buildShellColumn`, filling `0x00016400u`), batched over a whole rectangle instead of one column — **not** the bottom-up masonry loop I initially guessed it might be; the floorZ-algebra proof above removes the ambiguity.

### 5. `0x1800fb8a0` → buildRoofColumn's pitched-roof fill — **MATCHES**

Resolved: `FUN_1800fb8a0 @ 1800fb8a0 (size 734)`. The style-7/9 special eave gate is literal:
```
FUN_1800fb8a0.condensed.c:26: if (param_5[9] != 9) {
FUN_1800fb8a0.condensed.c:31:     if (param_5[9] != 7) goto LAB_1800fb9d0;
```
matching `OmegaBuilding.cpp:448`'s `within(f.style == 7 || f.style == 9 ? 2 : 0)`. The west/east/north/south "connected" tests use cpp's exact constant:
```
FUN_1800fb8a0.condensed.c:36: (uVar10 = 2, (0x11f9c7eaU >> (*(byte *)((longlong)param_5 + 0xdd) & 0x1f) & 1) != 0)) {
```
— `0x11f9c7ea` is `OmegaBuilding.cpp:432`'s `connected()` lambda mask verbatim (`(0x11f9c7eau >> t.kind()) & 1`). The inner per-cell rise computation (west/east stride, style-7 halving) and the final fill call precisely reproduce `OmegaBuilding.cpp:449-450`'s `for (z = top; z < top+rise+1) column[z] = masonryVoxel(...)`.

### 6. `0x1800e8030` → the single covering roof course — **MATCHES** (structure/seed/mode/eaves all confirmed; color-ramp internals not traced to instruction level)

Resolved: `FUN_1800e8030 @ 1800e8030 (size 1392)`. Three independent, exact constant matches:
```
FUN_1800e8030.condensed.c:66: uVar15 = *(uint *)(&DAT_1804e74c8 + (ulonglong)(uVar17 - 1) * 4);     // eaves[style] table lookup
FUN_1800e8030.condensed.c:82: local_b8 = (uVar17 == 6 || uVar17 == 3) ^ 5;                           // mode select
FUN_1800e8030.condensed.c:83: local_b4 = param_5[7] + 0x26ad;                                        // seed + 0x26ad
```
matching, respectively, `OmegaBuilding.cpp:452`'s `eaves[]` table, `OmegaBuilding.cpp:455`'s `f.style == 6 || f.style == 3 ? 4 : 5` (boolean `^5` gives 4 when true, 5 when false — identical), and `OmegaBuilding.cpp:455`'s `f.seed + 0x26ad`. The `within(eaves[style])` bounding + single-z-write shape also matches `OmegaBuilding.cpp:453-455` exactly. The color computation itself (a `FUN_180114e20` call plus a gradient ramp over `fStack_d4.. fStack_bc`, eventually writing through `FUN_180111720`) was not independently decompiled to confirm it reduces to `paintedVoxel()`'s specific arithmetic — flagged honestly as unconfirmed at that depth rather than assumed.

### 7. `0x1800e85c0` → battlements — **MATCHES** (style gate, side/diagonal structure, and delegation all confirmed; exact merlon-period formula not fully traced)

Resolved: `FUN_1800e85c0 @ 1800e85c0 (size 3278)`. The style gate is a literal, exact match:
```
FUN_1800e85c0.condensed.c:44-45: if ((uVar6 != 10) && (uVar6 != 5)) {
    return;
```
— identical to `OmegaBuilding.cpp:459-460`'s `if (f.style != 5 && f.style != 10) return;`. The function reuses `0x11f9c7ea` six more times for the same side/diagonal "connected" tests as items 5/6 above, and both the `style==5` branch and the `style==10` branch ultimately delegate to the same masonry-rectangle writer (`FUN_18010d7d0`) used elsewhere in this family, matching cpp's `paint()` lambda (`OmegaBuilding.cpp:464-467`). The style-10 crenellation loop does use a period/exception pattern (`(uVar6 & 3) == 0` triggering an extra, wider fill) that is structurally similar to — but not byte-proven identical to — cpp's `phase <= 1` alternating test (`OmegaBuilding.cpp:494-496`); I did not fully reduce both to the same closed form, so that one sub-detail is reported as high-confidence-but-unconfirmed rather than proven.

### 8. `0x1800fb0d0` + `0x180108660` → the inter-room passage pair — **PARTIAL MATCH**

Resolved: `FUN_1800fb0d0 @ 1800fb0d0 (size 563)`, `FUN_180108660 @ 180108660 (size 910)`.

Strong, exact matches:
- Two-pass, four-side dispatch structure: `FUN_1800fb0d0` calls `FUN_180108660` for sides 1-4 unconditionally, then (only `if (param_7 != '\0')`) calls a second function `FUN_180108a80` for the same 4 sides:
  ```
  FUN_1800fb0d0.condensed.c:49-55: FUN_180108660(&local_98,1,...); ... FUN_180108660(&local_98,4,...);
  FUN_1800fb0d0.condensed.c:57:    if (param_7 != '\0') {
  FUN_1800fb0d0.condensed.c:66-72: FUN_180108a80(&local_d8,1,...); ... FUN_180108a80(&local_d8,4,...);
  ```
  — matches `OmegaBuilding.cpp:656-734`'s `for (pass = 0..1) for (side = 0..3)` two-pass/four-side shape exactly.
- `FUN_180108660` reuses cpp's exact "thin" bitmask: `FUN_180108660.condensed.c:29`: `if ((((bVar1 < 0x14) && ((0xe3830U >> (bVar1 & 0x1f) & 1) != 0)) || ...` — `0xe3830` is `OmegaBuilding.cpp:667`'s `thin[s]` test literal (`k < 20 && ((0xe3830u >> k) & 1u)`).
- It also reuses cpp's exact "paired" bitmask: `FUN_180108660.condensed.c:56,58`: `(0x7caU >> (uVar8 & 0x1f) & 1) != 0` tested on both kinds — matches `OmegaBuilding.cpp:705`'s `paired` test (`0x7ca & (1 << kind)`) exactly.
- `floorZ`-style offset algebra (`*(ushort*)(piVar4+6)>>bVar5&0xf`, clamped to `level<4`) reappears identically to item 4's analysis, and a generic opening-writer `FUN_180107690` is called at the end — consistent with cpp's final paint-the-threshold logic (`OmegaBuilding.cpp:708-732`).

Confirmed, precise discrepancy (not hand-waved): the castle-equivalence test inside `FUN_180108660` does **not** use cpp's own local `castle()` lambda constant. cpp's `OmegaBuilding.cpp:653`: `const auto castle = [](int k) { return k < 25 && ((0x1c1c000u >> k) & 1u); };` (set = kinds {14,15,16,22,23,24}). The decompile instead tests:
```
FUN_180108660.condensed.c:42-44: if (((((0x1c < uVar8) || ((0x1041c000U >> (uVar8 & 0x1f) & 1) == 0)) &&
                (1 < (byte)(bVar1 - 0x17))) &&
               ((0x1c < bVar2 || ((0x1041c000U >> (bVar2 & 0x1f) & 1) == 0)))) &&
          (1 < (byte)(bVar2 - 0x17))) {
```
i.e. `!tower(kind) && kind != 23 && kind != 24`, where `0x1041c000` is `entrance()`'s own "tower" mask (`OmegaBuilding.cpp:136`, set = kinds {14,15,16,21,28}). These two predicates are **not** algebraically identical — e.g. for kind 14: `castle(14)` = true (bit 14 set in `0x1c1c000`), but `!tower(14) && kind∉{23,24}` = false (bit 14 **is** set in `0x1041c000`, so `!tower(14)` is false). I did not resolve whether this reflects (a) a genuinely different check than cpp's `castle()` at this specific point (meaning the cpp port's `merged[]`/passage gating differs from the real binary here), or (b) a mismatch between my assumption that `piVar4+0x66`/`bVar1` is literally "neighbor kind" and what it actually is — confirming that would need independently mapping the full packed-context struct layout, which is outside this task's 9-address scope. Reported as an open, precisely-located discrepancy rather than guessed away.

## Relationship to `building-emitters-025.js` / `FUN_1804d3ab0` / `FUN_180369460`

Checked directly, both directions, by exhaustive grep (not inferred):

1. **No call relationship exists.** Grepping `cwo-tgen/re/decomp/FUN_1804d3ab0.condensed.c` (already in the repo) for all 9 of this batch's resolved addresses returns **zero matches** — `FUN_1804d3ab0` never calls into any of `0x18010e420`/`0x1800f4c60`/`0x18010d0d0`/`0x1800e7850`/`0x1800fb8a0`/`0x1800e8030`/`0x1800e85c0`/`0x1800fb0d0`/`0x180108660`. Conversely, grepping this batch's entire raw decompile output for `1804d3ab0`, `180369460`, `18036ae60`, `18036c220` also returns **zero matches** — none of these 9 functions calls (or is called from) `FUN_1804d3ab0`'s building-emitter family either. **These are two separate, non-overlapping call graphs** — confirms the prior roadmap finding (`cwo-tgen-full-port-roadmap-2026-12-02.md`'s "open caveat") rather than resolving it by discovering a hidden link.
2. **But they share the same underlying area/world data layer.** `FUN_18010d0d0` (this batch) and `FUN_1800f4c60` (this batch) both index a row table via the identical idiom documented in `docs/STRUCTURES.md` (§12) for `FUN_1804d3ab0`'s own dispatch (`areaCtx+0xb0/+0xb8`, stride `0x90d20`):
   ```
   FUN_18010d0d0.condensed.c:214: 0x90d20 + 0x18 + *(longlong *)(param_1 + 0xb0) + lVar12);
   FUN_18010d0d0.condensed.c:236: lVar10 = (uVar16 % (ulonglong)uVar4) * *(longlong *)(param_1 + 0xb8) * 0x90d20;
   FUN_1800f4c60.condensed.c:1121: lVar7 = (uVar28 % (ulonglong)(uint)param_1[1]) * 0x90d20 + *(longlong *)(param_1 + 0x2c);
   ```
   This is the same `0x90d20`-stride, `+0xb0`/`+0xb8`-indexed area-row convention used throughout the terrain/structure pipeline elsewhere in this project's own findings (`FUN_18010d0d0`'s `param_1` plays the same "areaCtx" role as `FUN_1804d3ab0`'s). So: **not the same dispatch, not one subsuming the other, but sibling consumers of the same shared area/world memory layout** — i.e., genuinely separate per-tile-kind emitters (one for `isPrimaryBuilding` rectangular houses/shops/towers/keeps via `OmegaBuilding.cpp`'s `Tile.kind()` byte-15 space, the other for the organic "BlockBuilding ellipse shell" structure-cell-type space `building-emitters-025.js` documents) that both read/write through the same underlying offline world-generation area grid. `building-emitters-025.js` should **not** be deleted or treated as superseded by this batch's findings — it documents a genuinely distinct, independently-confirmed subsystem.

## Overall summary

| Address | Resolved entry (size) | Claimed identity | Verdict |
|---|---|---|---|
| `0x18010e420` | `FUN_18010e420` (1955) | `wallPalette` | **MATCHES** (all 12 style branches, salts, SIMD-independent-lanes claim) |
| `0x1800f4c60` | `FUN_1800f4c60` (21843) | `roleSign` | **DOESN'T MATCH** as roleSign — **MATCHES** `buildPrimaryColumn`/"family 0xf4c60 normal entry" instead |
| `0x18010d0d0` | `FUN_18010d0d0` (1759) | buildShellColumn's 1st common call | **PARTIAL MATCH** (behavior confirmed; real scope is a shared wall+building rectangle writer, far more general) |
| `0x1800e7850` | `FUN_1800e7850` (1173) | buildShellColumn's 2nd common call | **MATCHES** (precisely: the per-storey interior air-fill loop, `floorZ` algebra confirmed) |
| `0x1800fb8a0` | `FUN_1800fb8a0` (734) | buildRoofColumn pitched-roof fill | **MATCHES** |
| `0x1800e8030` | `FUN_1800e8030` (1392) | single covering roof course | **MATCHES** (structure/seed/mode/eaves exact; color-ramp internals untraced) |
| `0x1800e85c0` | `FUN_1800e85c0` (3278) | battlements | **MATCHES** (style gate + structure + delegation exact; merlon period formula not fully reduced) |
| `0x1800fb0d0` | `FUN_1800fb0d0` (563) | inter-room passage (part 1) | **PARTIAL MATCH** (two-pass/4-side/0xe3830/0x7ca/floorZ exact; one confirmed castle-mask discrepancy) |
| `0x180108660` | `FUN_180108660` (910) | inter-room passage (part 2) | **PARTIAL MATCH** (same as above) |

8 of 9 addresses behaviorally confirm `OmegaBuilding.cpp`'s claims at the instruction level, several with exact salt/constant/bitmask matches (`0x11f9c7ea`, `0xe3830`, `0x7ca`, `0x26ad`, the `eaves[]`/mode-select formulas, and the full `wallPalette` salt table). The one address the task mis-identified (`0x1800f4c60`, labeled `roleSign`) is in fact the much more consequential `buildPrimaryColumn` dispatcher itself, independently proven by its direct calls to six of this batch's other eight addresses plus call-order/constant evidence for its inlined `chimney()`/`exterior()` logic. `building-emitters-025.js`'s `FUN_1804d3ab0`/`FUN_180369460` dispatch is confirmed, by exhaustive bidirectional grep, to be a genuinely separate call graph from this entire `OmegaBuilding.cpp` cluster — not the same subsystem, not a superset/subset of it — though both share the identical `0x90d20`-stride area-context convention, indicating they are sibling passes over the same offline world-generation data layer rather than unrelated systems.
