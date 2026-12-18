# Cube World Omega 0.2.5 — orchestrator `FUN_1804d3ab0` callees: decompile + semantic documentation (2026-12-03)

**Binary:** `game-lib\releases\c5c08b24fcc63a692445e9623a882440ca13b6da9241eeea74af5aed95f5c8f2\cubeworld-avx2.dll`, SHA256 `574fe21baa2b…`, image base `0x180000000`.
**Ghidra project:** `re\ghidra-proj\cwo025` (the **real 0.2.5 build**). Every decompile cited here was produced in this session from that project; per-function files are `re\decomp\FUN_<entry>.condensed.c` (151 files written/overwritten today, header `// FUN_xxx @ <entry> size N`).
All line citations are `re\decomp\<file>:<line>` unless a different root is stated. Paths are relative to `C:\Users\User\Desktop\EXPERIMENTS\CWO\`.

> **BUILD WARNING (read first).** The wrapper named in the original brief (`decompile-safe.ps1` → project `re\cwo-v1143`) targets the **0.2.1 build** (`re\v021\cubeworld-avx2.dll`, SHA256 `bc312b19…`), not 0.2.5. I detected this independently before the redirect arrived: `ListCallees` on `0x1804d3ab0` via that project returned `FUN_1804d32d0 (size 4669)` — a DTLS/`sockaddr` function — and a probe decompile produced `"DTLS cookie entropy failed"`. **Nothing from that project is cited anywhere in this file.** Nothing was decompiled "with the old wrapper" and then kept, so there are no 0.2.1-derived files to re-do: the only artifacts produced before the redirect were the discarded probe logs under `%TEMP%\opencode\` (`probe-1804d3ab0.txt`, `listcallees-orch.txt`). All 151 `re\decomp\*.condensed.c` written today are from `cwo025`.
> See §0 for a second wrapper defect (`ghidra025-safe.ps1 -Timeout` mis-parses) and the exact working invocation.

---

## 0. Tooling facts (so the next session does not lose an hour)

| Fact | Evidence |
|---|---|
| `cwo-v1143` = 0.2.1 (DTLS code at `0x1804d3ab0`) | `ListCallees.java> === callees of FUN_1804d32d0 @ 1804d32d0 (size 4669) ===` with callees `DTLSv1_listen`, `SSL_write`; probe decompile: `FUN_1800a3ca0(local_1e8,"DTLS cookie entropy failed");` |
| `cwo-cur` / `cwo-fresh` / `cwo-v122` projects need a newer Ghidra | `ERROR /cubeworld-avx2.dll: this file was created with a newer version of Ghidra, and can not be processed.` Only 11.4.3 is installed (`C:\Tools\ghidra_11.4.3_PUBLIC`); `ghidra_12.*` entries under `%APPDATA%\ghidra` are preference folders only. |
| `ghidra025-safe.ps1 -Script ListCallees.java 0x1804d3ab0` binds the address to `-Timeout` | `Cannot convert value "0x1804d3ab0" to type "System.Int32"` — fix: pass `-Timeout 0` explicitly before addresses. |
| `ghidra025-safe.ps1 -Timeout 300 <addr>…` **fails** when invoked through the `.ps1` (both the `-timeout=N` and bare-number forms) but the identical argument list works when invoked inline | `ERROR REPORT SCRIPT ERROR: 0x1801143a0 : Script not found` / `Invalid script: 0x1801143a0`. Ghidra ran `C:\Users\User\ghidra_scripts\DecompTargets.java` (byte-identical to `re\DecompTargets.java`, 3031 B) — the script is not the difference; PowerShell's forwarding to `analyzeHeadless.bat` from a `.ps1` param block is. |
| **Working invocation (used for all 8 batches)** | inline PowerShell: mutex `Global\CWO_GHIDRA_CWO025` → wait out `re\ghidra-proj\cwo025.rep\project.lck` → `& analyzeHeadless.bat <re>\ghidra-proj cwo025 -process -noanalysis -scriptPath <re> -postScript DecompTargets.java "300" 0x<addr> …` |

---

## 1. Authoritative callee list (ListCallees on the real 0.2.5 build)

`INFO  ListCallees.java> === callees of FUN_1804d3ab0 @ 1804d3ab0 (size 33645) ===` — **87 unique callees** (`listcallees-orch-025.txt`). Raw-byte cross-check (capstone over the DLL `.text`, 283 `call` sites ending `0x1804db5fe`) agrees on every direct target; the 3 sites ListCallees reports as `EXTERNAL` are RIP-indirect `call [rip+x]` into the IAT (`rand`, `std::basic_ios::widen`, `basic_ostream::put`, `::flush`), and the 1 register-indirect call at `0x1804d997e` (`call rax`) is the fn-pointer dispatch `FUN_18048a2e0`/`FUN_180489110`.

"Today" = decompiled from `cwo025` in this session (file in `re\decomp\`). "Prior 0.2.5" = already present from the correct build (`re\struct-decomp2\fn3\*`, `re\tgen-decompile\fn\*`).

### 1a. Voxel store, block descriptor, read/write (the terrain-material core)

| Callee | Size | Status | Role (now read) |
|---|---|---|---|
| `FUN_1801143a0` | 365 | **today** | Zone-level voxel **write gate**: bounds-check `(x,z,y)` against the Zone's row base-Y, delegate to `FUN_180114510`, bump the Zone change counter `+0x1c` and stamp first-change XYZ (`+0x20/+0x24/+0x28`). |
| `FUN_180114510` | 735 | **today** (new target, found inside 1143a0) | **The real voxel writer**: bounds test, subchunk index lookup, lazy allocation of a `0x20000`-byte (32×32×32 u32) subchunk from a free-list, then `store[idx] = packed`. |
| `FUN_1800e0420` | 436 | **today** | Voxel **read with synthesis**: out-of-range/unallocated → `FUN_1800e05e0`; below `y=501` with air/sentinel-20 content returns **fake** `0xa0000ff` (material 10, R=255) / `0xff`. |
| `FUN_1800e05e0` | 535 | **today** | **On-demand block generator** for unallocated columns: calls `FUN_1800e0800` with the 6 per-column property layers, packs RGB = `min(255, 0.5·c)` + material byte. Below y<501 and outside the "solid" band → `0xaffffff` (sand?) or `0xff` air. |
| `FUN_1800e0800` | 650 | **today** | **Block-descriptor builder** — the terrain material decision. Output `{rgb float×3, material byte @+0xc}`. |
| `FUN_1800e0a90` | 4857 | prior 0.2.5 (`re\tgen-decompile\fn\`) | Sub-surface colour blend (input to 0e0800). |
| `FUN_1800e1d90` | — | prior 0.2.5 | Shared lit RGBA colour coder (input to 0e0800). |
| `FUN_1804e5430` | 1514 | **today** | **Max-surface-height resolver** over an AABB: scans down ≤31 blocks/column, tracks topmost voxel whose material ∉ {0, 0x14} (below y=501), treats material 11 as transparent, writes result to `shape+0x18`. Reads only. |
| `FUN_180113c80` | 1402 | **today** (new) | Shape-record accessor: returns two fixed-point extents (used by 4e5430/0e46d0 to get an object's half-size). |
| `FUN_180112c00` | 387 | **today** (new) | Small record helper used by `FUN_1800fd5b0`. |
| `FUN_180119450` | 2974 | **today** (new) | Final colour/jitter apply for the biome aggregate (tail of `FUN_180111db0`). |

### 1b. Heightmap / biome aggregate (Phase C, D)

| Callee | Size | Status | Role (now read) |
|---|---|---|---|
| `FUN_180111db0` | 2653 | **today** (prior spec: "NOT in corpus") | **Per-cell weighted biome aggregate** → writes a 5-float result via out-param `FUN_180119450(x,y,…)`. NOT a simple "slope" function (corrects builders36-spec §1c). |
| `FUN_18011a750` | 816 | **today** | **5-channel weighted histogram** over the 6×6 cell window, channel index = cell byte `+0x12`; normalized; tail blend `FUN_180119260`. |
| `FUN_18011a360` | 982 | **today** | **7-channel weighted histogram**, channel index = cell byte `+0xd`; extra border blend from `FUN_18011a000`. |
| `FUN_18011a000` | 443 | **today** (new) | Checkerboard-class border weight: returns a smoothstep-ish edge factor when the 4 cells around the sample point are 2-of-2 or 1-of-3 in `(byte+0xd)&0xfe == 2`. |
| `FUN_18011a1c0` | 407 | **today** (new) | Same edge factor for a caller-chosen class byte `*param_4` (used ×4 by `FUN_180119260` for classes 1..4). |
| `FUN_180119260` | 482 | **today** (new) | Class-priority rescale: finds first class 1–4 with positive edge weight and multiplies the 5-float histogram by a saturating factor. |
| `FUN_180112830` | 971 | **today** (prior file existed only as non-condensed `.c`) | Warp-pair sampler producing the 2-float offset (`[NB·5, NA·5]` family) consumed as `param_4` by the box filters. |
| `FUN_1804e4ad0`, `FUN_1804e5010`, `FUN_18036d260`, `FUN_18036d650`, `FUN_18036d980`, `FUN_1800e2850`, `FUN_180112d90` | — | prior 0.2.5 (`re\struct-decomp2\fn3\`, `re\tgen-decompile\fn\`) | Box-filter kernel ×5 and noise primitive / octave blender (unchanged). |

### 1c. Phase D.5 / I plumbing

| Callee | Size | Status | Role (now read) |
|---|---|---|---|
| `FUN_1804e5330` | 95 | **today** (prior: fn3 copy) | Resets the 0x40-byte-record table at `zone+0x38` (count `+0x80000`). |
| `FUN_1804e5390` | 158 | prior 0.2.5 (fn3) | Resets the 0x60-byte-record table (count `+0x3000`). |
| `FUN_1804e49e0` / `FUN_1804e4a60` | 115/110 | **today** (prior: fn3 copies) | 9-slot ref list acquire / release (unchanged). |
| `FUN_1804d36f0` | 942 | **today** (prior spec: "seal/flush chunk") | **Render finalize** (NOT a seal): under `mutex zone+0x8d410`, resets the light table (`+0x8da60`→0), copies up to **16** light-source records whose type byte is `0x1b` or `0` from the 0x60-stride source table at `+0x88058`, resets the 0x40-stride billboard table (`+0x8fab0`→0) and index list (`+0x8fcb8`→0), then harvests "moving" entities (non-zero, non-NaN velocity at `+0x74`) into the 128-cap billboard table. |
| `FUN_1804e73c0` | 3889 | **today** | Post-detail pass: calls the on-demand generator `FUN_1800e05e0` and the detail-record chooser `FUN_1804e6b20` (same two primitives as Phase H). |
| `FUN_1804dcf70` | 2334 | **today** | Chunk **commit**: reads via `FUN_1800e0420`/`FUN_1800e05e0`, writes via `FUN_1801143a0`/`FUN_180114510`, shape lookup `FUN_180113c80`. |
| `FUN_1804e8330` | 1290 | **today** | **Zone load-state machine**: if Zone change counter `+0x1c != 0` → `FUN_1804e8ca0` + bump light field `+0x2c/+0x30`; else count allocated subchunks into `+0x30`, set `+0x2c=0`, `+0x38=0`, `*zone=1`; returns `counter==0`. |
| `FUN_1804e8ca0` | 1413 | **today** | Recomputes a Zone vertical extent field (returns int used for `+0x2c`). |
| `FUN_1804dc810` | 1813 | **today** (new target) | Per-column top-height query using the generator; used by Phase H surface search. |
| `FUN_18022ee10` | 704 | **today** | Sector-cache LRU eviction slot allocator (prior inference confirmed by size/signature; body not fully read — see gaps). |

### 1d. Phase E/F dispatch + decoration framework

| Callee | Size | Status | Role (now read) |
|---|---|---|---|
| `FUN_1804e9240` | 567 | **today** | **Decoration-type chooser**: hash-gated (`(hash%100)<2` → type 1 "size-1"; `<4` → type `{3 or 2}` with random size 2–5 and a 50% flag; else type 0 = none), only for cells with `cell[0xe]∈{1..6}`, `cell[0x15]!=0xe`, `cell[0x17]==0`, `cell[0xf]==0`. |
| `FUN_1804875c0` | 1131 | **today** | Decoration emitter (selector code 1): routes to `FUN_180484000`/`487a30`/`488440`. |
| `FUN_18048a2e0` / `FUN_180489110` | 146/146 | **today** | **Identical adjustor thunks**: both bodies are just `FUN_1804891b0();` — so "selector code 3 vs 2" collapse to ONE emitter. |
| `FUN_1804891b0` | 4373 | **today** (new target) | The actual code-2/3 emitter: reads `FUN_1800e0420`, writes `FUN_1801143a0`/`FUN_180114510`. |
| `FUN_18048a380`, `FUN_18048efc0`, `FUN_18048e160`, `FUN_18048cae0`, `FUN_18048c030` | 3196/2561/3662/5667/2733 | **today** | Fallback-switch emitters for codes 1,3,4,5,6 (call graph confirmed: all route through `FUN_180484000`/`487a30`/`488440`/`48be90`). |
| `FUN_1800fd5b0` | 7600 | **today** | Footprint-cell code-10 emitter (`FUN_1800e0420`, `FUN_1801143a0`, `FUN_180114510`, `FUN_180112c00`, `FUN_180117650/117a20/117ad0`). |
| `FUN_1800e4340` | 872 | **today** | Thin marker registrar: `FUN_1800e46d0(...)` only. |
| `FUN_1800e46d0` | 1477 | **today** (new target) | **Object-record appender + voxel clear**: validates the object AABB is clearable, rewrites air/sentinel voxels to material 1, appends a 0x60-byte record at `zone+0x88058` (cap 128, `"too many OBJECTS"`). |
| `FUN_1804e6b20` | 2200 | **today** (fresh copy replaces older `tgen-decompile` file) | Noise-gated detail-record **type chooser** (`param_6 <= 0.1`): record type byte `2`, variant `0xb` or `(noise<=0)`, colour `[1,1,1]`, orientation `0xff00`. |
| `FUN_18010ed80` | 4019 | **today** (new) | Builds the 0xf0-byte placement context record for a sector cell (consumed by every finishing pass). |
| `FUN_18010fd40`, `FUN_180110440` | 1759/1096 | **today** (new) | Placement-loop drivers shared by the finishing passes. |
| `FUN_1804e88b0` | 1003 | **today** (new) | Record helper used by `FUN_1804e6b20`. |

### 1e. Phase F per-sector switch (9-way on `cell[0xf]`) and flag-gated extras

All **today**, all with the same signature shape `(world, chunk_x, chunk_y, footprintCtx, sectorBundle…)`. Roles are from call-graph + head-reads (full per-function semantics in §3.6).

| Code(s) `cell[0xf]` | Callee | Size | Calls |
|---|---|---|---|
| {1,3,6,7,8,9,0xe,0xf,0x10,0x14,0x15,0x16,0x17,0x18,0x1c,0x20} | `FUN_1800f5a10` | 23066 | `FUN_1800e46d0`, `FUN_180114510`, `FUN_180111840`, `FUN_180117650/117ad0`, `FUN_18010fd40`, `FUN_18010ed80`, … |
| 4 | `FUN_1800fc580` | 659 | `FUN_18010ed80`, `FUN_18010fd40`, `FUN_180113830` |
| 5 | `FUN_1800fcea0` | 1803 | `FUN_1800ea210`, `FUN_1800fcb10`, `FUN_18010fd40`, `FUN_180110440`, `FUN_180111840` |
| 10 | `FUN_1800fb4c0` | 85 | thin wrapper: `FUN_18010ed80(local_110,param_4,param_5,param_6); FUN_1800e9c00(param_1,param_2,param_3,local_110);` |
| {0xb,0xc,0xd} | `FUN_1800fbc60` | 1748 | `FUN_18010b0a0`, `FUN_18010fd40`, `FUN_180113830` |
| {0x11,0x12,0x13} | `FUN_1800fc820` | 750 | `FUN_1800e5c60`, `FUN_1800e8150`, `FUN_1800fcb10`, `FUN_18010fd40` |
| {0x19,0x1a} | `FUN_1800e6c10` | 3405 | `FUN_1800e5c60`, `FUN_1800e7970`, `FUN_1800e7e10`, `FUN_1800e8150`, `FUN_1800e87a0`, `FUN_1800e9500` |
| 0x1b | `FUN_1800fb520` | 1814 | `FUN_1800e0420`, `FUN_1800e46d0`, `FUN_1801143a0` |
| {0x1d,0x1e,0x1f} | `FUN_1800e5ea0` | 3390 | `FUN_1801108b0`, `FUN_180110d90`, `FUN_180111db0`, `FUN_180114510` |
| flag `cell[10]&4` | `FUN_1800ed3d0` | 527 | `FUN_1800e0420`, `FUN_180111db0`, `FUN_180112830`, `FUN_1800e46d0` |
| `cell[0x15]==0x20` | `FUN_1800ed010` | 959 | `FUN_1800e46d0`, `FUN_180111db0`, `FUN_180112830` |
| `cell[0x17]&3` | `FUN_1800ebc50` | 2006 | `FUN_1800ec430`, `FUN_180110440`, `FUN_180111db0`, `FUN_180112830` |
| `cell[0x17]&4` | `FUN_1800ec6f0` | 2250 | `FUN_1800e46d0`, `FUN_1800ecfc0`, `FUN_180111db0`, `FUN_180112830` |
| `cell[10]&3` | `FUN_1800ed5e0` | 2434 | `FUN_1800e0420`, `FUN_1800e46d0`, `FUN_1800edf70`, `FUN_1800ee090`, `FUN_1800ee170`, `FUN_18011a360/750` |
| `cell[10]&0x18` | `FUN_1800ee410` | 5917 | `FUN_1801143a0`, `FUN_1800e46d0`, `FUN_1800ec430`, `FUN_1800ee170`, `FUN_180117650/117ad0`, `FUN_18011a360/750` |

### 1f. Phase F 9 finishing passes (once per chunk, fixed order)

All **today**. Each has the uniform signature `(world, chunk_x, chunk_y, footprintCtx)` and each is a **sector sweep that emits objects through `FUN_18010ed80` → `FUN_1800e46d0`/`FUN_180114510`**; the specific object types differ.

| # | Callee | Size | Writes via | Distinct callees |
|---|---|---|---|---|
| 1 | `FUN_1800e2b60` | 4346 | `FUN_180114510` (indirect via `FUN_18010ec00`) | `FUN_18010ec00`, `FUN_18010ed80` |
| 2 | `FUN_1800f4be0` | 3569 | `FUN_180114510` | `FUN_1800e0420`, `FUN_180109c60`, `FUN_180110440` |
| 3 | `FUN_1800e3cc0` | 1637 | via `FUN_18010fd40` | `FUN_18010fd40`, `FUN_180110440` |
| 4 | `FUN_1800efd80` | 1606 | — | `FUN_1800f03e0`, `FUN_180114f70` (region-class store) |
| 5 | `FUN_1800f08c0` | 7223 | `FUN_180114510` | `FUN_1800e05e0` |
| 6 | `FUN_1800e4cc0` | 2764 | `FUN_180114510` | `FUN_1800e57c0` |
| 7 | `FUN_1800ff3c0` | 25825 | `FUN_180114510` | `FUN_1800e05e0`, `FUN_1800e46d0`, `FUN_180105920`, `FUN_180106360`, `FUN_1801066c0`, `FUN_180107040`, `FUN_18010bd40`, `FUN_18010c3b0`, `FUN_18010c950`, `FUN_18010cda0`, `FUN_18010d670`, `FUN_18010da10`, `FUN_18010e440`, `FUN_18010ed80`, `FUN_180113c80` |
| 8 | `FUN_1800f2540` | 9618 | `FUN_180114510` | `FUN_1800e0420`, `FUN_1800e05e0`, `FUN_180112d90`, `FUN_1804eec14` |
| 9 | `FUN_1804e5a40` | 4252 | `FUN_180114510` | `FUN_1800e05e0`, `FUN_1804eec14` |

### 1g. Infrastructure / CRT / imports (not decompiled — out of scope by brief)

`FUN_1804eed50 __chkstk`; `FUN_1804e4890` (today, 284 B) 2-field logger; `FUN_1804e4df0` (prior fn3) 5-field logger; `FUN_1801233f0` (today, 54 B) `std::_Xlength_error`-style throw helper; `FUN_180131cb0` (today, 235 B) tick counter; `FUN_1800a4660`/`FUN_1800a4c60` (today) ostream `<<`/`flush`; `FUN_1804eec14`/`FUN_1804eecc8` `_Init_thread_header`/`footer`; `FUN_18022f120` (prior `tgen-decompile`) sector dispatcher; `FUN_180369460`/`FUN_18036ae60`/`FUN_18036c220` (prior fn3) the 3 landmark builders; thunks `ReleaseSRWLockExclusive`, `AcquireSRWLockExclusive`, `_Mtx_lock`, `_Mtx_unlock`, `_Cnd_broadcast`, `_Cnd_wait`, `memset`, `memcpy`, `_Throw_Cpp_error`, `rand`, `widen`, `put`, `flush`.

**Coverage:** 87 callees → 80 have a 0.2.5 decompile (today or prior); 7 are CRT/imports by design. Plus 11 newly-reached helpers decompiled today (§1a/1c/1d "new target") = 73 orchestrator callees decompiled today + 11 helpers.

---

## 2. Who calls `FUN_1804d3ab0` (corrects "no caller anywhere")

**The redirect's premise is confirmed on the correct build, with one precise correction: the two sites are NOT inside `FUN_180376ab0`.**

Raw bytes (0.2.5 DLL, capstone):
```
180376150  mov  r9d, [rcx+0x1c]        ; 44 8b 49 1c
180376154  mov  r8d, [rcx+0x18]        ; 44 8b 41 18
180376158  mov  rax, [rcx+8]           ; 48 8b 41 08
18037615c  mov  rdx, [rcx+0x10]        ; 48 8b 51 10
180376160  mov  rcx, rax               ; 48 89 c1
180376163  jmp  0x1804d3ab0            ; e9 48 d9 15 00     <- TAIL-JMP THUNK A
180376230  mov  r9d, [rcx+0x2c]        ; 44 8b 49 2c
180376234  mov  r8d, [rcx+0x28]        ; 44 8b 41 28
180376238  mov  rax, [rcx+0x18]        ; 48 8b 41 18
18037623c  mov  rdx, [rcx+0x20]        ; 48 8b 51 20
180376240  mov  rcx, rax               ; 48 89 c1
180376243  jmp  0x1804d3ab0            ; e9 68 d8 15 00     <- TAIL-JMP THUNK B
```
- Both are **`E9` tail-jump thunks**, not `E8` calls — a whole-`.text` scan for `E8` callers of `0x1804d3ab0` returns `[]`, which is why earlier cross-reference attempts saw nothing.
- They are **standalone functions preceding `FUN_180376ab0`**: `FUN_180376ab0` spans `0x180376ab0`–`0x180379161` (size 9905, `re\decomp\FUN_180376ab0.condensed.c:1` `// FUN_180376ab0 @ 180376ab0 size 9905`), so thunk A is 2,381 bytes **before** its entry and thunk B 2,157 bytes before. The existing decompile of `FUN_180376ab0` contains **no** `FUN_1804d3ab0` reference (grep: only its own header/signature lines). The prior label `drawNeighborLinks` for `FUN_180376ab0` therefore does not describe the caller; the thunks' own names/owners are unknown (see gaps).
- Each is the MSVC **lambda "invoke" stub** shape (load captured fields from `[rcx]`, tail-jump). They pin the parameter mapping exactly:

