# CWO 0.2.5 terrain shaders — delivery, decode, three.js port

Date: 2026-12-04. Target DLL verified before any claim.

## Target

- File: `C:\Users\User\Desktop\EXPERIMENTS\CWO\game-lib\releases\c5c08b24fcc63a692445e9623a882440ca13b6da9241eeea74af5aed95f5c8f2\cubeworld-avx2.dll`
- Size: 5968408. `game-version.txt` in the same folder: `0.2.5`.
- SHA256: `574FE21BAA2BCE757832DE126ED57941C45433EE96FCED25EE6D7023B75C8F17` (starts `574fe21b`).
- Image base used for VAs: `0x180000000` (matches existing `FUN_1804f2fc0` citations).

Scanner: `C:\Users\User\AppData\Local\Temp\opencode\cwo_shader_scan.py` (`pefile` + raw scans). Decompiler: `C:\VulkanSDK\1.4.363.1\Bin\spirv-cross.exe` (`--vulkan-semantics` and `--reflect`). `fxc.exe` exists at `C:\Program Files (x86)\Windows Kits\10\bin\10.0.22621.0\x64\fxc.exe` but was not needed. No DXBC to feed it.

## 1. How shaders ship

**(c) loose compiled files next to the DLL, not embedded bytecode and not runtime HLSL.**

They are Vulkan SPIR-V (magic `0x07230203`), loaded by literal path. The DLL imports `vulkan-1.dll` (`vkCreateShaderModule`, `vkCreateGraphicsPipelines`, `vkCreateComputePipelines`, …) and `SDL_Vulkan_CreateSurface`. Import DLL list has **no** `d3d11.dll`, `dxgi.dll`, `d3dcompiler_*.dll`, or `opengl32.dll`. ASCII/UTF-16 scans of the DLL: `DXBC`/`RDEF`/`SHDR`/`SHEX`/`DXIL` = 0, SPIR-V magic = 0, `D3DCompile` = 0, `SV_POSITION`/`cbuffer`/`technique10`/`float4 `/`#version`/`.hlsl` = 0. Shader-model version-token scan (`0xFFFE`/`0xFFFF` with a plausible length) = none.

The prior note that this build draws via D3D11 IAT imports does **not** hold for this DLL. 2019 was D3D11; 0.2.5 replaced that with Vulkan. See also `.opencode-findings\omega-render-architecture.md` (SDL2 + dynamic Vulkan). This pass re-checked the IAT directly.

