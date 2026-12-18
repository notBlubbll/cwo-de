# Omega 3D rendering architecture — how the new renderer fits within the plasma engine

Question: how does Omega's 3D rendering fit within the plasma engine?
Answer (summary): Omega FUSED the 2019 split (gfx::Renderer 3D + plasma::D3D11Engine UI) into a single
`plasma::graphics` subsystem that owns the Vulkan device, the full shader pipeline (3D + UI +
post), and the plasma widgets — all drawn through one dynamic-rendering Vulkan pipeline. The
plasma namespace survived (widgets + graphics), but the D3D11 vector-UI tessellator and the
D3D11 renderer were replaced wholesale.

## 1. Graphics API stack (observed)

- Static import of cubeworld-avx2.dll: **only SDL2.dll** (46 functions: SDL_Init, SDL_CreateWindow,
  SDL_PollEvent, SDL_GetWindowWMInfo, SDL_Vulkan_CreateSurface, SDL_Vulkan_GetInstanceExtensions,
  SDL_Vulkan_GetDrawableSize, SDL_GameController*, SDL_SetRelativeMouseMode, ...).
  Evidence: tools/avx2_imports.py (full import table parse).
- Vulkan is loaded dynamically: string "vulkan-1.dll" @ rva 0x533DBD; vk* API names throughout
  (vkCreateInstance @0x51D800, vkCreateDevice @0x51D910, vkCreateSwapchainKHR @0x52439B,
  vkAcquireNextImageKHR @0x5243B0, vkQueueSubmit @0x51BFC1, vkCmdBindPipeline @0x53134E,
  vkGetInstanceProcAddr @0x53185A, vkGetDeviceProcAddr @0x531810). LoadLibrary + GetProcAddress
  (the only static import is SDL2 — no d3d11.dll / dxgi / opengl32 / wgl anywhere; grep returned 0).
- Modern Vulkan 1.3: FUN_180231390 (vk device create, 801 lines) probes VK_EXT_device_fault and
  logs "vkCmdBeginRendering or vkCmdEndRendering is missing from the selected Vulkan device" —
  dynamic rendering (no VkRenderPass objects). FUN_1800A4F90 (255 lines) logs "Vulkan instance
  requirements: requestedAPI=" and "Vulkan instance creation" / "vkCreateInstance failed".

## 2. The subsystem: plasma::graphics (observed)

- vftable 0x1804FB758 -> RTTI name ".?AVgraphics@plasma@@" (tools/vft_class.py). FUN_18021F340
  (17,296 B) is its constructor: `*param_1 = plasma::graphics::vftable;` then bulk-init of
  dozens of fields (ymm loads, matrix constants), then 25 builtin_strncpy of shader paths:
  shaders/reset.comp.spv, draw.comp.spv, solid.vert.spv, journal.vert.spv, journal.frag.spv,
  water.vert.spv, leaves.vert.spv, foliage.vert.spv, details.vert.spv, solid.frag.spv,
  water.frag.spv, glass.frag.spv, metal.frag.spv, fullscreen.vert.spv, solid-shadow.vert.spv,
  leaves-shadow.vert.spv, foliage-shadow.vert.spv, water-foliage-shadow.vert.spv, sky.frag.spv,
  filter.frag.spv, bloom-extract.frag.spv, bloom-blur.frag.spv, stars.frag.spv, empty.frag.spv,
  copy.frag.spv.
- Inside the same constructor: vk::sampler vftable assigned at offsets 0x229e/0x22a1/0x22a4
  (tools/vft_class.py showed vk::sampler/descriptor_context/image/descriptor_set_layout/
  pipeline_layout @ 0x1804FB838/898/8F8/958/9B8). So plasma::graphics OWNS the vk:: RAII wrappers.
- The vk:: namespace classes (RTTI sweep): descriptor_context, descriptor_set_layout, error,
  image, pipeline_layout, sampler — a thin C++ wrapper layer over the raw Vulkan handles.

## 3. Shader inventory = the whole render pipeline (observed)

Install dir `game-lib/.../shaders/` (27 .spv + 3 .orig nofog backups):

