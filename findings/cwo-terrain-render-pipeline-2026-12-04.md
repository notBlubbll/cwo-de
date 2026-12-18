# CWO 0.2.5 terrain draw path (render pipeline, not the generator)

Build: `game-lib\releases\c5c08b24fcc63a692445e9623a882440ca13b6da9241eeea74af5aed95f5c8f2\cubeworld-avx2.dll`
SHA256 `574FE21BAA2BCE757832DE126ED57941C45433EE96FCED25EE6D7023B75C8F17` (Get-FileHash, 5,968,408 bytes). Image base `0x180000000`. Ghidra project `re\ghidra-proj\cwo025`.

**Correction of the brief's anchors.** `FUN_1804f2fc0` / `FUN_1804f2fe0` are not materialisers. Both are 6-byte `jmp qword ptr [rip+…]` IAT thunks:

```
1804f2fc0: ff 25 02 96 05 00   -> MSVCP140!_Mtx_lock    slot 0x18054c5c8
1804f2fe0: ff 25 f2 95 05 00   -> MSVCP140!_Mtx_unlock  slot 0x18054c5d8
```

777 / 1097 direct callers, no `.pdata` bounds. `FUN_1804d3ab0` calls them because the section generator takes a mutex, not because they emit meshes. The real chunk mesher is `FUN_18035e2a0`.

---

## 1. Render entry — Vulkan, not D3D11

PE import directory (pefile): **zero** `d3d11.dll` / `dxgi.dll` / `d3dcompiler*.dll` / `opengl32.dll`. Graphics imports are `SDL2.dll` (46) and `vulkan-1.dll` (88, IAT `0x18054bd50`). There is no `vkCmdDrawIndexed`. The draw entries that exist:

| Import | IAT VA | Local thunk (`jmp [IAT]`) | Direct callers |
|---|---|---|---|
| `vkCmdDrawIndexedIndirectCount` | `0x18054bdd0` | `0x1804f2970` | 29 in `FUN_18028cac0`, 30 in `FUN_180292fc0` |
| `vkCmdDraw` | `0x18054bdc8` | `0x1804f2960` | 6 in `FUN_18028cac0`, 6 in `FUN_180292fc0`, 1 in `FUN_18027dac0` |
| `vkCmdBindVertexBuffers` | `0x18054bda8` | `0x1804f2920` | 29 + 30, same two functions (paired with every indirect draw) |
| `vkCmdBindIndexBuffer` | `0x18054bd98` | `0x1804f2900` | 29 + 30 |
| `vkCmdDispatch` | `0x18054bdc0` | `0x1804f2950` | 2 + 2 (`draw.comp` culling, then a second dispatch) |
| `vkCmdPushConstants` | `0x18054bdf8` | `0x1804f29c0` | 9 + 10 |
| `vkMapMemory` | `0x18054bfc8` | `0x1804f2d60` | **only** `FUN_18029dee0+0x27e` |
| `vkCreateBuffer` | `0x18054be10` | `0x1804f29f0` | **only** `FUN_18029dee0+0x8c` |

Thunk bytes (verbatim): `1804f2970: ff 25 5a 94 05 00`. Every `vk*` call in the binary is `call` to one of these `FF 25` thunks; nothing calls the IAT slot directly.

### Draw chain

```
FUN_18027a760
  -> FUN_18027bf30          (5531 B) swapchain / surface caps, then
       -> FUN_18027d9e0     (211 B) records BOTH command buffers:
            18027da4a  e8 71 f0 00 00   call FUN_18028cac0   (25844 B)
            18027da63  e8 58 55 01 00   call FUN_180292fc0   (26555 B)
```

`FUN_18028cac0` and `FUN_180292fc0` are the same sequence twice (INFERRED: two frames in flight — identical indirect-draw / dispatch / fullscreen-draw counts, both invoked unconditionally from the 211-byte recorder). **Terrain is not drawn with `Draw`/`DrawIndexed`.** It is GPU-culled and submitted as:

1. `vkCmdPushConstants` 24 bytes, including `indexChunkSize = 0x12000` (site `0x18028cca9`: `mov dword ptr [rsp+0x12c], 0x12000`).
2. `vkCmdDispatch(1,1,1)` of `shaders/draw.comp.spv` — frustum + 5 CSM cascades, writes `VkDrawIndexedIndirectCommand`s.
3. `vkCmdDrawIndexedIndirectCount` once per material pipeline (~29 draws), binding the position buffer and the color buffer.

`draw.comp` push-constant block (SPIR-V, unstripped) and the command it emits:

```
firstIndex  = (instance % meshesPerBuffer) * indexChunkSize   // 0x12000
indexCount  = meshes[instance].indexCount
vertexOffset = 0
firstInstance = idx
instanceCount = 1
```

Quote, `draw.comp.glsl` (spirv-cross of `shaders/draw.comp.spv`) lines 387-394:

```
uint bufferIndex = _427.instances[idx] / _415.meshesPerBuffer;
_595.commands[...].firstIndex = (_427.instances[idx] % _415.meshesPerBuffer) * _415.indexChunkSize;
_595.commands[...].indexCount = _455.meshes[_427.instances[idx]].indexCount;
_595.commands[...].vertexOffset = 0;
```

So **one indirect draw = one mesh slot**. A mesh slot is what `FUN_18035e2a0` fills for one 32³ chunk (below). Overflow splits the chunk into another slot (`"couldn't allocate split chunk mesh"` at `0x1805384b4`, xref `FUN_18035e2a0+0x3ba5`).

Graphics-object constructor that creates the buffers and loads every shader path: `FUN_18026de90` (17296 B). Shader-path RIP refs start at `0x180270808` (`shaders/reset.comp.spv`) through `0x180271ab5` (`shaders/copy.frag.spv`).

---

## 2. Who fills the vertex buffers

`FUN_18035e2a0` (`0x18035e2a0`–`0x1803620bc`, 15900 B) is the chunk mesher. Direct callers are only the tail-jmp thunks `0x180375fcb` and `0x18037608b` (no `.pdata`, no E8 callers — function pointers). `FUN_1803636a0+0x24db` takes the address of `0x180375fcb` (the scheduler that queues the mesher). OPEN: the full queue/dispatch path above that pointer.

It walks a **32³** window and, for each exposed face, calls `FUN_180362240` (3339 B) — six call sites, one per face id:

```
1640: while (uVar30 < local_128 + 0x20 && ...)   // x
1650: while (uVar30 < local_124 + 0x20 && ...)   // y
1659: while (uVar30 < uVar28 + 0x20 && ...)      // z
```

(decomp `C:\Users\User\AppData\Local\Temp\opencode\cwo-mesh-decomp.txt`, Ghidra `DecompCreate` of `cwo025`, function size 15763). Voxel fetch is a 32³ sub-chunk address into a uint32 volume:

```
((z & 0x1f) << 10) | ((y & 0x1f) << 5) | (x & 0x1f) | (chunk << 15)   then * 4
```

`chunk << 15` = 32768 uints = one 32³. Quote, same decomp, the neighbor sample inside `FUN_180362240`:

```
puVar15 = (uint *)(((uVar23 & 0x1f) << 10) | ((uVar3 & 0x1f) << 5) | (uVar2 & 0x1f) | uVar11 << 0xf) * 4 + *(longlong *)(lVar10 + 0x28);
```

Below height `0x1f5` (501) a missing sample is substituted with `0x0a0000ff` (material 10, the sea fill) instead of `0xff` (air). Quote: `if (uVar30 < 0x1f5) { uVar47 = 0xa0000ff; ...`.

### Buffer layout created by `FUN_18026de90`

Per geometry slot (count from `gfx+0x1be7c`), sizes computed at `0x18027015f` and `0x1802702f9`:

```
180270161  shl ecx, 0xd          ; *8192
180270164  lea ecx, [rcx+rcx*8]  ; *9  => *0x12000
18027016a  shl r15, 2            ; *4  => index bytes = slots * 0x12000 * 4
180270257  mov dword ptr [rsp+0x20], 0x42    ; INDEX | TRANSFER_DST

1802702f9  shl edi, 0xe          ; *16384
1802702fc  lea ecx, [rdi+rdi*2]  ; *3  => *0xC000
180270301  lea r12, [rdi*4]      ; *4  => position bytes = slots * 0xC000 * 4
1802703eb  mov dword ptr [rsp+0x20], 0x82    ; VERTEX | TRANSFER_DST  (position)
1802704ef  mov dword ptr [rsp+0x20], 0x82    ; VERTEX | TRANSFER_DST  (color, same byte size)
1802706a0  shl r9, 5             ; mesh SSBO = count * 32
1802706fb  mov dword ptr [rsp+0x20], 0x22    ; STORAGE | TRANSFER_DST
```

`0xC000 * 4 = 196608 = 0x30000` bytes/slot. The mesher writes straight into the persistently mapped pointers, slot stride `0x30000`:

```
local_168 = (slot % meshesPerBuffer) * 0x30000
local_148 = *(gfx + 0x1b4b8 + buf*0x150) + local_168   ; position
local_168 = local_168 + *(gfx + 0x1b510 + buf*0x150)   ; color
```

(`FUN_180362240` decomp, lines 166-171). Slot record stride in the graphics object is `0x150` (`imul rsi, rax, 0x150` at `0x1802701cf`). Mesh record is 32 bytes, matching `draw.comp`'s `Mesh { vec4 bounds; uint indexCount; float halfExtentX,Y,Z; }`.

Cap: a slot is abandoned when the uint counter exceeds `0xBFFC` (49148). `0xC000` uints/slot ÷ 4 bytes = **12288 vertices**. `0x12000` indices/slot ÷ 12288 vertices = **1.5 = 6 indices per 4 vertices**.

OPEN: the index-pattern fill itself. `FUN_180362240` writes vertices only; no index stores in the mesher. The 6:4 sizing plus `firstIndex = slot * 0x12000` and `vertexOffset = 0` implies a repeating quad index list (0,1,2, 0,2,3)+4n, either pre-filled at init or with absolute vertex ids. The fill loop was not located.

---

## 3. Terrain vertex format

**Two bindings, 4 bytes each, not an interleaved 32-byte struct.** Confirmed by equal buffer sizes and by the stores.

### Position — `R8G8B8A8` packed in one uint32 (shader `uvec4 inPos`)

`FUN_180362240` writes four uint32s per call (the four corners of one quad). Each uint32 is four bytes. Face id lives in byte 3, and the six call sites in `FUN_18035e2a0` hardcode it:

| Call (decomp line) | byte3 | shader `inPos.w` | normal (`solid.vert.glsl` 154-186) |
|---|---|---|---|
| 1946 | 0 | 0 | +X `(1,0,0)` |
| 1848 | 1 | 1 | −X `(-1,0,0)` |
| 2154 | 2 | 2 | +Y `(0,1,0)` |
| 2049 | 3 | 3 | −Y `(0,-1,0)` |
| 2364 | 4 | 4 | +Z `(0,0,1)` |
| 2261 | 5 | 5 | −Z `(0,0,-1)` |

Corner pack for face 1 (decomp 1844-1862), a unit quad, no merge:

```
local_74 = x;  local_73 = y+1; local_72 = z;   local_71 = 1;
local_70 = x;  local_6f = y+1; local_6e = z+1; local_6d = 1;
local_6c = x;  local_6b = y;   local_6a = z+1; local_69 = 1;
local_68 = x;  local_67 = y;   local_66 = z;   local_65 = 1;
FUN_180362240(..., &local_68, &local_6c, &local_70, &local_74);
```