Sibling folder `...\c5c08b24…\shaders\` holds the modules. No `.fx` / `.hlsl` / `.cso` / `.shader` files. The DLL does not reference `.spv.orig` or `.spv.stock` (those names are absent). It loads the unsuffixed names.

Path strings (verbatim, file offset → VA). Quote of the solid pair from the scanner context window: `shaders/solid.vert.spv\x00shaders/draw.comp.spv` and `shaders/journal.frag.spv\x00shaders/solid.frag.spv\x00sounds/arrow-destroy.wav`.

| VA | Path |
|---|---|
| `0x1805364E7` | `shaders/leaves-shadow.vert.spv` |
| `0x180536506` | `shaders/foliage-shadow.vert.spv` |
| `0x180536526` | `shaders/water-foliage-shadow.vert.spv` |
| `0x18053654C` | `shaders/solid-shadow.vert.spv` |
| `0x18053656A` | `shaders/details.vert.spv` |
| `0x180536583` | `shaders/leaves.vert.spv` |
| `0x18053659B` | `shaders/water.vert.spv` |
| `0x1805365B2` | `shaders/fullscreen.vert.spv` |
| `0x1805365CE` | `shaders/journal.vert.spv` |
| `0x1805365E7` | `shaders/foliage.vert.spv` |
| `0x180536600` | `shaders/solid.vert.spv` |
| `0x180536617` | `shaders/draw.comp.spv` |
| `0x18053662D` | `shaders/reset.comp.spv` |
| `0x180536644` | `shaders/empty.frag.spv` |
| `0x18053665B` | `shaders/copy.frag.spv` |
| `0x180536671` | `shaders/sky.frag.spv` |
| `0x180536686` | `shaders/bloom-extract.frag.spv` |
| `0x1805366A5` | `shaders/glass.frag.spv` |
| `0x1805366BC` | `shaders/stars.frag.spv` |
| `0x1805366D3` | `shaders/bloom-blur.frag.spv` |
| `0x1805366EF` | `shaders/filter.frag.spv` |
| `0x180536707` | `shaders/water.frag.spv` |
| `0x18053671E` | `shaders/metal.frag.spv` |
| `0x180536735` | `shaders/journal.frag.spv` |
| `0x18053674E` | `shaders/solid.frag.spv` |

25 paths. `gui-lighting.frag.spv` and `ssao.frag.spv` exist on disk (12344 and 8348 bytes, SPIR-V) but the strings `ssao` and `gui-lighting` are absent from the DLL. Whether anything loads them is **OPEN**. They are not the terrain shader.

## 2. Which bytes are the official 0.2.5 shader

The release folder’s unsuffixed `.spv` files have been edited after the archive snapshot of the same release hash. The DLL loads the unsuffixed name, so a live game using *this* release folder gets the edited file. The official module is the archive copy.

| File | SHA256 prefix | Date | Role |
|---|---|---|---|
| `game-lib\archive\c5c08b24…\shaders\solid.frag.spv` | `7FCB0AA1C6BCE633` | 2026-11-16 02:15 | **official 0.2.5** |
| release `solid.frag.spv.orig` | `7FCB0AA1C6BCE633` | 2026-10-29 16:15 | byte-identical to archive |
| release `solid.frag.spv.stock` | `3E306A21F1334F13` | 2026-11-16 10:02 | orig + **1 byte** at file off `0x58E0` (`0xAA` → `0x90`) |
| release `solid.frag.spv` (what the loader opens) | `166718ADF2449BA8` | 2026-11-28 14:19 | recompile, 5337 differing bytes vs orig |
| `publish-demo\…\solid.frag.spv` | `3E306A21F1334F13` | 2026-11-16 10:02 | matches `.stock`, not archive |

`solid.vert.spv`, `water.vert.spv`, and `stars.frag.spv` are **byte-identical** between archive and the release folder (`4AE699B0…`, `5CCE984B…`, `DC5F695C…`).

spirv-cross of official vs live `solid.frag`, after SSA-name normalization, differs in exactly two lines:

- official: `light *= (color.w * 0.5);`
- live: `light *= 1.0;` (decompiled as `float _762 = 1.0 * 1.0; light *= _762;`)
- official: `float t = clamp(viewPos.z / maxDist, 0.0, 1.0);`
- live and `.stock`: `float t = clamp(viewPos.z / maxDist, 0.0, 0.0);`

The 1-byte `.stock` vs `.orig` diff is the fog-clamp bound (decompile confirms; opcode-level proof of that single word was not re-done this pass — **INFERRED** from the 1-byte diff + the two decompiles, consistent with the operand-swap described in `.opencode-findings\nofog-shader-patch-2026-10-25.md`). The 11/28 file is a recompile that also drops the `color.w * 0.5` scale.

Same pattern for the other two fog shaders (release live vs `.orig`, and archive matches `.orig`):

- `sky.frag.spv` vs orig: 1 byte at `0x22D0`. Official decompile: `float y = clamp(0.8 - (fogPos.y * 2.0), 0.0, 1.0);`. Live: upper and lower bound both `1.0` (horizon haze forced off).
- `water.frag.spv` vs orig: 1 byte at `0x609C`. Official fog `t` clamp is `(0.0, 1.0)`; live is `(0.0, 0.0)`. Water `gradientT` clamp stays `(0.0, 1.0)` in both.

**Port the archive / `.orig` pair.** The live release file is a local nofog + light-scale rewrite, not the 0.2.5 look.

## 3. Terrain shader identity

**Terrain / solid voxels: `solid.vert.spv` + `solid.frag.spv`.**

Reflection (`spirv-cross --reflect` on the release `solid.vert.spv`, identical to archive):

- entry `main`, mode `vert`
- input location 0: `uvec4 inPos`
- input location 1: `vec4 inColor`
- no normal attribute, no UV attribute

Vertex body (release `solid.vert.spv`, decompiled; hash matches archive) reconstructs the face normal from `inPos.w`:

```
uint dim = inPos.w;
dim 0 → ( 1, 0, 0)
dim 1 → (-1, 0, 0)
dim 2 → ( 0, 1, 0)
dim 3 → ( 0,-1, 0)
dim 4 → ( 0, 0, 1)
dim 5 → ( 0, 0,-1)
else  → ( 0, 0, 1)   // initializer before the chain
```

Then `normal = normalize(normalMatrix * n)`, `worldPos = instanceMatrix * vec4(inPos.xyz, 1) + (instanceShift - cameraShift)`, `gl_Position = proj * view * worldPos`, `gl_Position.z -= parameters[instance].z_offset`.

`outColor = inColor * 2.0`, then `outColor *= parameters[instance].color`.

That layout is a cube-face voxel, not a skinned mesh. It matches terrain and also buildings/props that share the solid pipeline. It does **not** unpack `0x06000000 | halfByteRGB`. The packed word is decoded on the CPU before the vertex buffer is filled. Where that unpack writes `inColor` is **OPEN** in this pass (not in the shader). `FUN_1804f2fc0` is called from the lighting producer at VA `0x180179595`, but this pass did not decompile that call’s arguments, so it is not cited as the colour unpack.

Sibling passes, not the terrain surface shader:

- `water.vert.spv` / `water.frag.spv` — same `uvec4 inPos` face id, plus a height wave, then a water fragment.
- `foliage.vert.spv`, `leaves.vert.spv`, `details.vert.spv` — vegetation / detail meshes (larger vertex modules, separate paths).
- `metal.frag.spv`, `glass.frag.spv` — same shade family as solid (stock fog clamp `(0,1)` still present in the release copies; they were not in the 1-byte nofog set). Used for those materials, not the terrain pass name.
- `solid-shadow.vert.spv` — shadow caster for the same cubes (3084 bytes).

## 4. Decoded terrain logic (official)

Decompiled from archive-equivalent `solid.frag.spv.orig` via spirv-cross. Quotes below are from that decompile (`C:\Users\User\AppData\Local\Temp\opencode\cwo-shaders\solid_frag_spv_orig.glsl`). Live file matches except the two lines in §2.

### Vertex (`solid.vert.spv`)

1. Face normal from `inPos.w` (table above), transformed by the inverse-transpose of the instance matrix upper 3×3.
2. World position = instance matrix × `inPos.xyz` plus integer shift delta `(instance.shift - camera.shift)` as float. This is the fixed-point origin rebase, not a shader-side voxel unpack.
3. Clip = `proj * view * world`, then `gl_Position.z -= parameters.z_offset`.
4. Motion vector from unjittered current clip vs `prev_proj_view` × previous instance (locations 2). Not needed for a still viewer.
5. Colour = `inColor * 2.0 * parameters.color`.
6. Sun light (per vertex): Lambert `max(0, dot(n, lightDir)) * lightColor`, plus Blinn specular `pow(max(dot(n, half), 0), 10) * 0.5 * lightColor`. Spec strength `0.5` and shininess `10` are immediates, not uniforms.
7. Point lights: up to 16 indices per instance from SSBO binding 7 into a 256-entry SSBO binding 6. Radius is `point.color.w`. If `dot(v,v) < r*r`: `s = clamp((0.25 - dot(n, normalize(v))) * 4, 0, 1)`, `d = (1 - dist2/r^2)^2`, accumulate `color.xyz * s * d`.
8. Flat outputs: `glow`, `white`, `alpha`, `fog_strength` from the per-instance `Parameters` SSBO (binding 2, stride 48).

### Fragment (`solid.frag.spv` official)

`main` calls `shade(...)` with `shine = 1.0` (the 9-argument overload hardcodes the 10th argument to `1.0`).

1. **Alpha.** If `alpha >= 0`, use it. If negative, dither-discard against a 4×4 table and return 1:
   `const float _979[16] = float[](0.03125, 0.53125, 0.15625, 0.65625, 0.78125, 0.28125, 0.90625, 0.40625, 0.21875, 0.71875, 0.09375, 0.59375, 0.96875, 0.46875, 0.84375, 0.34375);`
   pixel = `ivec2(gl_FragCoord.xy) & 3`, index `(pixel.y * 4) + pixel.x`. `fade = clamp(-alpha - 1, 0, 1)`. Discard if `fade <= table[index]`.
2. **Shadow (optional for a port).** 5-cascade CSM, `shadowMaps[5]` at set 0 binding 5. Bias `max(0.00015 * (1 - dot(n, -dir)), 0.00015) * max(1, splitWidth/50)`. Shadow darkens sun light by `shadow_intensity * fade * shadow`, fade starts at half `max_shadow_distance`. Skip this for a first three.js port.
3. `light += ambient.xyz`.
4. **Official only:** `light *= (color.w * 0.5);` then `light += pointLight`. Vertex alpha (after the ×2 and material multiply) scales the sun+ambient term. Live 11/28 file deletes this.
5. If `world_color_encoding != 0`: `highlights = color.xyz * max(glow, 0) + surfaceColor(color, light) * max(shine - 1, 0)`, and `color.xyz = surfaceColor(color, light) * min(shine, 1)`. `surfaceColor` is `color * clamp(light, 0, 1)`. With `shine = 1`, highlights are just `color * glow`. Else (encoding == 0): `color.xyz *= clamp(light + glow, 0, 1) * shine`.
6. White wash: `color.xyz += (1 - color.xyz) * white`. Highlights multiplied by `max(1 - white, 0)`.
7. **Fog (official).** Verbatim from the orig decompile:

```
float maxDist = max(1.0, lightData.fog_distance);
float t = clamp(viewPos.z / maxDist, 0.0, 1.0);
float k = (2.0 * maxDist) / 1024.0;
float raw = 1.0 - exp((-k) * t);
float w = raw / (1.0 - exp(-k));
```

then

```
w += (clamp(lightData.dir.z, 0.0, 1.0) * ((w * w) - w));
w += (clamp(-lightData.dir.z, 0.0, 1.0) * ((1.0 - ((1.0 - w) * (1.0 - w))) - w));
color.xyz += (fog_color.xyz - color.xyz) * (w * clamp(fog_strength, 0.0, 1.0));
w *= w;
color.xyz += (sky - color.xyz) * w;
```

`viewPos = view * vec4(worldPos, 1)`. Day (`dir.z > 0`) pulls `w` toward `w²` (less fog). Night (`dir.z < 0`) pulls `w` toward `1 - (1-w)²` (more fog). Second mix is toward the sky colour computed below, weighted by `w²`. Live/stock force `t = 0`, so both mixes die.
8. Desaturate yz toward luma: `gray = dot(vec3(0.299, 0.587, 0.114), color)`, `color.yz = mix(gray, color.yz, 0.55)`. Same on highlights.
9. Contrast: `sceneContrast(c) = (b*b*(3 - b*2)) + max(c - 1, 0)` where `b = clamp(c, 0, 1)`. Applied to `clamp(color,0,1) + highlights`.
10. If `world_color_encoding != 0`, output rgb is `clamp(color / 2, 0, 1)` (`encodeWorldColor`). Motion vector copied to output location 1.

**INFERRED:** the shipping pipeline runs with `world_color_encoding != 0`, because `stars.frag.spv` (identical in archive and release) always does `decodeWorldColor` = `color * 2` on the TAA buffer before tone map. Not proven by a CPU store of the flag (that store was not traced).

## 5. UBO layout the shader actually reads

From `solid.vert` / `solid.frag` reflection. std140. Set 0.

**LightData, binding 4, 480 bytes**

| off | name | type |
|---|---|---|
| 0 | `light_view_proj` | `mat4[5]` |
| 320 | `color` | `vec4` (sun/key colour; `.xyz` used) |
| 336 | `ambient` | `vec4` |
| 352 | `dir` | `vec3` |
| 364 | `max_shadow_distance` | `float` |
| 368 | `csm_distances` | `vec4` |
| 384 | `shift` | `ivec3` |
| 396 | `world_color_encoding` | `uint` |
| 400 | `sky_color1` | `vec4` |
| 416 | `sky_color2` | `vec4` |
| 432 | `fog_color` | `vec4` |
| 448 | `sun_color` | `vec4` (`.w` is sun-disc strength) |
| 464 | `fog_distance` | `float` |
| 468 | `shadow_intensity` | `float` |
| 472 | `_pad1` | `vec2` |

`sky.frag` / `stars.frag` extend the tail: `star_visibility` then `bloom_amount` instead of `_pad1`. Same leading fields.

**Constants, binding 3, 484 bytes:** `view`, `proj`, `unjittered_proj`, `inverse_proj`, `inverse_proj_view`, `inverse_view`, `prev_proj_view` (7×mat4, 448 bytes), then `shiftX/Y/Z`, `prev_shiftX/Y/Z` (6×int), `time`, `prev_time`, `detail_view_distance`.

**SSBOs (vertex):** binding 0 `Transforms` stride 80 (`mat4` + 3 ints), binding 1 `PrevTransforms`, binding 2 `Parameters` stride 48 (`vec4 color`, `white`, `glow`, `z_offset`, `alpha`, `fog_strength`), binding 6 `PointLights[256]` stride 48, binding 7 `pointLightIndices`.

There is **no static LightData blob in `.rdata`**. Names `fog_distance`, `sky_color`, `world_color_encoding`, `shadow_intensity` do not occur as strings. The values are computed every frame from the daylight float.

## 6. CPU producer — what is proven, what is OPEN

Producer site (not a recovered function entry; no `int3` pad within 0x2000 bytes before it): VA `0x180179079`.

```
0x180179079: vmovss xmm0, dword ptr [rsi + 0x10151958]
```

That is the daylight float (same site cited as RVA `179079` in `.opencode-findings\daylight-native-0.2.5-c5c08b24.md`). Fractional part via `vroundsd` mode 9, then `+1` if negative (`1.0` double at VA `0x1804FB580`).

Piecewise curve into `xmm10`, constants in `.rdata`:

| VA | value | role (observed) |
|---|---|---|
| `0x1805124CC` | `0.041666667` | 1/24 |
| `0x1805124D0` | `0.020833334` | night hold value (1/48) |
| `0x1805124D4` | `0.95833331` | 23/24 |
| `0x1805124D8` | `0.083333336` | 2/24 |
| `0x1805124DC` | `0.91666669` | 22/24 |
| `0x1805124F8` | `-0.041666667` | |
| `0x1805124FC` | `0.3125` | dawn ramp scale |
| `0x1805124F0` | `-0.083333336` | |
| `0x1805124F4` | `0.83333337` | day span |
| `0x18050BA6C` | `0.33333334` | day ramp base and scale |
| `0x1805124E0` | `-0.91666669` | |
| `0x1805124E4` | `0.041666627` | dusk hour width |
| `0x1805124E8` | `0.35416669` | dusk ramp scale |
| `0x1805124EC` | `0.66666669` | dusk ramp base |

Observed branches (capstone, VA `0x1801790AA`–`0x1801791AA`):

- `frac < 1/24` or `frac >= 23/24`: curve = `0.020833334`
- `1/24 <= frac < 2/24`: `0.020833334 + ((frac - 1/24) / (1/24)) * 0.3125`
- `2/24 <= frac < 22/24`: `0.33333334 + ((frac - 2/24) / 0.83333337) * 0.33333334`
- `22/24 <= frac < 23/24`: `fract(0.66666669 + ((frac - 22/24) / 0.041666627) * 0.35416669)`

That curve is stored to `[rbp+0x360]` at `0x18017923A` and is the sun-phase input.

**Sun direction** (VA `0x180179603`–`0x1801796AE`), then stored to `.data` (no file bytes) at `0x18071E8FC`, `0x18071E900`, `0x18071E904`:

- `angle = phase * 2 * pi`, `pi` at VA `0x1804FE538` (`3.14159274`)
- `cosf` IAT slot `0x18054CA18`, `sinf` IAT slot `0x18054CA88` (both `api-ms-win-crt-math-l1-1-0.dll`). The second `cosf` call is the same angle again (compiler did not CSE).
- unit vector = `normalize(sin(angle), 0.2*cos(angle), -cos(angle))`. The `0.2` is VA `0x1804FE760`.
- each component is then multiplied by `(1 - 2*k)` before the store. `k` is `xmm14` at that point. **OPEN** what `xmm14` is (it was shuffled out of a vector in the colour block at `0x180179288`, `vshufps ..., 0xff`). The shader does **not** renormalize `lightData.dir`, so this scale is visible (`dot(normal, dir)`).

At phase 0.5, `angle = pi`, unit dir ≈ `(0, -0.196, 0.981)` before the `(1-2k)` scale (z up). At phase ≈ 0, unit dir ≈ `(0, 0.196, -0.981)` (sun below). **INFERRED** label “sun elevation”; the three stores are the only `sinf`/`cosf` results written in this block.

**Colour endpoints loaded in the same function** (vec4 at these VAs). They are lerp operands. Which LightData field each one becomes was **not** traced into the 480-byte UBO. Do not treat the names as proven.

| VA | vec4 | use observed |
|---|---|---|
| `0x1805128F0` | `(0.1, 0.1, 0.3, 0)` | `vmulps` at `0x1801792D2` |
| `0x180512900` | `(0.7, 0.7, 0, 1)` | added at `0x1801792DE` |
| `0x1804FBE50` | first float `0.6` | broadcast, subtracted, `vblendps` mask 4 at `0x1801792F3` |
| `0x180512910` | `(1, 0.7, 0.1, 1)` | lerp target at `0x180179305` |
| `0x180512920` | `(0.05, 0.05, 0.2, 1)` | lerp target at `0x180179337`; result `xmm11` stored to `0x18071E8DC` |
| `0x180512930` | `(-0.2, -0.1, 0, 0)` | `vmulps` at `0x180179350`, then `+ 0.5` (`0x1804FB6E8`) |
| `0x180512940` | `(0.2, 0.3, …)` | `vmovsd` lerp |
| `0x180512950` | `(0.15, 0.25, …)` | `vmovsd` lerp; 8 bytes stored to `0x18071E8EC` |
| `0x1804FBFD0` | `0.7` | scalar lerp, stored to `0x18071E8F4` |
| `0x180512980` | `(0.7, 0.7, 0.6, 1, 0.5, 0.5, 0.6, 1)` | ymm operand at `0x180179776` |
| `0x1805129E0` | `(0.8, 0.8, 0.6, 1, 0.4, 0.4, 0.6, 1)` | stored to `0x18071ECA0` at `0x18017A177` |
| `0x1805126A0` | `(0, 0, 1, 1, 0, 0.6, 1, 1)` | stored to `0x18071ECF0` at `0x18017A187` |

`0x18071E8DC` is in `.data` (`va=0x180586000`, vsize `0x1B4B00`, raw `0x15600` — the global has no file bytes). It is a scratch lighting struct, not the 480-byte UBO (sun dir sits at +0x20 from `0x18071E8DC`, while LightData.dir is at +352). The copy from this scratch into the UBO was **not** followed. **OPEN:** numeric defaults for `LightData.color`, `ambient`, `fog_color`, `sky_color1/2`, `sun_color`, `fog_distance` as the shader receives them.

Nearby distance-like immediates, field **OPEN** (loaded in the same function, not proven to be `fog_distance`):

- `1000.0` at `0x1804FB784`, added to `200.0` at `0x1804FE78C` (`0x180179A30`)
- `1024.0` at `0x180512270` (`0x180179F24` and `0x18017A1C9`)
- `2048.0` at `0x1804FBB40` (`0x180179F31`)
- `256.0` at `0x1804FB3C4`, `128.0` at `0x1804FF0C8`

The shader’s own fog constant `1024` in `k = 2*maxDist/1024` is an immediate in the SPIR-V, independent of these loads.

## 7. Sky, stars, water

### Sky — `sky.frag.spv` (official = archive / `.orig`)

Fullscreen triangle/quad, input `vec2 uv`. Not a mesh.

- `fogPos = ((uv * 2 - 1).xy) + (0, 2 * forward.z)` where `forward = -normalize(inverse_view[2])`.
- Vertical gradient: `t = clamp(0.2 - fogPos.y * 0.4, 0, 1)`, then hermite `t = 3t² - 2t³`. `sky = mix(sky_color2, sky_color1, t)`.
- Horizon haze (official): `y = clamp(0.8 - fogPos.y * 2, 0, 1)`, hermite, `sky = mix(fog_color, sky, y)`. Live file forces `y = 1`.
- Sun disc: project `dir * 100` through view/proj. If in front, `d = clamp(4 * dot(v, v), 0, 1)`, `d = 1 - d`, `d *= sun_color.w`, `d = 1 - d⁴`, `mix(sun_color.xyz, sky, d)`.
- Same luma desat (0.299/0.587/0.114, mix 0.55) and a contrast term, then `/ 2` encode.
- No cloud layer in this shader. No star field here.

### Stars — `stars.frag.spv` (archive == release)

Composite, not a sky mesh. Samples `taaColor`, decodes `* 2`, adds bloom if `bloom_amount > 0`, and if `worldDepth >= 0.999999` adds `nightStars`:

- skip if `star_visibility <= 0.001`
- view ray from `unjittered_proj`, octahedral map × 340
- cell hash, keep if `random.x <= 0.025` (~2.5% of cells)
- disc radius `mix(0.025, 0.05, random.z)`, brightness `mix(0.55, 1, random.y)`
- horizon fade `smoothstep(0.04, 0.23, direction.z)`
- then a shoulder tone map (peak above 0.9 compressed)

Stars are shader-driven. Clouds are **not** in `sky.frag` or `stars.frag`. **OPEN** whether clouds are a mesh/particle pass (`draw.comp.spv` is 29180 bytes and was not decoded this pass).

### Water — not terrain, but the shader the task asked about

`water.vert.spv` (archive == release). Same face-id position. Height, baked:

```
height = -0.2 + 0.1 * (cos(time*4 + ((x + shiftX%32) / 16) * pi)
                      + sin(time*4 + ((y + shiftY%32) / 16) * pi))