| Orchestrator arg | Thunk A (`0x180376163`) loads | Thunk B (`0x180376243`) loads |
|---|---|---|
| `rcx` = `param_1` (World) | `[closure+0x08]` | `[closure+0x18]` |
| `rdx` = `param_2` (sector cache) | `[closure+0x10]` | `[closure+0x20]` |
| `r8d` = `param_3` (chunk_x) | `[closure+0x18]` | `[closure+0x28]` |
| `r9d` = `param_4` (chunk_y) | `[closure+0x1c]` | `[closure+0x2c]` |

  i.e. two lambda objects with the same captured layout at two different offsets (+0x08 vs +0x18) inside a 0x38–0x40-byte closure — consistent with a **`std::thread`/task pair** that each capture `(World*, cache*, x, y)`.
- **No static reference to either thunk exists in the image** (0 hits for abs64 pointers, RVA32, `lea rip+x`, `call`, `jmp` across all sections) — they are reached through runtime-initialized function pointers (e.g. a thread-pool/task vtable or a `std::function` built at load time). The owning class is not recoverable statically.

---

## 3. Per-function documentation (verbatim quotes beside every claim)

### 3.1 `FUN_1800e0800` — the block-descriptor builder (THE material decision)

`re\decomp\FUN_1800e0800.condensed.c` (size 650). Signature `:2-5`:
```c
FUN_1800e0800(undefined8 *param_1,undefined4 param_2,undefined4 param_3,ulonglong param_4,
             float param_5,uint param_6,uint param_7,undefined4 param_8,undefined4 param_9,
             float param_10)
```
Inputs (from its one caller `FUN_1800e05e0:46-61`): `param_5` = world **y** (float), `param_6..param_9` = four of the six per-column property floats (layer bases `+0xf8/+0x110/+0x128/+0x140`, strides `+0x100/+0x118/+0x130/+0x148`), `param_10` = sixth layer (`+0x170`/`+0x178`), `param_4` = subchunk index bits.