x/y/z are **chunk-local** (`world - chunkOrigin`, decomp 1739-1741), so they fit in a byte (0..32). The instance `Transform { mat4 matrix; int shiftX,Y,Z; }` places the chunk. Shader (`solid.vert.glsl` 194-199):

```
vec4 worldPos = transforms[gl_InstanceIndex].matrix * vec4(vec3(inPos.xyz), 1.0);
worldPos.xyz += vec3(shiftX - constants.shiftX, shiftY - constants.shiftY, shiftZ - constants.shiftZ);
```

`inPos.xyz` is the byte triple promoted to uint (INFERRED `VK_FORMAT_R8G8B8A8_UINT` = 41; the format enum was not found as an immediate, the byte layout and the `uvec4` input were). **No stored normal, no UV, no AO attribute.** UV is screen-space (`gl_Position.xy/w`). Normal is the face id.

### Color — 4 bytes, half-intensity, AO baked in

Initial color from the voxel word (decomp 1743-1745):

```
auVar50 = vpinsrb_avx(ZEXT416(voxel), voxel.byte2, 2);
auVar50 = vpinsrb_avx(auVar50, 0xff, 3);   // RGB from the low 24 bits, A = 255
local_1d4 = auVar50._0_4_;
```

High byte of the voxel word is the material and is **not** copied into the vertex. The mesher does not expand 4-bit nibbles; it copies the low 24 bits as bytes. `FUN_180362240` then overwrites those bytes with an AO-modulated value scaled by `127.0`:

- `.rdata 0x180512e30` = `127.0` (full brightness byte)
- `.rdata 0x18051bae0` = `254.0` (clamp if the remixed channel exceeds 2)
- `.rdata 0x1804fbfc8` = `3.0` (AO kernel half-width)
- `.rdata 0x1804fe540` = `-0.5`, `0x1804fe5d4` = `1.5` (AO lift `1.5 - 0.5*skyFraction`)
- `.rdata 0x180526574/570`, `0x1804fec04` = `0.299, 0.587, 0.114` (luminance mix)
- `.rdata 0x1804fef74` = `255.0` (alpha rescale)

Shader then doubles it (`solid.vert.glsl` 213): `outColor = inColor * 2.0`. 127/255·2 ≈ 1.0, so a stored byte of 127 is full brightness. That is the "half-intensity colour". INFERRED format `VK_FORMAT_R8G8B8A8_UNORM`.

### Face culling — per voxel, not greedy

A face is emitted only when the neighbor test fails to cull it. Current material must be in bitmask `0x100403` (bits 0, 1, 10, 20) and the neighbor must not be the same material or another opaque. Quote (decomp 1839-1841):

```
if ((uVar28 < 0x15) && ((0x100403 >> (uVar28 & 0x1f) & 1) != 0)) {
  if ((neighbor != 0) && (neighbor != 0x14)) {
    if ((neighbor == current) || (neighbor != 10 && neighbor != 1)) goto skip;
```

Quads are always 1×1 (`p` and `p+1`). **No greedy merge.**

### AO

Two kernels, both in `FUN_180362240`, both sampling neighbor occupancy (not a stored AO nibble):

1. Always. Face-offset tables at `.rdata 0x180526468` (6 faces × int32). For face 0 the inner axis runs −3..3, the normal axis −1..0. Air-like materials (high byte `0x00`, `0x01`, `0x0a`, `0x14`) count as sky. `skyFraction = weightedAir / weight`, then RGB is lifted toward luminance and scaled into 0..127.
2. Only if a flag byte is 1 (`*(char *)local_110[0xd] == 1`). A second kernel (tables at `0x1805264e0`, offsets −2..2) reads a byte volume at stride `0x40` / `0x1000` and writes the result into color alpha. OPEN: what fills that byte volume (skylight vs a separate occlusion map).

### Material → pipeline (which indirect draw)

High byte of the voxel word selects `local_1fc` (decomp 1746-1755):

