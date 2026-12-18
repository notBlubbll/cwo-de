
# cwo-tgen: `OmegaBuilding.cpp` → `omegabuilding.js` port (2026-12-02)

Deliverable: `C:\Users\User\Desktop\EXPERIMENTS\CWO\cwo-tgen\web\js\omegabuilding.js` (876 lines) — a
verbatim, mechanical JS port of `C:\Users\User\Desktop\EXPERIMENTS\CWO-BUILD\Infinite-Cubes\cubeworld3\src\game\OmegaBuilding.cpp`
(883 lines) + `cubeworld3\include\cubeworld3\OmegaBuilding.h` (61 lines), in the style of the existing,
already-verified `cwo-tgen/web/js/omegawalls.js`. This is a **translation task**, not new reverse
engineering — the cpp source was independently verified today against the real 0.2.5
`cubeworld-avx2.dll` by three prior passes (read in full before porting):

- `.opencode-findings/cwo-tgen-building-rva-verification-2026-12-02.md` — 9 RVAs, 8/9 MATCH exactly
  (the 9th, `0x1800f4c60`, turned out to be the native `buildPrimaryColumn` itself, not `roleSign` as
  originally labeled — corrected in the same file).
- `.opencode-findings/cwo-tgen-building-dispatch-completion-2026-12-02.md` — 12 more RVAs
  (`descriptor`/`roof_palette`/`trim_palette`/`floor_material`, 6 minor-kind builders, the
  `primarySite` survey helper), 11/12 confirmed, 1 partial on signature/scope only.
- `.opencode-findings/cwo-tgen-partial-resolution-2026-12-02.md` — 6 follow-ups, all resolved,
  including one **confirmed real divergence** between the native binary and this cpp's own
  `joinRooms()`/`castle()` lambda at neighbour kind 28 (see below — ported verbatim, not "fixed").

## What was ported

Every function in `OmegaBuilding.cpp`'s anonymous namespace and public API **except** `styleFor`,
`wallPalette`, `woodPalette`, `roofPalette` (OmegaBuilding.cpp's own private copies of
`OmegaWallLayout.cpp`'s identically-named/bodied functions, already verbatim-ported once in
`omegawalls.js` — re-porting them would silently fork two copies that could drift). `describe()` calls
`window.OmegaWalls.styleFor/.wallPalette/.woodPalette/.roofPalette` directly, the one place
`OmegaBuilding.cpp` itself calls `styleFor`. `mix()`/`roll()` **are** duplicated locally (two one-liners)
— mirroring the fact that `OmegaBuilding.cpp`'s own anonymous namespace duplicates
`OmegaWallLayout.cpp`'s private `mix`/`roll` verbatim rather than sharing a header; this is a literal
structural match, not an arbitrary choice.

Ported, with inline `OmegaBuilding.cpp:Lstart-Lend` citations in the file itself: `mix`/`roll`,
`tileElevation`/`tileFoundation`/`tileStoreyOffsets`/`tileKind` (the `OmegaBuilding.h` `Tile` accessor
methods, as free functions — see data-layout section), `adjacent[]`, `halfByte`, `pitchFor`,
`architectural`, `storeys`, `entrance`, `isPrimaryBuilding`, `roleSign`, `Frame` (constructor +
`floorZ`/`maxWrittenZ` prototype methods), `describe`, `paintedVoxel`, `masonryVoxel`, `Tread`/
`keepTreads`, `buildKeepColumn`, `buildShellColumn`, `buildFloorColumn`, `buildRoofColumn`,
`isDetachedHouse`, `exterior`, `gableRise`, `timberFrame`, `chimney`, `buildDetachedColumn`,
`joinRooms`, `stairFlight`, `buildPrimaryColumn`. Every magic constant/salt/bitmask the task named
(`0x11f1c3ca`, `0x1041c000`, `0x1c1c000`, `0xe3830`, `0x7ca`, `0x11f9c7ea`, the `eaves[]`/`pitches[]`/
`adjacent[]` tables) plus every other one in the file (`0x4bf19f61`, `0x27d4eb2d`/`0x3d`, `0x165667b1`/
`0x27d4eb2f`, `0x3f1`/`0x23d8`, `0x7e250778`/`0x11ccc865`, `0x26ad`, `0x1e71`, `0x24a`, `0x4fef216e`,
`0x352118bb`, `0x42294b7e`, `0x1069`, `0xd20`, `0x00016400`/`0x00036400`/`0x01096400`/`0x06000000`/
`0x08000000`) is preserved byte-for-byte.

