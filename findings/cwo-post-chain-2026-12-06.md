# Cube World Omega 0.2.5 — POST CHAIN DECODED (TAA, bloom, tonemap, present)

Date: 2026-12-06. Target: `game-lib\releases\c5c08b24…\cubeworld-avx2.dll` (SHA256 `574fe21b…`, base `0x180000000`) + its loose SPIR-V in `shaders\`.
Method: spirv-cross (`--vulkan-semantics`, VulkanSDK 1.4.363.1; decompiles cached at `C:\Users\User\AppData\Local\Temp\opencode\cwo-post-shaders\*.glsl`), capstone scans (`re\postchain_xref2.py`, `re\postchain_recorder_scan.py`, `re\postchain_ctx_scan.py`), Ghidra headless read-only on project `cwo025` (`re\ghidra025-safe.ps1`; dumps `re\decomp\FUN_18026de90.pscan.txt`, `re\decomp\postchain_creators.pscan.txt`, `re\decomp\post_recorders.pscan.txt`). No `tools.rea.*`.

Resolves the OPEN item from `.opencode-findings\cwo-terrain-shaders-2026-12-04.md` §7/§9: "TAA history 0.95?, bloom extract peak 0.75, tone map, the half-range color/2 store — order + constants. Confirm FXAA/SSAO absent." → **All confirmed; TAA history is 0.95; bloom threshold 0.75→smoothstep 1.2; tonemap = shoulder knee 0.9/range 0.1 inside stars.frag; FXAA absent; SSAO shader exists on disk but is NEVER loaded.**

---

## 1. Shader inventory (release `shaders\`, 27 .spv + 4 companion files)

| file | bytes | role (VERIFIED from decompile) |
|---|---|---|
| `fullscreen.vert.spv` | 1360 | fullscreen triangle used by EVERY post pass (`vkCmdDraw(cb,3,1,0,0)`); verts (-1,-1),(3,-1),(-1,3), uv (0,0),(2,0),(0,2) |
| `filter.frag.spv` | 6012 | **TAA resolve** (see §3.2) |
| `bloom-extract.frag.spv` | 3360 | **bloom bright-pass** @ 1/4 res (see §3.3) |
| `bloom-blur.frag.spv` | 2764 | **separable blur**, axis via push constant (see §3.4) |
| `stars.frag.spv` | 9556 | **composer + tonemapper**: taaColor×2 decode + bloom add + night stars + shoulder tonemap (see §3.5). Name is misleading — it is the final world-layer composite |
| `copy.frag.spv` | 2320 | **present/HUD compositor**: layer blend + linear→sRGB (see §3.6) |
| `empty.frag.spv` | 180 | empty stub (`void main(){}`) — depth/mask placeholder |
| `sky.frag.spv` (+.orig) | 9720 | skybox into world-color buffer (decoded previously, terrain-shaders §7) |
| `solid.frag.spv` (+.orig/.stock) | 27120 | main terrain/material fragment (previously decoded) |
| `water.frag.spv` (+.orig) | 36908 | water fragment |
| `glass.frag.spv` / `metal.frag.spv` / `journal.frag.spv` | 27032/27144/27396 | material/UI fragment variants |
| `solid.vert/journal.vert/water.vert/foliage.vert/leaves.vert/details.vert` | 13–18 K | world vertex stages |
| `solid-shadow/foliage-shadow/leaves-shadow/water-foliage-shadow.vert` | 3–6 K | 4 shadow caster vertex stages |
| `draw.comp.spv` | 29180 | **NOT post** — GPU indirect-draw generation + point-light selection culling (fully decoded this pass: frustum-sphere test vs 36 planes, top-16 point lights per instance via score insertion sort, atomicAdd into per-buffer draw counters, cascades CSM0..CSM4 with cull radii ×0.05, ×0.1, ×0.2, ×0.4, ×0.8, ×1.6). Previously OPEN as "clouds?" — **no clouds in it** |
| `reset.comp.spv` | 3972 | **NOT post** — zeroes the draw-count buffers for the indirect pipeline |
| `ssao.frag.spv` | 8348 | **DEAD ASSET** — see §4 |
| `gui-lighting.frag.spv` | 12344 | **DEAD ASSET** — string `gui-lighting` absent from DLL (matches terrain-shaders §2 finding) |

DLL shader-path table (`.rdata`, VAs verified): exactly **25 paths**, `0x1805364E7`–`0x18053674E`. It contains **no** `ssao.frag.spv`, **no** `gui-lighting.frag.spv`, and no fxaa/tonemap/post shaders of any kind. Capstone rip-relative scan of all 1.13 M decoded instructions found refs to exactly these 25 (all inside init `FUN_18026DE90`, sites `0x180270803`–`0x180271AAD`).

## 2. Pipeline creation & storage map (init `FUN_18026DE90`, gfx object = param)

cout labels → creator functions (from `re\decomp\FUN_18026de90.pscan.txt` lines 2988–3039):

| label | creator | stores |
|---|---|---|
| `create_compute_pipelines` | `FUN_180274F50` | reset/draw comp pipelines |
| `create_voxel_pipeline` | `FUN_1802752C0` | world-material pipelines (`[gfx+0x1AFC8+i*0x18]` array etc.) |
| `create_sky_pipeline` | `FUN_180276490` | sky pipeline(s) |
| `create_shadow_map_pipeline` | `FUN_180276720` | shadow casters |
| `create_filter_pipeline` | `FUN_180276E10` | **TAA**: layout `[gfx+0x11480]`, pipeline handle `[gfx+0x1B190]` (flag `0x1B198`) |
| *(unlabeled)* gated `if (*(char*)(gfx+0x849)=='\x01')` | `FUN_1802770F0` | **bloom**: shared layout `[gfx+0x114A0]` (has one 8-byte FRAGMENT-stage push-constant range, stage mask `0x10`), pipeline #1 handle `[gfx+0x1B1A8]` (frag module `[gfx+0x1AC80]`), pipeline #2 handle `[gfx+0x1B1C0]` (frag module `[gfx+0x1AC98]`) |
| *(unlabeled, unconditional)* | `FUN_180277490` | **stars/compose**: layout `[gfx+0x114C0]` (3 samplers + 2 UBOs = stars.frag's exact binding count), handle `[gfx+0x1B1D8]` (flag `0x1B1E0`) |
| `create_copy_pipeline` | `FUN_180277780` | **copy/present**: Presentation UBO object `[gfx+0x1A700]` (16 bytes = `uvec4 presentation`), layout `[gfx+0x114E0]`, handle `[gfx+0x1B1F0]` |

The `+0x849` byte gate wraps BOTH the bloom module registration (line 2789) and the bloom pipeline creation (line 3028) — this is the user bloom enable flag (preferences key `bloom_amount` @ `.rdata 0x53605F`; CLI `--bloom` @ `0x536E1B`). Numeric default of `bloom_amount`: **OPEN** (config parse not traced).

Two layers built after pipelines: `_world_layer` (`FUN_180284970`, arg 0) and `_hud_layer` (`FUN_180286700`, arg 1) — cout strings `"creating layers"`, `"_world_layer ok"`, `"_hud_layer ok"` (lines 3041–3060).

## 3. PASS ORDER + CONSTANTS (the deliverable)

Per-frame recorder: **`FUN_18028CAC0`** (~25.8 KB; near-twin `FUN_180292FC0` ~26.5 KB exists — second scene variant, e.g. alternate view/screenshot path; same tail order). Dump: `re\decomp\post_recorders.pscan.txt` lines 44–3687. Deobfuscated tail, in code order (line refs into that dump):

```
[scene passes …indirect voxel batches, shadows, sky — before line 3323]
barrier                                                        (3323)
1. TAA resolve      pipeline [gfx+0x1B190]                     (3354–3362)
   render-to: history ping-pong, selected by frame parity:
     target = *(frameData + ((~parity & 1) * 0x1A) + 0x2A)     (3355)
   descriptors: current color, prev history, motion vectors    (3334–3353)
   vkCmdDraw(cmd, 3, …)  fullscreen triangle