Algorithm:
1. **Two masks** (`:25-27`): `auVar6 = vcmpps(param_7, 0.5, 1)` and `auVar2 = vcmpps(param_6, 0.1, 1)` (predicates "less-than", imm 1) ANDed. `DAT_1804fb6e8 = 0.5`, `DAT_1804fe518 = 0.1`.
2. **Snow/ice flag** `bVar3 = (auVar6[0] & DAT_1804fe5a0) < param_5` (`:28`) — `DAT_1804fe5a0 = 0.75`; i.e. true when y exceeds 0.75·(masked property).
3. **Depth scale** `fVar7 = bVar3 ? DAT_1804fe550 : 0.0` (`:29-32`), `DAT_1804fe550 = 10.0`. **Material byte** `cVar4 = bVar3*4 + 5` (`:33`) → **material 5** (dirt) normally, **9** when the snow flag is set.
4. **Three outcomes:**
   - `param_10 <= fVar7` (`:34-38`): solid underground → `FUN_1800e0a90(param_1, fVar7, …)` (sub-surface colour), `*(param_1+0xc) = cVar4`.
   - else if `bVar3` and `param_10 < DAT_1804fb340` (=20.0) (`:72-74`), or `!bVar3` and `param_10 < DAT_1804fe628` (=0.05) (`:39-41`): **transition band**. `fVar7 = (param_10 - fVar7) / fVar12` (`:47`) with `fVar12 = bVar3 ? 10.0 : 0.05` (`:43-46`); colour = lerp between `FUN_1800e1d90(...)` (lit colour) and `FUN_1800e0a90(...)` (sub-surface) by `fVar7` (`:52-67`); **material = 6** (grass/surface) if `fVar7 >= 0.5` else `cVar4` (`:48-51`). Channels 3/4 are multiplied by literal `0.0` (`:57-58,63-64`) — only R and G are blended.
   - else (`:76-77`): **surface** → `FUN_1800e1d90(param_1, fVar7, fVar11, …)` and `*(param_1+0xc) = 6`.

