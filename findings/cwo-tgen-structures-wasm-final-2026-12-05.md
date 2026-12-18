# WASM structure-generator lift — FINAL STATE (2026-12-05)

Task: run Cube World Omega 0.2.5's REAL structure generators in WebAssembly by
lifting actual DLL code (the cwo-cgen technique). Source of truth:
`game-lib/releases/c5c08b24.../cubeworld-avx2.dll`, SHA256
`574fe21baa2bce757832de126ed57941c45433ee96fced25ee6d7023b75c8f17` (verified
with Get-FileHash + re-verified inside `extract_structures_wasm.py` on every
run).

## Deliverables (all under `cwo-tgen/`)

| file | state |
|---|---|
| `tools/extract_structures_wasm.py` | COMPLETE — reproducible; regenerates `generated/Structures025Program.inc` (244,521 B) byte-identically |
| `tools/generated/Structures025Program.inc` | 6,468 program insns, 3,435 recipes, 1,223 operands, 5,296 const bytes, 143 ops, 8 entries |
| `tools/structures_wasm.cpp` | COMPLETE — VM host + harness + exports (see below) |
| `tools/build_structures_wasm.py` | COMPLETE — clang++ --target=wasm32 -nostdlib (same toolchain as cwo-cgen; emcc NOT used/needed) |
| `web/wasm/structures-025.wasm` | BUILT — 121,736 B |

### Exports
```
int  build_organic(uint32 cellX, uint32 cellZ, uint32 kind,   // 0 tree, 1 bush, 2 rock
                   float groundH, uint32 seed)                  -> 711 / <0 err
int  build_road   (uint32 cellX, uint32 cellZ, uint32 kindUnused,
                   float groundH, uint32 seed, uint32 nbrMask)  // bits 0..3 = W,E,N(z-1),S(z+1) road neighbours
int  carve_cave   (uint32 wx, uint32 wz, float columnH, uint32 seed)
int  get_voxel_count(); int get_air_count(); const void* get_voxels_ptr()
uint32_t get_fault_lo/hi/pc();  debug: get_trace*, get_nwrite/ngate/nread/nweight,
         get_const4, get_hypot_log, get_jt_*  (compile-time tracers behind
         -DSTRUCT_TRACE_WINDOW / -DSTRUCT_PROBE_PC=n)
```
Voxel records at `get_voxels_ptr()`: `{i16 x, i16 y, i16 z, u8 r, u8 g, u8 b,
u8 mat}` (12 B), buffer 65,536 records. Coordinates = what the REAL writer
calls receive: organic/road world X/Z are chunk-wrapped (identity while
< dim*32 = 2048), Y absolute; cave X/Z/Y = world column as passed. Subtract
cell*16 for the hand-ports' cell-local convention.

## What is lifted (real machine code, interpreted by the VM)

Whole functions (closure): `FUN_1800e5ea0` organic builder, `FUN_1801108b0`
shape, `FUN_180110d90` colour, `FUN_1800fd5b0` road, `FUN_180110440` fill-box,
`FUN_180117ad0/20` colour ramps, `FUN_180117650` record height, `FUN_1800e0800`
decider (+ callees `e0a90`, `e1d90`), `FUN_1800e2850` simplex + inlined TLS
init, `FUN_180112c00`, `FUN_18011a000/11a360` histogram, `FUN_1804e4ad0`
cave-height, `FUN_1804e5010` density — 17 functions.
Reachability-walked range: the cave-under-column carve block INLINED in
`FUN_1804d3ab0` (0x1804d6cde..0x1804d7b00, 404 insns incl. the cave noise
TLS-init at 0x4d77c8); every transfer out becomes `exitCave`.

## OPEN stubs (fn + reason, all tagged in structures_wasm.cpp step())

| stub | unlifted fn | why |
|---|---|---|
| `stubWeight` | `FUN_180111db0` | ground sampler over the live 6x6 tile grid; its two out-of-range paths print through the std::cout vtable, which the VM cannot call. Returns the viewer's groundH. |
| `stubWrite` | `FUN_180114510` | voxel writer into the live world chunk store (subchunk alloc + `FUN_1800e05e0` materialisation). Records into the output buffer; absolute Y = relY + fake-store base. |
| `stubGate` | `FUN_1801143a0` | gate + Zone counter in front of that writer. Same treatment. |
| `stubRead` | `FUN_1800e0420` | synthesising voxel reader. Hits = what this run wrote (spatial map); miss = the real reader's own no-data default (0x0a0000ff for y<=500, air above). `FUN_1800e05e0` materialisation not lifted. |

## Smoke test (node, temp dir) — SMOKE PASS

```
tree  cell(1,1) g=100 seed=0:    711 voxels, y(abs) [96,110], mat 8
road  cell(1,1) g=100 nbr=1111:  448 voxels, y [99,100], mat 6   (posts skipped: cell[8]==0 gate, real code path)
cave  col(24,24) h=100:          19 writes = 17 air + 2 floor, y [80,102],
                                 floors mat 7 (first opening y-1) + mat 5 (decider type, second opening y-1)
```
Cave y-window == `floor(caveHeight+0.5)+1 .. floor(columnH)+2` (caveHeight=80
from the harness LEVEL grid) — exactly the hand-port formulas.

