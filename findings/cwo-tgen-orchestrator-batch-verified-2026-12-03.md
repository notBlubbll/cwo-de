## Orchestrator-callees batch — ACCEPTED (verbatim-cited), with one correction to MY call-graph note (2026-12-03). Project `re\ghidra-proj\cwo025` (0.2.5).

Source: `cwo-tgen-orchestrator-callees-decompile-2026-12-03.md` (subagent; 73 of 87 direct callees + 11 helpers
freshly decompiled into `re\decomp\`, 151 files written; the other 14 callees are CRT/imports).

### Correction to my own note (verified by raw bytes today)
`cwo-tgen-025-callgraph-2026-12-03.md` first said the two `FUN_1804d3ab0` call sites were "inside
`FUN_180376ab0`". WRONG. They are **standalone MSVC lambda-invoke thunks**:
`0x180376163: e9 48 d9 15 00` and `0x180376243: e9 68 d8 15 00` (tail `jmp FUN_1804d3ab0`), each preceded by
`mov rdx,[rcx+..]; mov rcx,rax`. They have **no `.pdata` owner** and sit 2,381 / 2,157 bytes BEFORE
`FUN_180376ab0` (entry `0x180376ab0`, size 9905), whose decompile contains no reference to the orchestrator.
No static reference to either thunk exists anywhere in the image → reached via runtime-initialised function
pointers (thread-pool / task pair capturing `(World*, sector cache*, chunk_x, chunk_y)`). The orchestrator
spec's "no caller anywhere" remains wrong (callers exist), but they are anonymous task thunks. Root cause of my
mislabel: `xref025.py` named sites by the nearest *preceding* `.pdata` entry. **Fixed in the tool** — it now
prints `no_pdata_<addr>` for ownerless sites, `in_FUN_x+off` for interior sites, `FUN_x` only for exact entries.

### Accepted facts (each verbatim-cited in the source report)
**Voxel store core**
- `FUN_1801143a0` (365 B) is only a **write gate + change counter**; the real writer is **`FUN_180114510`**
  (735 B): bounds → subchunk lookup → if unallocated, pop a free subchunk and **materialise all 32×32×32 voxels
  via `FUN_1800e05e0` before overwriting one** → `store[((y&31)<<10|(z&31)<<5|(x&31)|sub<<15)*4] = packed`.
- `FUN_1800e0420` (436 B) voxel read **with synthesis**: unallocated columns → generator; below `y=501` with
  air / sentinel-20 content returns **fake `0xa0000ff`** (material 10, R=255) or `0xff` — so bitmask tests also
  match synthesised "cave air".
- `FUN_1800e05e0` (535 B) on-demand generator: builds the descriptor via `FUN_1800e0800` from six per-column
  property layers (`+0xf8/0x100 … +0x170/0x178`), packs RGB = `min(255, 0.5·c)` + material byte; below y=501
  outside the solid band → `0xaffffff` or `0xff`.
- **`FUN_1800e0800` (650 B) = THE terrain material decision**: masks `param_7 < 0.5` AND `param_6 < 0.1`;
  snow flag `(mask & 0.75) < y`; depth scale 10.0; **material byte = snow ? 9 : 5**; transition band lerp between
  lit colour (`FUN_1800e1d90`) and sub-surface (`FUN_1800e0a90`) → **material 6 when lerp ≥ 0.5**; surface →
  material 6. So **5 = dirt (deep), 6 = grass (surface), 9 = snow-covered**. (Names inferred from usage; the
  game's enum names are not in the binary.)

**Biome aggregate family (Phase C/D inputs)**
- `FUN_180111db0` (2653 B): NOT a "slope" function — a **5-float biome aggregate** (kernel: 16.16 fixed-point
  sample, 6×6 window, weight `(overlap²)·(2⁻³²·1/256)`, class-priority rescale, dominant-class height offset
  `min(1,(w−0.5)·10)·(0.75·min(1,x·0.1)+0.25)·(classH/classW)`); return value unused by callers.
- `FUN_18011a750` 5-channel histogram keyed on `cell+0x12`; `FUN_18011a360` 7-channel keyed on `cell+0xd` (not a
  "fallback" — both called deliberately); `FUN_18011a000/11a1c0` water-edge smoothstep factor
  `(f·(−0.125)+1)²·(3−2f)`, `f=√(dx²+dy²)`, guard `f<64`; `FUN_180119260` class priority with `min(1, edge·0.16+mass)`.

**Phase guards**
- Phase C height guard: reject if outside **[-256, 66048]** (`DAT_18053400c/534008`) or `|x| > 0x7f7fffff` —
  the spec described only the second half.
- Phase D slope: `DAT_1804fe708 = 500.0` is the rounded-slope bound; the per-axis blend threshold is
  **`DAT_1804fe700 = 2.5`** (bias `DAT_1804fba18 = −2.0`).

**Phase F / decoration framework**
- `FUN_1804e9240` decoration chooser: gate `cell[0xe]∈{1,3,4,5,6}`, `cell[0x15]!=0xe`, `cell[0x17]==0`,
  `cell[0xf]==0`; `hash(salt 0x3b0b357e) % 100`: `<2` → type 1, `<4` → type 2/3 (size 2–5, 50% flag), else none.
- `FUN_1800e46d0` (1477 B) object-record appender + voxel clear: validates AABB materials ∈ mask `0x100003`
  ({0,1,20}), rewrites air/sentinel to **material 1**, appends a 0x60-byte record at `zone+0x88058` (cap 128,
  overflow message `"too many OBJECTS"` — a second table distinct from the 128-cap detail table).
- Shared emitter skeleton (`FUN_1800ed3d0`, `FUN_1800fb520` read in full): sector centre `(sx*16+8, sy*16+8)`,
  warp pair, biome height `round(h+1.5)`, probe ground voxel, 0x40-byte record (type, scale 1.0, orient 0xff00,
  variant), `FUN_1800e46d0`. `FUN_1800fb520`: water-side emitter (requires material 10 = water), writes 3 voxels
  `0x083c556e` **material 8** (water-side plant class), record type `0x5c`.
- Phase F per-sector switch on `cell[0xf]` (16 codes → `FUN_1800f5a10` 23 KB; 4, 5, 10, {b,c,d}, {11,12,13},
  {19,1a}, 1b, {1d,1e,1f} → own emitters) + 5 flag-gated extras; 9 fixed finishing passes
  (`FUN_1800e2b60`, `0f4be0`, `0e3cc0`, `0efd80`, `0f08c0`, `0e4cc0`, `0ff3c0` 25.8 KB, `0f2540`, `4e5a40`).
- `FUN_18048a2e0` and `FUN_180489110` are identical 146-B thunks → ONE emitter `FUN_1804891b0`.
- `FUN_1804d36f0` is a **render-table finalize** (16-cap light copy, billboard reset, moving-entity harvest),
  not a "seal". `FUN_1804e8330` is the zone load-state machine (true only for a pristine zone).

### Honest gaps
~25 large emitters (`FUN_1800f5a10`, `0ff3c0`, `0f2540`, `0f08c0`, `0fd5b0`, `0ee410`, `48cae0`, `4891b0`, …)
were decompiled but read only at call-graph level — per-code prop logic untraced. ~55 second-order helpers not
decompiled. Per-cell byte class *meanings* (which value = which biome/water class) still inferred from usage.
Caller identity of the two task thunks unrecoverable statically.

### Tooling outcome
The runner `re\ghidra025-safe.ps1` was rewritten and validated end-to-end (3 binding defects fixed; `-readOnly`;
`-Addrs` named parameter). AGENTS.md updated with the validated signature.