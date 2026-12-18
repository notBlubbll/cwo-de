# CWO 0.2.5 minimap / open-map render trace — mechanism, camera, labels, frame

Build: `game-lib\releases\c5c08b24fcc63a692445e9623a882440ca13b6da9241eeea74af5aed95f5c8f2\cubeworld-avx2.dll`,
SHA256 `574FE21BAA2BCE757832DE126ED57941C45433EE96FCED25EE6D7023B75C8F17` (Get-FileHash verified this session).
Ghidra project `re\ghidra-proj\cwo025`. All VAs in that DLL (image base `0x180000000`).

## 0. Verdict

**The minimap/open map is a LIVE 3D RENDER of CPU-baked mesh tiles, not a texture and not a 2D colour composite.**
Each discovered tile is baked on a worker thread into a 37×37 padded height grid + per-cell RGB plane, meshed on
the CPU into ordinary vertex/index data, pushed into the SAME Vulkan mesh-slot pool the 32³ terrain chunks use,
and drawn as instanced geometry through a **dedicated shader pair `journal.vert`/`journal.frag`** (the engine's
"book/journal" pipeline) with a book-space rectangle clip. Hillshade = real sun/ambient shading of the meshed
relief plus baked vertex colours. POI pins and all text labels are **billboard string-sprites** published through
the engine's sprite/instance registrar; region/place names are **generated client-side** from per-biome syllable
tables. The white frame + vignette are NOT in the journal shaders (see §6, OPEN).

Visual proof: `.opencode-findings\minimap-discovery-025.png` ("Revealed minimap/open map" quadrants show the
meshed tile field floating in void under a tilted perspective camera, with text-sprite labels `TAROTH PEAK`,
`HELMHOLD PLAINS` lying on the tiles).

---

## 1. Entry point and arguments

UI tick `FUN_180174520` calls `world_map::draw` = `FUN_1804b3fe0` (`0x1804b3fe0`–`0x1804be2f9`) at exactly one
direct site, `0x180181067` (matches the older note "UI calls world_map::draw at RVA 0x181067"):

```
180181067: call     0x1804b3fe0
```

Mangled receiver recovered from `re\minimap-decomp\decomp-draw-big.txt:1125`:

> `_void___cdecl_plasma::world_map::draw(int,int,int,int,float,struct_w::vec3<float>_const&___ptr64,float,double,double,float,unsigned_int,bool,struct_plasma::replicated::area_exploration_buffer_const&___ptr64,unsigned___int64,struct_plasma::inventory_const&___ptr64,class_w::array<struct_w::vec3<unsigned_int>,32>_const&___ptr64,class_w::array<struct_plasma::travel::account_reference,32>_const&___ptr64,class_w::array<struct_plasma::world_map_entity_info,8>_const&___ptr64,bool,enum_plasma::it,bool,unsigned_int,unsigned_int,class_plasma::scheduler::world_thread_pool&`

Argument setup disassembly `0x180180ee0`–`0x180181067` (temp `\...\opencode` runs; key lines verbatim):

```
180180f06: lea      r14, [rsi + 0x101935ac]     ; typed marker bank (8 entries)
180180f0d: lea      r15, [rsi + 0x10192588]     ; 32 identity records
180180f14: lea      r12, [rsi + 0x10192408]     ; 32 player-marker XYZ
180180f2c: lea      rsi, [rsi + 0x100ed300]
180180f33: vmovss   xmm1, dword ptr [r8 + 0x109027c0]   ; heading/yaw float
180180f3c: vmovaps  xmm2, xmmword ptr [r8 + 0x109027f0] ; map centre vec3 (+pad)
180180fa2: vmulss   xmm4, xmm7, dword ptr [r8 + 0x109027e8]  ; zoom -> px/unit scale
180180fc2: mov      dword ptr [rsp + 0xb8], r10d         ; game+0x10902830
180180fca: mov      dword ptr [rsp + 0xb0], ecx          ; game+0x1090282c
```

So draw receives: viewport dims (two ints, `game+0x10902830/0x1090282c`), map centre `vec3` (`game+0x109027f0`),
heading float (`game+0x109027c0`), a zoom-derived px-per-unit float (`game+0x109027e8` scaled), the replicated
exploration buffer, inventory, the 32/32/8 marker banks (semantics already proven in
`OMEGA-025-PLAYER-MAP-MARKERS.md:13-15`), and the world thread pool. Per-argument register mapping beyond the
above is INFERRED from the mangled order; the three marker `lea`s are confirmed by that finding's citations.