barrier COLOR_ATTACHMENT write → fragment read                 (3377)
2. if (frameFlag[2]==0 && bloomEnabled[gfx+0x849]):            (3378–3379)
   viewport/scissor := (w>>2, h>>2)  — QUARTER RESOLUTION      (3380–3394)
   a. bloom EXTRACT  pipeline [gfx+0x1B1A8], no push consts    (3437–3446)
      writes buffer pair slot [gfx+0x116D8 + frame*stride]
   barrier                                                    (3462)
   b. bloom BLUR-H  pipeline [gfx+0x1B1C0], pushConst vec2 axis=(step,0)  (3513–3525)
      writes [gfx+0x11758 + …], reads previous buffer          (3526–3541)
   barrier                                                    (3541,3557)
   c. bloom BLUR-V  pipeline [gfx+0x1B1C0] AGAIN, axis=(0,step) (3585–3598)
      writes [gfx+0x117D8 + …]                                 (3559)
   restore full-res viewport/scissor                           (3615–3616)
3. COMPOSE (stars.frag)  pipeline [gfx+0x1B1D8]                (3661–3669)
   descriptor ctx [gfx+0x1A770 + frame*0x68]; full-res;
   bind taaColor + bloomColor + worldDepth + LightData + Constants
[then HUD layer draws into hud texture; finally present:]
4. PRESENT recorder FUN_18027DAC0 ("Failed to record present Command Buffer!")
   copy pipeline [gfx+0x1B1F0], layout [gfx+0x114E0],
   descriptor set = prebuilt ctx [gfx+0x1A648 + frameIdx*0x68]  (8649)
   renders INTO swapchain image [gfx+0x1B220 + imageIdx*8],
   fullscreen triangle                                          (8648–8654)