3D world:
- solid.vert.spv (15,444) + solid.frag.spv (27,120) + solid-shadow.vert.spv (3,084)
- water.vert.spv (17,572) + water.frag.spv (36,908 — biggest) — water is the heaviest pass
- foliage.vert.spv (18,476) + foliage-shadow.vert.spv (5,740)
- leaves.vert.spv (16,304) + leaves-shadow.vert.spv (6,072)
- details.vert.spv (16,092)
- metal.frag.spv (27,144), glass.frag.spv (27,032)
- sky.frag.spv (9,720), stars.frag.spv (9,556)
- water-foliage-shadow.vert.spv (5,580)

UI / compositing (the plasma layer, drawn through Vulkan):
- journal.vert.spv (16,496) + journal.frag.spv (27,396) — the lore journal UI
- gui-lighting.frag.spv (12,344) — UI lighting pass
- fullscreen.vert.spv (1,360) + copy.frag.spv (2,320) + filter.frag.spv (6,012) — fullscreen post
- bloom-extract.frag.spv (3,360) + bloom-blur.frag.spv (2,764) — bloom
- ssao.frag.spv (8,348) — ambient occlusion
- empty.frag.spv (180) — placeholder/clear

Compute:
- draw.comp.spv (29,180) — the sprite/effect draw as a compute shader (2019 drew these as
  CPU-generated cubes: drawBox/drawCube/drawImpact/drawLine/drawParticle in gfx::Renderer)
- reset.comp.spv (3,972) — buffer reset

Three .spv.orig files = our byte-patched nofog versions (solid.frag.spv.orig, water.frag.spv.orig,
sky.frag.spv.orig) — confirms fog is baked into solid/water/sky (matches 2019 setFogScale/
setFogGradientTranslation shader params).

## 4. 2019 plasma engine render path (the ancestor)

Source: Infinite-Cubes/release (2019 1.0.0-1):
- gfx::Renderer (include/gfx/Renderer.h): abstract-ish, virtual drawSky/drawNightSky/
  drawGroundSpots/drawShadows/drawTrails/drawInterface + shader setters (Alpha, Glow,
  FogDistance, FogAngle, DepthOffset, Shininess, White, MaterialColor, Sky, Light, AmbientColor,
  PointLights) + renderMap/renderWater/renderChunks/renderClouds/renderEffects/renderTranslucentSprites.
- gfx::D3D11Renderer (30.6 KB) implements it; gfx::Renderer.cpp (267 KB) is the CPU-side gather.
- plasma::D3D11Engine (include/plasma/D3D11Engine.h): the plasma UI engine over D3D11, with 12 VS
  constant-buffer slots (PROJ, WORLD, MASK, TEXTURE, WIDGET_DEFORMATION_ENABLED, WIDGET_BIND_MATRIX,
  INVERSE_WIDGET_BIND_MATRIX, WIDGET_BIND_POS, WIDGET_BIND_SIZE, DEFORMED_WIDGET_POS,
  DEFORMED_WIDGET_SIZE, BASE_COLOR) and 3 PS slots (TEXTURE_ENABLED, FILTER, TEXTURE_PARAMETERS);
  FilterMode NONE/CLIP/MODULATION/SCREEN for alpha-mask compositing of UI shapes.
- plasma::Drawing (include/plasma/Drawing.h): GLU tessellation of vector paths into
  vertices/texcoords/colors/indices; D3D11Drawing uploads them.
- plasma::Engine (base of D3D11Engine), plasma::Display, plasma::RenderSurface, plasma::Texture,
  plasma::Font/FontEngine, plasma::Shape/StaticMeshShape/SmoothMeshShape.
- Integration seam in 2019: `drawInterface()` is a VIRTUAL METHOD of gfx::Renderer — the plasma UI
  is drawn BY the 3D renderer in the same D3D11 device context (one unified pass).

## 5. How Omega fits 3D rendering into the plasma engine (inferred + observed)

- plasma::graphics is THE render subsystem: it owns the vk:: wrappers, the 25-shader pipeline, and
  is a plasma class (vft 0x1804FB758) — the plasma engine survived, but its render backend moved
  from D3D11 (2019) to Vulkan (2026). The UI is no longer a separate D3D11Engine: the same
  pipeline draws 3D world (solid/water/sky/foliage/leaves/details/metal/glass + shadows) and then
  the UI overlays (gui-lighting.frag, journal.frag, fullscreen.vert/copy.frag, bloom, ssao, filter).