Inside draw, heading and zoom drive every sprite layout:

- `re\minimap-decomp\FUN_1804b3fe0.condensed.c:2414`: `fVar70 = cosf(param_7[2] * DAT_1804fecb4);` — yaw rotated
  offset for markers (`param_7` = the centre/heading vec block; `DAT_1804fecb4` ≈ deg→rad, INFERRED).
- Same file `:2430`: `fVar70 = (auVar107._0_4_ * local_12c) / param_6;` and `:4794`, `:5185`, `:6798`, `:7532`
  repeat `(size * CONST) / param_6` — **`param_6` is the pixels-per-world-unit zoom divisor**; every icon/label
  screen size scales as 1/zoom.
- `:2995`: `local_1b8._0_4_ = param_8 * DAT_180504554;` — one scalar param (candidate: pitch/tilt input) stored
  into map state; its consumer was not traced (OPEN).

## 2. Tile bake (CPU, worker threads)

- Jobs: initial `FUN_1804c1ec0` (call `+0x108`) and refresh `FUN_1804c2450` (call `+0x8d`) → baker
  `FUN_1804a1ce0` (`0x1804a1ce0`–`0x1804b020c`), via `re\xref025.py`. Matches prior note
  (`025-creaturetest-minimap.md:7`): "the draw receiver copies exploration into an asynchronous tile job at
  `0x4b637e` … whose worker calls the map baker `0x4a1ce0` at `0x4c24dd`".
- Colour/height source: the baker calls the **map height sampler `FUN_1804cb910`** 11× and tgen-stage functions
  `FUN_180114f70` 12×, `FUN_180112830`/`FUN_180112d90`, `FUN_1800e2850` 4× (callee histogram of
  `re\decomp\FUN_1804a1ce0.condensed.c`). Prior pass fixed the remaining anchors (`025-creaturetest-minimap.md:7`):
  "That baker calls the *map* height sampler `0x4cb910` at `0x4a530d`; its two noise-stage calls target
  `0x4d1160` … The sea branch at `0x4a5428` compares native height to 500 and can entirely bypass the shared
  surface sampler at `0x4a56d8`". Roads enter as baked RGB (street flag blended to brown), not as separate
  geometry — the tile colour plane is the only road carrier.
- Output layout (read by the mesher, §3): int32 height grid at `tile+0x50384`, row stride `0x25` = 37 cells
  (33 usable + 2 pad each side ⇒ the "(2,2,32)" mesher window quoted in `025-creaturetest-native-map-tiles.md:9`);
  RGB plane addressed as 3 bytes/cell (`re\decomp\FUN_1804b0ae0.condensed.c:142`:
  `pbVar45 = (byte *)(uVar44 * 3 + lVar17);`).

## 3. Tile meshing (CPU) → shared GPU mesh pool

`FUN_1804b0ae0` (called once, from baker `+0xdb5c` = `0x1804af83c`), `re\decomp\FUN_1804b0ae0.condensed.c`:

- Slot acquisition mirrors the terrain mesher: mutex-guarded counter, buffer index `% DAT_18073a42c`, record
  stride `0x150`, and the three persistent buffers at `:83-85`:
  > `lVar40 = *(longlong *)(&DAT_180739a68 + lVar17) + uVar51 * 0x30000;`  (positions)
  > `lVar38 = uVar51 * 0x30000 + *(longlong *)(&DAT_180739ac0 + lVar17);`  (colors)
  > `lVar49 = uVar51 * 0x48000 + *(longlong *)(&DAT_180739a10 + lVar17);`  (indices)
  identical strides to the chunk store documented in `cwo-terrain-render-pipeline-2026-12-04.md:120-128`.
- Vertex word = packed `R8G8B8A8_UINT` position: height in byte 2 (`uVar37 = iVar36 << 0x10`, `:161`), x/y bytes,
  face id in byte 3. Corner packs `:145-155` use face bytes `0x00..0x03` for the flat/top quads and
  `0x4000000`/`0x5000000` (`:99-100`) for step sides; neighbour-height compare (`:106-137`, min/max over the
  4-neighbourhood with ±38 clamp) decides wall emission; `iVar33 = (iVar41 - iVar27) + 1 < 0` skips covered tops.
  Face-id→normal decoding is the shared table in `solid.vert`/`journal.vert` (0..5 = ±X,±Y,±Z); with those ids the
  map plane is built in the XY sense with the relief axis as byte 2 — exact per-corner assignment INFERRED.