```

Note the two identical `0x1B1C0` binds prove H and V are the SAME pipeline differentiated only by the `axis` push constant — one blur iteration per axis, **no mip pyramid, single 1/4-res scale**. Three distinct quarter-res buffers (extract-out, blurH-out, blurV-out), not in-place ping-pong.

### 3.1 Half-range encoding (the "/2 store") — CONFIRMED end to end
- `solid.frag`/`sky.frag` encode: `clamp(color/2, 0, 1)` at store (terrain-shaders §4 step 10).
- `bloom-extract`: `decodeWorldColor(c) = c*2` on input, `encodeWorldColor(c) = clamp(c/2,0,1)` on output.
- `stars.frag`: `taaColor*2` decode, `bloomColor*2` decode, then operates/tone-maps in FULL range, outputs **without re-encoding** (final buffer holds linear [0,1]-ish values up to 1.0 after the tonemap shoulder).
- So `world_color_encoding != 0` in the shipping build — the prior INFERRED (terrain-shaders §4) is now corroborated by three independent shaders + this chain.

### 3.2 TAA resolve — `filter.frag` (bindings: 0 colorBuffer, 1 prevBuffer, 2 motionVectorBuffer, 3 Constants{view..prevProj, shifts, time})
Exact algorithm (decompile lines 28–101 of `filter.frag.glsl`):
1. `prevUV = uv + motionVec.xy` (motion from G-buffer, solid.frag out-location 1); margin `0.01`; outside → `blendFactor = 0`.
2. 3×3 neighborhood min/max over **premultiplied** color `rgb*w` (w = coverage alpha channel).
3. History = `texture(prevBuffer, clamp(prevUV))`, premultiply by its w, `clamp(hist, minColor, maxColor)` (classic neighborhood clamp).
4. **`blended = mix(currentPremul, clampedHistoryPremul, 0.95)`** ← THE history factor: **0.95 toward history** (line 79: `float blend_Factor = 0.949999988079071044921875;`). Outside screen → 0.0 (fresh).
5. If `blended.w < 1e-6` → rgb=0 else `rgb /= w` (demultiply); store.
No luminance variance / no yCoC — plain neighborhood-clamped exponential accumulation at fixed 0.95. Jitter lives in `unjittered_proj` vs `proj` in Constants (per-frame subpixel jitter fed to projection).

### 3.3 Bloom extract — `bloom-extract.frag` (binding 0 `worldColor`), runs @ 1/4 res
Per tap (4×4 box, offsets `(x,y)-1.5` texels, x,y ∈ 0..3):
```
peak   = max(rgb)
excess = max(peak - 0.75, 0.0)
weight = smoothstep(0.75, 1.2, peak)          // 1.2000000476837158203125
contrib = rgb * (excess * weight) / max(peak, 1e-5)
```
Average 16 taps (`*0.0625`), decode ×2 in / encode `/2` clamp01 out. **Threshold 0.75 (knee soft-ramps to full at 1.2).** Note the `/2` clamp: scene HDR above 2.0 clips inside the bloom buffer.

### 3.4 Bloom blur — `bloom-blur.frag` (binding 0 `extractedColor`, push constant `vec2 axis` @stage FRAGMENT, 8 bytes, offset 0)
9 symmetric taps along `axis/texSize`, weights (exact):
```
center 0.227026998996734619140625
±1     0.19459499418735504150390625
±2     0.121622003614902496337890625
±3     0.054053999483585357666015625
±4     0.01621600054204463958740234375
```
(linear-sampling Gaussian, sums to 1.0000…). Operates directly on the /2-encoded buffer (no decode inside). CPU pushes `axis=(step,0)` then `(0,step)`; `step` is computed from screen dims with `.rdata` constants `0.75` (`0x1804FE5A0`), `3.0` (`0x1804FBFC8`), `2160.0` (`0x180516C30`) in an inlined-SIMD max/select — **exact scalar formula OPEN** (INFERRED: unit texel steps possibly scaled/clamped ≥ some floor; visually a modest ±4-texel-at-¼-res glow ≈ ±16 px full-res).

### 3.5 Composer + tonemap — `stars.frag` (bindings 0 taaColor, 1 worldDepth, 2 Constants, 3 LightData, 4 bloomColor)
```
c = taaColor.rgb * 2                                   // decode
if (LightData.bloom_amount > 0):
    c += (bloomColor.rgb * 2) * (1.0 * bloom_amount)   // additive; strength const-folded 1.0
