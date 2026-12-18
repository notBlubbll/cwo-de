## cwo-tgen — 0.2.5 terrain/structure pipeline TOPOLOGY, verified on the real 0.2.5 build (2026-12-03; CORRECTED same day — see §4)

All facts below were verified on `game-lib\releases\c5c08b24…\cubeworld-avx2.dll`, SHA256
`574fe21baa2bce757832de126ed57941c45433ee96fced25ee6d7023b75c8f17` (the 0.2.5 build), image base
`0x180000000`, using the Ghidra project `re\ghidra-proj\cwo025` and raw-byte tools in `re\`
(`xref025.py`, `reanchor_twins.py`). This file is the backbone the per-subsystem findings
(`cwo-tgen-{terrain-height-biome,poi-stamping,orchestrator-callees,settlement-temple}-decompile-2026-12-03.md`)
hang on.

### 1. The wrong-binary error (root cause of the §14/§12 errata)

`re\ProgInfo.java` (new) prints a Ghidra project's real program hash. Results:

| Project | Program | SHA256 | Build |
|---|---|---|---|
| `re\cwo-v1143` | `re\v021\cubeworld-avx2.dll` | `bc312b1943554c991ac81ae1f4b54b15a734c7ca5295562e2046fddc07b5a3d4` | **0.2.1** (7627 fns) |
| `re\ghidra-proj\cwo025` | `game-lib\releases\c5c08b24…\cubeworld-avx2.dll` | `574fe21baa2bce757832de126ed57941c45433ee96fced25ee6d7023b75c8f17` | **0.2.5** (7705 fns) |

- `getFunctionAt(0x18022f120)`: **false** in 0.2.1, **true** in 0.2.5 → the "Instance-B" pipeline
  (FUN_18022f120 / 114f70 / 22f2d0) exists only in 0.2.5.
- `getFunctionAt(0x1803539b0)`: **true** in 0.2.1, **false** in 0.2.5 → the "Instance-A" addresses
  cubeworld3 cites (0x18035xxxx–0x18038xxxx) do not exist at those addresses in 0.2.5.
- Therefore STRUCTURES.md §14's "independently re-verified against the real 0.2.5 binary" and
  TERRAIN_DECOMP.md §12's "two compiled copies in one binary" were both artifacts of comparing a
  0.2.1 decompile with a 0.2.5 decompile. Errata pushed to cwo-tgen (`e30a292`). "Instance A/B" are the
  same pipeline in two successive patches.
- Corollary: a "zero callers" answer from the wrong project means nothing. On the real 0.2.5 file,
  `FUN_18022f120` has 6 direct call sites and `FUN_180114f70` has 53.

### 2. The `.data` "DATA" references are unwind records, not dispatch tables

`re\DumpDataRefs.java` on slots Ghidra lists as DATA refs (e.g. `0x18072cb90`, `0x1807221ec`,
`0x18072cc50`): each holds two dwords `{function RVA, next-function RVA}` — e.g. `0x18072cc50` =
`{0x364340, 0x3644c6}` (constructFamily's begin/end). They are runtime `.pdata` (begin,end) unwind
records copied into `.data`'s zero-initialized tail (section layout: `.data` virtual size `0x1b4b00`
but raw size only `0x15600`; both slots lie beyond raw-backed `0x18059b600`). Not evidence of
indirect dispatch.

### 3. Structure-placement call graph on the real 0.2.5 build (direct E8/E9 call sites, exact counts)

```
STRUCTURE PLACEMENT — who calls what (re\xref025.py, direct calls only)
 callers of FUN_18022f120 (per-tile dispatcher, 0x18022f120-0x18022f2c7)      6 sites
    FUN_1804a1ce0 x2   ← the WORLD-MAP tile baker, filling the POI cache on a miss (mode 0) — NOT a terrain engine
    FUN_1804d3ab0 x2   ← the section generator (the ONE terrain engine)
    sub_180159ee0 x1, sub_18039ce30 x1  ← game-loop / console-command handlers
 callers of FUN_1804d3ab0 (section generator, 0x1804d3ab0-0x1804dc1d8)      2 sites
    both are STANDALONE MSVC lambda-invoke THUNKS (no .pdata owner, no static reference anywhere -> runtime-initialised function pointers): 0x180376163 / 0x180376243, each a tail `jmp FUN_1804d3ab0`. (An earlier version said "inside FUN_1803768c0" -- WRONG; xref025.py mislabeled ownerless sites by nearest preceding .pdata entry. Fixed.)
 callers of FUN_180114f70 (base tile evaluator)                               53 sites / 21 fns
    FUN_1802012e0 x9  FUN_1804a1ce0 x12  sub_1804ca680 x9  sub_180269930 x4  sub_180269640 x2
    sub_180259250 x2  + FUN_18022f120, FUN_180236130, FUN_18024f9b0, FUN_1802517f0, FUN_180254500,
    sub_1800ec430, sub_1800efd80, sub_180108030, sub_18010ed80, sub_1801ad990, sub_18022b0a0,
    sub_18026a380, sub_180352620, sub_18036de30, sub_1804cd850 (x1 each)
 callers of FUN_18022f2d0 (POI placer)      FUN_18022f120 x2, FUN_180237280 x1, sub_180269640 x1, FUN_1804a1ce0 x1
 callers of FUN_180237280 (ordinary filler)  FUN_18022f120 only
 callers of FUN_180236130 (finalizer)        FUN_18022f120, FUN_180237280, FUN_1804a1ce0
 callers of FUN_1802012e0 (3x3 region ctx)   FUN_18022f120 x2, FUN_180237280, sub_180269640, sub_1804ca680, sub_18016f510
 FUN_18022f2d0 ──► FUN_1801b3ae0 x5 (relaxation)
 FUN_180237280 ──► FUN_18024f9b0 (sizer), FUN_1802517f0 (plan recorder), FUN_18025a040 (stamp),
                   FUN_180254500 (paths), FUN_1801b3e10 (27 KB wall-layout applier; its ONLY caller)
 FUN_18025a040 also called by FUN_1802507a0;  FUN_18024f9b0 also by sub_180269640
 FUN_1804d3ab0 ──► FUN_1804e6b20 x1 (feature builder), FUN_18022f120 x2, FUN_1800e2850 x15, FUN_180112830 x9
