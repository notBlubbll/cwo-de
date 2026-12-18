# cwo-tgen Batch 3: completing the `OmegaBuilding` dispatch family — palette/descriptor helpers + 6 tile-kind builder entries + the primarySite height survey (2026-12-02)

Independent re-decompilation of the 12 remaining addresses named by `C:\Users\User\Desktop\EXPERIMENTS\CWO-BUILD\Infinite-Cubes\cubeworld3\tools\verify_omega_building.py`'s `ArchitectureOracle.__init__` and `C:\Users\User\Desktop\EXPERIMENTS\CWO-BUILD\tools\omega_structure_samples.py`'s `BUILDERS` dict, straight from the canonical `cubeworld-avx2.dll` **0.2.5** (image base `0x180000000`, SHA256 `574fe21baa2bce757832de126ed57941c45433ee96fced25ee6d7023b75c8f17`), extending the prior same-session pass (`cwo-tgen-building-rva-verification-2026-12-02.md`, 9 addresses, read first for context). All 12 addresses resolved to themselves as clean function entries (no `getFunctionContaining` redirection needed) in one `DecompTargets.java` Ghidra-11.4.3-headless invocation (no lock contention hit this time; the documented retry loop was armed but never triggered). Condensed decompiles saved to `C:\Users\User\Desktop\EXPERIMENTS\CWO\re\decomp\FUN_<addr>.condensed.c`; the two large, heavily-unrolled functions (`FUN_1800e5d80`, `FUN_18037a850`) had their byte-identical repeated TLS-noise-table lazy-init guards condensed to one-line markers (same convention as `FUN_1801122c0.condensed.c`), nothing else altered.

**Version honesty note:** `verify_omega_building.py`'s `Donor.__init__` hash-checks for **Omega 0.2.1** (`bc312b19...`), not this project's canonical 0.2.5 — expected and already flagged by the task brief. All 12 RVAs below were taken from that 0.2.1-era script and independently decompiled against the 0.2.5 binary; every address resolved to a real, substantial function at that RVA with internals consistent with the claimed role, so the RVAs evidently held stable across the two releases for this cluster (no evidence of drift was found).

## Headline findings