if (texelFetch(worldDepth).x >= 0.999999):             // sky pixels only
    c += nightStars(uv)                                // octahedral hash field (§below)
// shoulder tonemap, applied to ALL pixels:
peak = max(rgb)
if (peak > 0.9):
    e = peak - 0.9
    mapped = 0.9 + (0.1*e)/(e + 0.1)                   // knee 0.9, range 0.1, asymptote 1.0
    c *= mapped/peak                                    // hue-preserving
out = vec4(c, taaColor.a)                               // NO /2 re-encode
```
**THE tonemap = that 0.9-knee shoulder** (constants `0.89999997615814208984375` / `0.100000001490116119384765625` exact, lines 93–104). Everything below 0.9 passes through untouched — it is NOT a full-curve tonemapper; global contrast comes from solid.frag's `b²(3−2b)+max(c−1,0)` scene-contrast step (terrain-shaders §4 step 9) and the sRGB transfer at present.
Stars block (only where depth≈1, `star_visibility>0.001`): octahedral dir ×340, cell keep-prob 0.025, disc radius `mix(0.025,0.05,rnd.z)`, brightness `mix(0.55,1,rnd.y)`, horizon fade `smoothstep(0.04,0.23,dir.z)`, AA `max(fwidth*0.5, 0.008)`.

### 3.6 Present — `copy.frag` (bindings 0 colorBuffer1, 1 colorBuffer2, 2 Presentation `uvec4`)
```
out = c1                                             // world layer result
if (presentation.x != 0): out += (c2 - out) * c2.w   // == mix(world, hudLayer, hudAlpha)
if (presentation.y != 0):                            // linear -> sRGB transfer
    out = mix(c/12.92, ((c+0.055)/1.055)^2.4, c > 0.04045)   // per-channel, constants exact