- The plasma widgets (interaction_button_widget, inventory_widget, crafting_widget, vendor_widget,
  character_slot_widget, skill_widget, talent_xp_widget, journal_widget, social_widget, ... — 25
  total, RTTI census) are plasma:: classes but render through plasma::graphics's Vulkan pipeline,
  not through a separate vector-tessellation layer (the GLU tessellator from 2019 is gone; the
  D3D11Drawing/D3D11Engine constant-buffer slot scheme is gone).
- The 3D draw passes map 1:1 to 2019 virtual methods: drawSky->sky.frag/stars.frag,
  drawShadows->solid-shadow.vert/leaves-shadow.vert/foliage-shadow.vert/water-foliage-shadow.vert,
  drawWater->water.frag/vert, drawEffects->draw.comp (compute, was CPU cube instances),
  drawInterface->gui-lighting.frag + journal.frag + fullscreen.vert/copy.frag + bloom + ssao + filter.
- Fog (2019 setFogScale/setFogGradientTranslation) survived into Omega: baked into solid.frag,
  water.frag, sky.frag (our nofog byte-patches target exactly these three .orig files).
- Coordinates: same fixed-point scheme (cube::Fixed 1/65536 ↔ w::ufixed64, observed in
  scheduler::schedule(plasma::world&, plasma::sprite_manager&, plasma::world_thread_pool&, float,
  w::vec3<w::ufixed64>, const plasma::terrain_dispatch::column&)).
- Creature sprites: the painter pipeline (creaturegen::generator, 197 species) feeds
  plasma::sprite (3D voxel grid) which the graphics subsystem meshes and draws via the solid/
  details/leaves vertex shaders; resolve_creature_sprite in sprite_manager (RTTI) is the seam.

## Open / not yet decoded

- The sprite_manager meshing path (sprite load -> mesh upload) — FUN_1803A4E20 loads .cub part
## 6. UI tessellation (updated 2026-11-01)

String scan of cubeworld-avx2.dll: "tessellat" ABSENT, "GLU" present (likely library
string, not the tessellator). "vertex buffer"/"index buffer"/"VertexBuffer"/"IndexBuffer"
present (standard Vulkan terminology). "PrimitiveTopology"/"TRIANGLELIST" absent (Vulkan uses
different enums). The 2019 plasma::Drawing GLU tessellator (appendDrawingIndex,
combineDrawingVertex) is NOT present as a named string. Inferred: Omega does NOT tessellate
UI geometry on the CPU; UI widgets likely use pre-baked vertex buffers or simple quad-based
geometry submitted directly to the Vulkan pipeline (gui-lighting.frag pass). Not confirmed —
needs decompile of the UI draw path (FUN_180307810 button apply, or the widget draw method).

## 7. Audio backend (updated 2026-11-01)

"miniaudio" string present @0x3073B9 with backend enumeration strings "32 bit float mono audio",
"PulseAudio", "AAudio", "Pro Audio". The dsound.dll/winmm.dll/libjack.dll/avrt.dll strings are
miniaudio's backend discovery list. 2019: XAudio2Engine.cpp. Rewritten (miniaudio replaces XAudio2).

## 8. Save format (updated 2026-11-01)

Omega client-side state files (in %LOCALAPPDATA%\Wollay\CubeWorldOmega\):
- cwol.cfg: {"modelpick":true,"modelpickhosted":true} (JSON)
- last-character.cfg: "WOLLAY_LAST_CHARACTER 1\n1 0\n1000.0 1000.0 1000.0" (text)
- preferences.cfg: "WOLLAY_PREFERENCES 1\n<key> <value>" lines (camera_sensitivity, bloom_amount,
  fps_limit, widget_tilt, etc. — matches the option strings in the binary)
- tp-anchors.json, tp-offsets.json (JSON, teleport anchor/offset data)
- cache/journal-v1/*.journal: binary with length-prefixed strings ("ADVENTURER'S GUIDE", "VILLAGES")
- cache/narrative-v1/*.narrative: text narrative cache

Character/world saves are server-side (online game). The 2019 Serializer.cpp is the reference for
the server-side format, which is not yet decoded.