```

Applied to `worldPos.z` before the camera-shift add. Lighting normal is then forced to `(0,0,1)` (the face normal is kept separately as `outSurfaceNormal`). `outWhite = 0`, `outGlow = 0`, `outFogStrength = 1`, `outAlpha = detail_alpha` (smoothstep on `length(worldPos.xy)` vs `detail_view_distance`, fade starts at 0.8×). `outColor = inColor * 2` (no Parameters buffer).

`water.frag` official fog `t` matches solid. Extra, left intact by the 1-byte patch:

- colour is **not** the vertex colour. `gradientT = clamp(viewPos.z / max(1, fog_distance), 0, 1)`, `s = smoothstep(0, 1, log2(1 + 15*gradientT) / 4)`, `color = mix(sky_color2, sky_color1, s)`.
- shadow darkening uses `0.5 * shadow_intensity` (solid uses `1.0 *`).
- `light *= vertex_light` (not `color.w * 0.5`).
- transmittance `exp(-0.12 * thickness)` against `sceneDepthBeforeWater`, or the view-space length if the camera is under the surface (`dot(worldPos - cam, surfaceNormal) > 0`).
- ripple gradient is a hash (`1597334677`, `3812015801`, …) — glint, not the terrain colour.

## 8. three.js `ShaderMaterial` port plan

Use the **official** formulas (§4), not the 11/28 file. Output straight to the canvas: do **not** apply `encodeWorldColor` (`/2`) unless you also run the stars decode. Skip CSM, point-light SSBOs, and motion vectors for the first port.

### Attributes (terrain)

| game | three.js |
|---|---|
| `inPos.xyz` (`uvec4`, used as float) | `vec3 position` (local voxel corner) |
| `inPos.w` face 0..5 | `uint faceId` (or bake a `vec3 normal` on the CPU and drop the table) |
| `inColor` | `vec4 color` — already unpacked. Apply the ×2 in the vertex shader, not on the CPU, or the `color.w * 0.5` light scale changes. |

### Uniforms (minimum)

```
mat4 view, proj;
mat4 model;                 // one draw per chunk, or an instanced mat4 attribute
vec3 instShift, camShift;   // integer origin rebase, as float
vec3 lightDir;              // LightData.dir, do not normalize (length matters)
vec3 lightColor;            // LightData.color.xyz
vec3 ambient;
vec3 fogColor, skyColor1, skyColor2, sunColor;
float sunDisc;              // sun_color.w
float fogDistance;
float white, glow, alpha, fogStrength, zOffset;
vec4 materialColor;         // Parameters.color; terrain default is OPEN (likely 1,1,1,1 — not proven)
```

Until the UBO upload is traced, drive the colours from the `.rdata` endpoints in §6 as a starting palette and tune: night-blue `(0.05, 0.05, 0.2)`, warm `(1, 0.7, 0.1)`, mid `(0.7, 0.7, 0)`. That mapping is a **port guess**, not a proven binding. Sun direction formula in §6 is proven up to the `(1-2k)` scale.

### Vertex (terrain)

```
const vec3 FACE[6] = vec3[6](
  vec3(1,0,0), vec3(-1,0,0), vec3(0,1,0), vec3(0,-1,0), vec3(0,0,1), vec3(0,0,-1));