Constants (`.rdata`): `DAT_1804fb6e8 = 0.5`, `DAT_1804fe518 = 0.1`, `DAT_1804fe5a0 = 0.75`, `DAT_1804fe550 = 10.0`, `DAT_1804fb340 = 20.0`, `DAT_1804fe628 = 0.05`.

**Meaning:** material **5 = dirt** (deep), **6 = grass** (surface/upper transition), **9 = snow-covered** (the `bVar3` variant of both). The orchestrator's `uStack_1a5 = 6` / `3` in the builders and the `0x268` "plantable" mask {3,5,6,9} are consistent: 5, 6, 9 are exactly this function's outputs.

### 3.2 `FUN_1800e05e0` — on-demand generator (the "synthetic terrain" path)

`re\decomp\FUN_1800e05e0.condensed.c` (size 535).
- Column-local wrap: `uVar4 = param_3 % (uVar2<<5)`, `uVar5 = param_4 % (uVar2<<5)` (`:23-24`) where `uVar2 = *(uint*)(param_1+4)` (world width in chunks).
- Zone row base-Y at `*(param_1+0xb0) + rowX*0x90d20 + rowZ*stride*0x90d20 + 0x18` (`:25-28`).
- If `param_5 < baseY` → lVar3 = `*(param_1+0x178)` (`:29-31`); **else if** `y-baseY >= (heightSubchunks<<5)` **or** the column's "surface height" layer (`*(param_1+0xe0)+…`) is `<= y` (`:33-35`): return **`0xaffffff`** if `y < 0x1f5` (501) (`:36-38`) else **`0xff`** (`:40-41`). `0x0affffff` = R=255,G=255,B=255, material **10** — a white "sky/air" sentinel distinct from pure air `0x000000ff` (material 0, blue=255).
- Otherwise build the descriptor via `FUN_1800e0800(&local_28, x, z, y, L0[x,z], L1, L2, L3, L4, L5)` (`:46-61`) — the six property layers are the World's parallel arrays at `+0xf8/0x100`, `+0x110/0x118`, `+0x128/0x130`, `+0x140/0x148`, `+0x158/0x160`, `+0x170/0x178`.
- **Pack** (`:62-76`): `min(255, 0.5·c)` per channel, negative-clamped to 0 (`vcmpss … 0` + `vandnps`), written as 3 bytes + `local_1c` (material byte from 0e0800's `+0xc`). `DAT_1804fef74 = 255.0`.

### 3.3 `FUN_1800e0420` — voxel read with synthesis

`re\decomp\FUN_1800e0420.condensed.c` (size 436).
- Same row-base-Y lookup (`:19-22`). `y < baseY` → `FUN_1800e05e0` (`:24-27`).
- In range: subchunk index at `*(param_1+0x30) + xSub*4 + zSub*stride*4 + ySub*(stride*depth)*4` (`:30-33`); `-1` → generator. Bounds vs `(depth<<5)`, `(width<<5)`, `(height<<5)` (`:35-37`); index `0xffffffff` → read the default word at `param_1+0xa0` (`:41-43`).
- **Voxel index** (`:45-48`): `((y&0x1f)<<10 | (z&0x1f)<<5 | (x&0x1f) | subchunk<<15)*4 + *(param_1+0x28)` — the known layout.
- **Sentinel substitution** (`:52-55`): if `y > 500` **or** (`material != 0x14 && material != 0`) → return the real word; otherwise (below 501 with air or sentinel-20): out-of-range → `0xff` (`:57-59`), in-range → **`0xa0000ff`** (`:61`) = material 10, R=255. This is why the orchestrator's water/test masks see "material 10" in underground air: it is a synthesized "cave air" marker, not stored data.

### 3.4 `FUN_1801143a0` → `FUN_180114510` — the voxel writer

`re\decomp\FUN_1801143a0.condensed.c` (size 365):
```c
uVar3 = (ulonglong)(param_3 >> 5) % (ulonglong)uVar1;               // :26  (x>>5) % worldW
lVar8 = ((ulonglong)(param_2 >> 5) % (ulonglong)uVar1) * 0x90d20;    // :27  (z>>5)
local_7c = *(uint *)(*(longlong *)(param_1 + 0xb8) * uVar3 * 0x90d20 + 0x18 + …  // :28-29 row base-Y
if ((local_7c <= param_4) && (param_4 - local_7c < (uint)(*(int *)(param_1 + 8) << 5))) { // :30
  … FUN_180114510(param_1 + 0x10,uVar4,uVar5,param_4 - local_7c,param_5,&local_68) … // :43
  if (cVar6 == '\0') {                                                    // :44  write happened
    iVar2 = *(int *)(lVar7 + 0x1c + lVar8); *(int *)(…) = iVar2 + 1;      // :47-48  Zone change counter++
    if (iVar2 == 0) { … +0x20 = x; +0x24 = z; +0x28 = y; }                // :49-54  first-change stamp
```
Note the axes: in this function `param_2` is wrapped with `(>>5)` for the **row** term and `param_3` with `*0x90d20`; the orchestrator passes `(local_110[0], local_f4)` = (x, y-as-planar-z), so `param_2`=x, `param_3`=planar-z, `param_4`=height y.

`re\decomp\FUN_180114510.condensed.c` (size 735): bounds `:33-36` against `*(param_1)<<5`, `param_1[1]<<5`, `param_1[2]<<5`; subchunk index `:37-39`; if `0xffffffff`: lock mutex `param_1+5` (`:44`), reject if `+0x74 == 0x7fffffff` (poisoned, `:46`), pop a free subchunk index from the stack `param_1[0xf]` (`:53-57`), and if valid **materialize** all `32×32×32` voxels by calling `FUN_1800e05e0` per voxel (`:67-92`, loop bounds `0x20`), writing into `store = param_1[3] + subchunk*0x20000` (`:82-84`). Finally `:116-123`:
```c
uVar1 = *param_5;                                   // packed voxel
*(undefined4 *)(param_1[3] + ((y&0x1f)<<10 | (z&0x1f)<<5 | (x&0x1f) | sub<<0xf)*4) = uVar1;
return CONCAT71(…,1);                               // "written" = true
```
So **every write into a never-touched subchunk first generates all 32,768 of its voxels procedurally**, then overwrites one. This is the mechanism that makes "edit on top of generated terrain" work with no up-front allocation.

### 3.5 `FUN_1804e5430` — max-surface-height resolver

`re\decomp\FUN_1804e5430.condensed.c` (size 1514). Gets the shape's two fixed-point extents via `FUN_180113c80(param_2,&local_7c)` (`:46`), converts to block units with `DAT_1804fb6e8 * ext * DAT_1804fede4` (`:47`, `DAT_1804fede4 = 4294967296.0` = 2^32 fixed-point scale; so `0.5·ext·2^32` = half-size in 16.16 blocks), and scans an AABB of `±half` blocks around the shape centre (`:48-66`). For each column, starting at the shape's current top (`*(param_2+0x18)>>0x20`, `:79-80`), it walks **down** at most 31 steps (`:85-89`: `-y-2`, clamp to `0x1f`) reading the material byte at each y (generator if unallocated, `:101-104`; else direct store read at the same bit-packed index, `:113-124`). Stop rule (`:130-132`):
```c
if ((uVar23 < 0x1f5) && ((cVar15 == '\0' || (cVar15 == '\x14')))) break;  // air/sentinel-20 below y=501 → stop
if (cVar15 != '\v') break;                                               // material 11 is "transparent", keep descending
```
The running maximum `uVar23` is folded with `vpmaxud` over the row (`:176-192`) and finally `if (*(uint *)(param_2 + 0x1c) < uVar23) *(param_2+0x18) = (ulonglong)uVar23 << 0x20;` (`:309-311`). **Read-only**: no `FUN_1801143a0` call.

### 3.6 The biome-aggregate family (Phase C/D inputs)

**Common kernel** (identical bounds logic in `FUN_18011a750`, `FUN_18011a360`, `FUN_180111db0`): the sample position is `(param_3 + offset0, param_4 + offset1)` in 16.16 fixed point (`:43` of 11a750: `local_48 = (longlong)(fVar26 * DAT_1804fede4) + ((ulonglong)param_3 << 0x20)`), clamped to the 6×6 window `[+0x360,+0x368) × [+0x364,+0x36c)` (`:66-105`). Each cell's weight is `(overlap_area)² · (DAT_1804fe4e4 · DAT_180501d28)` (`:150-151`; `DAT_1804fe4e4 = 2^-32`, `DAT_180501d28 = 1/256`), and cells with zero overlap are skipped (`:131`). `DAT_180501d20 = NaN` makes the positive-side clamp `(double)param_3 + fVar26 <= NaN` always false → positive offsets are always clamped to `0xffffffff00000000` (`:42-47`) — a deliberate edge guard.

- **`FUN_18011a750`** (5-channel): channel = `*(byte *)(param_1 + 0x12 + cell*0x18)` (`:155-156`), accumulates `out[channel] += w²` (`:157`), then normalizes all 5 by the total (`:165-173`), then `FUN_180119260(total,&local_48,&local_50,param_2)` (`:176`).
- **`FUN_18011a360`** (7-channel): channel = `*(byte *)(param_1 + 0xd + cell*0x18)` (`:173-174`), 8-lane normalize (`:183-199`), then a border blend `fVar28 = FUN_18011a000(...)` (`:202`) applied only if `0 < (out[2]+out[3]) < 1.0` (`:203-206`), rescaling all 7 channels (`:219-226`).
- **`FUN_18011a000` / `FUN_18011a1c0`** (edge factor): the 4 cells around the sample are classified by `(byte+0xd) & 0xfe == 2` (water-class); returns 0 unless exactly 2-of-2 (both diagonal pairs water) or 1-of-3 (`:35-56` of 11a000); otherwise a distance-to-edge smoothstep: `f = sqrt(dx²+dy²)` (`:65-66`), guard `f < 64.0` (`DAT_180502368`, `:67`), then `f15 = (f·(-0.125) + 1.0)² · (3.0 − 2·f)` (`:68-70`; `DAT_1805023c8 = -0.125`, `DAT_1804fb290 = 1.0`, `DAT_1804fbfc8 = 3.0`).
- **`FUN_180119260`** (class priority): tries class byte 1, then 2, 3, 4 via `FUN_18011a1c0` (`:22-36`); first class with positive edge factor wins; if its histogram mass `fVar12 < 1.0` (`:77`), computes `s = min(1.0, edge·0.16 + mass) / mass` (`:78-80`; `DAT_180501d2c = 0.16`) and multiplies each of the 5 channels by `s` (chosen class) or `(1−s)/(1−mass)` (others) (`:82-105`).
- **`FUN_180111db0`** (the Phase C/D "height" sampler, 2653 B): same kernel but accumulates **five** result floats and per-class sums keyed on `cell[0xd]` (`:293`) and `cell[0x12]`-class of the centre (`:302`), with switch on `cell[9]` (values 1–4) adding weighted `cell[5]` (signed char, a height offset) into four class accumulators (`:303-337`). Diagnostic branches print `"min_tile_x "`/`"min_tile_y "` via `cout` when the window is clipped (`:236,258`). Tail: normalizes by total (`:348-358`), applies the `FUN_18011a000` border factor (`:366-383`), computes a 5-float blend via `FUN_180119260` (`:395`), then picks the **dominant class** (1..4) and if its weight `> 0.5` (`:399,405,412,416`) computes a height offset `min(1.0,(fVar33−0.5)·10)·(0.75·min(1.0,x·0.1)+0.25)·(classHeightSum/classWeight)` (`:429-431`; `DAT_1804fe540 = -0.5`, `DAT_1804fe550 = 10.0`, `DAT_1804fe5a0 = 0.75`, `DAT_1804fe530 = 0.25`) added to the float result; finally `FUN_180119450(x,y,result,&ctx)` (`:438`) or `FUN_180119450(x,y)` with a zeroed result (`:443-444`). **Its return value is NOT used by the orchestrator** — the orchestrator reads `auVar88._0_16_`/`local_110[0]` (the out-param), consistent with `re\tgen-decompile\fn\FUN_1804d3ab0.condensed.c:694-697`.

### 3.7 Phase C NaN/Inf guard — exact constants (corrects the spec)

`re\tgen-decompile\fn\FUN_1804d3ab0.condensed.c:663-664`: `in_ZMM9 = ZEXT464(DAT_180534008); in_ZMM14 = ZEXT464(DAT_18053400c);` → **`DAT_180534008 = 66048.0` (max), `DAT_18053400c = -256.0` (min)**. Test at `:702-705`:
```c
if ((((in_ZMM9._0_4_ < fVar61) || (fVar61 < in_ZMM14._0_4_)) || (0x7f7fffff < (uint)ABS(fVar61))) ||
    (((in_ZMM9._0_4_ < local_f4 || (local_f4 < in_ZMM14._0_4_)) || (0x7f7fffff < (uint)ABS(local_f4))))) {
```
So a height is rejected (→ `"terrain_generation_rejected"`, `reason=invalid_height`) if it is **outside [-256, 66048]** (NaN compares false on both, so NaN is caught by the ABS test) **or** `|x| > 0x7f7fffff`. The orchestrator spec described only the second half.

### 3.8 Phase D slope: the real threshold is 2.5, not 500

The spec's constants table says "`DAT_1804fe708` slope threshold". The DLL has `DAT_1804fe708 = 500.0` and **`DAT_1804fe700 = 2.5`**. In the orchestrator the finite-difference slope is built at `:955-1023` from the four corner heights, with the fall-back `DAT_1804fe550` (=10.0) when a denominator is 0 (`:1011-1015`), `+ DAT_1804fba18` (=**-2.0**) bias (`:1020-1023`) and doubled (`:1024-1027`), clamped to `min(1.0, ·)` (`:1028-1032`). The comparisons use `DAT_1804fe708` at `:1132,1153` (`if (DAT_1804fe708 < auVar80._0_4_)`) — where `auVar80` is `vroundss(slopeSum)` — so **500 is a rounded-slope bound**, while `DAT_1804fe700 = 2.5` is the per-axis mask threshold used in the blend at `:967-970` (`auVar75._0_4_ = DAT_1804fe700; … vcmpps_avx(auVar57,auVar75,1)` = "axis delta < 2.5"). Both are real; the spec mis-attributed which is which.

### 3.9 Phase I finalize — what `FUN_1804d36f0` really does

`re\decomp\FUN_1804d36f0.condensed.c` (size 942), under `_Mtx_lock()` on the zone mutex `+0x8d410` (`:32,234`):
1. If the light count `*(param_1+0x8da60) != 0`, **reset every 0x60-byte light record** to defaults (`:35-58`): scale `1.0f` at `+0x34` (`0x3f800000`, `:46`), `0xff00` at `+0x3c` (`:47`), count `1` at `+0x5c` (`:52`), rest zero.
2. Light count → 0; if the source table at `+0x88058` is non-empty (`*(param_1+0x8b058) != 0`, `:60`), copy records whose **type byte is `0x1b` or `0`** (`:68,103,134`) into the 16-slot light table at `+0x8d460` while `count < 0x10` (`:69,104,135`) — three copies per 0xc0 stride (unrolled ×3, `:99,165`).
3. Reset the 0x40-stride billboard table (`+0x8fab0`→0, records get type `2`, `:171-187`), zero the index list `+0x8fab8` (`:188-195`).
4. **Harvest moving entities**: iterate the 0x40-byte detail records (count `+0x80048`, `:196`); if the record's velocity triple at `+0x74` is non-zero and not NaN (`:201-202`), append it to the 128-cap billboard table (`+0x8dad0`, cap `0x80`, `:204-223`) and its index to `+0x8fab8` (`:225-228`).

So the orchestrator's content test `*(local_120+0x8da60) != 0 || *(local_120+0x8fab0) != 0 || *(local_120+0x80048) != 0` (`FUN_1804d3ab0.condensed.c:3575-3577`) is "has lights OR moving entities OR details".

### 3.10 `FUN_1804e8330` — zone load state

`re\decomp\FUN_1804e8330.condensed.c` (size 1290). Computes the Zone address (`:39-43`). If the **change counter `+0x1c != 0`** (`:44`): `iVar11 = FUN_1804e8ca0(param_1,param_2)` (recompute extent), set `+0x2c = min(height, iVar11+1)` but at least the old value (`:46-54`), `+0x30 = max(+0x30, +0x2c)` (`:55-61`), **`+0x38 = now + 1000`** (`:62`, the retry deadline; `param_4` is the tick from `FUN_180131cb0`). Else (first load): count allocated (`!= -1`) subchunk indices across the whole Zone with an AVX2 `vpcmpeqd` reduction (`:65-192`), store into `+0x30`, set `+0x2c = 0`, `+0x38 = 0`, **`*zone = 1`** (`:194-197`). Returns `counter == 0` (`:199`) — so `FUN_1804e8330` returns **true only for a pristine (never-edited) zone**.

### 3.11 The decoration framework (Phase E/F/H emitters)

**Shared skeleton** (verified on `FUN_1800ed3d0`, the smallest complete example, `re\decomp\FUN_1800ed3d0.condensed.c`):
```c
uVar3 = param_5 << 4 | 8;  uVar6 = param_6 << 4 | 8;              // :36-37  sector centre = (sx*16+8, sy*16+8)
FUN_180112830(local_a8,uVar3,uVar6);                               // :38     warp pair
fVar7 = (float)FUN_180111db0(param_4,uVar3,uVar6,local_a8);         // :39     biome aggregate height
… vroundss(fVar7 + DAT_1804fe5d4) …                                // :40-41  round(h + 1.5)   DAT_1804fe5d4 = 1.5
… FUN_1800e0420(param_1,local_a0,uVar3,uVar6,uVar5);                // :50     probe the ground voxel
local_80 = 0; local_78 = 0x3f800000; local_74 = 0xff00; … local_54 = 1;  // :53-63  0x40-byte record: type=0, scale=1.0, orient=0xff00, flag=1
local_7c = 1;                                                       // :68     variant byte
FUN_1800e46d0(param_1,param_2,param_3,local_a0);                   // :69     append + clear voxels
```
Only if the sector centre lies inside this chunk (`:32-34`: `param_5` in `[cx*2, cx*2+2)`, `param_6` likewise).

**`FUN_1800e46d0`** (`re\decomp\FUN_1800e46d0.condensed.c`):
- Rejects if the record's position (`+8`, `+0x10`, fixed-point) is outside the chunk (`:54-62`).
- **Pass 1 — validate** the object's AABB (half-size from `FUN_180113c80`, `:68-93`): every voxel must be in range and have material in mask **`0x100003`** (materials {0, 1, 20}) and `<= 0x14`, else `return` with nothing appended (`:116-123`).
- **Pass 2 — rewrite** (`:138-205`): for each in-chunk voxel, read (`FUN_1800e0420`, `:162`); if the record type byte `*param_4 != 0x71` and the voxel material is "empty" (`< 2` or `== 0x14`, `:166-167`): air/sentinel → **material 1** with the colour's low 24 bits masked `& 0xf7ffff` (clears bit 19 of the RGB word) and bit 16 set (`:180-184`), and for record types in mask **`0x5000000e`** (bits 1,2,3,28,30 — or type 4; or those bits with `param_4[0x2c] != 1`) the voxel gets **bit 19** set (`:169-187`, the blue-ish "tinted ground" variant). Writes via `FUN_1801143a0` (`:194`).
- **Append** the 0x60-byte record to `zone+0x88058` (3×32-byte chunks, `:216-241`); cap check **`0x80`** at `+0x8b058` prints **`"too many OBJECTS"`** (`:208-212`) — a *different* overflow message from the orchestrator's inline `"too many details in zone"`.

**`FUN_1800fb520`** — a concrete water-side emitter (`re\decomp\FUN_1800fb520.condensed.c`): rejects unless the sector indices match the chunk sector (`:43-48`); reads the column's surface layer (`:55-56`); finds the top voxel and requires **material `'\n'` (10 = water)** (`:125`), then counts consecutive water voxels upward (`:127-137`); writes a 3-wide (x−7…x+9 step) strip of **`0x083c556e`** = R `0x6e`, G `0x55`, B `0x3c`, **material 8** at the water surface y (`:147-173`, 3 iterations, `:176`); finally appends a 0x40-byte record with **type byte `0x5c`** (92), scale `1.0`, `0xff00`, flag `1`, and a 0–3 **variant** from the Squirrel hash `((hash>>16 ^ hash) & 3)` (`:192-198`), via `FUN_1800e46d0` (`:199`). So **material 8 = lily-pad/reed class** on water.

**`FUN_1804e9240`** — the Phase E chooser (`re\decomp\FUN_1804e9240.condensed.c`): gate on cell bytes (`:13-15`): `cell[0xe] != 2 && (cell[0xe]-1) < 6` i.e. `∈{1,3,4,5,6}`… precisely `cell[0xe]∈{1,3,4,5,6}` (since `2` is excluded then range 1..6), `cell[0x15] != 0xe`, `cell[0x17] == 0`, `cell[0xf] == 0`. Then hash `h = (sx*0x165667b1 + sy*0x27d4eb2f + 0x3b0b357e)` (`:16`), `p = ((h>>13 ^ h)*0x4bf19f61 …) % 100` (`:17-22`): `p < 2` → **type 1** with size `max(1.0, 0.1·(cell[8]·0.5 + (h2%7+10)))` and int size `(int)(size+1.0)` (`:26-36`); `p < 4` → **type 3 or 2** (`(…>>0xf ^ …) & 1 ^ 3`, `:43`), random size 2–5 (`:44-46`), a 50 % flag (`:52-54`), plus a second hash-derived int (`:47`); else **type 0** = no decoration (`:58-75`).

**`FUN_1804e6b20`** — detail-record type chooser (`re\decomp\FUN_1804e6b20.condensed.c`): record type byte `2` (`:22`), variant `0xb` by default (`:23`); only when `param_6 <= 0.1` (`DAT_1804fe518`, `:24`) and `param_5 <= 0.5` (`:31`) it samples two `FUN_1800e2850` noises at `(x·0.01+8437, y·0.01)` and `(x·0.01+9843, y·0.01+234234)` (`DAT_1804ff050 = 0.01` f64, `DAT_180534030 = 0.0`, `DAT_18052f1a8 = 8437.0`, `DAT_180534010 = 0.0`, `DAT_180534038 = 234234.0`; `:25-28,88-89,145`) and sets variant `uVar3 = (noise <= 0.0)` (`:146`); first noise must exceed `-0.1` (`DAT_1804fe69c`, `:87`). The thread-local permutation/gradient tables are lazily memcpy'd from `DAT_1805337e8` (0x120 B) and `DAT_180533908` (0x400 B) with the `/3` modulo-3 fixup (`:35-82`) — this is the same TLS noise init the orchestrator inlines at Phase H.

---

## 4. Corrections to existing docs

| # | Existing claim | Correction | Evidence |
|---|---|---|---|
| 1 | (brief + `ghidra025-safe.ps1` header) `cwo-v1143` is "the only project compatible with Ghidra 11.4.3" for 0.2.5 | **Wrong binary.** `cwo-v1143` holds the **0.2.1** build (`bc312b19…`); the 0.2.5 project is `re\ghidra-proj\cwo025` (`574fe21b…`). | `ListCallees.java> === callees of FUN_1804d32d0 @ 1804d32d0 (size 4669) ===` incl. `DTLSv1_listen`; probe decompile `"DTLS cookie entropy failed"`. |
| 2 | Orchestrator spec §1: "No caller is present anywhere in the available decompile corpus… no incoming call/xref" | **Wrong** (cross-ref artifact): `FUN_1804d3ab0` is tail-jumped from **two lambda thunks** `0x180376163` and `0x180376243` (MSVC invoke stubs loading `(World*, cache*, x, y)` from a closure). They are `E9` thunks, which `E8`-only/xref scans miss. | raw bytes `e9 48 d9 15 00` / `e9 68 d8 15 00`; §2. |
| 3 | Redirect text: the two call sites are "both inside `FUN_180376ab0` (drawNeighborLinks)" | **Imprecise**: the thunks are standalone functions **2.2–2.4 KB before** `FUN_180376ab0`'s entry (`0x180376ab0`, size 9905 → ends `0x180379161`), are absent from its decompile, and have **no static xrefs** in the image. Their owning lambda/class is not identified. | `re\decomp\FUN_180376ab0.condensed.c:1` size 9905; grep shows no `FUN_1804d3ab0`; 0 pointer/lea/call/jmp refs. |
| 4 | Orchestrator spec §2a: `FUN_1801143a0` is "The block writer" | It is a **gate + change-counter wrapper**; the writer is **`FUN_180114510`** (subchunk free-list allocation, materialization of all 32³ voxels via `FUN_1800e05e0`, bit-packed store write). | `FUN_1801143a0.condensed.c:43`; `FUN_180114510.condensed.c:40-57,67-92,116-123`. |
| 5 | Spec §2a: `FUN_1800e0420` "The block reader… type byte tested against bitmasks" | It **substitutes synthetic words** (`0xa0000ff` = material 10 / `0xff`) for air/sentinel-20 below y=501 and delegates unallocated columns to the generator. Masks like `0x100401` therefore also match synthesized "cave air". | `FUN_1800e0420.condensed.c:52-61`. |
| 6 | Spec §2a: `FUN_1800e0800` "computes the per-Z-level block descriptor… High-confidence role from argument shape only" | **Confirmed and made exact**: material **5** (deep) / **6** (surface, when lerp ≥ 0.5) / **9** (snow flag); thresholds 0.5, 0.1, 0.75, 10, 20, 0.05. It is called by the generator for *every* synthesized voxel, so it IS the terrain material decision. | `FUN_1800e0800.condensed.c:25-33,34-51,72-77`; `FUN_1800e05e0.condensed.c:46`. |
| 7 | Spec §2a: `FUN_180111db0` "Height sampler" / builders36 §1c "slope" | It is a **5-float biome aggregate** written through `FUN_180119450` with class-priority and a dominant-class height offset; return value unused by callers. | `FUN_180111db0.condensed.c:293-337,395-444`. |
| 8 | Spec §2a: `FUN_18011a750`/`FUN_18011a360` "classification function #1 / #2 … fallback" | They are **two different histograms of the same window**: 5-channel keyed on `cell+0x12` vs 7-channel keyed on `cell+0xd` (+ a water-edge blend). `FUN_18011a360` is not a fallback; the orchestrator calls both deliberately on different branches. | `FUN_18011a750.condensed.c:155-157`; `FUN_18011a360.condensed.c:173-175,202-226`. |
| 9 | Spec §2c: `FUN_18048a2e0` / `FUN_180489110` "selector codes 3 / 2 respectively" | **Both are identical 146-byte thunks to `FUN_1804891b0`** — one emitter. | `FUN_18048a2e0.condensed.c:5` and `FUN_180489110.condensed.c:5`: `FUN_1804891b0();` |
| 10 | Spec §2d: `FUN_1804d36f0` "seal/flush the in-progress chunk object" | It is the **render-table finalize** (16-cap light copy filtered on type `0x1b`/`0`, billboard reset, moving-entity harvest). | `FUN_1804d36f0.condensed.c:35-58,60-167,171-233`. |
| 11 | Spec §2d: `FUN_1804e8330` "Marks generation complete / records timestamp" | It is the **zone load-state machine**; `+0x38 = now+1000` is set only on the *edited-zone* branch, and it returns true only for a pristine zone. | `FUN_1804e8330.condensed.c:44-63,194-199`. |
| 12 | Spec §4: `0x7f7fffff` "float-bit-pattern absolute-value sanity ceiling" (only guard) | Incomplete: the primary guard is a **range test `[-256, 66048]`** (`DAT_18053400c`, `DAT_180534008`). | `FUN_1804d3ab0.condensed.c:663-664,702-705`. |
| 13 | Spec §4: "`DAT_1804fe708` slope threshold gating several material decisions" | `DAT_1804fe708 = 500.0` is the rounded-slope bound; the per-axis blend threshold is **`DAT_1804fe700 = 2.5`**, bias `DAT_1804fba18 = -2.0`. | `FUN_1804d3ab0.condensed.c:967-970,1020-1023,1132`. |
| 14 | Spec §3 Phase D.5 / §4: the 128-cap "marker/billboard" table at `+0x8c8f8` and "too many details in zone" | There is a **second** 128-cap object table at `zone+0x88058` (0x60-byte records, count `+0x8b058`) with its own overflow message **`"too many OBJECTS"`** in `FUN_1800e46d0`. | `FUN_1800e46d0.condensed.c:208-212,216-241`. |
| 15 | Spec §4 "`DAT_1804ff050`, `DAT_1804ff100`, `DAT_1804ff0b0` noise-octave coordinate-scaling divisors" — unresolved | Resolved: they are **float64** `0.01`, `0.02`, `0.006` (the f32 reinterpretation `89128.96` is bogus). Also resolved: `DAT_1804fb290=1.0`, `DAT_1804fb6e8=0.5`, `DAT_1804fb530=0.0`, `DAT_1804fe518=0.1`, `DAT_180512648=0.0`, `DAT_1804fe5d4=1.5`, `DAT_18051226c=501.0`, `DAT_1804fe644=1e-4`, `DAT_1804fb5c8=0.5`, `DAT_1804fb580=1.0`, `DAT_1804fb630=-1.0`, `DAT_1804ff160=70.0`, `DAT_1804ff140=0.7`, `DAT_1804ff130=-0.7`, `DAT_1804ff148/138=0.41`, `DAT_1804ff150/158=0.32`, `DAT_1804fef74=255.0`, `DAT_1804fe5c0=5.0`, `DAT_1804fe550=10.0`, `DAT_1804fe5a0=0.75`, `DAT_1804fe530=0.25`, `DAT_1804fb290=1.0`, `DAT_1804fe5fc=0.3`, `DAT_180501b78=0.07`, `DAT_180501b68=0.05`, `DAT_180501b88=3984.0`, `DAT_180501b70=12333.0`, `DAT_1805271f8=0.025`, `DAT_180527200=4394.0`, `DAT_1805271d0=4374.0`, `DAT_1805271c8=9898.0`, `DAT_180527210=2337.0`, `DAT_180527208=8974.0` — all confirmed by pefile read (f64 unless noted). | `pe.get_data(va-0x180000000, 8)` unpack `<d`/`<f`. |
| 16 | (process) `decompile-safe.ps1` as "the proven decompile command" and `ghidra025-safe.ps1 -Timeout` | Both are defective for this task: the former targets 0.2.1; the latter mis-binds `-Timeout`. Use the inline invocation in §0. | §0 table. |
| 17 | builders36-spec §1c "`FUN_1800e05e0` lazy per-subchunk voxel-array allocator (out of scope)" | Confirmed and extended: it is the **procedural generator** for unallocated voxels, delegating the material decision to `FUN_1800e0800`. | `FUN_1800e05e0.condensed.c:46-76`. |

**Files re-done from 0.2.5 (all under `re\decomp\`, written today from `cwo025`):**
`FUN_1801143a0`, `FUN_180114510`, `FUN_1800e0420`, `FUN_1800e05e0`, `FUN_1800e0800`, `FUN_1800e0a90`*(prior, kept)*, `FUN_18011a750`, `FUN_18011a360`, `FUN_18011a000`, `FUN_18011a1c0`, `FUN_180119260`, `FUN_180119450`, `FUN_180111db0`, `FUN_180112830`, `FUN_180113c80`, `FUN_180112c00`, `FUN_1804e5430`, `FUN_1804e9240`, `FUN_1804e5330`, `FUN_1804e5390`*(prior fn3; not rewritten)*, `FUN_1804e49e0`, `FUN_1804e4a60`, `FUN_1804d36f0`, `FUN_1804e73c0`, `FUN_1804dcf70`, `FUN_1804e8330`, `FUN_1804e8ca0`, `FUN_1804dc810`, `FUN_18022ee10`, `FUN_1804875c0`, `FUN_18048a2e0`, `FUN_180489110`, `FUN_1804891b0`, `FUN_18048a380`, `FUN_18048efc0`, `FUN_18048e160`, `FUN_18048cae0`, `FUN_18048c030`, `FUN_1800fd5b0`, `FUN_1800e4340`, `FUN_1800e46d0`, `FUN_1804e6b20`, `FUN_18010ed80`, `FUN_18010fd40`, `FUN_180110440`, `FUN_1804e88b0`, `FUN_1800fb4c0`, `FUN_1800fb520`, `FUN_1800f5a10`, `FUN_1800fc580`, `FUN_1800fcea0`, `FUN_1800fbc60`, `FUN_1800fc820`, `FUN_1800e6c10`, `FUN_1800e5ea0`, `FUN_1800e2b60`, `FUN_1800f4be0`, `FUN_1800e3cc0`, `FUN_1800efd80`, `FUN_1800f08c0`, `FUN_1800e4cc0`, `FUN_1800ff3c0`, `FUN_1800f2540`, `FUN_1804e5a40`, `FUN_1800ed3d0`, `FUN_1800ed010`, `FUN_1800ebc50`, `FUN_1800ec6f0`, `FUN_1800ed5e0`, `FUN_1800ee410`, `FUN_1800a4660`, `FUN_1800a4c60`, `FUN_1804e4890`, `FUN_1801233f0`, `FUN_180131cb0`.

---

## 5. Honest gaps

1. **Caller identity.** The two thunks `0x180376163`/`0x180376243` have no static references anywhere in the image (checked abs64 pointers, RVA32, `lea`, `call`, `jmp`). Their owning class/lambda and the "when is a chunk generated" trigger are **not identified**. `FUN_180376ab0` (the nearest named function, "drawNeighborLinks") is *not* the caller; its decompile does not reference the orchestrator.
2. **Large emitters read only at call-graph/head level.** The following were decompiled and their *call signatures* are documented, but their internal object-type logic (which `cell[0xf]` code produces which prop, exact voxel colours/sizes) was not traced line-by-line: `FUN_1800f5a10` (23 KB), `FUN_1800ff3c0` (25.8 KB), `FUN_1800f2540` (9.6 KB), `FUN_1800f08c0` (7.2 KB), `FUN_1800fd5b0` (7.6 KB), `FUN_1800ee410` (5.9 KB), `FUN_18048cae0` (5.7 KB), `FUN_1804891b0` (4.4 KB), `FUN_1804e5a40`, `FUN_1804e73c0`, `FUN_1804dcf70`, `FUN_1800e2b60`, `FUN_1800f4be0`, `FUN_1800e4cc0`, `FUN_18048e160`, `FUN_18048a380`, `FUN_18048efc0`, `FUN_18048c030`, `FUN_1804875c0`, `FUN_1800e5ea0`, `FUN_1800e6c10`, `FUN_1800fcea0`, `FUN_1800fbc60`, `FUN_1800ec6f0`, `FUN_1800ed5e0`, `FUN_1800ebc50`, `FUN_1800ed010`. Their roles in §1e/1f are **inferred from callee sets + the fully-read skeleton (`FUN_1800ed3d0`, `FUN_1800fb520`)**, not from a full read. Two fully-read examples establish the pattern; the rest are "same framework, untraced parameters".
3. **Helpers reached but not decompiled:** `FUN_1800e9c00` (target of the `FUN_1800fb4c0` wrapper), `FUN_18010ec00`, `FUN_18010b0a0`, `FUN_180113830`, `FUN_1800fcb10`, `FUN_1800e5c60`, `FUN_1800e7970`, `FUN_1800e7e10`, `FUN_1800e8150`, `FUN_1800e87a0`, `FUN_1800e9500`, `FUN_1800ea210`, `FUN_1800eaef0`, `FUN_1800eb750`, `FUN_1800fc340`, `FUN_180109c60`, `FUN_18010aa50`, `FUN_180111840`, `FUN_180117650`, `FUN_180117a20`, `FUN_180117ad0`, `FUN_1801108b0`, `FUN_180110d90`, `FUN_1804e57c0`, `FUN_1800e46d0`'s sibling `FUN_1800ec430`, `FUN_1800ecfc0`, `FUN_1800edf70`, `FUN_1800ee090`, `FUN_1800ee170`, `FUN_1800efb80`, `FUN_1800efbc0`, `FUN_1800efca0`, `FUN_1800f03e0`, `FUN_180484000`, `FUN_180484a60`, `FUN_180484f70`, `FUN_180485300`, `FUN_180485b20`, `FUN_180485d30`, `FUN_180487a30`, `FUN_180488440`, `FUN_18048b010`, `FUN_18048be90`, `FUN_18048f9e0`, `FUN_180105920`, `FUN_180106360`, `FUN_1801066c0`, `FUN_180107040`, `FUN_18010bd40`, `FUN_18010c3b0`, `FUN_18010c950`, `FUN_18010cda0`, `FUN_18010d670`, `FUN_18010da10`, `FUN_18010e440`. These are second-order callees (one level below the orchestrator), outside the brief's "direct callees" scope.
4. **`FUN_18022ee10` (704 B)** was decompiled but only its signature was checked against the prior "LRU eviction" inference; body not read line-by-line.
5. **Per-cell record byte semantics.** Bytes `cell[5]`, `cell[8]`, `cell[9]`, `cell[0xd]`, `cell[0xe]`, `cell[0xf]`, `cell[0x12]`, `cell[0x13]`, `cell[0x14]`, `cell[0x15]`, `cell[0x17]`, `cell[10]` (as `ushort` → flags `&4`, `&3`, `&0x18`) are used as classes/densities throughout, but the **enumeration meaning** (which biome/water class each value denotes) is produced upstream by `FUN_18022f120`→`FUN_180237280`/`FUN_18022f2d0` and was not traced here. My labels ("water-class" for `(byte+0xd)&0xfe==2`, "density" for `cell[9]`) are inferences from usage.
6. **Material-code names** (5 = dirt, 6 = grass, 8 = water-side plant, 9 = snow, 10 = synthetic air, 1 = "cleared ground") are inferred from where they are written/tested; the game's own enum names are not in the binary.
7. **Wrapper defect root cause.** Why `analyzeHeadless.bat` mis-parses the post-script args when invoked through the `.ps1` param block (but not inline) was **not** root-caused; only the working inline form is documented. The runner file `ghidra025-safe.ps1` was not modified by me.