1. **All 5 "palette/descriptor" helpers are confirmed, several with exact salt/constant reproduction of `OmegaBuilding.cpp`'s private (anonymous-namespace) functions that have no standalone address of their own in the task's list.** `roof_palette` (`0x180115260`) reproduces cpp's `roofPalette()` switch *exhaustively* — all of styles 3/4/5/6/7-11/variant-0/1/2 — with the same salts (8371/657/4366/7163) and the same literal bases/spans. `trim_palette` (`0x1801157a0`) reproduces cpp's `describe()`-embedded `style>=7?wall:woodPalette(seed,style,8371,657,4366)` computation for `frame.trim`, **and fuses in** the separate post-hoc `style==2` override (`OmegaBuilding.cpp:225-227`, `trim[i]=127.5+.5*wall[i]`) as one more switch arm, rather than cpp's two-step compute-then-patch. `floor_material` (`0x1800e5b40`) is confirmed to be a **fused** "compute `frame.floor` (`describe()`, line 223) **and** compute `buildFloorColumn`'s local `mode`/`seed` variables (`OmegaBuilding.cpp:412-413`)" helper — not a palette function at all, despite the name; it returns a single ready-to-use `{mode, seed, color}` "paint descriptor" struct.
2. **`descriptor` (`0x10c2e0`) matches `describe()`'s computed *values* (seed, style-dependent branches, wall/roof/trim colors) but not its signature or scope.** The real function takes a raw `(frame_out, window, tx, ty)` and does its own tile-record lookup *and* its own area-kind lookup (calling `FUN_1801122c0`, the area classifier) internally — cpp's `describe(tx, ty, areaKind, tile)` instead requires the caller to have already resolved both. It also pre-scales `tileX`/`tileY` by 16 before storing them and writes ~0x30 extra fields of per-neighbor-direction summary data (heights, storeys, style-ish bytes for 6 directions) that have no counterpart in cpp's clean `Frame` struct at all — i.e. the real struct is a fused `Frame` + partial `Neighborhood` cache, not a byte-identical `Frame`. **Verdict: MATCHES the computed values; PARTIAL MATCH on struct/signature (broader, fused scope), same pattern as batch 2's finding for `0x10d0d0`.**
3. **Of the 12, `descriptor` is also demonstrably used far more broadly than cpp's `isPrimaryBuilding` scope** — it is called by 5 of this batch's 6 minor-tile-kind builders (kinds 4, 5, 10, 11-13, 17-19) in addition to serving the primary-building family (`0xf4c60`, confirmed batch 2). Tracing its internal style dispatch by hand (the comma-operator/short-circuit side effects are load-bearing — see the per-address section) shows it **does** reduce to cpp's exact `styleFor()` cases for every kind cpp claims (14/15/16/22/28→10, 20→7, 21→9, 23/24→hash-gated 8/11), **plus** a genuinely new, undocumented fixed style **12** for kind 10 and a shared fixed style **7** for kinds 17/18/19 (which cpp's `styleFor()` never special-cases, since none of 10/17/18/19 are `isPrimaryBuilding` kinds) — reported as new ground truth, not a cpp mismatch.
4. **The low-level shared-primitive layer now spans *three* independent per-kind dispatch families, not two.** Kind 5's builder (`0xfbb90`) and kind-17/18/19's builder (`0xfb5b0`) both call the *same already-confirmed* `0xfb8a0` (gable/pitched-roof fill) and `0xe8030` (covering roof course) used by the primary-building family's `buildRoofColumn`, and all six minor-kind builders in this batch call the *same already-confirmed* `0x10d0d0`/`0x10d7d0` (masonry-rectangle writer) and `0x108660` (inter-room passage helper) used by `buildShellColumn`/`joinRooms`. Combined with the previously-found fact that kind-25/26's builder (`0xe6af0`) also calls several of these same primitives, this confirms a genuinely shared low-level "paint a rectangle / cut a passage / cap a roof" layer reused across **all observed building-ish dispatch families**, even though the families' own top-level entry points and per-kind logic remain structurally separate call graphs (as already established in batch 2).
5. **Kind 5's builder independently confirms the "fixture" record layout `omega_structure_samples.py`'s own `section()` harness documents from the Python side alone** (`count=struct.unpack_from('<Q',zone,0x80048)[0]`, 64-byte records at `zone+0x48+i*64`) — the decompile shows the identical `+0x80048` count field and `+0x48`/`*0x40`(=64)-byte-stride record writes, with a `0x51`-tagged record type, giving independent binary-side proof for a structure the prior Python-only reverse-engineering had only inferred.
6. **Kinds 29/30/31's builder (`0xe5d80`) is not a building painter at all.** It never calls `descriptor`, the masonry-rectangle writer, the passage helper, or either roof primitive. Instead it runs a heavy double-precision Worley/cellular-noise blend (reusing the exact `DAT_18057f738`/`DAT_18057fd58`/`DAT_18057ff58` gradient/permutation/remainder TLS tables documented for the terrain noise functions `FUN_1801122c0`/`FUN_18010f140`), calls the already-known terrain height helper `FUN_18010f140` directly, and registers results through the shared `0x90d20`-stride area-row convention (same `+0xb0`/`+0xb8` indexing documented in batch 2 and reused by kind 5's fixture write above). This is independently-confirmed evidence that kinds 29-31 are a **procedural ground-clutter/decoration placer**, conceptually unlike every other address in this batch.
7. **`FUN_18037a850` is conclusively confirmed as the AVX2-vectorized native form of `primarySite()`'s tail suitability check** (`OmegaPrimarySites.cpp:40-49`): its final statement is `return CONCAT31(..., uVar91 - uVar93 < 0x29 && uVar108 < 0x974)` — `0x29`=41, `0x974`=2420, an exact, unambiguous match to cpp's `maximum - minimum < 41 && extra < 2420`. The function reads height (`ushort` at record offset 0) and `extra` (`byte` at record offset `0xc`=12) directly from the exact same `survey`-grid pointer `FUN_180374650`/`primarySite` passes it, through the identical 24-byte (`0x18`) cell stride documented for `Area` — it is simply a heavily-unrolled, 8-wide-SIMD-gathered version of cpp's plain nested scalar loop, not an independent noise re-sampling as the task's framing speculated might be possible.

## Group 1 — the palette/descriptor helper cluster

### 1. `descriptor` (`0x18010c2e0`) — **MATCHES `describe()`'s computed values; PARTIAL MATCH on signature/struct/scope**

Resolved `FUN_18010c2e0 @ 18010c2e0 (size 3558)`, real signature `int * FUN_18010c2e0(int *param_1, longlong param_2, ulonglong param_3, ulonglong param_4)` — `param_1`=output frame-like struct (also returned), `param_2`=a raw terrain-window buffer (same `+0x360`/`+0x364`-origin, `*6`-row, `*0x18`-stride convention documented for `FUN_1800e6af0`/`FUN_18010f140`), `param_3`/`param_4`=tx,ty. This exactly matches `verify_omega_building.py`'s own declared shape (`routine(0x10c2e0, PTR, PTR, PTR, U32, U32)` = out, window, tx, ty), **not** cpp's `Frame describe(U32 tx, U32 ty, std::uint8_t areaKind, const Tile &tile)` — the real function resolves the tile record and the area kind *itself*:
```
FUN_18010c2e0.condensed.c:71: FUN_1801122c0(uVar19,uVar20,local_b8);     // area classifier, ax=tx>>6, ay=ty>>6
FUN_18010c2e0.condensed.c:72: bVar4 = *(byte *)(param_2 + 0xf + lVar1 * 0x18);   // tile.kind() = bytes[15], looked up from the window itself
```
It also stores `tileX*16`/`tileY*16` (not raw tile-grid coordinates) as its first two output fields (`*param_1 = uVar16 << 4; param_1[1] = uVar18 << 4;`), and later writes six blocks of per-direction neighbor-summary data out to offsets `param_1[0x1a..0x33]` and byte offsets up to `+0xde` that have no cpp `Frame` counterpart at all — confirming the real struct is a fused `Frame`+partial-`Neighborhood` cache, substantially larger than cpp's clean port.