- Quad emit `:180-205`: 4 positions + 4 colours (RGB from the 3-byte plane minus the `0x1000000` sentinel,
  `:181`: `iVar27 = (uint)bVar3 + ((uint)bVar6 << 8 | uVar33 << 0x10) + -0x1000000;`), then 6 indices
  (two triangles, `:197-205`), vertex cap `0xbffb`/slot (`:179`, `:223`) = same 12288-vert slot budget as terrain.
- AO/hillshade is NOT baked here: colours are raw albedo; lighting happens per-frame in the shader (§4).

## 4. Draw pass: the journal pipeline

Shader pair loaded exactly once each by the graphics constructor `FUN_18026de90` (capstone sweep of all rip-rel
refs; every `.spv` string has exactly one referrer):

```
180270a84: vmovups  xmm0, xmmword ptr [rip + 0x2c5b42]   ; "shaders/journal.vert.spv"
180270b3f: vmovups  xmm0, xmmword ptr [rip + 0x2c5bee]   ; "shaders/journal.frag.spv"
```

(Other 23 shaders likewise single-ref; full ordered list reproducible with the sweep script pattern in §7.)

Decoded GLSL (`spirv-cross`, temp copies `journal.vert.glsl` / `journal.frag.glsl` from the release
`shaders\*.spv`):

- `journal.vert` = `solid_main()` verbatim **plus** a book-space tail (`journal.vert.glsl:95-105, 252-257`):
  > `layout(binding = 0, std140) uniform JournalTransform { mat4 inverse_book; } journal;`
  > `uniform JournalClip clip;`  (push constant, `vec4 rectangle`)
  > `vec2 p = (journal.inverse_book * vec4(outWorldPos, 1.0)).xy;`
  > `outJournalBounds = vec4(p - clip.rectangle.xy, clip.rectangle.zw - p);`
- Camera: **the standard scene camera.** `journal.vert.glsl:221`: `gl_Position = (_55.proj * _55.view) * worldPos;`
  with the same `Constants` UBO (binding 3: view/proj/unjittered_proj/inverse_*/prev_*/shift/time) and the same
  `Transform` SSBO (binding 0: `mat4 matrix; int shiftX,Y,Z`) + per-instance `Parameters` SSBO (binding 2:
  `color, white, glow, z_offset, alpha, fog_strength`) as the world solid pass. So the tilted/isometric look is
  produced by whatever `view`/`proj` is live when the journal pass is recorded, and by the per-tile instance
  matrices — there is no separate map-projection shader code. **OPEN:** the CPU writer that swaps
  view/proj (and builds the tile instance matrices) while map mode is active was not isolated; the Constants UBO
  is persistently mapped (`vkMapMemory` single caller `FUN_18029dee0+0x27e`, per
  `cwo-terrain-render-pipeline-2026-12-04.md:263`), so the swap is a pointer poke, not a call site.
- Shading (`journal.frag.glsl`): full `solid.frag` model — sun `NdotL*color` + Blinn spec (0.5/10,
  `journal.vert.glsl:134-137`), 5-cascade CSM shadows with the same bias expression, ambient add, fog exp curve
  `k = 2*fog_distance/1024`, sky-gradient mix, luma remap 0.299/0.587/0.114 @0.55, `3b²−2b³` contrast, HDR
  `color/2` encode. This is where hillshade comes from on the meshed relief.
- Journal-specific extras:
  - Rectangle clip: `journal.frag.glsl:428-431`: `if (any(lessThan(inJournalBounds, vec4(0.0)))) { discard; }`
    — fragments outside the pushed `clip.rectangle` (in book space) die. This is the map's hard edge.
  - Dithered distance fade: `journal.frag.glsl:62-75` `resolveDistanceFade()`: negative per-instance `alpha`
    means "fade", tested against a 4×4 Bayer table `_981[16] = {0.03125, 0.53125, …}` at `gl_FragCoord & 3`,
    `discard` below threshold — i.e. zoom-dependent detail popping is dithered, not blended.
- **OPEN:** which command-buffer recorder binds the journal pipeline (the two scene recorders
  `FUN_18028cac0`/`FUN_180292fc0` and the present pass `FUN_18027dac0` were checked; `FUN_18027dac0` binds
  `[gfx + frame*8 + 0x1a648]` and does one `vkCmdDraw` — a fullscreen/present-style pass, not obviously journal).
  Pipeline-handle slot for journal inside the gfx object was not resolved.