```
The two "other" callers of the per-tile dispatcher, `sub_180159ee0` (0x180159ee0-0x18015d71b) and
`sub_18039ce30` (0x18039ce30-0x18039de6c), are huge self-recursive functions calling ~60 unrelated
subsystems (UI/network/rendering) — game-loop / console-command handlers (the in-game `seed`
command path), not terrain logic.

### 4. ONE terrain engine, plus a world-map renderer that consumes its caches  (CORRECTED — an earlier version of this section wrongly called `FUN_1804a1ce0` a "second terrain engine")

**The terrain engine:** the section generator `FUN_1804d3ab0` (0x1804d3ab0-0x1804dc1d8; calls the
per-tile dispatcher twice, base evaluator via the dispatcher, simplex ×15, warp-pair ×9, feature
builder once) — this is what `docs/STRUCTURES.md` §13 and the orchestrator spec describe. It is the
only producer of terrain voxels.

**The world-map tile baker:** `FUN_1804a1ce0` (57,839 raw bytes; 9184 decompiled lines) —
`plasma::world_map`. **It is NOT a terrain generator.** It renders ONE world-map tile into a
1369×80×3 RGB relief image plus ≤64 icon sprites and uploads the mesh, by *reading* the terrain
section cache that `FUN_1804d3ab0` fills. It contains no voxel-writer call at all. Full
characterization (phases, payload layout, parameters) is in
`cwo-tgen-engine2-fun1804a1ce0-2026-12-03.md` — the file name says "engine2" for historical
reasons; its content is the correction.

Evidence for the identity (HIGH confidence): RTTI
`.?AV?$_Func_impl_no_alloc@…draw@world_map@plasma@@…map_tile@world_map@plasma@@…` and
`.?AV?$_Ref_count_resource@PEAUmap_tile@world_map@plasma@@…` at `0x180599f70`/`0x18059a310`; caller
log strings `"[WorldMap] event=mesh_recovered tile_x=%u tile_y=%u zoom=%u failed_attempts=%u\n"`,
`"initial"`, `"refresh"`; console labels `world_map_voxels_generating: ` etc. Its only direct
callers are `FUN_1804c1ec0` / `FUN_1804c2450` (both world-map refresh entries; no direct callers of
their own — dispatched via `std::function`).

Why I had it wrong, for the record: its callee profile *looks* like a full pipeline (base evaluator ×12,
coverage ×3, both class-accumulation twins, POI placer, finalizer, per-tile dispatcher ×2, both
landmark-shape predicates), it shares the section generator's exact per-area cache protocol
(`+0xc00c`, `+0x18014`, `+0x1801c`, `+0x18074`, `_Mtx_lock`, `ReleaseSRWLockExclusive`,
`_Cnd_broadcast`), and it inlines `FUN_1802012e0` verbatim (9 evaluator calls at lines 8296-8304)
immediately before `FUN_18022f2d0(…,0)` / `FUN_180236130(…,0)`. Those are all **cache-miss fill**
paths — when the map needs a section that isn't generated yet, it generates that section using the
same code, then reads it back. A *shared cache-ensure path* was mistaken for a *second engine*.
Two specific mistakes, both now corrected: (a) `+0x51f00` (used 11×) is the **sprite-list count
field**, not an LRU table — the "11 uses, same as engine 1's `+0x180c00`" match was pure coincidence;
(b) `FUN_1804eec14` (×21, the most-used callee) is MSVC `_Init_thread_header` and `FUN_1801233f0`
(×9) is a `std::system_error` throw thunk — boilerplate, not terrain helpers.

How it uses structure placement (all from `re\decomp\FUN_1804a1ce0.condensed.c`):
- inlined region context (9 evaluator calls) → `FUN_18022f2d0(&local_670, x, z, &rec, mode 0)` (line
  8306) → `FUN_180236130(x, z, &rec, 0)` (line 8307). It **always** passes mode 0 and never calls the
  ordinary filler `FUN_180237280`.
- On a POI-cache miss it calls the per-tile dispatcher with mode 0 (lines 8711 and 8861).
- After the placer/finalizer write 24-byte records it **repacks them into the 12-byte section-cache
  cell plane** (lines 8308-8332), sets state 2 and broadcasts — the cache is the single source of
  truth for both the game world and the map.
- Phase E (lines 1095-1410) reads each cell's record byte `+0xe` (cell kind 0..0x24) to pick a
  `DAT_180531a8c` icon id, tests the structure's coverage via `FUN_1804ce920(…,0x100,…)`, and emits a
  map label sprite. **So the world map's POI icons are driven by the same cell-kind bytes that place
  the structures** — a useful independent read-out of placement.

### 5. Duplicated helpers: two compiled copies of each heavy helper (one used by the engine+builders, one by the map baker)

`cwo-tgen/tools/tgen_reanchor.py` left five functions UNRESOLVED. `re\reanchor_twins.py` resolves them:

| 0.2.1 function | 0.2.5 twin A (section generator + builders) | 0.2.5 twin B (world-map baker only) | verdict |
|---|---|---|---|
| class accumulation `0x4b3fd0` (999 B) | `sub_18011a360` — 43 direct call sites: FUN_1804d3ab0 ×10, FUN_18036bdd0 ×4, builders FUN_180369460/36c220 ×1 | `sub_1804cc390` — 1 site: FUN_1804a1ce0 | two copies, same algorithm |
| combine/weight map `0x4b3560` (2668 B) | `sub_180111db0` — 31 sites: FUN_1804d3ab0 ×5, FUN_180369460/36c220 ×1 | `sub_1804cb910` — 11 sites, all from FUN_1804a1ce0 | two copies, same algorithm |
| voxel colours `0x48ba90` | — | — | **no byte-level match in 0.2.5** (0 hits at windows 16→64 instr, entry and body) |
| spawn pass `0xfe0b0` | — | — | **no byte-level match in 0.2.5** |
| orchestrator `0x14fdd0` | — | — | **no byte-level match in 0.2.5** |

The twins are semantically identical, proven by byte diff: every differing byte cluster is a
3-byte RIP-relative displacement (`…3e 00` vs `…02/03 00`), i.e. the twins reference the same
constants at different image addresses (sizes 982 vs 981 B and 2653 vs 2652 B). The map baker walks
the 0x18-stride scratch records with the same `(dx·dy)²·(1/256)²` kernel and even carries the same
`"min_tile_x "` / `"min_tile_y "` debug strings. The three absent functions were **rewritten or
removed in 0.2.5**, not merely moved — so the 0.2.1 "voxel colours" / "spawn pass" / "orchestrator"
RVAs cited in `docs/TERRAIN_PIPELINE.md` must not be presented as 0.2.5 addresses.

### 6. The landmark-shape predicates are now decompiled (STRUCTURES.md §12's "biggest gap" — CLOSED)

`FUN_180368d60` and `FUN_1803686c0` both exist at those addresses in the real 0.2.5 build. Each is a
**noise-eroded unit-ball silhouette test**: signature `(p1..p9)`, with `p7,p8,p9` strictly positive
box dimensions and `(p1..p6)` the query point and box centre. Both take **three simplex samples**
(`FUN_1800e2850`, frequencies 0.075 and 0.085, per-axis domain offsets 9898/4374/7665/65465/3432),
blend them into a 3-vector with the normalized `(point − centre)/radii` term, and return `true` when
`‖v‖² ≤ 1.0`. `d60` weights 0.5 / 0.35 / 0.35 and cubes+clamps the first term; `6c0` weights
0.5 / 0.25 / 0.25 without the cube. Full algebra with `file:line` quotes:
`cwo-tgen-engine2-fun1804a1ce0-2026-12-03.md` §4. Four direct callers on 0.2.5: the two band /
capped-fill builders `FUN_18036c220+0x890` and `FUN_18036ae60+0x923` (engine side — uses the result as
a **voxel-inclusion** test) and the two in the map baker (uses it only to **shade a map pixel** so the
map icon matches the built landmark). **Open:** which builder kind selects which predicate — the map
path selects on record byte `+0xe == 9` → `d60`, else `6c0`; STRUCTURES.md §12's "kinds 8/11 → d60,
9 → 6c0" numbering does not match this and needs the builders' kind switches decompiled to settle.

### 7. Tooling (all in `CWO\re\`, all verified on the real 0.2.5 build)

- `re\ghidra025-safe.ps1 -Out <f> [-Script X.java] [-Timeout 300] <addr>…` — canonical lock-safe
  runner (global mutex, always `-readOnly`). Use `-Script DecompCreate.java` when a genuine entry has
  no Function object (cwo025 has less auto-analysis than the old project).
- `re\ProgInfo.java` — prints a project's program path + SHA256. **Run this before citing any project.**
- `re\xref025.py <addr>…` / `--callees <addr>` — authoritative direct callers/callees on the real file.
- `re\reanchor_twins.py` — resolves the duplicated helpers and proves absence for 3 functions.
- `re\FindCallersMulti.java`, `re\DumpDataRefs.java`, `re\DecompCreate.java`.
- Sections: `.text` 0x180001000-0x1804f3686, `.rdata` 0x1804f4000-0x180585d24, `.data`
  0x180586000-0x18073ab00 (raw-backed only to 0x18059b600), `.pdata` 0x18073b000-0x18074ab70.

### Honest status
This file is topology + call-graph evidence only. Semantic roles come from the per-subsystem
findings. The 0.2.1 "Instance-A" settlement addresses (0x18035xxxx–0x18038xxxx) are **not yet
re-anchored** — that work is assigned (settlement-temple front); until it lands, every address in
STRUCTURES.md §14 is 0.2.1-only. The map baker's 6,100-line relief bake was sampled, not read
linearly, and its mesh-upload callees (`FUN_1804b1b80`, `FUN_1802997b0`, `FUN_18027dec0`) were not
opened.