```
`presentation.x/y` are written per frame into the 16-byte UBO at `[gfx+0x1A700]`; the recorder that fills them was not isolated (**flag semantics INFERRED**: x = layer-2 blend enabled, y = do sRGB encode because the swapchain format is non-sRGB SDR; both plausibly always-on in normal play). The present CB also transitions the swapchain image (`0x400→0x2000` barrier = PRESENT_SRC) and its error strings confirm role: `"Failed to record present Command Buffer!"` (dump line 8673).

### 3.7 What is NOT there
- **FXAA: absent.** No shader file, zero case-varied string hits in the DLL. Antialiasing = TAA only (+ MSAA-less forward rendering).
- **SSAO: dead asset.** `ssao.frag.spv` (8348 B) decodes fine (64-sample kernel UBO, radius/bias/intensity, `bias = 0.01 + viewDepth/2048`, `pow(1-occ, intensity)`), but the DLL never references it — no `ssao`/`SSAO`/`Ssao` bytes anywhere, and the 25-entry path table omits it. Same for `gui-lighting.frag.spv`. Neither runs in 0.2.5.
- No DOF, no motion blur, no vignette, no chromatic aberration, no explicit exposure/gamma LUT anywhere in the chain.

## 4. Viewer spec (`web/js/terrain-shader.js`, direct-to-canvas)

Game frame = `sRGB( tonemap_shoulder( decode(taa) + bloom_amount·decode(blur(extract(decode? …))) + stars ) )`. Minimal faithful subset, in order:

1. **Scene color** stays as already produced (fog/desat/contrast + `color/2` encode — terrain-shaders findings unchanged). Work in the decoded (×2) domain internally.
2. **TAA — skip, replace with SSAA.** Without a framebuffer chain you cannot ping-pong history; the static viewer loses nothing except edge shimmer. If a second canvas/pass is ever added, the exact recipe is §3.2 (history 0.95, 3×3 premultiplied min/max clamp, margin 0.01, demultiply at end).
3. **Bloom (recommended, cheap even on one canvas — do it in a small offscreen):**
   - downsample to ¼ res; per-tap `excess= max(peak-0.75,0)`, `w=smoothstep(0.75,1.2,peak)`, `contrib=rgb*excess*w/max(peak,1e-5)`, average 4×4 (offset −1.5..+1.5), clamp `result/2` to [0,1] (mirror the game's clip-at-2.0 quirk or skip the /2 round-trip and stay linear — visually equivalent below 2.0).
   - separable 9-tap blur, weights of §3.4, H then V, ±1 texel at ¼ res. INFERRED approximation of the CPU `step` constant; tune spread against reference screenshots (candidates 1× vs 3× texel).
   - **add** `bloom * bloom_amount` to the scene (default `bloom_amount` OPEN — preferences key exists; start ~0.25 and match screenshots; the shader multiplies by 1.0 so amount IS the whole control).
4. **Tonemap (always, it changes every bright pixel):**
   `peak=max(r,g,b); if(peak>0.9){ e=peak-0.9; c *= (0.9 + 0.1*e/(e+0.1))/peak }`
5. **Final encode:** apply the sRGB transfer function of §3.6 to the canvas output ONLY IF the canvas is treated as sRGB and your intermediate math was linear — i.e. today's viewer probably wants `sRGB(tonemapped)`; if it currently writes gamma-ish values directly, switch to exact `mix(c/12.92, ((c+0.055)/1.055)^2.4, c>0.04045)`.
6. Stars at night = optional garnish (§3.5 block); journal/HUD overlay = the `mix(world, hud, hudA)` of §3.6.

Cannot be done without FB chain: true TAA history, exact bloom clipping behavior across >2.0 HDR, per-frame motion reprojection. Acceptable approximations: SSAA for TAA (tagged), single-canvas bloom via offscreen ¼-res pass (standard), `bloom_amount` tuned per screenshot (OPEN).

## 5. Verdict on the prior OPEN list
| prior question | answer | evidence |
|---|---|---|
| TAA history 0.95? | **YES, 0.95 toward history** | `filter.frag.glsl:79` `blend_Factor = 0.949999988079071044921875` |
| bloom extract peak 0.75? | **YES** threshold 0.75, smoothstep ramp to 1.2 | `bloom-extract.frag.glsl:16-17` |
| tone map? | **Shoulder knee 0.9, range 0.1** in stars.frag; plus scene-contrast in solid.frag; sRGB at present | `stars.frag.glsl:93-104`, `copy.frag.glsl:26` |
| half-range /2 store? | **Confirmed at encode (solid/sky), decode (extract/stars), re-encode (extract out)**; final compose does NOT re-encode | §3.1 |
| order? | scene → **TAA → extract(¼) → blurH → blurV → compose(stars+tonemap) → present(copy+sRGB)** | recorder `FUN_18028CAC0` lines 3354–3669 + present `FUN_18027DAC0` |
| FXAA/SSAO absent? | **FXAA absent entirely; SSAO on disk but never loaded (dead asset), same for gui-lighting** | string scans + 25-path table §1 |

## 6. OPEN
- `bloom_amount` default value & where `--bloom`/preferences set `[gfx+0x849]` (config parser not traced).
- Exact scalar formula for the blur `axis` step (CPU SIMD blob; constants 0.75 / 3.0 / 2160.0 identified, combination unresolved) — viewer uses ±1 texel INFERRED.
- `frameParam[2]` meaning (gates the whole bloom block in the recorder; `param_2[2]!=0` skips bloom but keeps compose) — likely a "no-post"/photo/low-spec flag, name unknown.
- `presentation.x/y` writer (per-frame UBO fill site not isolated); semantics INFERRED above.
- Twin recorder `FUN_180292FC0` exact purpose (second view path) — same post order observed via its identical tail refs (scan output).
- Whether bloom-extract's input view is the TAA-resolved buffer or raw scene color (descriptor views prebuilt per frame at `[gfx+0x1A840+…]`; code order says extract runs AFTER TAA resolve, data-dependency-wise resolved is the sane wiring — **INFERRED resolved**).

Tooling artifacts: decompiles `C:\Users\User\AppData\Local\Temp\opencode\cwo-post-shaders\*.glsl` (all 27); scanners `re\postchain_xref2.py`, `re\postchain_recorder_scan.py`, `re\postchain_ctx_scan.py`; Ghidra dumps under `re\decomp\`.