Export surface (`global.OmegaBuilding = {...}`) includes the full deliverable-required list
(`Frame`, `describe`, `isPrimaryBuilding`, `roleSign`, `masonryVoxel`, `buildShellColumn`,
`buildFloorColumn`, `buildRoofColumn`, `isDetachedHouse`, `buildDetachedColumn`, `buildPrimaryColumn`,
`entrance`) plus every other named function/table, matching `omegawalls.js`'s own "export everything"
convention (`mix`, `roll`, `adjacent`, `tileElevation`/`tileFoundation`/`tileStoreyOffsets`/`tileKind`,
`halfByte`, `pitchFor`, `architectural`, `storeys`, `paintedVoxel`, `keepTreads`, `buildKeepColumn`,
`exterior`, `gableRise`, `timberFrame`, `chimney`, `joinRooms`, `stairFlight`), plus two new
conveniences `makeTile()`/`makeNeighborhood()` (NOT from the C++, just small allocators for the raw
24-byte-row shape so callers don't hand-roll `Uint8Array(24)` nine times).

## Data-layout convention

Matched the existing convention from `cwo-tgen/web/js/world2019.js`'s `realCellRecords()`/`RP_CACHE`
(confirmed by reading it directly, and its one real caller in `app.js:432-455`): a Tile is a flat
24-byte row (`Uint8Array(24)`), read via **direct numeric byte indices** (`rec[22]`, `rec[4]`,
`rec[15]`, …), not a wrapper class/method object. A Neighborhood is a plain JS array of 9 such rows,
row-major, `n[4]` = centre, `n[adjacent[side]]` for the four cardinal neighbours
(`adjacent = [3,5,1,7]`, matching `OmegaBuilding.cpp:122` exactly). `OmegaBuilding.h`'s `Tile` method
names (`elevation()`, `foundation()`, `storeyOffsets()`, `kind()`) become **plain functions** over the
raw row (`tileElevation(t)`, `tileFoundation(t)`, `tileStoreyOffsets(t)`, `tileKind(t)`) rather than
methods on a wrapper — this exactly mirrors a precedent already inside cubeworld3 itself:
`OmegaSettlement.h`'s own `word(t, offset)`/`putWord(t, offset, v)` free functions over the *same*
`std::array<uint8_t,24>` shape (that header's `Tile` alias has no methods at all; only
`OmegaBuilding.h`'s own, separate `Tile` struct adds method wrappers, and I deliberately did not carry
those wrapper semantics into JS, per the task's explicit "do not invent a class-based object model
that hides the byte layout" instruction). This means the SAME raw byte buffer this file reads/writes
can later be sourced directly from `world2019.js`'s captured-cell records with no conversion layer.

`Frame` **is** a constructor + `.prototype` object (matching `omegawalls.js`'s own `Plan` convention
for the one other "this project's native JS data model, not a raw byte row" type in that file) — the
task's own deliverable list calls out `Frame (constructor/factory)` and separately lists
`Frame.floorZ`/`Frame.maxWrittenZ` as things to port, which only makes sense as prototype methods.

## One place I had to build a small adapter (flagged, not hidden)

`describe()` is cpp's only caller of `styleFor(ax, ay, areaKind, tile)`, and `omegawalls.js`'s
already-verified `styleFor` (which I must not re-port) reads `tile.kind`/`tile.bytes11`/`tile.bytes22`
as **named object fields**, not raw byte indices. Since my own data layout is the raw-row convention,
`describe()` builds one small literal `{ kind, bytes11: tile[11], bytes22: tile[22] }` at that single
call site to bridge the two. This is the only place such an adapter exists; it's a few lines, commented
inline, and does not change `styleFor`'s own (untouched) code at all.

## Smoke test (NOT a byte-exact oracle comparison — flagged plainly)

Written to `C:\Users\User\AppData\Local\Temp\opencode\omegabuilding-smoketest.js`, run under plain
Node (`node --version` → v24.14.1) with `globalThis.window = globalThis` then `eval()`-loading
`omegawalls.js` then `omegabuilding.js` (both are classic `<script>`-style IIFEs over `window`, no
DOM APIs used, so no browser/jsdom was needed — confirmed by running it: **597 checks, 0 failures**).
This checks "does it run without throwing and produce plausible voxel material bytes", not "does it
match the real DLL's bytes" — that would need a live capture against the real binary, out of scope
here (the cpp source's correctness against the binary is what the 3 cited verification passes already
established; this task's job was a faithful transcription of that already-verified source).

Coverage:
- **Export surface**: every deliverable-required name present and callable.
- **`isPrimaryBuilding` sweep**: kinds 0..31 → `{1,3,6,7,8,9,14,15,16,20,21,22,23,24,28}` are
  primary-building kinds (includes 1, 20/21, 28 as expected).
- **Test A** (kind 1, "simple room", open ground, full rectangular `buildPrimaryColumn` path —
  `style=0`, `storeys=3`): centre/wall/roof-overhang columns run clean; wall column is pure masonry
  (class 6); centre column mixes masonry (6) and open interior air (class byte 0, i.e.
  `0x00016400`/`0x00036400`).
- **Test B** (kind 20, height 8, `openStoreys=1`, blank neighbours → `isDetachedHouse()` true →
  delegates to `buildDetachedColumn`): confirmed `isDetachedHouse` returns true, `entrance()` resolves
  a real side, columns run clean with plausible classes.
- **Test C** (kind 28 round keep, `bytes[21]=35`): this surfaced and let me catch a **test-setup bug
  of my own** (not a port bug, see below) — once fixed, confirms `keepRadius∈[20,29]`, a second tile in
  the same 8-tile keep group resolves to the *identical* `keepX`/`keepY`/`keepRadius`/seed (proving the
  `gx`/`gy` group-origin hash convergence works), and both the keep centre and wall-ring columns
  produce plausible masonry+open-air mixes.
- **Test D** (`roleSign`, kind 6 shop): with blank neighbours, `entrance()` legitimately returns -1
  (shops only get a door facing an actual road — `OmegaBuilding.cpp:138-150`'s road/marked gate, unlike
  houses' kind-20/21/22 fallback) so `roleSign` correctly returns `null`; with one neighbour marked as
  a road (`bytes[13]&0xfe==2`), `roleSign` returns a real `{objectId:0x54, halfX:-3, halfY:22,
  donorZ:baseZ+3, degrees:270}` record, matching the `objects[]`/`halfX[]`/`halfY[]`/`degrees[]` tables
  exactly.
- **Test E**: `pitchFor`/`architectural`/`storeys` boundary values checked directly.
- **Test F**: a reproducible (fixed-seed xorshift) randomized stress sweep — **all 15
  `isPrimaryBuilding` kinds**, 6 random byte-field trials each, 5 probe positions per trial (centre,
  corner, wall-adjacent, and two roof-overhang-range positions) = **90 `describe()` calls, 450
  `buildPrimaryColumn()` calls**, every one checked for (a) no exception and (b) every written voxel's
  top byte (`>>>24`) staying within the derived legitimate set `{0,1,6,8}` (6=masonry/`paintedVoxel`'s
  `0x06000000` tag, 0=the `0x00016400`/`0x00036400` open-air literals, 1=the `0x01096400` door-footprint
  literal, 8=`buildPrimaryColumn`'s style-5 extra-dormer tag). Zero failures across all 450 calls.

### A real bug the smoke test caught — in my test, not the port

My first version of Test C probed `(keepX, keepY)` directly using a `Frame` built from a *different*
tile's own `describe()` call, and got zero output. Tracing it: `buildShellColumn` gates on `(x,y)`
falling inside the **owning tile's own** 16×16 footprint (`f.tileX*16 .. +16`,
`OmegaBuilding.cpp:376-377`) *before* even checking `f.keepRadius` — that check is unconditional. A
keep's actual centre (`keepX`/`keepY = 16*gx+32`, `OmegaBuilding.cpp:233-234`) is an 8-tile-group
origin offset, not necessarily inside the specific tile whose record you `describe()`'d. The real
caller invokes `buildPrimaryColumn` once per `(x,y)` for *every* tile belonging to the same keep group
(all sharing kind 28/`bytes[21]=35`, each with its own `bytes[22]` encoding its position within the
group so the `gx`/`gy` formula converges to the same origin). Once I fixed the test to `describe()` a
*separate* Frame for each probed tile (center tile 98,98 and the tile 99,98 that actually contains the
wall-ring probe point), both columns correctly produced masonry. This is purely a test-harness
correction, confirmed by re-deriving the group-origin arithmetic by hand before touching any code —
the ported `buildShellColumn`/`buildKeepColumn` code itself was never changed.

## Judgment calls and things flagged honestly (not silently decided)

1. **`joinRooms()`'s `castle()` lambda is a KNOWN, CONFIRMED divergence from the real binary at
   neighbour kind 28** — per `cwo-tgen-partial-resolution-2026-12-02.md`'s loose-end #2, the native
   binary's equivalent test reuses `entrance()`'s own "tower" mask (`0x1041c000`, excludes kind 28),
   while this cpp's local `castle()` lambda (`0x1c1c000`) does not exclude it. **I ported `castle()`
   exactly as `OmegaBuilding.cpp:653` has it — did not "fix" it** — per this task's own brief ("port it
   exactly as-is anyway… a 'cleaned up' rewrite would silently invalidate it"). Flagged with an inline
   comment at `joinRooms()` citing the finding, and flagged here again.
2. **Lookup tables cpp declares function-local are hoisted to module scope** for efficiency only:
   `pitches[]` (`pitchFor`), the masonry `modes[]` (`masonryVoxel`), `eaves[]`/`sideTiles[]`/
   `diagonals[][2]` (`buildRoofColumn`), `order[]`/`turn[]` (`stairFlight`), and `keepTreads`'s
   precomputed flight table (cpp lazily memoizes via a function-local `static`; mine is computed once
   eagerly at module load — same pure, deterministic 480-entry result either way). This changes
   nothing about values, arithmetic, or branch order — only *where in the file* a constant array
   literal is declared — and is cited as such at each site.
3. **`roleSign` returns `null` or a plain object** instead of cpp's `bool` return + mutable out-param
   (`RoleSign &sign`) convention — the natural JS idiom for "may or may not produce a value"; the
   object's fields (`objectId`, `halfX`, `halfY`, `donorZ`, `degrees`) match `OmegaBuilding.h`'s
   `RoleSign` struct field names exactly.
4. **`Math.imul` used somewhat more liberally than `omegawalls.js`'s own precedent** — I used
   `Math.imul` for every C++-`U32`-typed multiplication regardless of whether one operand was "small
   enough" that plain `*` plus a later `>>>0` would also have been exact (omegawalls.js sometimes uses
   plain `*` for small-looking operands, e.g. `(tileX % 64) * 101`). This is strictly a safety margin,
   not a behavior change — `Math.imul(a,b)` and an exact-precision plain `a*b` always agree when both
   are correct, and `Math.imul` is correct unconditionally while plain `*` only stays exact below
   2^53 — so I preferred the unconditionally-correct form throughout rather than re-deriving a
   case-by-case "is this safe" argument for each of the ~20 multiplication sites.
5. **Signed vs. unsigned coordinate-difference handling was the single most error-prone part of this
   port**, and got a consistent, explicit rule: wherever cpp declares the tile-relative difference as
   `U32`/`unsigned` (`buildShellColumn`, `buildFloorColumn` — these rely on **unsigned wraparound** as
   a combined bounds sentinel, `dx>=16` catching both "too far right" and "x is before the tile
   origin") I wrap with `u32(...)`; wherever cpp explicitly casts through `int64_t` or an
   unsigned-subtract-then-reinterpret-as-`int` trick specifically to **keep it a true signed
   difference** (`buildRoofColumn`, `exterior`, `buildPrimaryColumn`'s own `dx`/`dy`, and everything
   downstream that receives them as plain `int` parameters — `gableRise`, `timberFrame`, `chimney`,
   `joinRooms`, `stairFlight`), I used plain JS subtraction with no wrapping at all (exact and safe to
   2^53, matching the task's own translation-rules guidance). `buildKeepColumn`'s own
   `x - f.keepX`/`y - f.keepY` is the same "stay signed" case (cited inline at
   `OmegaBuilding.cpp:304`'s comment).
6. **`std::clamp`→`Math.max(lo, Math.min(hi, x))`, truncating integer division → `Math.trunc(a/b)`
   everywhere** (not `Math.floor`, even where the operands are always non-negative and the two would
   agree) — kept literal and uniform rather than case-by-case, to avoid relying on my own derivation of
   "these two are equivalent here" at each of the ~15 division sites.
7. **Bool-used-as-int C++ idioms made explicit** (`(cond ? 1 : 0)`) at the few spots where cpp adds a
   `bool` directly to an `int` (`joinRooms`'s `mid` calculation, `stairFlight`'s rotation fallback) —
   JS does coerce booleans the same way in `+`, so this is a pure clarity choice, not a behavior
   difference.

## Confidence

High confidence this is a faithful, line-by-line transcription: I re-read the entire produced file
against the cpp source a second time, function by function, after writing it (not just once while
drafting), specifically re-verifying the trickiest spots (`buildKeepColumn`, `buildRoofColumn`'s
battlement loop, `joinRooms`'s two-pass structure, `stairFlight`'s direction/corner state machine) line
by line. Combined with the 597-check smoke test (597 assertions, 0 failures, spanning all 15
`isPrimaryBuilding` kinds with randomized byte fields) and the one genuine bug the sweep did catch
being isolated to my own test harness (not the port), I'm confident in this as a correct mechanical
translation of the already-binary-verified cpp source — with the one explicitly-flagged, pre-existing,
deliberately-unfixed cpp/binary divergence at `joinRooms`'s kind-28 handling carried forward
transparently rather than silently inherited.