**Style computation (cpp's `styleFor()`) is confirmed exactly for every case cpp claims**, via a control-flow structure whose comma-operator side effects are load-bearing (traced by hand, not guessed):
```
FUN_18010c2e0.condensed.c:73-86: if ((byte)(bVar4 - 0x17) < 2) { iVar14 = 0xb; if (group in [1,64]) {
  ... uVar12 = (variant*0x1eef + ay + dyTable*0x4273)*yPrime + (dxTable*0x32cf + ax)*xPrime;
  uVar12 = mix(uVar12); uVar12 = (uVar12>>0x10^uVar12) + 0x41524348;   // "ARCH" salt, exact cpp 0x41524348
  uVar12 = roll-continuation...; iVar14 = ((roll&3)!=0)*3 + 8; } }    // (h&3)?11:8 -- EXACT match, OmegaBuilding.cpp:27-33
FUN_18010c2e0.condensed.c:87-88: else if (((0x1c<bVar4) || (iVar14=10, (0x1041c000U>>(bVar4&0x1f)&1)==0)) &&
                                          (iVar14=7, 3<(byte)(bVar4-0x11))) {
FUN_18010c2e0.condensed.c:89-98:   if (bVar4 == 10) { iVar14 = 0xc; }
                                    else { iVar14 = 9; if (bVar4 != 0x15) { ...hash fallback via FUN_1801141b0... } }
```
`0x1041c000` is cpp's own `{14,15,16,22,28}` bitmask (shared with `entrance()`'s `tower` test, `OmegaBuilding.cpp:136`). Tracing the short-circuit evaluation precisely: for kind∈{14,15,16,22,28}, the whole `else if` condition is false *without ever running its body*, leaving `iVar14` at the value `10` that the **first** OR-operand's side effect set before failing — i.e. style 10, matching cpp's `OmegaBuilding.cpp:35-36` exactly even though no explicit branch "returns" it. For kind=20 or kind∈{17,18,19}, the second AND-operand's side effect (`iVar14=7`) always runs (because the first operand was true) but the body never executes (byte-test false) — `iVar14` is left at 7, matching cpp's `kind==20→7` (`OmegaBuilding.cpp:37-38`) exactly for kind 20, and giving kinds 17/18/19 the *same* fixed value 7 as new, previously-undocumented ground truth (cpp never special-cases 17/18/19, since none are `isPrimaryBuilding` kinds). For kind=21 (`0x15`), the body runs and takes the `else` arm (`iVar14=9`, and the `if (bVar4 != 0x15)` hash-fallback guard is false so it's never overwritten) — exact match to cpp's `kind==21→9` (`OmegaBuilding.cpp:39-40`). For kind=10, the body runs and hits `iVar14=0xc`=**12** directly — a genuinely new, fixed style value **outside cpp's documented 0-11 style range**, confirming `descriptor` is invoked for kind 10 (consistent with kind 10's own builder, `0xfa250` below, calling it) but that cpp's `styleFor()` was never meant to model it (kind 10 is not in `isPrimaryBuilding`'s `0x11f1c3ca` mask). All other kinds fall to the `iVar14=9; if(bVar4!=0x15){FUN_1801141b0(...)->table lookup}` hash-fallback path, consistent in *shape* with cpp's generic `switch(areaKind)` hash fallback (`OmegaBuilding.cpp:41-64`) but not traced bit-for-bit (`FUN_1801141b0` is outside this task's 12 addresses).

Palette calls are exact and in cpp's order:
```
FUN_18010c2e0.condensed.c:103-104: FUN_18010e420(&local_c4,uVar21,iVar14); FUN_1801157a0(&local_d0,uVar21,&local_c4,iVar14);
FUN_18010c2e0.condensed.c:211:     FUN_180115260(&local_98,uVar21,param_1 + 0xb,iVar14);
```
— wallPalette(seed,style) [confirmed `MATCHES` in batch 2], then trim_palette(seed, wall, style), then roof_palette(seed, wall, style) — matching `describe()`'s `wall = wallPalette(...); frame.roof = roofPalette(seed,style,wall); frame.trim = ...` ordering (`OmegaBuilding.cpp:210-224`, `frame.floor` is computed separately by `floor_material`, see below — this function never calls `FUN_1800e5b40`).

### 2. `roof_palette` (`0x180115260`) — **MATCHES** (exhaustive, every style branch and variant)

Resolved `FUN_180115260 @ 180115260 (size 1340)`, signature `void FUN_180115260(float *param_1, int param_2, undefined8 *param_3, undefined4 param_4)` = (out, seed, wall-pointer, style) — matches cpp's `RGB roofPalette(U32 seed, int style, const RGB &wall)` by parameter *content* (order differs only because of the hidden-return-pointer ABI convention already established for `wallPalette` in batch 2).

