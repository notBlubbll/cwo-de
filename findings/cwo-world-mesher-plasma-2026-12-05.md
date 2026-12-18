# CWO 0.2.5 world drawing: "plasma", the voxel mesher, LOD/visibility, water

Date: 2026-12-05. Task: trace how 0.2.5 really draws the world (mesher + draw + LOD) and identify "plasma".

## Target verification

- File: `C:\Users\User\Desktop\EXPERIMENTS\CWO\game-lib\releases\c5c08b24fcc63a692445e9623a882440ca13b6da9241eeea74af5aed95f5c8f2\cubeworld-avx2.dll` (found by glob; sibling `3f902e96…\cubeworld-avx2.dll` is a different release — not used).
- `Get-FileHash` SHA256 = `574FE21BAA2BCE757832DE126ED57941C45433EE96FCED25EE6D7023B75C8F17`, size 5,968,408 = the canonical 0.2.5 target. `game-version.txt` = `0.2.5`.
- `source.json` (same folder): `"gitCommit": "71f0aff93ee2c7c0e84a083cd6d1c76021720c6f"`, `"release": "gh-43761539663-1-71f0aff9"`, built by GitHub Actions (`github.com/wollay/cubeworld`) 2026-11-15.
- Ghidra project `re\ghidra-proj\cwo025` via `re\ghidra025-safe.ps1` (read-only, named switches). Decompiles saved under `C:\Users\User\AppData\Local\Temp\opencode\` (`world-batch1..4.txt`, `fn_1802*.txt`, `fn_18035e2a0.txt`). spirv-cross 1.4.363.1 at `C:\VulkanSDK\1.4.363.1\Bin\spirv-cross.exe`; decoded computes in `C:\Users\User\AppData\Local\Temp\opencode\cwo-shaders2\{draw,reset}.comp.glsl`.

### PE section mapping (correction hazard — read this first)

My first string scan printed **file offsets labelled as VAs**. Correct mapping (pefile):

| section | VA (rva) | raw | VA = raw + |
|---|---|---|---|
| .text | 0x1000 | 0x400 | +0xC00 |
| .rdata | 0x4F4000 | 0x4F2C00 | +0x1400 |
| .data | 0x586000 | 0x584A00 | +0x1C00 |

All VAs in this document are corrected. Spot-checks confirm the two prior findings files used correct VAs (`shaders/leaves-shadow.vert.spv` @ `0x1805364E7`, `"couldn't allocate split chunk mesh"` @ `0x1805384B4` — both match `cwo-terrain-render-pipeline-2026-12-04.md`). Any doc citing a `.rdata`/`.data` string VA that ends in the same digits as a raw file offset is off by 0x1400/0x1C00.

---

## 1. What "plasma" is

**"plasma" is the game's internal C++ engine namespace — not a renderer name, not a shader technique.** Every occurrence of `plasma` in the DLL is a mangled MSVC identifier inside namespace `plasma` (RTTI type names, lambda types, `std::function` wrappers). There is no string naming a "plasma renderer" or any plasma-named technique.

Evidence (corrected VAs, all in .data RTTI region):

- `.?AVgraphics@plasma@@` @ VA `0x180595B40` — the render subsystem class. Prior verified pass (`omega-render-architecture.md`) ties it to vftable `0x1804FB758` and constructor `FUN_18021F340`/`FUN_18026de90` (17,2xx B; my Ghidra run reports `FUN_18026de90` size 17258) which loads all 25 `shaders/*.spv` paths.
- Mangled names seen (file-off → VA): `plasma::game::update_terrain_diagnostics` region @ ~`0x180587C51`; `plasma::terrain_dispatch::column` fragments @ ~`0x1805990D5`; widget RTTI `bar_widget@plasma`, `button_widget@plasma`, `inventory_widget@plasma` …; `scheduler::plasma` lambdas taking `world@4`, `sprite_manager@4`, `world_thread_pool@4`.
- Engine-wide namespaces alongside it: `plasma::game`, `plasma::graphics`, `plasma::scheduler`, `plasma::creaturegen`, `plasma::sprite_manager`, plus `w::` (fixed-point math) and `replicated::`.

Lineage (from `omega-render-architecture.md`, corroborating): 2019 build had `gfx::Renderer` (D3D11 3D) + `plasma::D3D11Engine` (UI). Omega fused both into `plasma::graphics` over Vulkan; the `plasma` namespace survived as the umbrella engine namespace. So when someone says "the plasma renderer", the accurate referent is **`plasma::graphics`**, the Vulkan renderer class inside the plasma engine.

Shader inventory relevant below (release folder `shaders\`): `solid.vert/frag`, `water.vert/frag`, `glass.frag`, `metal.frag`, `leaves/foliage/details.vert`, 4 shadow verts, `sky/stars/bloom-*/filter/copy/empty/journal` frags, `gui-lighting/ssao` (on disk, not referenced by the DLL), and the two compute modules `draw.comp.spv` (29,180 B) + `reset.comp.spv` (3,972 B).

---

## 2. Frame architecture: record once, replay every frame

Chain (verified this pass + prior pipeline finding):

```
FUN_18027a760  (frame driver; refs "submit rendering/present" @ VA 0x1805374A1 from 0x18027BB57/0x18027BB65)
  FUN_18027bf30  (init/resize: vkDeviceWaitIdle, swapchain + command-buffer recreation)
    tail: FUN_18027d9e0(param_1, 0, 0); FUN_18027d9e0(param_1, 0, 1);
          FUN_18027d9e0(param_1, 1, 0); FUN_18027d9e0(param_1, 1, 1);
          (fn_18027bf30.txt lines 638-649 — 2 frames-in-flight x temporal on/off)
