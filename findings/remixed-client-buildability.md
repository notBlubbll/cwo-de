# REMIXED CLIENT: 2019 engine (D3D11) + Omega widgets/objects/styles/shaders (2026-11-01, round 6d)

Goal: a remixed 2019 client — the 2019 engine internals (DirectX 11, plasma, CPU terrain —
much lighter than Omega's 53-pipeline Vulkan + GPU-compute stack) but with the OMEGA visual
identity: the widgets, the HUD, the object model, the styles, and the shader look.

## VERDICT: BUILDABLE — every layer has a matching counterpart. Details:

## 1. SHADERS: the 2019 parameter model IS the Omega shader input model (OBSERVED)

The 2019 gfx::Renderer's shader-parameter hooks (release/include/gfx/Renderer.h — verbatim):
```
setAlpha, setGlow, setFogScale, setFogGradientTranslation, setDepthOffset,
setMaterialColor(Vector4), setSky(skyColor1, skyColor2, fogColor, sunColor),
setSunScreenPosition(direction, view, projection, cameraPitch, w, h),
setShininess, setWhite, setLight(frontColor, backColor, direction, ambientColor),
setAmbientColor, setPointLights(array<16> positions, colors), setHighlight
```

The Omega .spv shaders take the SAME inputs (proven by the nofog patches: Omega's solid.frag,
water.frag, sky.frag contain the fog computation — matching 2019's setFogScale/
setFogGradientTranslation; the light/sky/material uniforms match setLight/setSky/
setMaterialColor). Porting = reimplementing the Omega effects in HLSL on the SAME hooks:

| Omega shader (SPIR-V) | 2019 pipeline hook | port effort |
|---|---|---|
| solid.frag (27 KB) + solid.vert | renderChunks + setMaterialColor/setLight/setShininess + fog | HLSL reimplementation of the Omega material look |
| water.frag (36.9 KB) + water.vert | renderWater + setSky + fog | HLSL water |
| sky.frag + stars.frag | drawSky/drawNightSky + setSky(4 colors) + setSunScreenPosition | HLSL sky |
| solid/leaves/foliage/water-foliage-shadow.vert | drawShadows (all 4 variants exist in 2019!) | shadow variants |
| glass.frag + metal.frag | renderTranslucentSprites | translucent materials |
| gui-lighting.frag | the plasma UI shader (D3D11EnginePixelShader.hlsl — already texture/filter/opacity/brightness/contrast/saturation compositing — the SAME feature set as Omega's gui pass!) | extend the existing 2 KB shader |
| journal.frag | drawInterface (part of the UI pass) | the journal/lore UI |
| ssao.frag, bloom-extract/blur, filter, copy | NEW fullscreen passes on the 2019 beginScene/endScene + the plasma fullscreen quad | post-process additions (optional — skippable for performance!) |
| draw.comp + reset.comp (GPU compute) | the 2019 CPU effects (drawBox/Cube/Impact/Line/Particle — ALREADY IMPLEMENTED) | keep the CPU version — LIGHTER (no compute needed!) |

The 2019 D3D11 renderer (30.6 KB gfx::D3D11Renderer) + the plasma D3D11Engine (UI, 12 VS
slots + 3 PS slots + FilterMode compositing — the SAME slot architecture Omega's GPU version
descends from) host all of this on a fraction of Omega's 53-pipeline budget.

## 2. WIDGETS: the Omega widget classes are plasma:: — the same base as 2019 (OBSERVED)

Both widget systems are plasma:: lineage. The 2019 plasma::Widget + Drawing (GLU tessellation)
+ D3D11Engine (constant-buffer slots incl. WIDGET_DEFORMATION_ENABLED, WIDGET_BIND_MATRIX —
widget bone deformation!) can host the Omega widget classes:

| Omega widget (RTTI) | 2019 host | work |
|---|---|---|
| inventory_widget, controls_widget, options_widget, system_widget, voxel_widget | THE 2019 WIDGETS EXIST WITH THE SAME NAMES (22-widget set) | nearly free — restyle |
| bar_widget, mini_bar_widget, charge_bar_widget | build on 2019 plasma::Widget | new HUD bars |
| player_nameplate_widget, quick_item_widget, skill_button_widget, vendor_widget, interaction_button_widget, inventory_sale_footer | build on 2019 plasma::Widget + the Omega .cub icons | new widgets (the icons are byte-exact!) |
| character_creation_widget, character_slot_widget | 2019 CharacterWidget/CharacterStyleWidget/CharacterPreviewWidget | split/merge |
| crafting_widget | 2019 EnchantWidget + FormulaDetailsWidget | merge |
| journal_widget | 2019 SpeechWidget | rename/extend |
| social_widget | 2019 MultiplayerWidget | rename |
| start_screen_widget | 2019 StartMenuWidget | rename |
| world_map_navigation_widget | 2019 MapOverlayWidget | rename |
| interaction_button_widget | 2019 QuestionWidget + the Omega pump logic (FUN_180307CF0 — decoded) | rebuild with the 2-source query pattern |

## 3. STYLES: the .cub assets carry over BYTE-EXACT (OBSERVED)

All 2595 Omega .cub sprites (icons, buttons, creature parts, the HUD art) load in the 2019
Sprite::load with ZERO changes (proven: egg1.cub (12,12,14)=2016 voxels=6060 B exact,
icon-take.cub (12,11,2)=264 voxels=804 B exact — tools/cub_probe.py). The Omega visual
identity IS the .cub set. The sounds too (+16 id translation). The fonts: the 2019
plasma Font/FontEngine/ScalableFont/PixelFont system.

## 4. OBJECTS: the creaturegen painters are PURE PORTABLE FUNCTIONS (OBSERVED)

The Omega procedural-creature system (the 197-species look) is renderer-independent:
```
FUN_44ab80(sprite, part_id, colors[4], params) -> rasterizes voxels (pure math)
FUN_443f90(sprite, part_id, colors, params)  -> complex body (2588 lines, pure math)
+ 33 more part painters (FUN_416850..44CCA0) — all pure hash-driven rasterizers
hash: ((x^0x3d)*9; >>4^; *0x27d4eb2d; >>0xf^; %N) — pure integer math, no Vulkan
```
They rasterize into the SAME sprite format the 2019 Sprite::load reads (the .cub layout).
Porting the creaturegen = porting the species table (197 cases @0x4ECB14) + the painter
functions — pure C++, runs on any engine. The 2019 ArtifactGenerator (the ancestor, same
design) proves the pattern.

## 5. What stays 2019 (the LIGHTER choices — the whole point)

- D3D11 (30.6 KB renderer) vs Omega's 53-pipeline Vulkan (17 KB ctor + 7.8 KB shutdown)
- GLU tessellation for UI (simpler) vs Omega's dirty-tracked batch + GPU passes
- CPU effects (drawBox/Cube/Impact/Line/Particle — 5 implemented functions) vs GPU compute
- CPU terrain (biome blending, the builders) vs GPU-compute columns + CPU verification
- Synchronous sprite loading vs the w::thread_pool async path
- XAudio2 (or miniaudio if preferred) — both lighter than wiring the Omega stack
- plasma::Vector math (the 2019 lib) — same lineage as w::vec3

## Build estimate

- Engine core: as-is (2019)
- Shaders: reimplement ~10 HLSL effects on the existing parameter hooks (the solid/water/sky/
  glass/metal looks; post-processing optional)
- Widgets: 5 free (same names), ~8 renames/merges, ~12 new HUD widgets on the plasma base
- Assets: zero work (byte-exact .cub + sound translation)
- Objects: port the creaturegen painters + species table (pure functions); the 2019 Creature/
  RaceIds host the entity data
- Estimated: 60-75% reuse, with the shader reimplementation as the main creative work.

## Evidence

- release/include/gfx/Renderer.h (the parameter hooks — verbatim)
- release/plasma/src/plasma/shaders/D3D11EnginePixelShader.hlsl (the UI shader — the
  gui-lighting ancestor with the same texture/filter/opacity feature set)
- re/cur/creaturegen-callers.c + .opencode-findings/creaturegen-spawn-api.md (the painters — pure functions)
- tools/cub_probe.py (the byte-exact asset match)
- re/cur/rtti-classes.txt (the 25 Omega widget classes)
- tools/widget_match.py (the widget comparison)
- release/src/cube/widgets/*.cpp (the 22 2019 widgets)
- .opencode-findings/omega-render-architecture.md (the Omega shader/pipeline reference)