Every branch reproduces cpp's `roofPalette()` (`OmegaBuilding.cpp:166-185`) with exact constants:
- `case 3:` (`FUN_180115260.condensed.c:35`) computes `(roll(seed+0x20b3=8371)%50+130)*DAT_1804e1fd0` for channel 0 — matches `woodPalette(seed,3,8371,657,4366)` scaled by `.7f` (`OmegaBuilding.cpp:170-174`).
- `case 4:` (`FUN_180115260.condensed.c:85-98,986`): `param_1[2] = (float)((uVar3>>0xf^uVar3)%0x14+0x32)` = `50+roll(seed+4366)%20` — matches cpp's forced-variant-0 formula `{50+r%20,50+g%20,50+b%20}` (`OmegaBuilding.cpp:179,184`) exactly, with the paired r/g channels computed via the same 2-wide SIMD gather.
- `case 5:`/`7:`/`8:`/`9:`/`10:`/`11:` (`FUN_180115260.condensed.c:135-143`): `param_1[2] = *(float*)(param_3+1); *(undefined8*)param_1 = *param_3;` — a literal copy of the wall color — matches cpp's `style>=7 || style==5 → return wall` (`OmegaBuilding.cpp:168-169`) across all five explicit `style>=7` values plus the separate `style==5` case.
- `case 6:` (`FUN_180115260.condensed.c:144-156`): `*param_1=200+roll(seed+8371)%50; param_1[1]=100+roll(seed+657)%100; param_1[2]=50+roll(seed+4366)%30` (the last via a multiply-high `%30` idiom) — matches cpp's `{200+r%50,100+g%100,50+b%30}` (`OmegaBuilding.cpp:177-178`) exactly.
- `default:` (styles 0/1/2) (`FUN_180115260.condensed.c:157-...`): `uVar5 = roll(seed+0x1bfb=7163)%3` — matches cpp's `variant = roll(seed+7163)%3` (`OmegaBuilding.cpp:179`) exactly, then branches `variant==1→{100+r%20,100+g%20,150+b%100}`, `variant==2→{130+r%50,100+g%30,50+b%30}`, else→`{50+r%20,50+g%20,50+b%20}` — all three reproduce `OmegaBuilding.cpp:180-184` verbatim with the shared r/g/b=`roll(seed+8371/657/4366)` salts.

### 3. `trim_palette` (`0x1801157a0`) — **MATCHES** (fuses `woodPalette`'s trim-salt computation with the post-hoc `style==2` override)

Resolved `FUN_1801157a0 @ 1801157a0 (size 715)`, signature `void FUN_1801157a0(float *param_1, int param_2, undefined8 *param_3, int param_4)` = (out, seed, wall-pointer, style).