FUN_18027d9e0  (records ONE full-frame command buffer, 210 B):
```

Verbatim, `fn_18027d9e0.txt:27-31`:

```c
iVar2 = vkBeginCommandBuffer(uVar1,&local_78);
if (iVar2 == 0) {
    FUN_18028cac0(param_1,param_1 + 0x11978,uVar1,param_2,0);
    FUN_180292fc0(param_1,param_1 + 0x15538,uVar1,param_2,param_3);
```

(`param_1+0x1b278`/`+0x1b2c8` = per-frame cmd-buffer handle tables chosen by the temporal flag.) `FUN_18028cac0` = world/terrain+post recording; `FUN_180292fc0` = the second half (sprites/entities; 30 indirect draws per prior finding).

**Why recording once works:** every dynamic input lives in GPU memory the CPU pokes in place. `vkMapMemory` has exactly ONE caller in the whole DLL — `FUN_18029dee0`, the buffer create+map helper the constructor calls for every geometry buffer (batch3 quotes at lines 1851-1852, 1889-1890, 1911-1912, 1957-1960). Only resize/reinit re-records (hence the four `FUN_18027d9e0` calls at the tail of the swapchain-rebuild function).

Inside `FUN_18028cac0` (25,817 B; `fn_18028cac0.txt`), in order:

1. `vkCmdBindPipeline(cb, COMPUTE, *(gfx+0x1acf8))` + `vkCmdDispatch(cb,1,1,1)` (line 455-466) — **draw.comp**, one thread per instance slot, generates all indirect commands (section 4).
2. `vkCmdBindPipeline(cb, COMPUTE, *(gfx+0x1ad10))` + `vkCmdDispatch(cb, (uVar17+0x3f)>>6, 1)` (line 517-518) — **reset.comp** (local_size 64? actual module says local_size_x=1 with per-thread loop over numBuffers; the (N+63)/64 group count clears N counters across 6 counter arrays: main + 5 CSM cascades — `reset.comp.glsl:83-91`). Push constants `{materialIndex, numBuffers, meshesPerBuffer, indexChunkSize}` (reset.comp.glsl:73-79).
3. Barriers, `vkCmdSetViewport/Scissor`, `vkCmdBeginRendering` (line 1138-1170).
4. Terrain material passes: `vkCmdBindPipeline(cb, GRAPHICS, *(gfx + 0x1afc8 + uVar28*0x18))` (line 1181) — pipeline handles in an array at gfx+0x1afc8, stride 0x18; then per pass `vkCmdBindVertexBuffers(cb,0,2,&pos,&col)` (line 1212 — TWO vertex bindings), `vkCmdBindIndexBuffer(cb, ibo, 0, 1)` (line 1213 — **index type param 1 = VK_INDEX_TYPE_UINT32**), `vkCmdDrawIndexedIndirectCount(cb, cmds, off, &drawCount, 0, 0x14)` (line 1216 — stride 0x14 = 20 B = one `VkDrawIndexedIndirectCommand`).
5. Further fixed-pipeline indirect passes at gfx+`0x1b0b8`, `0x1b0d0`, `0x1b0e8`, `0x1aff8`, `0x1afe0` (lines 1231-1430) — same bind/draw shape (shadow caster variants and extra material families; numeric-id → shader pairing remains the prior OPEN item).
6. Shadow-map fullscreen/quAD draws, post chain: 6× `vkCmdDraw(cb,3,1,0,…)` fullscreen triangles each inside its own `vkCmdBeginRendering/EndRendering` (line 2062-2071 etc.; prior finding lists sites +0x2e25..+0x63d8), sky/stars/bloom/TAA/copy passes.

Prior finding already established: `indexChunkSize = 0x12000` pushed at `0x18028cca9`, one indirect draw = one mesh slot, `firstIndex = (slot % meshesPerBuffer) * indexChunkSize`.

---

## 3. The mesher, line-level

### 3.1 Function map

| Fn | Size | Role (verified) |
|---|---|---|
| `FUN_18035e2a0` | 15,763 B | **column/chunk mesher** (called via tail-jmp thunks `0x180375FCB`, `0x18037608B`; no direct E8 callers — queued by the terrain scheduler family `FUN_1803636a0`, which calls per-column helpers `FUN_180366540` ×12, `FUN_180368140` ×7, `FUN_1803680e0` repeatedly) |
| `FUN_180362240` | 3,221 B | **quad emitter + AO/light baker** (6 call sites in mesher, one per face id) |
| `FUN_1802997b0` | 1,139 B | slot arena allocator: mutex + free-stack + claimed-bitmap (`(*bitmap + (id>>6)*8) >> (id&0x3f) & 1` test, batch2 line 557); returns id or 0xFFFFFFFF |
| `FUN_1800e05e0` | 535 B | voxel fetch/generate fallback `(world, &out, x, y, z)` — called whenever a sampled coordinate misses a loaded segment |
| `FUN_180362170` | 159 B | releases all split-slots of a column back to the arena (batch2 lines 754-789) |
| `FUN_18035e000` | 661 B | abort/cleanup path companion (called 3× from mesher + 1 thunk) |
| `FUN_180114510` | — | sparse-instance registrar used by the surface pre-pass (see 3.4) |

World struct (mesher `param_1`) fields used throughout: `+4` world wrap modulus, `+8` max vertical segments, `+0x10/+0x18/+0x20` chunk-grid dims, `+0x28` voxel-volume pool base, `+0x30` per-chunk-column segment-ID table, `+0xb0` column-base array, `+0xb8` column-row multiplier. Column footprint stride = `0x90D20` B. Voxel address (verbatim, `fn_18035e2a0.txt:1183-1186`):

```c
puVar34 = (uint *)(((ulonglong)((uVar28 & 0x1f) << 10) |
                   (ulonglong)(((uint)uVar39 & 0x1f) << 5) |
                   (ulonglong)((uint)uVar22 & 0x1f) | uVar41 << 0xf) * 4 +
```

= `volumeBase + ((segId<<15) | (z<<10) | (y<<5) | x) * 4` — one uint32 per voxel, 32³ segment = 0x20000 B, segments individually allocated (segId `-1` = missing → `FUN_1800e05e0`).

Column header (`local_1f8`/`local_160`, base = `*(world+0xb0) + row-stride math`): `+8` live-count/refcount, `+0xc` segment/count field (clamped vs `0x40` at `fn_18035e2a0.txt:352-355`), `+0x10` timestamp (`FUN_180131cb0()` = frame clock, line 362), `+0x18` stored surface height (used as the "below this y, fetch instead of read" threshold everywhere), `+0x1c` sparse-instance counter with first-position words at `+0x20/+0x24/+0x28` (lines 1008-1018).

Concurrency: the mesher takes SRW shared locks on up to 8 neighbouring chunk-column headers before building (`AcquireSRWLockShared` ×8, lines 239-297), bumps global counters at `world+0x220/0x224/0x228` under mutex, and gates on a global generation triple `DAT_18072EFC0/C8/F4` under `_Mtx_lock(&DAT_18072EF68)` (lines 223-238) — stale generations bail out (diagnostic string `"generated column disagrees with CPU render submission"` @ VA `0x1805380CE`).

### 3.2 Sea level (new this pass — affects every cull/AO test)

Every voxel-sample site applies the same substitution. Verbatim (`fn_18035e2a0.txt:1190-1194`):

```c
if (uVar30 < 0x1f5) {
    uVar47 = 0xa0000ff;
    if ((uVar29 >> 0x18 == 0) || (uVar29 >> 0x18 == 0x14)) goto LAB_18036028d;
```

Meaning: if the sample's vertical coordinate `< 0x1F5` (501) and the sampled material high-byte is `0x00` or `0x14` (pure air classes), treat the sample as `0x0A0000FF` — **material 10 (water)**. Above 501, missing samples read `0xFF` (air). Out-of-world vertical reads give `0xFF`, or `0xA0000FF` below sea level. One face block uses `< 500` decimal instead of `< 0x1f5` (`fn_18035e2a0.txt:1826` — verbatim inconsistency, flagged). Consequences: ocean volumes act as transparent-but-not-air for culling, and submerged "air" never counts as sky in the AO kernels. World vertical scale: max segments × 32 (`(world+8) << 5` compared at line 658/917); 501 ≈ just under 512 suggests a 512-voxel-tall world (16 segments × 32) — INFERRED, the runtime value of `world+8` wasn't read.

### 3.3 Pre-pass A: smoothed surface grid (the kernel-2 occlusion map)

Before emitting, the mesher builds a byte grid over the chunk window with border, then blurs it:

- Range setup with ±border (verbatim, `fn_18035e2a0.txt:752-755`): `uVar30 = (int)local_138 - 0xf; uVar28 = (int)local_138 + 0x2f;` → covers `[start-15, start+47]` per horizontal axis.
- Cell fill (lines 690-729): per cell, sample the column-height field; default voxel `0xA0000FF` (below sea) else `0xFF`; glass-like material (`(mat & 0xF7) == 4`) clamps a packed brightness dword to `0x78` (120); otherwise non-air materials zero the low dword; air-like cells (mask `0x100403`) compute a small min/max combination `cVar13 = bVar26 + (bVar26 == 0)` and store the BYTE at `(row)*0x1000 + col` (line 728-729: `*(char *)((longlong)local_110 + (ulonglong)((uVar46 - (int)local_e8) * 0x1000 + (uint)local_d8)) = cVar13;`).
- Smoothing: double-buffered (`pvVar21 = operator_new(0x420008)`, TLS-cached per thread, lines 744-750), up to `min(counter, 0x10)` = **16 rounds** (line 764-767), each round memcpy current→prev then a 6-sample compare/average kernel with integer-divide-by-3 tricks (lines 786-833: neighbours at `-0x1001, -0xfff, -0x1040, -0xfc0, -0x2000, 0` around cursor stepping `+0x1000`/row and `+0x40`/band; `buf = ((s/3)+(s>>7))-(s*0x5556>>0x1f)) + center` when any neighbour differs).
- Final grid dims stored inside the same allocation at `+0x420000` / `+0x420004` (two u32 bounds — read back by kernel 2 at `world-batch2.txt:471-472`: `(*(uint *)(lVar10 + 0x420000))`, `(*(uint *)(lVar10 + 0x420004))`).

This grid is what kernel 2 (below) samples; it is a blurred "surface proximity/occupancy" field, not skylight bytes. Exact per-cell semantic of the pre-smooth flag: INFERRED from the fill code (exposed-surface marker).

### 3.4 Pre-pass B: sparse instance registration (grass/details — INFERRED)

Lines 870-1034 walk chunk columns; for air-like voxels (`0x100403` bit set, line 963-964) at/above the stored surface height, it adjusts a packed cell (bytes 1-2 from the voxel, sea-level rule at 946-948) and calls `FUN_180114510(world, x, y, zSeg, &cell, …)` (line 1004-1005). On success it bumps the column counter and records the first position (lines 1008-1018):

```c
iVar6 = *(int *)(lVar40 + 0x1c + lVar20);
*(int *)(lVar40 + 0x1c + lVar20) = iVar6 + 1;
if (iVar6 == 0) { ... *(uint *)(lVar20 + 0x20) = uVar47; *(uint *)(lVar20 + 0x24) = uVar28; *(int *)(lVar20 + 0x28) = iVar15; }
```

Consistent with registering per-column sparse objects (vegetation/details) drawn by `details.vert`/`foliage.vert`/`leaves.vert` passes and culled by `detail_view_distance` — INFERRED (registrar not decompiled this pass).

### 3.5 Main emit walk

Segment-scan gate first (lines 1047-1108): step vertical segments while `world+8 <= seg`; abort with `"vertical chunk segment limit exceeded"` semantics; a chunk is only built if its own or ≥1 of 6 neighbour segment-table entries `!= -1` (lines 1095-1104 — adjacency gate: lone floating chunks aren't meshed).

Then per 32³ chunk: three nested loops each spanning exactly `0x20` from three origins `local_128`/`local_124`/`local_fc` (conditions verbatim, lines 1131/1141/1150):

```c
while ((uVar32 = uVar19, uVar30 = (uint)uVar32, uVar30 < local_128 + 0x20 && ((bVar27 & 1) == 0))) {
...
while ((uVar41 = (ulonglong)uVar30, uVar30 < local_124 + 0x20 && ((bVar27 & 1) == 0))) {
...
while ((uVar23 = local_b0, uVar30 < uVar28 + 0x20 && ((bVar27 & 1) == 0))) {
```

`bVar27&1` = the per-chunk fail flag (`local_75`, emitter sets it via ctx[0]). Chunk-local coords (lines 1230-1232): `local_d8 = coordA - local_128; local_e8 = coordB - local_124; local_e0 = coordC - local_fc;` → 0..31 (+1 edges) fit uint8. Outer iteration advances chunk origins by `+0x20` (lines 1032-1033), i.e. one 32³ chunk per inner traversal; the enclosing do-while covers the chunk set selected by the segment scan. Vertical window anchoring to the column surface height (`local_fc` seeded from `header+0x18`, lines 1085-1089) — INFERRED exact anchoring; the emit region is 32 units deep on the vertical axis per chunk step.

Per-voxel center handling:

1. Fetch center voxel (segment table → volume, sea-level substitution as 3.2).
2. **Early skip** (verbatim, lines 1206-1215): mask `0x100003` (bits 0,1,20):

```c
uVar47 = (uint)local_238._3_1_;
bVar7 = 0x14 < local_238._3_1_;
...
if (bVar7) goto LAB_1803602ad;      // mat > 0x14 -> proceed
...
if ((0x100003U >> (uVar47 & 0x1f) & 1) == 0) goto LAB_1803602ad;   // proceed
goto LAB_180360060;                 // mat in {0,1,20} (<=0x14) -> SKIP voxel entirely
```

   Centers with material ∈ {0x00, 0x01, 0x14} emit nothing (they are void/air classes; their faces appear from the solid side's emission). Water (0x0A), glass (0x04), and every material ≥ 0x15 proceed.
3. **Base colour** (verbatim, lines 1233-1236):

```c
auVar50 = vpinsrb_avx(ZEXT416(uVar28),(uint)local_238._2_1_,2);
auVar50 = vpinsrb_avx(auVar50,0xff,3);
local_1d4 = auVar50._0_4_;
```

   = `[voxel.b0, voxel.b1, voxel.b2, 0xFF]` — low 24 bits copied raw as RGB, alpha 255, material high byte dropped. (Confirms prior finding: no nibble unpacking in the mesher.)
4. **Pipeline select** (verbatim, lines 1237-1247):

```c
if (uVar47 == 0xc) { local_1fc = 1; }
else if (uVar47 == 10) { local_1fc = 4; }
else { local_1fc = 0; if (uVar47 == 4) goto (local_1fc = 1); }
```

   mat 0x0C → pipeline 1, mat 0x0A (water) → pipeline 4, mat 4 → pipeline 1, else 0. (Matches the standing anchor exactly.)
5. **Emitter context** assembly (lines 1248-1263), 16 pointer/u32 slots; cross-checked against every emitter deref:

| ctx idx | value | emitter use (world-batch2.txt line) |
|---|---|---|
| 0 | `&local_75` fail-flag byte | `if (*(char*)*param_1) return;` (118) |
| 1 | slot-id table (init all-ones vector `local_438`) | current slot lookup/update (121,153) |
| 2 | `&local_1fc` pipeline selector | indexes ctx[1] (121,146) |
| 3 | mesh-record array base (`local_3f0` family) | slot headers: `+0xc` vert count, `+0x100` freelist, `+0x120` alloc list, `+8` refcount (122-154,189+) |
| 4 | `&local_9c` status (=2 init) | overflow writes 3 (125) |
| 5 | `local_560` | alloc args (133) |
| 6 | `&DAT_18071E5B0` world/gfx singleton | pools, buffer tables, volume dims (133,157-165) |
| 7 | `local_160` column header | refcount dec (136,1951) |
| 8 | `&local_1d4` base colour | `B[count] = *ctx[8]` (189) |
| 9 | world ptr | AO voxel sampling base (208,241-244) |
| 10,11,12 | `&local_128`, `&local_124`, `&local_fc` origins | absolute corner = `*ctx[k] + cornerByte` (209-212) |
| 13 | `&local_cd` grid-AO enable flag | kernel-2 gate `== 1` (362) |
| 14 | `local_110` smoothed grid base | kernel-2 samples + dims at +0x420000/04 (385,471-472) |
| 15 | `local_1f8` column header | `+0x18` height feeds grid index bias (363,395) |

   Mesh records: 8 consecutive 32-B records seeded at build start from the constant pair `_DAT_180526560`/`_UNK_180526568` (lines 1040-1043, 1109-1120; stride 0x20 from `local_3f0` down to `local_310`). Raw bytes @ `0x180526560`: `ff ff ff ff  ff ff ff ff  00 00 00 00  00 00 00 00  a2 45 16 3f  87 16 99 3e  00 00 00 00  f0 3f …` — first dwords = sentinel `-1,-1,0,0`; contains `0x3F1645A2`=0.587 and `0x3E991687`=0.299 (the luma weights) mid-constant. Record↔Mesh-field mapping not fully resolved; failure path resets records to sentinel/`0xFF` broadcast of `DAT_180525E00 = 0xFF` (lines 1930-1938). The GPU-side Mesh record is 32 B `{vec4 bounds; uint indexCount; float halfExtentX,Y,Z;}` (draw.comp.glsl:11-18) and the mesh SSBO is `totalSlots << 5` bytes, usage `0x22` = STORAGE|TRANSFER_DST (constructor, batch3 lines 1955-1960).

### 3.6 The six face blocks and the exact cull test

For each surviving center voxel, six blocks run in emission order **face ids 1, 0, 3, 2, 5, 4** (call sites `fn_18035e2a0.txt:1353, 1451, 1554, 1659, 1766, 1869`; face byte hardcoded at lines 1339, 1437, 1540, 1645, 1752, 1855). Shader-side normal mapping (verified prior pass, `solid.vert`): 0→+X, 1→−X, 2→+Y, 3→−Y, 4→+Z, 5→−Z. Each block: fetch the neighbour voxel along that axis (same segment/sea-level machinery), then decide. Canonical block verbatim (`fn_18035e2a0.txt:1326-1362`, compressed to the decision core):

```c
uVar28 = (uint)local_238 >> 0x18;            // center material
uVar29 = local_180 >> 0x18; bVar27 = (byte)(local_180 >> 0x18);   // neighbour material
if ((uVar28 < 0x15) && ((0x100403U >> (uVar28 & 0x1f) & 1) != 0)) {     // center air-like {0,1,10,20}
    if ((bVar27 != 0) && (uVar29 != 0x14)) {
        if ((uVar29 == uVar28) || (uVar29 != 10 && uVar29 != 1)) goto skip;
    }
    EMIT;
} else if (((byte)(local_238 >> 0x18) & 0xf7) == 4) {                   // glass-like {4,12}
    if (uVar29 != uVar28) EMIT; else skip;
} else if (bVar27 < 0x15) {                                              // neighbour in low range
    if ((0x1412U >> (uVar29 & 0x1f) & 1) != 0) { if (uVar29 != uVar28) EMIT; else skip; }  // nbr in {1,4,10,12}
    if ((0x100001U >> (uVar29 & 0x1f) & 1) != 0) EMIT;                                        // nbr in {0,20}
}   // else skip  (neighbour opaque >= 0x15)
```

Decision table (materials mod 32; masks verbatim from code):

| center class | emit condition on neighbour n |
|---|---|
| air-like `0x100403` bits {0,1,10,20} | emit iff `n==0 ∥ n==0x14 ∥ n==center ∥ n==10 ∥ n==1` (skip otherwise). Air-vs-air DOES emit — these are the internal fluid/void boundary quads (water surfaces get their faces from water-vs-solid tests; see §5) |
| glass-like `(mat & 0xF7)==4` → {4,12} | emit iff `n != center` |
| other center (incl. all solids ≥0x15) | `n ∈ {0,20}` (mask `0x100001`) → emit always; `n ∈ {1,4,10,12}` (mask `0x1412`) → emit iff `n != center`; `n ≥ 0x15` or anything else → cull |

No greedy merge anywhere: each emitted face is exactly one unit quad. Quads always span `[p, p+1]` on the two tangent axes.

Corner packing per face (example, face id 1 block, `fn_18035e2a0.txt:1335-1353`): four dwords built from chunk-local `local_e8/local_d8/local_e0` with `+1` on the two tangent axes and the face id replicated in byte 3, then

```c
FUN_180362240(&local_2c8,&local_68,&local_6c,&local_70,in_stack_fffffffffffffa88);  // = &local_74
```

Each corner dword = `[u8 coordAxis0, u8 coordAxis1, u8 coordAxis2, u8 faceId]`; GPU-side contract (shader reflection): `inPos.xyz` = the three coords, `inPos.w` = face → normal. Byte order within the u32 follows the shader contract (LSB=x). Which mesher local maps to which byte axis: INFERRED (stack-geometry ambiguity in the decompile); the shader-verified face/normal table and the 0..32 local range pin the semantics.

### 3.7 Emitter `FUN_180362240` internals (vertex write + AO formulas)

Slot management (batch2 lines 118-155): skip if fail-flag set; current slot = `ctx[1][ctx[2]]`; if slot empty (`0xFFFFFFFF`) or its vertex counter `*(u32*)(meshCtx + 0xc + slot*0x10) > 0xBFFC` → allocate a new arena slot (`FUN_1802997b0(gfx+0x109B8, 0x80, gfx+0x108E0)`), bump refcount, push 16-B record `{slotId, -1, x}` onto `meshCtx+0x120` list, update `ctx[1][ctx[2]]`. No room + cascade limit reached → `ctx[4] = 3`, fail-flag = 1 → mesher prints `"couldn't allocate split chunk mesh"` (VA `0x1805384B4`, mesher line 1889) and unwinds. **A dense chunk therefore splits across multiple slots; capacity per slot = 0xBFFC vertices ≈ 12,287 quads** (0xC000 u32 vertices/slot ÷ 4).

Bank addressing (verbatim, batch2 lines 160-165):

```c
lVar9 = ((*(uint *)(local_118 + lVar12) / (ulonglong)*(uint *)(lVar10 + 0x1be7c)) * 0x150;
local_168 = ((...)% ...) * 0x30000;
local_148 = *(longlong *)(lVar10 + 0x1b4b8 + lVar9) + local_168;   // position bank
local_168 = local_168 + *(longlong *)(lVar10 + 0x1b510 + lVar9);   // color bank
```

tile = `slotId / meshesPerBuffer(gfx+0x1be7c)`; intra-tile offset = `(slotId % meshesPerBuffer) * 0x30000`; per-tile pointer tables at `gfx+0x1b4b8` (positions) and `gfx+0x1b510` (colors), record stride 0x150. Matches constructor sizing: position/color bytes per group = `slots * 0xC000 * 4` = `slots * 0x30000` (batch3 lines 1870, 1927: `positions=`/`colors=` log, `"geometry allocation bytes: "` VA `0x18054353C`).

Vertex append (batch2 lines 166-176): four u32 corners written to `posBank[count..count+3]`, counter incremented per corner — **positions only; no colour yet, no indices**.

Then a per-corner loop (`do { ... } while (local_138 < vertCount)`, line 497-498) runs the two AO kernels:

**Kernel 1 — sky visibility → RGB.** Samples the voxel box around the corner (absolute pos = `*ctx[9..12] + corner bytes`). Per-face offset table T1 @ **VA `0x180526468`** (.rdata): six int32 fields at `+face*4 + {0x00, 0x14, 0x28, 0x3C, 0x50, 0x64}` (decompiler field order: start/innerEnd/midEnd/midStart/outerEnd/outerStart). Raw contents (30 int32, row = field array):

```
A0=[3,3,3,1,0]  A1=[-3,-3,-3,0,-1]  A2=[3,1,0,3,3]
A3=[-3,0,-1,-3,-3]  A4=[0,3,3,3,3]  A5=[-1,-3,-3,-3,-3]
```

Per faceId−1 (faceId 0 uses hardcoded defaults `3,-3,3,-3,1,0` — batch2 lines 200-207): faceId1 `(3,-3, 3,-3, 0,-1)`, faceId2 `(3,-3, 1,0, 3,-3)`, faceId3 `(3,-3, 0,-1, 3,-3)`, faceId4 `(1,0, 3,-3, 3,-3)`, faceId5 `(0,-1, 3,-3, 3,-3)`. Tangent axes span −3..+3 (half-width 3, matching the standing anchor); normal axis spans −1..0 (faceId0/default) mirroring to 1..0 on the opposite face; ± pairs mirror consistently. Exact loop-role assignment of each field: INFERRED (AVX-mangled decompile), magnitudes verified.

Per-sample weight (lines 219-300): float ramp built from `(float)offset + 0.5` (const 0.5 @ `0x1804FB6E8`), abs-masked with `0x7FFFFFFF` (@ `0x1804FE928`), accumulated as `fVar28 = (3.0 − rampMax) / 3.0` (3.0 @ `0x1804FBFC8`) — linear falloff with distance inside the ±3 box. Sample counts as SKY when its material high-byte ∈ {0x00, 0x01, 0x0A, 0x14} (lines 296-299). Accumulators: `W += w` always, `A += w` only for sky samples.

Finalise (lines 308-360), all constants verified by hexdump this pass:

```
if (0.0 < W)                       // threshold const @ 0x1804FB530 = 0.0
  sky  = max(A / W, [0.5?])        // vmaxss vs 0x3F000000 @ 0x1804FB6E8 — possible floor 0.5, UNCERTAIN
  lift = sky * (-0.5) + 1.5        // @ 0x1804FE540 = -0.5, @ 0x1804FE5D4 = 1.5  (matches anchor "1.5 - 0.5*skyFraction")
  m_i  = sky * base_i / 127.0      // @ 0x180512E30 = 127.0
  amb  = (1.0 - lift) * (0.299*m_a + 0.587*m_b + 0.114*m_c)
                                   // @ 0x180526574=0.299, 0x180526570=0.587, 0x1804FEC04=0.114 (luma mix, matches anchor)
  out_i = lift * m_i + amb         // lines 330-333
  byte_i = (out_i > 2.0) ? 254 : (out_i < 0 ? 0 : (u8)(out_i * 127.0))
                                   // 2.0 @ 0x1804FBFD8, 254.0 @ 0x18051BAE0 (matches anchor "clamp if > 2")
```

writes bytes 0,1,2 of the colour entry back in place (lines 348, 357, 360). So **RGB = albedo modulated by baked skylight**: bright/exposed → full albedo at 127-scale; occluded → pulled toward `lift`-weighted luma ambient.

**Kernel 2 — smoothed-grid AO → ALPHA.** Gated by `ctx[0xd] == 1` (line 362). Second per-face table T2 @ **VA `0x1805264E0`**, same 6×5 int32 layout, half-width **2**:

```
B0=[2,2,2,1,0]  B1=[-2,-2,-2,0,-1]  B2=[2,1,0,2,2]
B3=[-2,0,-1,-2,-2]  B4=[0,2,2,2,2]  B5=[-1,-2,-2,-2,-2]
```

(faceId0 defaults: `2,-2,2,-2,1,0` — lines 377-384.) Samples the §3.3 grid at `((dy+B)*0x40 + dx + (dz+B)*0x1000 − height*0x1000 + 0x10410)` (line 394-395), cell weight = grid byte (default `0xFF` for out-of-range/unset; bounds from grid `+0x420000/+0x420004`, with a 0x420/0x40 margin test, lines 465-482). Accumulates weighted sums, then (lines 491-495):

```c
if (DAT_1804fb530 < fVar28) {
    *(char *)(local_168 + 3 + local_138 * 4) =
         (char)(int)(((fVar45 / fVar28) / fVar41) *
                    (float)*(byte *)(local_168 + 3 + local_138 * 4));
```

with `fVar41 = 255.0` (@ `0x1804FEF74`): **alpha = (gridWeightedSum / gridWeightSum / 255) × baseAlpha** — i.e. the colour's ALPHA channel carries the baked grid-AO, base 255. The official `solid.frag` then does `light *= (color.w * 0.5)` (prior shader finding §4) — so alpha acts as the AO light-scale factor at shading time. Summary of the vertex colour contract: **RGBA = (sky-modulated albedo RGB @127-full, grid-AO alpha)**, shader doubles everything (`outColor = inColor * 2.0`).

### 3.8 Index buffers — geometry proven, writer OPEN (narrowed)

Proven facts:

- IBO per buffer group = `groupSlots * 0x12000 * 4` bytes, usage `0x42` = INDEX_BUFFER|TRANSFER_DST (batch3 lines 1830, 1851-1852; error string `"construct index buffer "` VA `0x180548058`). Per-slot index region stride = `0x12000` uint32 = 73,728 indices = 12,288 quads × 6 — exactly matching the 0xC000-vertex position capacity (ratio 1.5 = 6 indices / 4 verts).
- draw.comp emits `firstIndex = (slotId % meshesPerBuffer) * 0x12000`, `indexCount = Mesh.indexCount`, `vertexOffset = 0` (draw.comp.glsl:391-393).
- Index type uint32 (`vkCmdBindIndexBuffer(..., 1)`, fn_18028cac0.txt:1213).

Negative results (all verified this pass):

- No static quad-index template anywhere in the file: byte scans for `00000000 01000000 02000000 00000000 02000000 03000000` (u32 and u16 variants) → zero hits.
- Neither compute shader writes indices: full spirv-cross decode of `draw.comp.spv` + `reset.comp.spv` (both glsl files reviewed end-to-end) — they touch only counters, command arrays, pointLightIndices.
- Constructor creates the IBOs empty (create+map via `FUN_18029dee0`); no fill loop between creation and shader loading.
- Mesher + emitter append vertices/colours only; `vkCmdUpdateBuffer` is not imported at all.
- The three `vkCmdCopyBuffer` sites in the constructor (batch3 lines 3073-3102) copy between handle-table entries recorded there (descriptor/SSBO initialisation region), not identified as index fills.

Remaining hypothesis (OPEN): index regions are written through the persistent mapping when a column/slot finalises, inside the scheduler cluster that queues the mesher (neighbourhood of `FUN_180366540` / `FUN_180368140` / `FUN_1803680e0` called 12+/7+× from `FUN_1803636a0`), or by the code reached through thunks `0x180375FCB`/`0x18037608B`. Not located this pass.

Viewer impact: none — the only self-consistent topology given `vertexOffset=0` + slot-local `firstIndex` is per-quad pattern `(v0,v1,v2, v2,v3,v0)` over the slot's 4-verts-per-quad stream (slot-local vertex numbers, since each slot's indices start at its own region and its vertices at its own bank offset... note: with `vertexOffset=0` and one shared position buffer per group, strictly-consistent alternatives are (a) indices carry `slotInGroup*0xC000 + 4q + …` absolutes, or (b) the emitter's bank offset equals the index-region base — both produce identical renders; winding order not determinable without the filler). `indexCount = 6 × quadCount = vertexCount * 3 / 2`.

---

## 4. LOD / visibility — complete rule set

### 4.1 CPU side: residency (which chunks exist at all)

- The terrain scheduler (`FUN_1803636a0` family; RTTI fragment `plasma::terrain_dispatch::column` ~VA `0x1805990D5`; `scheduler::schedule(plasma::world&, plasma::sprite_manager&, plasma::world_thread_pool&, float, w::vec3<w::ufixed64>, bool, column&)` mangling observed in strings) decides which columns around the camera get generated/materialised, and enqueues the mesher via the function-pointer thunks `0x180375FCB`/`0x18037608B` (prior finding: `FUN_1803636a0+0x24db` takes `&0x180375fcb`). Diagnostics: `"window_chunks="`/`"materialized_chunks="` (VA `0x1805435A7`/`B6`; no direct data refs — referenced via interior offsets), `"chunk_x=" reason=coordinate_overflow/invalid_height/invalid_column` (~`0x1805433xx`).
- Slot budget comes from the **view-distance setting**: constructor computes `meshesPerBuffer = min(totalSlots, (deviceMaxBufferAllocation & ~3) / 6 / 0xC000)` (batch3 line 1770) and `numBuffers = ceil(totalSlots / meshesPerBuffer)`, throwing `"The selected view distance exceeds this GPU's supported buffer allocation limits. Lower View Distance in Wollay Launcher."` (VA `0x180544A7A`) if `numBuffers > 8` (lines 1782-1790). Log strings `"construct index buffer "`/`"geometry allocation bytes: positions="` VA `0x180548058`/`0x18054353C`.
- Only columns that pass the adjacency gate (§3.5) get meshed; each completed chunk becomes one mesh slot referenced from the instance list. The per-frame CPU work is poking the persistent mappings (instances/pipelines/transforms/meshes SSBOs, LightData/Constants UBOs) — never re-recording command buffers except on resize.

### 4.2 GPU side: per-frame culling (draw.comp — FULLY DECODED this pass)

`draw.comp.spv` (local_size 64; one thread per instance index `idx`, guarded by `idx < maxDrawsPerBuffer`). Inputs: `instances[]` (u32 slot id per instance, `0xFFFFFFFF` = empty), `pipelines[]` (u32 material/pipeline id per instance), `meshes[]` (32-B Mesh records), `transforms[]` (mat4 + shiftX/Y/Z), Frustum UBO `planes[36]` (6 frusta × 6 planes), Constants (incl. `shiftX/Y/Z`, `detail_view_distance`).

Gate chain (verbatim, draw.comp.glsl):

```glsl
bool _433 = _427.instances[idx] != 4294967295u;            // slot occupied
_448 = uint(_415.materialIndex) == _443.pipelines[idx];    // THIS dispatch's material pass
_462 = _455.meshes[_427.instances[idx]].indexCount > 0u;   // mesh finished
```

```glsl
vec3 center = pos + vec3(shift - ivec3(_506.shiftX, _506.shiftY, _506.shiftZ));  // camera-rebased
float scaledRadius = _455.meshes[...].bounds.w * maxScale;
if (_415.detailDistanceLimited != 0u)
    if ((length(center.xy) - scaledRadius) >= _506.detail_view_distance) return;  // LOD-ish cull
if (sphereInFrustum(0, center, scaledRadius)) { /* emit main command + selectPointLights */ }
```

- **Main pass**: sphere-vs-6-plane frustum test (`dist < -radius → out`, lines 162-173). Visible → `atomicAdd(drawCount[bufferIndex])`, command `{instanceCount=1, firstIndex=(slot%meshesPerBuffer)*indexChunkSize, indexCount=mesh.indexCount, vertexOffset=0, firstInstance=idx}` (lines 387-394), then top-16-of-256 point lights by score `brightness*attenuation² / (1 + centerDist²/r²)` with AABB separation (lines 180-329) written to `pointLightIndices[idx*16..]`, `-1` padded.
- **`detail_view_distance` rule**: only when the push-constant `detailDistanceLimited != 0` (per material pass — the CPU chooses which passes are "detail" passes). It is a **horizontal (XY) distance from the camera-rebased origin**, edge-of-sphere inclusive: far detail instances are dropped ENTIRELY, not decimated. The same uniform separately drives `water.vert`'s `detail_alpha` fade (prior shader finding §7).
- **Shadow cascades 0..4**: each cascade k re-tests `sphereInFrustum(k+1, …)` but first requires `scaledRadius >= 0.05 * 2^k` (`cullRadius = 0.05; ... cullRadius *= 2.0` per cascade, lines 410-490) — tiny meshes skip far cascades. Same command shape into per-cascade counter/command arrays (bindings 8..17), which the shadow passes later consume via their own indirect draws.
- Nothing in draw.comp does distance-based terrain LOD or mesh simplification.

### 4.3 Is there a lower-detail path? **No.**

Evidence: (1) voxel coordinates are uint8 with 32³-per-slot geometry — the finest and only representation; (2) overflow SPLITS into more slots ("split chunk mesh"), never coarsens; (3) zero LOD/coarse/mipmap-style strings in the DLL (the only `LOD` hit is the inline namegen literal soup around file-off `0x2E6A26` — `LAND`/`TER`/`REST`/`LODG`/`WOOD`/`YARD` village-name fragments, false positive); (4) distant terrain is handled by frustum culling + fog (the official fog curve saturates by `fog_distance`) and by residency: chunks outside the scheduler's materialisation window simply have no slots. Distant DETAIL objects (grass/foliage class) are hard-culled by the `detail_view_distance` rule above.

---

## 5. Water path (pipeline 4)

- **Same mesher, same emitter.** Water is material high-byte `0x0A`; the pipeline selector maps it to pipeline 4 (§3.5 item 4). Water voxels are valid emit centers (mask `0x100003` skips only {0,1,20}), and the air-like center branch (center ∈ {0,1,10,20}) emits water faces against neighbours `n ∈ {0,1,10,20,self}` — so a water-vs-solid boundary emits from BOTH sides' tests, water-vs-water interior is culled by `n == center`, and the sea-level substitution (§3.2) makes submerged void read as water so the ocean surface closes correctly at z=501 without any special-case geometry.
- **Surface height is plain voxel occupancy** — the top face of the topmost water voxel; no heightfield. The visible wave motion is purely `water.vert` (archive-verified formula, prior shader finding §7):

```
height = -0.2 + 0.1 * (cos(time*4 + ((x + shiftX%32)/16) * pi) + sin(time*4 + ((y + shiftY%32)/16) * pi))
```

  applied to `worldPos.z` (engine is Z-up), shading normal forced to (0,0,1), `outAlpha = detail_alpha` (smoothstep fade vs `detail_view_distance`, starts at 0.8×).
- **Water shading** (`water.frag`, official = archive/.orig copy; live release file is a 1-byte nofog patch): albedo NOT from vertex colour — `gradientT = clamp(viewPos.z / max(1, fog_distance), 0, 1)`, `s = smoothstep(0,1, log2(1+15*gradientT)/4)`, `color = mix(sky_color2, sky_color1, s)`; shadow darkening halved (`0.5 * shadow_intensity`); `light *= vertex_light`; transmittance `exp(-0.12 * thickness)` against `sceneDepthBeforeWater` (binding 8), or view-length when the camera is submerged; ripple-glitter hash noise. Fog curve identical to solid.
- Pipeline roster from the selector + shader set: 0 = solid terrain (`solid.vert`+`solid.frag`), 1 = glass/metal family (materials 0x0C and 0x04 → `glass.frag`/`metal.frag` share the solid vertex path), 4 = water (`water.vert`+`water.frag`). Numeric-pipeline → VkPipeline array (`gfx+0x1afc8`, stride 0x18) exact pairing remains partially OPEN (carried over from prior finding).
- Water also participates in shadows via `water-foliage-shadow.vert.spv` and in the foliage pass; out of scope here.

---

## 6. Implementable spec (viewer checklist)

Everything needed to reproduce chunk geometry + shading inputs, with sources:

1. **World units.** Voxel = uint32 word: bytes 0-2 = RGB (copied raw to vertex colour), byte 3 = material id (mod 32 relevant). Chunks = 32³; segments = 32³ sub-volumes pooled per column (address `(segId<<15|z<<10|y<<5|x)*4`, §3.1). Sea level: vertical coord < 501 (`0x1F5`; one site uses 500) ⇒ air classes {0x00,0x14} behave as water 0x0A for culling and AO (§3.2).
2. **Materials/cull masks.** AIRLIKE = bits {0,1,10,20} (mask `0x100403`); GLASSLIKE = `(m & 0xF7)==4` → {4,12}; TRANSPARENT_SPECIAL = {1,4,10,12} (mask `0x1412`); ALWAYS_EMIT_AGAINST = {0,20} (mask `0x100001`). Full per-center decision table in §3.6. Pipelines: `0x0C→1, 0x0A→4, 4→1, else 0`.
3. **Vertex format (per quad = 4 verts).** Position u32 (R8G8B8A8_UINT inferred): `x | y<<8 | z<<16 | face<<24`, chunk-local 0..32, face = axis id {0:+X,1:−X,2:+Y,3:−Y,4:+Z,5:−Z} (normals derived in-shader; none stored). Colour u32 (R8G8B8A8_UNORM inferred): RGB = §3.7 kernel-1 output (sky-modulated albedo, 127 = full, clamp 254), A = kernel-2 grid-AO × 255. Emission order per voxel: faces 1,0,3,2,5,4. No greedy merge.
4. **AO kernel 1 (RGB).** Box ±3 tangent / −1..0 normal around each corner (tables §3.7, VAs `0x180526468` + defaults); sample weight = linear ramp `(3 − |max(tOffset)+0.5|)/3`-style (exact combine order INFERRED); sky samples = material ∈ {0,1,0x0A,0x14} (after sea-level substitution); `sky = ΣW_sky/ΣW` (threshold >0; possible 0.5 floor — UNCERTAIN); `lift = 1.5 − 0.5·sky`; `m = sky·base/127`; `out = lift·m + (1−lift)·luma(m)` with luma 0.299/0.587/0.114; byte = `out>2 ? 254 : clamp(out·127, 0, ·)`. Constants: 3.0@`0x1804FBFC8`, 0.5@`0x1804FB6E8`, −0.5@`0x1804FE540`, 1.5@`0x1804FE5D4`, 127@`0x180512E30`, 254@`0x18051BAE0`, 2.0@`0x1804FBFD8`, luma@`0x180526574/570`, `0x1804FEC04`, 0.0@`0x1804FB530`, abs-mask@`0x1804FE928`.
5. **AO kernel 2 (alpha).** Build per-chunk byte grid over surface flags with ±(15..47) border, blur ≤16 rounds of 6-neighbour integer averaging (§3.3; grid alloc 0x420008 B, dims at +0x420000/04); sample ±2 box (table `0x1805264E0`), cell weight = grid byte (default 0xFF), `alpha = (Σw·g / Σw) / 255 × baseAlpha` (255.0@`0x1804FEF74`). Enabled per build by flag (`ctx[0xd]==1`).
6. **Chunk/instance layout.** Per slot: ≤ 0xBFFC vertices (12,287 quads), position bank stride 0x30000 B, colour bank stride 0x30000 B, index region stride 0x12000 uint32; groups of `meshesPerBuffer` slots (≤8 groups); tile pointers at `gfx+0x1b4b8`/`gfx+0x1b510` stride 0x150; divisor `meshesPerBuffer` at `gfx+0x1be7c`. Instance = {slotId, pipelineId, transform(mat4 + ivec3 shift)}; GPU places with `matrix * pos + (shift − cameraShift)` (integer rebase).
7. **Indices.** uint32; 6 per quad `(v0,v1,v2,v2,v3,v0)` slot-local pattern (writer OPEN §3.8; pattern is the only topology consistent with 1.5 idx/vert + vertexOffset=0). `indexCount = 6·quads`.
8. **Visibility rule (per frame).** Resident (meshed, indexCount>0) ∧ material-pass match ∧ frustum sphere test (bounds.w × maxScale vs 6 planes) ∧ [detail passes only: `length(center.xy) − radius < detail_view_distance`]. Shadows: extra size gate `radius ≥ 0.05·2^cascade`. No coarse LOD exists; distance handling = residency window + fog + detail cull.
9. **Water.** Same mesher; pipeline 4; surface = topmost water voxel; wave displacement, sky-gradient albedo, `exp(-0.12·thickness)` extinction all shader-side (§5). Port the ARCHIVE/`.orig` shaders, not the patched live ones (prior shader finding §2).

---

## 7. Status vs prior findings / OPEN items

Resolved or extended this pass: draw.comp + reset.comp fully decoded (were OPEN/"not decoded"); `detail_view_distance` semantics pinned (XY horizontal cull, per-pass flag); sea-level 501 substitution rule discovered; pipeline-select + base-colour quotes captured verbatim; emitter ctx layout mapped; AO face tables dumped with corrected VAs and all kernel constants verified; constructor buffer topology (usage flags 0x42/0x82/0x22, sizes, ≤8 groups, view-distance→slots coupling); record-once/replay frame architecture explained (single vkMapMemory caller); "plasma" definitively answered; mesher walk order + early-skip mask `0x100003` + emission order 1,0,3,2,5,4 documented.

Still OPEN:

- Index-buffer content writer (§3.8 — narrowed to scheduler/finalise cluster; viewer spec unaffected).
- Exact per-field loop roles of tables T1/T2 (magnitudes verified; AVX-mangled decompile obscures direction conventions).
- Kernel-1 possible 0.5 floor on `sky` ratio (vmaxss operand order).
- Mesh-record seed constant role at `0x180526560` (contains luma weights; record field mapping unresolved).
- Numeric pipeline id → concrete VkPipeline/shader pairing beyond 0=solid, 4=water (glass/metal = 1 confirmed by selector, but which of glass.frag/metal.frag binds where not traced).
- `FUN_180114510` sparse-instance registrar semantics (grass/details inference).
- Who writes `instances[]`/`pipelines[]`/`transforms[]` per frame (poked via persistent mappings; writer function not isolated).
- Vertical emit-window anchoring to `header+0x18` (INFERRED).

Tool notes: shell+python(pefile/struct) + Ghidra headless (`DecompTargets.java`, `RefsToAddr.java`) + spirv-cross only. No `tools.rea.*`. No fabrication — every constant above was hexdumped from the verified file with the section mapping of §0; decompile line cites point at `C:\Users\User\AppData\Local\Temp\opencode\{fn_18027d9e0,fn_18027bf30,fn_18028cac0,fn_18035e2a0,world-batch2,world-batch3,world-batch4}.txt` and `cwo-shaders2\{draw,reset}.comp.glsl`.