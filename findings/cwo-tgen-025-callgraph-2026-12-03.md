## cwo-tgen 0.2.5 structure-placement CALL GRAPH (authoritative, raw-byte verified 2026-12-03)

Method: `re\xref025.py` — single pass over the REAL 0.2.5 `.text` recording every direct `E8/E9 rel32`
call/jmp; function bounds from `.pdata` `RUNTIME_FUNCTION` (begin,end) records. Binary
`game-lib\releases\c5c08b24…\cubeworld-avx2.dll`, SHA256 `574fe21b…`, image base `0x180000000`.
This method is authoritative for DIRECT calls in a region where the Ghidra reference index under-covers;
pair with `re\FindCallersMulti.java` on project `re\ghidra-proj\cwo025` for indirect/vtable refs.

### Why this graph was needed (critical tooling correction, same day)
**CORRECTED 2026-12-03 (later the same day): `sub_1804a1ce0` is the WORLD-MAP TILE BAKER
(`plasma::world_map`), not a terrain engine or "bridge caller". It calls the per-tile dispatcher ×2,
the POI placer and the finalizer only to FILL the shared section/POI caches on a miss (always mode 0),
then reads them back to render a 1369×80×3 RGB relief image + icon sprites for one map tile. It
contains no voxel writer. See `cwo-tgen-engine2-fun1804a1ce0-2026-12-03.md`. The call counts below
remain correct; only the role label changes.**
Ghidra project `re\cwo-v1143` was proven via `ProgInfo.java` / `getExecutableSHA256()` to be the **0.2.1**
build (`bc312b19…`, program `re\v021\cubeworld-avx2.dll`). It does NOT contain the Instance-B functions
(`getFunctionAt(0x18022f120)==false`), which is why a Ghidra caller query on it returned "zero callers" for
them — a wrong-binary artifact, not dead code. The real 0.2.5 project `re\ghidra-proj\cwo025`
(`574fe21b…`, 7705 functions, opens with Ghidra 11.4.3) conversely lacks the 0.2.1 "Instance-A" addresses
(`getFunctionAt(0x1803539b0)==false`). STRUCTURES.md §14 and TERRAIN_DECOMP.md §12 carry errata.
Also proven: the `.data` "DATA" references Ghidra lists on functions (e.g. `0x18072cb90`) are runtime
`.pdata` (begin,end) unwind records — each slot holds `{function RVA, next-function RVA}` as two dwords —
NOT dispatch/vtable entries (verified with `re\DumpDataRefs.java` + pefile section analysis: both slots
live in `.data`'s zero-initialized tail beyond `0x18059b600`, populated at load).

### The four entry points (who drives structure placement in 0.2.5)
```
callers of FUN_18022f120  (per-tile dispatcher, 0x18022f120-0x18022f2c7)   direct sites = 6
   sub_1804a1ce0 x2      <-- heaviest bridge caller; the per-area terrain+structure generator (57,839 B)
   sub_1804d3ab0 x2      <-- the SECTION GENERATOR itself calls the per-tile dispatcher
   sub_180159ee0 x1
   sub_18039ce30 x1
callers of FUN_1804d3ab0  (section generator, 0x1804d3ab0-0x1804dc1d8)   direct sites = 2
   0x180376163 and 0x180376243   <-- E9 TAIL-JMP THUNKS (see CORRECTION below)
```
**CORRECTION (2026-12-03, later the same day — supersedes my first reading).** I first wrote that the
two `FUN_1804d3ab0` sites were "both inside `FUN_180376ab0` (drawNeighborLinks)". That was WRONG — an
artefact of `xref025.py` labelling a site by the nearest *preceding* `.pdata` entry. Byte-verified:
- `0x180376163`: `e9 48 d9 15 00` = `jmp 0x1804d3ab0`, preceded by `48 8b 51 10; 48 89 c1` (`mov rdx,[rcx+0x10]; mov rcx,rax`).
- `0x180376243`: `e9 68 d8 15 00` = `jmp 0x1804d3ab0`, preceded by `48 8b 51 20; 48 89 c1`.
- Both addresses have **NO `.pdata` owner** (they are not inside any unwind-recorded function), and they sit
  2,381 / 2,157 bytes BEFORE `FUN_180376ab0`'s entry (`0x180376ab0`, size 9905). `FUN_180376ab0`'s own decompile
  contains no reference to `FUN_1804d3ab0`.
- They are standalone MSVC **lambda "invoke" thunks** (load captured fields from `[rcx]`, tail-jump), each
  pinning the argument order `(World*, sector cache*, chunk_x, chunk_y)`: thunk A reads `[closure+0x08/0x10/
  0x18/0x1c]`, thunk B `[closure+0x18/0x20/0x28/0x2c]` — consistent with a `std::thread`/task pair.
- No static reference to either thunk exists anywhere in the image (checked abs64 pointers, RVA32, `lea`,
  `call`, `jmp`): they are reached through runtime-initialised function pointers (thread pool / task
  vtable). Their owning class is not recoverable statically.
So the orchestrator spec's "no caller anywhere" is still wrong (the callers exist), but they are two
anonymous task thunks, NOT `drawNeighborLinks`. Full evidence: `cwo-tgen-orchestrator-callees-decompile-2026-12-03.md` §2.

### Complete in-pipeline edges (direct calls, counts exact)
```
FUN_18022f120 ──► FUN_180114f70 x1, FUN_1802012e0 x2, FUN_18022f2d0 x2, FUN_180236130 x1, FUN_180237280 x1
FUN_1802012e0 ──► FUN_180114f70 x9                      (3x3 neighbourhood context)
FUN_18022f2d0 ──► FUN_1801b3ae0 x5                      (POI placer -> relaxation)
FUN_180237280 ──► FUN_18022f2d0 x1, FUN_180236130 x1, FUN_1802012e0 x1,
                  FUN_18024f9b0 x1, FUN_1802517f0 x1, FUN_18025a040 x1, FUN_180254500 x1, FUN_1801b3e10 x1
FUN_18024f9b0 ── called by FUN_180237280 x1 and sub_180269640 x1
FUN_18025a040 ── called by FUN_180237280 x1 and FUN_1802507a0 x1
FUN_1802517f0 ── called by FUN_180237280 only
FUN_180254500 ── called by FUN_180237280 only
FUN_1801b3e10 ── called by FUN_180237280 only      (the 27 KB wall-layout applier has exactly ONE caller)
FUN_1804d3ab0 ──► FUN_1804e6b20 x1 (feature builder), FUN_18022f120 x2, FUN_1800e2850 x15, FUN_180112830 x9
FUN_1804e6b20 ── called by FUN_1804d3ab0 x1 and sub_1804e73c0 x1
```

### FUN_180114f70 (base tile evaluator) has 53 direct call sites across 21 functions
```
sub_1802012e0 x9   sub_1804a1ce0 x12   sub_1804ca680 x9   sub_180269930 x4   sub_180269640 x2
sub_180259250 x2   FUN_18022f120, FUN_180236130, FUN_18024f9b0, FUN_1802517f0, FUN_180254500,
sub_1800ec430, sub_1800efd80, sub_180108030, sub_18010ed80, sub_1801ad990, sub_18022b0a0,
sub_18026a380, sub_180352620, sub_18036de30, sub_1804cd850  (x1 each)
```
Callers outside the documented pipeline that consume the tile evaluator and are NOT yet characterized:
`sub_1804a1ce0` (12 — bridge), `sub_1804ca680` (9 — also calls FUN_1802012e0), `sub_1804cd850`,
`sub_18022b0a0`, `sub_1801ad990`, `sub_180352620`, `sub_18036de30`, `sub_18010ed80`, `sub_180108030`,
`sub_1800ec430`, `sub_1800efd80`, `sub_18026a380`, `sub_180269640` (calls placer+sizer+region),
`sub_180269930`. These are the honest "unknown consumers" list for a full terrain decode.

### FUN_1800e2850 (simplex core) has 86 direct call sites across 17 functions
```
FUN_180114f70 x15   FUN_1804d3ab0 x15   FUN_18022f2d0 x9   sub_1800e0a90 x8   sub_180112d90 x5
sub_1800e1d90 x5    sub_1804a1ce0 x4    FUN_1804e6b20 x4   sub_18024ffe0 x4    sub_1803686c0 x3
sub_180368d60 x3    FUN_180112830 x2   sub_18024be30 x2   sub_180117220 x2   sub_180201fe0 x2
sub_18036d0a0 x1   sub_1804e88b0 x2
```
Note `sub_1803686c0` / `sub_180368d60` call the noise core 3x each IN 0.2.5 — these are the 0.2.5
addresses of the two "opaque landmark-shape predicates" (kinds 8/11 and 9) that STRUCTURES.md §12 called
the biggest gap; they are noise-based silhouette tests and are being decompiled.
`FUN_180112830` (warp-pair sampler) has 65 direct call sites across 18 functions (largest consumer:
`sub_1804ee410` x16; plus `sub_18036ae60`, `sub_18036c220` — the band/capped-fill builders).

### Tooling
- `re\xref025.py <addr>...` (callers) / `re\xref025.py --callees <addr>` (callees). Authoritative for direct calls.
- `re\ProgInfo.java` — prints a Ghidra project's program name/path/MD5/SHA256. RUN THIS before citing any project.
- `re\FindCallersMulti.java`, `re\DumpDataRefs.java` — run on `re\ghidra-proj\cwo025` via
  `re\ghidra025-safe.ps1 -Out <f> [-Script X.java] [-Timeout 300] <addr>…` (global mutex, parallel-safe).
- Earlier today a Ghidra `FindCallersMulti` run on the WRONG (0.2.1) project produced `callers of
  1801122c0: 53 refs` — those 53 refs are the 0.2.1 twins of the 53 sites listed here for 0.2.5's
  FUN_180114f70, confirming the evaluator's caller set is stable across the two builds.

### Honest status
This file is call-graph evidence only (addresses + counts). Semantic roles come from the four parallel
decompile fronts writing `cwo-tgen-{terrain-height-biome,poi-stamping,orchestrator-callees,settlement-temple}-decompile-2026-12-03.md`.
0.2.1 "Instance-A" settlement addresses must be re-anchored (masked-pattern method) before any of
them can be stated as 0.2.5 fact.