## 5. Markers, icons, labels

- **Player/party/entity pins**: inputs are the three replicated banks handed to draw (§1); visibility filter and
  icon selection already proven in `OMEGA-025-PLAYER-MAP-MARKERS.md:19-22` (32-entry loop, `-1` suppresses,
  X/Y distance-to-current-map-view cull at `0x1804BB506–0x1804BB55A`, sprite via `FUN_1803C11A0` entry `0x1c9`
  = `icon-player.cub`, typed 8-bank switch at `0x1804BBE7A–0x1804BBEBA` with jump table `0x180530AE8`).
- **String sprites (all text)**: `FUN_1803c04b0` is
  `plasma::sprite_manager::get_string_sprite(string_view<char>, world_thread_pool&)` — the mangled lambda vftable
  string is embedded in its body (`%TEMP%\opencode\map-helpers.txt:729`):
  > `std::_Func_impl_no_alloc<class_`public:_<auto>___cdecl_`public:_class_plasma::sprite_handle___cdecl_plasma::sprite_manager::get_string_sprite(class_std::basic_string_view<char,…>,…)…::vftable;`
  It is an LRU/age cache: 128 hash buckets (`& 0x7f`), entries stride `0xa8`, hash = FNV-1a-style fold with
  multiplier `0x1b3` over the name bytes (`map-helpers.txt:551-557`), eviction walks the age list
  (`:622-711`), returns a 20-byte sprite handle (`{mgr, id, type=3, extra}`, `:932-943`).
  Map draw calls it 3× (`FUN_1804b3fe0.condensed.c:3081`, `:3642`, and via the `@handle`/`LOADING...` paths
  cited in the OMEGA finding).
- **Region/place names are generated, not stored**: `FUN_1804cfe50` (`%TEMP%\opencode\map-helpers2.txt`) switches
  on a family id 0..0x13 and picks a brace-pattern syllable table, e.g. case 4:
  > `"{FRO|HRA|ISA|KAL|NOR|SKA|SVAR|THRYM|ULF|VAN}{DAL|FELL|GAR|HEIM|HOLD|MARK|VIK|WYN}"`
  seeded by the region coordinate pair (`uVar10 = iVar8 * 0x27d4eb2f + uVar6 * 0x165667b1; … >> 0x10 ^ uVar10`),
  i.e. deterministic per-region client-side naming — this is the `TAROTH PEAK`-class string source. Results are
  memoised in an open-addressed hash (`FUN_1804cf790`, `operator_new(0x50)` nodes, same `0xcbf29ce484222325`
  FNV seed + `0x85ebca6b`/`0x9e3779b9` finalisers) and released by `FUN_1804cf620`.
- **Instance publication**: handles flow through the registrar family used by the world sprite pass —
  `FUN_1803a9870` locks a frame batch (`*0x640c0 + gfx+0x443838`, `map-helpers.txt:434-446`),
  `FUN_1802fed90` reads its fill count with the `0x7fffffff` overflow guard (`:344-370`),
  `FUN_1803a9500/a9540/a9670` are move/destroy helpers for the 20-byte handle slot, and
  `FUN_180219f30` publishes per-instance records (dirty-bitmap words at `+0x13c4/+0x13d0/+0x13d6/+0x13ca`,
  record strides `0x50` and `0x30`, `map-helpers.txt:52-213`); `FUN_18021c390` diff-publishes a 0x100-byte
  snapshot by `memcmp` (`:242`). These are the same primitives the HUD/3D sprite passes use — the map adds no
  second UI renderer.
- **Label screen projection**: within draw, label/pin offsets are rotated by heading (`cosf(param_7[2] *
  DAT_1804fecb4)`, `:2414`) and scaled by 1/`param_6` (`:2430` etc., §1); the world→screen step itself is the
  shader's `proj*view` (§4), i.e. labels ride the same camera as the tiles. Cull rules proven: player pins by
  map-view distance (OMEGA §"visibility filter"); region-label show rule (which names appear at which zoom /
  exploration level) OPEN — draw contains further `FUN_180219f30` publish sites at `:3470`, `:4184`, `:5026`,
  `:5942`, `:7322`, `:7631`, `:7656` consistent with per-visible-label publishing, but the gate was not isolated.

## 6. Frame and vignette

Not present in either journal shader (the frag only discards outside `clip.rectangle`). No `vignette` string in
the DLL. Remaining candidates, both OPEN:

1. A UI-layer quad/pass — RTTI proves a dedicated widget exists: `re\cur\rtti-names.txt:549`:
   `.?AVworld_map_navigation_widget@plasma@@` (also `rtti-classes.txt:127`).
2. Geometry instances (white border strips + dark rim quads) submitted through the same Parameters SSBO
   (`white`/`glow` fields exist per instance, `journal.vert.glsl:21-29`).

Note: the white frame + dark vignette currently visible in the cwo-tgen viewer's MAP mode are viewer inventions
(`.opencode-findings\map-view\VERIFICATION.md:82` "White border frame + … origin bar"), not yet matched to any
native pass.

## 7. Implementable spec for the viewer

1. **Sample**: per map cell, terrain level + street flag + biome from your `World2019.surfaceInfo` (already the
   viewer's proxy for the native map height sampler/baker colour plane). Water rule `h < SEA` unchanged.
2. **Geometry**: build 32×32-cell quads per tile with 1-unit relief steps where neighbour Δh ≥ 1 (native emits a
   side quad per exposed step, `FUN_1804b0ae0` §3), albedo = biome/street/water colour per cell. Feed as
   indexed triangles, 6 per quad.
3. **Shade**: sun `NdotL` + small spec + ambient over the mesh normals (your 3D light rig), OR keep the current
   2D NW-light hillshade as approximation — native hillshade is literal per-fragment sun lighting of the relief
   (`journal.frag` §4), plus baked-in per-cell albedo only.
4. **Projection**: native uses the live scene `proj*view` with per-tile instance matrices; the gallery capture
   shows a tilted perspective look. For the viewer: an orthographic camera pitched ~50-60° with yaw = map
   heading (draw's `param_7[2]`) and scale = px/unit (`param_6` analogue) reproduces the silhouette; a true
   perspective match needs the untraced map-camera matrices (OPEN §4).
5. **Detail pop**: mimic `resolveDistanceFade` with a 4×4 Bayer dither on distant/low-zoom cells instead of
   alpha blending (table in §4).
6. **Labels/icons**: billboard quads at projected pin positions; sizes ∝ 1/zoom; rotate offsets by heading.
   Region names: generate from the syllable tables above (family id per biome, coordinate-seeded) — they are
   deterministic, so the viewer can reproduce exact strings given the same family/seed rule (seed mixing
   quoted in §5). Icon set = `.cub` sprite names (`icon-player.cub` etc.).
7. **Frame/vignette**: keep as UI overlay until a native owner is found (OPEN §6); the native hard edge is the
   book-space rectangle discard, i.e. a rectangular clip in map space, not a painted border.

## 8. Repro notes / tooling used this session

- Hash verify: `Get-FileHash …\c5c08b24…\cubeworld-avx2.dll` → `574FE21B…`.
- Ghidra batches (read-only, named switches): `re\ghidra025-safe.ps1 -Out %TEMP%\opencode\map-helpers.txt
  -Script DecompCreate.java -Timeout 600 -Addrs 0x180219f30,0x18021c390,0x1802fed90,0x1803a9500,0x1803a9540,
  0x1803a9670,0x1803a9870,0x1803c04b0` and same with `0x1804cf620,0x1804cf790,0x1804cfe50,0x1804bef00,
  0x1804bf740,0x1804c1ec0,0x1804c2450,0x1804b1b80`.
- Callers: `re\xref025.py 0x1804b3fe0 0x1804a1ce0 0x1804b0ae0 …`.
- Shader decode: `spirv-cross --version 450` on `game-lib\releases\c5c08b24…\shaders\journal.{vert,frag}.spv`.
- Rip-ref sweep lesson: shader-path strings are consumed as `vmovups/movabs` inline copies inside
  `FUN_18026de90`, never `lea` — a `lea`-only xref scan finds zero refs (this session burned time on that;
  also beware file-offset≠VA when scanning: convert through section tables).

## 9. OPEN list (unverified)

- Writer of `Constants.view/proj` + tile instance matrices while map mode is active (camera type/tilt angles).
- Recorder that binds the journal pipeline and its descriptor/push-constant sequence.
- Owner of the white frame + dark vignette (widget vs geometry instances).
- Region-label cull/LOD gate inside `FUN_1804b3fe0`.
- Exact face-byte↔normal assignment for map-mesh corner packs (mesher writes 0x00-0x05 mixed across quads).