```
if (mat == 0xc)            pipeline = 1;
else if (mat == 10)        pipeline = 4;     // water, word 0x0a......
else { pipeline = 0; if (mat == 4) pipeline = 1; }
```

Pipeline 0 is the solid terrain draw (`solid.vert` + `solid.frag`). Pipeline 4 is water. Building voxels `0x06000000 | rgb` (material 6) fall through to pipeline 0 — same vertex path as terrain. OPEN: the numeric pipeline id → shader-module binding (the constructor loads shaders in a fixed order, but the id remap was not fully traced).

---

## 4. Shading-model inputs

All of these are the `LightData` UBO, `set = 0, binding = 4, std140`. Offsets from `spirv-cross --reflect` of `shaders/solid.vert.spv` (unstripped names). Same block in `solid.frag`, `water.frag`, `sky.frag`.

| Offset | Name | Notes |
|---|---|---|
| 0 | `mat4 light_view_proj[5]` | 5 CSM cascades |
| 320 | `vec4 color` | sun light color (used as `lightData.color` in NdotL) |
| 336 | `vec4 ambient` | added after the shadow term |
| 352 | `vec3 dir` | sun direction |
| 364 | `float max_shadow_distance` | |
| 368 | `vec4 csm_distances` | split distances, cascade 4 uses `max_shadow_distance` |
| 384 | `ivec3 shift` | |
| 396 | `uint world_color_encoding` | nonzero → HDR encode `color/2` |
| 400 | `vec4 sky_color1` | zenith |
| 416 | `vec4 sky_color2` | horizon side of the gradient |
| 432 | `vec4 fog_color` | |
| 448 | `vec4 sun_color` | `.w` is sun-disc strength |
| 464 | `float fog_distance` | single distance, no separate start |
| 468 | `float shadow_intensity` | |
| 472 | `vec2 _pad1` | `sky.frag` reuses +0 as `star_visibility` |

`Constants` UBO is binding 3 (view/proj/inverse/prev, `shiftX/Y/Z`, `time`, `detail_view_distance`). Point lights: binding 6 `point_light[256] { vec4 color (radius in .w); ivec4 shift; vec4 pos }`, binding 7 a per-instance 16-index list, −1 terminated.

### Solid shade (`solid.frag.spv.orig` — the live `solid.frag.spv` is a nofog patch)

Live file forces `clamp(..., 0.0, 0.0)` at the fog `t` (line 321 of the spirv-cross output). `.orig` has the real upper bound `1.0`. Model, from `.orig`:

- Sun: `NdotL * lightData.color` plus Blinn-Phong, `specStrength = 0.5`, `shininess = 10` (`solid.vert.glsl` 113-116).
- Shadow: 5-cascade depth compare, bias `max(0.00015 * (1 - NdotL), 0.00015) * max(1, splitRange/50)`, fade from `0.5*maxShadowDistance`. `light *= 1 - shadow_intensity * fade * shadow`.
- `light += ambient`; `light += pointLight` (point lights have **no occlusion** — a light above a ceiling lights through it).
- `world_color_encoding != 0`: `color * clamp(light,0,1)`, highlights from `glow` and `shine`. Else `color * clamp(light+glow,0,1) * shine`.
- White lift: `color += (1-color)*white`.
- Fog: `k = 2*fog_distance/1024`, `w = (1-exp(-k*t)) / (1-exp(-k))` with `t = clamp(viewZ/fog_distance, 0, 1)`, then a sun-elevation bend, mix toward `fog_color`, then `w*w` mix toward the sky gradient.
- Sky gradient: `t = clamp(0.2 - fogPos.y*0.4, 0, 1)` smoothstep, `mix(sky_color2, sky_color1, t)`, then a second mix with `fog_color`, then a sun disc (`sun_color`).
- Tail: luma mix `0.299/0.587/0.114` at 0.55, then `sceneContrast` = smoothstep-like `3b²-2b³` plus the >1 highlight tail. If `world_color_encoding != 0`, output is `clamp(color/2, 0, 1)` — the HDR buffer stores half-range.