## Verification vs the web/js hand-ports (seed=0 == the ports' salt synthesis)

- **tree: 711 == 711 count.** 24/711 voxels sit in different columns than
  `organic025.js`: the JS ragged-cap/grass-tint hash uses a SIGNED `%5`
  (`cMod(u32(h>>>16)^h,5)` on a signed h) where the machine code
  (0x110d42-0x110d56: `imul rax,rcx` with zero-extended rcx + `shr rax,0x22`)
  uses UNSIGNED `%5` on the bit pattern. cap_lift = cap_js + 1 (mod 5) when
  the mix hash is negative — verified on (4,8): JS 10, lift 6; (11,2): 8/9;
  (8,3): 9/10. **The wasm is the faithful one; the JS port has a
  signed/unsigned bug.**
- **bush: 784 leaves == 784, exact set match.** 100 colour diffs, all at ly=0
  (the grass-tint layer) — same JS signed/unsigned bug. The other 4,460 WASM
  writes are mat-0 grass-bit voxels the real writer receives and the JS port
  deliberately omits (documented in organic025.js).
- **rock: 330 == 328 + 2.** The 2 extra are ly=21=extent: the real do-while
  runs the body once more after the condition fails; the JS `for` port does
  not. **WASM correct again.** (Voxels (7,3,21),(8,3,21) mat 18.)
- Road: layout differs from roads025.js by design — the JS used stand-in axis
  rolls + zero salt; the WASM uses the real neighbour-class reads (nbrMask)
  and the real cell[0xb] salt read. 448 = surface band only, consistent with
  the real code's cell[8]==0 post-skip + coin iVar6==0.

## Harness facts that were NOT obvious (all documented in the cpp)

- Win64 shadow space: stack args live at `[rsp_call+0x20+]`, NOT `[rsp+8]`
  (verified at fillbox's stubWrite call site 0x11080d/0x11081a).
- The 48 MiB scratch swallows the image .data/.rdata range 0x4f0000..0x5a0000
  → readAt/writeAt must check constants/bss FIRST (the painter's 512 KiB
  scratch never hit this). Store dataBase moved to 0x600000 (above the range).
- density/caveH/hist clamp tile indices against the grid origin with UNSIGNED
  compares → the cave grid origin must be >= 0 (organic/road index signed and
  tolerate negative origins).
- carve_cave seeds local_1b0 = {-0.25, -0.25}: the density sampler's overlap
  window is centred on (int)(f*32)+col<<32; with f=0 the queried tile's span
  is exactly tile-aligned, the 64-bit span product's cross-term is 0, the
  weight converts to 0, density stays 0 and the block exits at the density>0
  gate (proven with probes at 0x4e52f7 / 0x4e530b). An -8-voxel shift makes
  the span 16-8 voxels → density > 0 → carve runs. The section generator's
  real f is stale local_1b0 state; -0.25 is the stand-in that reproduces a
  live carve. **OPEN**: exact f depends on section-gen state.
- Fake world: dim=64 (2048-wide wrap), mult=0 (collapses the z-chunk store
  term), store base = groundH-64 (needs groundH >= 64), shift=20.
- vroundss imm 9 = floor (both JS ports verified against the real DLL).
- _hypotf approximated as (float)sqrt((double)x²+(double)y²) — within ~1 ulp;
  fed only the bush grass bit (< 5.1) and the tree ring gate (vs 0 / -2.5);
  no column flipped on the tested inputs (ring sets identical to the ports').
- vinsertf128 imm8[4] semantics per Intel SDM (site 0x11a705: imm=1 → low
  preserved from ymm, high from memory).

## Remaining work / OPEN items

1. Cave `local_1b0` f value: -0.25 reproduces a live carve but the exact
   section-gen value is unknown (stale-lineage dependent). Any f in roughly
   (-0.5, 0) works (sub-tile window shift); f=0 and f>=~0.6 give density 0.
2. Cave decider inputs (6 floats at frame slots 0x17c8/0x1818/0x1820/0x1788/
   0x16b0/0x16b8), column type byte (0x1760), blend endpoints (0x1770/0x1750),
   histogram channel local_2b8 (0x1690): harness-chosen placeholders
   (0.0/1.0/0.01/5/100.0) tagged OPEN at each store in carve_cave. The real
   sources are the section generator's smoothed tile-record fields + World+0x170.
3. Road `cell[0xb]` salt: filled from the viewer seed (the real placer packs
   it from the parent structure); roads025.js assumes 0 — layouts therefore
   differ from the port by design.
4. The JS hand-ports' two bugs (signed %5, for-vs-do-while) are worth fixing
   in `web/js/organic025.js` — out of scope here (rule: do NOT touch web/js).