```
FUN_1801157a0.condensed.c:27-31: if (param_4 - 7U < 5) { param_1[2] = *(float*)(param_3+1); *(undefined8*)param_1 = *param_3; return; }
```
— styles 7-11 return the wall color verbatim, matching `describe()`'s `style >= 7 ? wall : woodPalette(...)` (`OmegaBuilding.cpp:224`).
```
FUN_1801157a0.condensed.c:79-84: if (param_4 == 2) {
    fVar2 = *(float *)(param_3 + 1) * DAT_1804e16e8 + DAT_1804e14e4;
    auVar6._0_4_ = (float)*param_3 * DAT_1804e16e8 + DAT_1804e14e4; ...
```
— this is `127.5 + .5*wall[i]` for all three channels (`DAT_1804e16e8`=0.5f and `DAT_1804e14e4`=127.5f, both independently confirmed floating constants from the project's own existing terrain-decomp notes) — an **exact match to `describe()`'s separate post-hoc style==2 override** (`OmegaBuilding.cpp:225-227`: `for (i<3) frame.trim[i] = 127.5f + .5f*wall[i];`), fused into this one function rather than being a second compute-then-patch step as cpp's port structures it.

The remaining branches (`param_4==0`, `param_4==4` at `FUN_1801157a0.condensed.c:114` computing `uVar4%10+130` matching cpp's style-4 "130+r%10", `param_4==6` at line 151 computing `uVar4%50+150` matching cpp's style-6 "150+r%50", and the generic `else` computing `uVar4%50+130` matching cpp's style-default "130+r%50") together reproduce `woodPalette(seed, style, 8371, 657, 4366)` (`OmegaBuilding.cpp:156-164`) exactly; `param_4==0` duplicates the generic-default arithmetic verbatim (same final formula, same trailing `_DAT_1804e7a00` constant) — read as the same kind of compiler/jump-table artifact batch 2 flagged for `wallPalette`'s own dead `case 0: case 0xc:` pair, not a behavioral divergence.

### 4. `floor_material` (`0x1800e5b40`) — **MATCHES**, but is really "compute `frame.floor` + `buildFloorColumn`'s locals", not a plain palette fetch

Resolved `FUN_1800e5b40 @ 1800e5b40 (size 572)`, signature `void FUN_1800e5b40(undefined4 *param_1, uint *param_2)` = (out, frame-pointer) — confirms `verify_omega_building.py`'s own declared shape (`routine(0xe5b40, None, PTR, PTR)`), and confirms (via cross-reference to `FUN_1800e7cf0`/`FUN_1800e6af0`/`FUN_1800fbb90`/`FUN_1800fb5b0` all calling it with a frame-like struct as the *second* argument) that `param_2[9]` is read as **style** and `param_2[7]` as **seed** — i.e. this frame-like struct's field order is `descriptor`'s native layout (seed at index 7), not cpp's clean `Frame` layout (seed at index 2):

```
FUN_1800e5b40.condensed.c:22-34: uVar2 = param_2[9]; *param_1 = 0;
  if (uVar2 - 7 < 5) {                                  // style in [7,11]
    ... copies two 8-byte (RGB) chunks from param_2+0xb (the WALL color written there by descriptor) ...
    param_1[8] = 5; param_1[9] = param_2[7]; *(byte*)(param_1+10) = 6; ...  return; }
```
— for style≥7, the output color is the **wall** color (matching `frame.floor = style>=7 ? wall : ...`, `OmegaBuilding.cpp:223`) and mode is fixed `5` with the plain seed — matching `buildFloorColumn`'s `mode = style>=7 ? 5 : ...` and `seed = style>=7 ? f.seed : ...` (`OmegaBuilding.cpp:412-413`) for the `style>=7` side exactly.
```
FUN_1800e5b40.condensed.c:58:  uVar5 = (uVar3 + 0x2508 >> 0x10 ^ ...) ...   // 0x2508 = 9480, cpp's floor r-salt
FUN_1800e5b40.condensed.c:121: param_1[8] = (param_2[1] >> 4) + (*param_2 >> 4) & 1 ^ 3;   // (tileX+tileY)&1^3, since param_2[0]/[1] = tileX*16/tileY*16
FUN_1800e5b40.condensed.c:122: param_1[9] = uVar3 + 0x1e71;
```
For style<7: color = `woodPalette(seed, style, 9480, 1766, 5475)` (salt `0x2508`=9480 confirmed; the same style==4/6/generic-default branch structure as `trim_palette` above, just with the floor-specific salts), mode = `(tileX+tileY)&1 ^ 3` (recovered from `param_2[0]>>4`/`param_2[1]>>4` because `descriptor` pre-scaled tileX/tileY by 16), and paint-seed = `seed + 0x1e71` — an **exact, three-way match** to `buildFloorColumn`'s `mode = f.style>=7 ? 5 : (3^((f.tileX+f.tileY)&1))` and `seed = f.style>=7 ? f.seed : f.seed+0x1e71` (`OmegaBuilding.cpp:412-413`). The output struct is thus a ready-made `{mode, seed, color}` "paint descriptor" — confirmed, elsewhere in this batch, to be reused directly as the generic masonry/roof "material" argument by the minor-kind builders (kinds 5, 17-19) that don't bother building a bespoke one.

### 5. `floors` (`0x1800e7cf0`) — **MATCHES** (batched/whole-rectangle form of `buildFloorColumn`, fuses in `floor_material`)

Resolved `FUN_1800e7cf0 @ 1800e7cf0 (size 809)`, signature `void FUN_1800e7cf0(undefined8 param_1, undefined4 param_2, undefined4 param_3, int *param_4)` = (world, sx, sy, frame) — matches `verify_omega_building.py`'s declared shape exactly, and follows the identical "whole-section, not one-column" generalization pattern already confirmed for `rooms`/`0xe7850` in batch 2.

```
FUN_1800e7cf0.condensed.c:13: FUN_1800e5b40(local_68,param_4);         // calls floor_material FIRST to get {mode,seed,color}
FUN_1800e7cf0.condensed.c:21-22: FUN_18010d7d0(param_1,param_2,param_3,local_68,uVar3,uVar4,
                                  (*(ushort*)(param_4+6)&0xf)+param_4[2], iVar1+-4,iVar1+-4,1);
```
`param_4[6]`'s packed nibble plus `param_4[2]` (baseZ) is exactly `Frame::floorZ(0)`'s formula (`baseZ + (offsets&15)`, `OmegaBuilding.cpp:241-246`, already confirmed via the identical idiom in batch 2's `rooms`/`0xe7850` analysis) — the function repeats this for storeys 1-3 explicitly (`FUN_1800e7cf0.condensed.c:32-34,44-46,56-58`, each with the matching `floorZ(level)` algebra) and storeys 4-7 via a small loop (`FUN_1800e7cf0.condensed.c:71-72`), gated on `param_4[0x18]` (storeys count) and `param_4[0x19]`'s bit-per-level test — the **identical** `openStoreys`-gating idiom confirmed for `rooms` in batch 2. This is an exact structural match to `buildFloorColumn` (`OmegaBuilding.cpp:405-419`), batched over the whole interior rectangle via the general masonry-rect writer (`0x10d7d0`) instead of writing one `(x,y)` column, using `floor_material`'s bundled color/mode/seed instead of recomputing `f.floor`/`mode`/`seed` inline.

## Group 2 — the six minor-tile-kind builder entries (new ground truth; `OmegaBuilding.cpp` never modeled these kinds)

All six share a preamble pattern — resolve the native frame-like struct via `descriptor`, then carve a rectangular footprint via the already-confirmed masonry writer and (usually) the passage helper — but diverge in exactly what each specific kind needs. None of these have a cpp counterpart (`isPrimaryBuilding`'s mask `0x11f1c3ca` excludes kinds 4, 5, 10, 11, 12, 13, 17, 18, 19, 29, 30, 31 entirely), so these are reported as new, honestly-labeled ground truth, not comparisons.

### 6. Kind 4 builder (`0x1800fb310`, size 659)

`FUN_18010c2e0(&local_118,param_4,param_5,param_6)` (descriptor, `FUN_1800fb310.condensed.c:55`) → builds its **own** inline material (not via `floor_material`) seeded with the fixed float `0x43160000` = **150.0f** (`FUN_1800fb310.condensed.c:62`) and a trailing constant `6` → calls the unexamined `FUN_180110bb0` → calls the confirmed general masonry-rectangle writer `FUN_18010d0d0` ("foundation", `FUN_1800fb310.condensed.c:74`) to carve/fill the footprint → calls the confirmed passage helper `FUN_180108660` for all 4 sides (`FUN_1800fb310.condensed.c:95-98`), i.e. only `joinRooms`' pass-0 "open every shared wall" behavior, with no floor/roof/stair logic at all. Reads as a minimal "carve a flat-topped box into the terrain, painted a fixed near-white 150, and cut openings to all four neighbors" builder — appropriate for a simple scenery/furniture-class tile.

### 7. Kind 5 builder (`0x1800fbb90`, size 1803)

The most elaborate of the six: descriptor → `FUN_18010d0d0` (foundation fill, `FUN_1800fbb90.condensed.c:105`) → `FUN_18010ebd0` (an inset/ledge fill, same primitive used inside confirmed `rooms`/`0xe7850`) → **a conditional fixture-table write** (`FUN_1800fbb90.condensed.c:117-136`) that independently confirms `omega_structure_samples.py`'s own Python-side-only-documented zone/fixture layout:
```
FUN_1800fbb90.condensed.c:121: uVar2 = *(ulonglong *)(lVar8 + 0x80048 + lVar10);           // fixture count
FUN_1800fbb90.condensed.c:124-126: *(ulonglong *)(lVar8 + 0x80048) = uVar2 + 1;            // count++
                                    lVar10 = uVar2 * 0x40;                                 // 64-byte stride
                                    *(undefined2 *)(lVar8 + 0x48 + lVar10) = 0x51;          // record type 0x51
```
— matching `omega_structure_samples.py`'s own `section()` exactly (`count=struct.unpack_from('<Q',zone,0x80048)[0]`, `zone[0x48+i*64:0x48+(i+1)*64]`). Then: `FUN_1800fb8a0` (gable/pitched roof, confirmed batch 2) + `FUN_1800e8030` (covering roof course, confirmed batch 2) → `FUN_1800e5b40` (floor_material) → `FUN_18010d7d0` using its output as the general paint material → four conditional `FUN_18010ebd0` window/door-style carve-outs → the standard four-side `FUN_180108660` passage calls → a conditional closing call to the unexamined `FUN_1800e9fc0` (likely an additional fixture/decoration placer, consistent with the fixture write above). This is clearly a small gabled structure (shed/stall) reusing the *same* pitched-roof and passage primitives as the primary-building family.

### 8. Kind 10 builder (`0x1800fa250`, size 85)

The entire function is a two-call shim: `FUN_18010c2e0(local_110,param_4,param_5,param_6)` then `FUN_1800e99b0(param_1,param_2,param_3,local_110)` (`FUN_1800fa250.condensed.c:9-10`). All real construction logic lives in the unexamined `FUN_1800e99b0`, outside this task's 12-address scope. Independently explains why `descriptor` produces the previously-noted fixed style **12** specifically for kind 10 — this builder is the (only) caller that can ever hand kind 10 to `descriptor`.

### 9. Kinds 11/12/13 builder (`0x1800fa9f0`, size 1748)

Shares the standard preamble (descriptor → inline-material → `FUN_180110bb0` → `FUN_18010d0d0` foundation fill → 4-side `FUN_180108660` passage calls, `FUN_1800fa9f0.condensed.c:70-110`) common to all six, then re-reads the tile's raw `kind` byte and switches on the **literal** values `'\v'`(11)/`'\f'`(12)/`'\r'`(13) (`FUN_1800fa9f0.condensed.c:111-114`), placing a small, kind-specific set of typed objects via the shared placer `FUN_1800e45e0`:
- kind 13 → object IDs `{0x1a, 0x19}` (2 placements, `FUN_1800fa9f0.condensed.c:128,136,141`+common tail)
- kind 12 → object IDs `{0x17, 0x18}` (2 placements, `FUN_1800fa9f0.condensed.c:222,230,235`+common tail)
- kind 11 → object IDs `{0x15, 0x16, 0x70}` (3 placements, `FUN_1800fa9f0.condensed.c:164,172,180,192,197`+`goto`-shared tail at `:253`)
- any other kind reaching this address returns immediately with no placement (`FUN_1800fa9f0.condensed.c:148-149`), confirming the address is exercised only for kinds 11/12/13 as `omega_structure_samples.py`'s `BUILDERS` dict claims.

This reads as "place N small decorative/functional fixture objects, varying by exact sub-kind" — consistent in *shape* with cpp's own `roleSign()` object-table idiom (`constexpr int objects[]={0x54,0x56,0x57,0x55};`, `OmegaBuilding.cpp:196`) though for a different, non-`isPrimaryBuilding` kind range; the concrete meaning of object IDs 0x15/0x16/0x17/0x18/0x19/0x1a/0x70 is not resolved (no lookup table available in scope) and is reported honestly as unknown rather than guessed.

### 10. Kinds 17/18/19 builder (`0x1800fb5b0`, size 750)

`FUN_18010c2e0` (descriptor, `:53`) → `FUN_1800e5b40` (floor_material, `:54`, called immediately — like kind 5, unlike kind 4/11-13) → `FUN_180110bb0` → `FUN_18010d0d0` (foundation fill, `:57`, using floor_material's output *directly* as the paint material) → **conditionally, only when the current tile's raw kind byte equals `'\x13'`=19** (`FUN_1800fb5b0.condensed.c:61`): an extra inset-rim fill via `FUN_18010ebd0`, then `FUN_1800fb8a0`+`FUN_1800e8030` (gable+cover roof, `:68-69`) → unconditionally, the standard four-side `FUN_180108660` passage calls (`:90-93`). A clean, directly-evidenced kind-conditional split *within one dispatch entry*: kinds 17 and 18 get a flat, roofless footprint; kind 19 additionally gets a full pitched roof, reusing the exact same roof primitives as the primary-building family.

### 11. Kinds 29/30/31 builder (`0x1800e5d80`, size 3390) — categorically different: a noise-driven decoration placer, not a building painter

Resolved `FUN_1800e5d80 @ 1800e5d80 (size 3390)`, signature `void FUN_1800e5d80(longlong param_1, int param_2, int param_3, longlong param_4, int param_5, int param_6)`. Unlike all five other builders above, it calls **none** of `descriptor`, the masonry-rect writer, the passage helper, or either roof primitive. Instead: it sets up the identical shared gradient/permutation/remainder TLS noise tables (`DAT_18057f738`/`DAT_18057fd58`/`DAT_18057ff58`) used by the confirmed terrain functions `FUN_1801122c0`("area")/`FUN_18010f140`("common height gather") — condensed to one-line markers at `FUN_1800e5d80.condensed.c:139-144` and `:296-301` (both occurrences verified byte-identical before condensing) — then runs a double-nested loop computing, per cell, a smooth Worley/cellular-noise-style blend: squared-distance falloff kernels raised to the 4th power (`FUN_1800e5d80.condensed.c:2181-2237`-equivalent region: `dVar41=(radius²-dx²-dy²); if(dVar41>=0.0) accumulate weight*dVar41⁴`), selecting among per-cell "feature" table entries addressed through the same noise tables. It then calls the already-documented terrain height helper directly:
```
FUN_1800e5d80.condensed.c:337: fVar23 = (float)FUN_18010f140(local_138,uVar19,local_130,&local_170);
```
and registers results through the exact shared `0x90d20`-stride area-row convention documented in batch 2 and reconfirmed by kind 5's fixture write above:
```
FUN_1800e5d80.condensed.c:412-414: lVar17 = ((ulonglong)local_188 % (ulonglong)uVar12) * 0x90d20;
                                    uVar3 = *(uint *)(... * 0x90d20 + 0x18 + *(longlong *)(local_1b0 + 0xb0) + lVar17);
```
This is independently-confirmed evidence that kinds 29-31 are a **procedural ground-clutter/decoration placer** (rocks/scatter/vegetation-class objects sampling real terrain height and cellular noise) sharing only the common area/world memory layout with the building families, not their masonry/roof vocabulary at all — exactly the kind of "document what it actually does, don't force a comparison" case the task anticipated.

## Group 3 — the primarySite height/elevation survey helper

### 12. `0x18037a850` — **MATCHES** `primarySite()`'s `maximum - minimum < 41 && extra < 2420` tail check exactly (AVX2-vectorized)

Resolved `FUN_18037a850 @ 18037a850 (size 13921)`, signature `undefined4 FUN_18037a850(int param_1, int param_2, longlong param_3)` = (x, y, survey-pointer) — called from the already-confirmed `FUN_180374650`="`primarySite`" exactly where `OmegaPrimarySites.cpp:25-26`'s own comment predicted:
```
FUN_180374650.condensed.c:170-175: if ((bool)(bVar3 ^ 1 | cVar2 == '\r')) { uVar4 = 0; }
                                    else { uVar4 = FUN_18037a850(iVar12,iVar8,param_4); }
```
— `bVar3` there is `primarySite`'s own inline `minimum>=509` test (`0x1fd`=509, matching `OmegaPrimarySites.cpp:49`'s `minimum>=509` half of the suitability check directly inside the caller), and `cVar2=='\r'`(13) matches cpp's `kind==13` early return (`OmegaPrimarySites.cpp:38`) — confirming `FUN_18037a850` supplies the **other** two conjuncts.

Per-cell field reads inside `FUN_18037a850` use the *exact* `Area`/cell layout `OmegaPrimarySites.cpp`'s own `initSurvey()`/`word(t,0)`/`t[12]` idioms imply:
```
FUN_18037a850.condensed.c:153: lVar99 = param_3 + 6;                                         // cells start right after the 6-byte header, matching area.header[0..5] then area.cells
FUN_18037a850.condensed.c:210-211: auVar2 = vpinsrb_avx(..., *(byte *)(param_3 + 0x12 + (idx)*0x18), ...)   // byte @ offset 0x12(=6+12) = t[12] ("extra")
                                    (and, via lVar99, ushort @ offset 0 of the same 0x18-byte record = word(t,0), "height")
```
The function performs a heavily-unrolled, 8-wide AVX2 gather-then-reduce over what resolves to a 22-value range per axis (22 distinct row-offset variables `uVar104..uVar92`, each `y*0x40 ± k*0x40`, for `k=-1..20` — an exact count-and-stride match to cpp's `for(dy=-1;dy<=20;++dy)`), with explicit scalar running min/max comparisons for the remaining tail values:
```
FUN_18037a850.condensed.c:1840-1843: if (uVar91 <= uVar1) { uVar91 = uVar94; }    // uVar91 = running MAX
                                      if (uVar94 <= uVar93) { uVar93 = uVar94; }  // uVar93 = running MIN
FUN_18037a850.condensed.c:2014-2033: uVar108 = (uint)*(byte*)(param_3+0x12+...) + ... (21 more terms) ... + uVar108 + ...;  // extra, summed across one full row
FUN_18037a850.condensed.c:2038: return CONCAT31((int3)(uVar91 - uVar93 >> 8), uVar91 - uVar93 < 0x29 && uVar108 < 0x974);
```
`0x29`=41 and `0x974`=2420 — an **exact, unambiguous match** to `OmegaPrimarySites.cpp:49`'s `maximum - minimum < 41 && extra < 2420`. This disproves the task brief's speculative framing ("an independent... height and elevation-offset survey" possibly meaning on-the-fly re-sampling); the function reads the *same* passed-in `survey` grid the caller already has, just vectorized for throughput — "independent" (per the existing code comment at `OmegaPrimarySites.cpp:24-26`) means independent of the hash/area-class candidate computation in the *same* caller, not independent of the survey data.

## Overall summary

| Address | Resolved entry (size) | Claimed identity | Verdict |
|---|---|---|---|
| `0x18010c2e0` | `FUN_18010c2e0` (3558) | descriptor / `describe()` | **MATCHES** computed values (seed, every `styleFor()` case cpp claims, wall/roof/trim order); **PARTIAL MATCH** on signature/struct (does its own tile+areaKind lookup, pre-scaled tileX/tileY, fused Neighborhood cache, extra style values 7/12 for non-primary kinds 17-19/10) |
| `0x1800e7cf0` | `FUN_1800e7cf0` (809) | floors / `buildFloorColumn` | **MATCHES** (batched-rectangle form, `floorZ` algebra and `openStoreys` gating confirmed, fuses in `floor_material`) |
| `0x1801157a0` | `FUN_1801157a0` (715) | trim_palette | **MATCHES** (`woodPalette` trim-salt formula exact for all styles; fuses in the separate style==2 post-hoc override) |
| `0x180115260` | `FUN_180115260` (1340) | roof_palette | **MATCHES** (exhaustive — every style/variant branch and constant) |
| `0x1800e5b40` | `FUN_1800e5b40` (572) | floor_material | **MATCHES** (really: `frame.floor` color + `buildFloorColumn`'s mode/seed locals, fused into one reusable paint descriptor) |
| `0x1800fb310` | `FUN_1800fb310` (659) | kind-4 builder | New ground truth: descriptor → fixed-150 material → foundation rect fill → 4-side passage cuts only |
| `0x1800fbb90` | `FUN_1800fbb90` (1803) | kind-5 builder | New ground truth: descriptor → foundation+ledge fill → fixture-table write (independently confirms `omega_structure_samples.py`'s zone layout) → gable+cover roof → floor_material paint → windows/doors → passages → extra fixture |
| `0x1800fa250` | `FUN_1800fa250` (85) | kind-10 builder | New ground truth: thin shim — descriptor then full delegation to unexamined `FUN_1800e99b0` |
| `0x1800fa9f0` | `FUN_1800fa9f0` (1748) | kinds-11/12/13 builder | New ground truth: standard preamble then kind-exact 2-3-object decorative fixture placement (IDs 0x15/16/17/18/19/1a/70) |
| `0x1800fb5b0` | `FUN_1800fb5b0` (750) | kinds-17/18/19 builder | New ground truth: standard preamble + floor_material paint; **only kind 19** additionally gets gable+cover roof |
| `0x1800e5d80` | `FUN_1800e5d80` (3390) | kinds-29/30/31 builder | New ground truth: **not a building painter** — a Worley/cellular-noise ground-decoration placer sharing only the area/world memory layout, reusing the confirmed terrain noise tables and `FUN_18010f140` height helper |
| `0x18037a850` | `FUN_18037a850` (13921) | primarySite height/elevation survey helper | **MATCHES** `OmegaPrimarySites.cpp:49`'s `maximum-minimum<41 && extra<2420` exactly (AVX2-vectorized scalar-equivalent, same survey grid, same `0x18`-byte cell stride) |

11 of 12 addresses behaviorally confirm their claimed role (several — `roof_palette`, `floor_material`, the `0x37a850` survey check — with exact, unambiguous constant/formula matches); the twelfth (`descriptor`) matches cpp's computed *values* exactly but has a legitimately broader/fused real signature and scope than cpp's `describe()`, reported as PARTIAL MATCH with precise evidence rather than forced into either a clean MATCH or DOESN'T MATCH bucket. The six tile-kind builder entries have no cpp counterpart by design (none of kinds 4/5/10/11-13/17-19/29-31 are `isPrimaryBuilding` kinds) and are documented as new, directly-evidenced ground truth; the most notable discovery among them is that kinds 29-31 are architecturally a different *kind of thing* (noise-driven decoration, not a building), while kinds 4/5/11-13/17-19 all route through the same low-level masonry/passage/roof primitives already confirmed in batch 2 for the primary-building family — extending that session's "shared low-level primitive layer" finding from two to (at least) three independent top-level dispatch families.