OPEN: the CPU function that writes this UBO each frame. `vkMapMemory` has a single caller (`FUN_18029dee0`), so the block is persistently mapped and poked by pointer; that writer was not isolated. The values above are what the shader consumes, not the CPU defaults.

### Water

No separate water-color uniform. `water_shade` builds albedo from `mix(sky_color2, sky_color1, log2(1+15*gradientT)/4)`. Transmittance is `exp(-0.12 * thickness)` against `sceneDepthBeforeWater` (binding 8). Vertex wave (`water.vert.glsl` 93-95): period wraps `shift % 32`, cell `/ 16`. Shadow on water is halved (`0.5 * shadow_intensity`).

---

## 5. Post chain

Shaders referenced by string from `FUN_18026de90` (so they are actually loaded):

- `filter.frag.spv` — TAA, not FXAA. Samples `motionVectorBuffer` + `prevBuffer`, 3×3 neighborhood clamp, history blend `0.95` (`filter.frag.glsl` 79).
- `bloom-extract.frag.spv` — `decodeWorldColor = color*2`, keep `smoothstep(0.75, 1.2, peak)`.
- `bloom-blur.frag.spv`
- `sky.frag.spv`, `stars.frag.spv`, `copy.frag.spv`, `empty.frag.spv`, `fullscreen.vert.spv`

`FUN_18028cac0` issues 6 `vkCmdDraw` (fullscreen) after the indirect section, at `+0x2e25, +0x577c, +0x5afa, +0x5e02, +0x60f4, +0x63d8`, each preceded by `vkCmdBeginRendering`. OPEN: the exact bind order of those six passes.

`ssao.frag.spv` and `gui-lighting.frag.spv` exist on disk under `shaders\` but the strings `ssao.frag` and `gui-lighting` are **absent** from the DLL. They are not part of this build's pipeline. No `FXAA`, `tonemap`, or `gamma` strings. The contrast curve and the `color/2` HDR encode live inside `solid.frag` / `bloom-extract`, not in a separate grading pass.

---

## What a three.js port needs

1. **Vertex.** Two attributes, 4 bytes each. Position `Uint8` x,y,z + face `0..5`. Color `Uint8` RGBA with **127 = full** (shader multiplies by 2). Normals are not stored — derive ±X/±Y/±Z from the face byte.
2. **Meshing.** One quad (4 verts, 6 indices) per exposed voxel face. No greedy merge. Cull a face when the neighbor is the same material or another opaque (air = 0, water = 10, and high bytes 1 and 20 are transparent). Chunk = **32³**. One draw per chunk; split only if you exceed ~12288 vertices.
3. **Placement.** Vertex xyz is chunk-local (0..32). Put the chunk in the world with a matrix plus an integer origin shift (the engine rebases around the camera — `shiftX/Y/Z`).
4. **Color source.** Low 24 bits of the voxel word are RGB bytes; high byte is material and only picks the pipeline (0/6 solid, 10 water, 4 and 12 a second solid pipeline). Bake AO into the vertex color: sample neighbor air in a small kernel, lift toward luminance, store at half intensity.
5. **Lighting UBO** (the `LightData` table above): sun dir + color, ambient, 5 CSM matrices and split distances, fog color + a single `fog_distance` (exponential, `k = 2*dist/1024`, no separate start), sky gradient (`sky_color1/2`), sun disc (`sun_color.xyz/w`). Point lights: max 256, 16 per chunk, radius in `color.w`, no occlusion.
6. **Water** is a second material, not a second mesher. Albedo from the sky gradient, thickness from the scene depth, `exp(-0.12 * thickness)`, surface wave period 32 / cell 16.
7. **Post, if you want the look:** TAA (motion vectors, 0.95 history), bloom extract at peak 0.75, and the `3b²−2b³` contrast. Skip FXAA and SSAO — this build does not run them. Store the color target at half range (`color/2`) if you want bloom to match.