vec3 n = FACE[faceId];
vec3 world = (model * vec4(position, 1.0)).xyz + (instShift - camShift);
gl_Position = proj * view * vec4(world, 1.0);
gl_Position.z -= zOffset;
vColor = color * 2.0 * materialColor;
vNormal = normalize(mat3(model) * n);          // exact game uses inverse-transpose
vWorld = world;
float ndotl = max(0.0, dot(vNormal, lightDir));
vec3 viewDir = normalize(camPos - world);
vec3 halfDir = normalize(lightDir + viewDir);
vSun = lightColor * ndotl
     + lightColor * (0.5 * pow(max(dot(vNormal, halfDir), 0.0), 10.0));
```

`camPos` is `inverse(view)[3].xyz` in the game (`inverse_view[3]`).

### Fragment (terrain, official, no shadows)

```
vec3 light = vSun + ambient;
light *= vColor.w * 0.5;                      // DELETED in the 11/28 file; keep for 0.2.5
vec3 rgb = vColor.xyz * clamp(light, 0.0, 1.0);   // encoding != 0 path, shine = 1
rgb += (1.0 - rgb) * white;
vec4 viewPos = view * vec4(vWorld, 1.0);
float maxDist = max(1.0, fogDistance);
float t = clamp(viewPos.z / maxDist, 0.0, 1.0);
float k = (2.0 * maxDist) / 1024.0;
float w = (1.0 - exp(-k * t)) / (1.0 - exp(-k));
w += clamp(lightDir.z, 0.0, 1.0) * (w*w - w);
w += clamp(-lightDir.z, 0.0, 1.0) * ((1.0 - (1.0-w)*(1.0-w)) - w);
rgb = mix(rgb, fogColor, w * clamp(fogStrength, 0.0, 1.0));
vec3 sky = skyColor(vUv);                      // same function as sky.frag, or a uniform if you draw sky separately
rgb = mix(rgb, sky, w*w);
float gray = dot(vec3(0.299, 0.587, 0.114), rgb);
rgb.yz = mix(vec2(gray), rgb.yz, 0.55);
vec3 b = clamp(rgb, 0.0, 1.0);
rgb = b*b*(3.0 - b*2.0) + max(rgb - 1.0, 0.0);
```

`viewPos.z` sign: the game’s view matrix produces a positive `viewPos.z` in front (the fog clamp is against 0..1 of `viewPos.z / maxDist`, and the shadow test is `viewPos.z < max_shadow_distance`). three.js default view looks down **−Z**. Either build `view` to match (camera looks +Z) or use `-viewPos.z` / distance. **Do not** assume three.js clip space matches; this is the one place a naive paste will invert fog. Verify with one known chunk before trusting the fog curve.

Alpha: write `alpha` if `>= 0`. If you need the distance fade, port the 4×4 table and `discard`.

### Sky pass

Second `ShaderMaterial` on a fullscreen triangle. Copy `skyColor` + `applySun` from official `sky.frag` (§7). Stars: only on pixels whose depth is the clear value, gated by `star_visibility`. No cloud function to port from these two shaders.

### Water (if the viewer needs it)

Separate material. Same vertex position/face, add the height function, force shading normal to +Z, colour from the sky gradient (`log2` smoothstep), extinction `exp(-0.12 * thickness)`. Fog `t` formula same as terrain.

## 9. OPEN

- CPU unpack of `0x06000000 | halfByteRGB` into `inColor`. Not in the shader.
- Which §6 vec4 is `LightData.color` / `ambient` / `fog_color` / `sky_color1` / `sky_color2` / `sun_color`, and the runtime `fog_distance` / `shadow_intensity` / `world_color_encoding`.
- The `(1-2k)` sun-direction scale factor’s source.
- Whether `gui-lighting.frag.spv` and `ssao.frag.spv` are loaded at all (no path string).
- Clouds, if any, are not in `sky.frag` or `stars.frag`. `draw.comp.spv` not decoded.
- Function entry of the lighting producer (site `0x180179079` only).
- three.js view-space Z sign vs the game’s (must be checked on a real chunk).

## Tool notes

- No `tools.rea.*`. No Ghidra this pass; lighting constants came from capstone on the verified DLL plus spirv-cross on the `.spv` files.
- `fxc` was not used. `dxc` is present but these modules are SPIR-V, not DXIL.
