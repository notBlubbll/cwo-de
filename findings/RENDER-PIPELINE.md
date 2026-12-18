# THE OFFICIAL RENDER PIPELINE (from the SPIR-V set)

Source: `releases/3f902e96.../shaders/*.spv` - 27 SPIR-V 1.0 modules, every one
entry point `main`. Extracted with `tools/spv_analyze.py` (descriptor sets and
bindings read straight out of the modules). Note three files have `.orig`
companions (`solid`, `water`, `sky`) - the shipped `.spv` are PATCHED copies of
those originals.

## THE BINDING CONTRACT (the renderer's actual interface)
Almost everything is **descriptor set 0**; the journal adds set 1.

| binding | resource | used by |
|---|---|---|
| 0 | `colorBuffer` | solid/filter/copy/gui-lighting/ssao(scene) |
| 1 | `normalBuffer` | solid, gui-lighting, ssao, foliage-shadow(constants) |
| 2 | `depthBuffer` | gui-lighting, ssao, filter(`motionVectorBuffer`) |
| 3 | `occlusionBuffer` | gui-lighting |
| 4 | `lightData` | every lit stage; `ssao` (the ssao image) |
| 5 | `shadowMaps` | solid/water/glass/metal/journal |
| 6 | (unknown, 0x?) | solid/water/journal/details/leaves verts |
| 7 | (unknown, 0x?) | the same vertex stages |
| 8 | `sceneDepthBeforeWater` | water.frag |
| set 1, bind 0 | `journal` | journal.vert |
| set 1, bind 2 | (unknown) | gui-lighting.frag |

## THE STAGES, BY PASS

**World geometry (deferred G-buffer)**
- `solid.vert` + `solid.frag` - the main voxel/box geometry
- `water.vert` + `water.frag` - water (reads `sceneDepthBeforeWater`)
- `foliage.vert`, `leaves.vert`, `details.vert` - the vegetation/decor passes
- `glass.frag`, `metal.frag` - material variants (both bind shadowMaps)
- `sky.frag`, `stars.frag` - the skybox and the night sky
  (`stars.frag` composes `taaColor`, `worldDepth`, `bloomColor`)

**Shadows (4 casters, depth-only)**
- `solid-shadow.vert`, `foliage-shadow.vert`, `leaves-shadow.vert`,
  `water-foliage-shadow.vert` - each binds a `constants` buffer

**Post-processing**
- `ssao.frag` - SSAO from `depthBuffer` + `normalBuffer` + `noiseTex`
- `bloom-extract.frag` -> `bloom-blur.frag` - the bloom chain
- `copy.frag` (`colorBuffer1`, `colorBuffer2`) and `filter.frag`
  (`colorBuffer`, `prevBuffer`, `motionVectorBuffer`) - the temporal filter
- `empty.frag` (180 B - the minimal stub) and `fullscreen.vert` (the quad)

**GUI**
- `gui-lighting.frag` - THE GUI LIGHTING PASS: it samples the scene's
  `colorBuffer`, `normalBuffer`, `depthBuffer`, `occlusionBuffer`,
  `lightData`, `shadowMaps` AND a set-1 binding. That is why the official's GUI
  reacts to the world's light instead of being flat - the `omega-hud` panels in
  delta currently approximate this with a neutral light.

**Compute**
- `draw.comp` (29,180 B - the largest module): the GPU DRAW pass, bindings 0..7
  and 18/19. This is the instanced voxel draw the delta port needs.
- `reset.comp` (3,972 B): bindings 0, 1, 8..16 - the per-frame buffer reset.

## WHAT THIS MEANS FOR DELTA
1. The official is a **deferred renderer** (a G-buffer of color/normal/depth/
   occlusion + light data + shadow maps), NOT forward. Delta's D3D11 sprite rig
   has no equivalent, which is why the surfaces read flat.
2. The pipeline is **Vulkan** (SPIR-V 1.0) with a compute-driven draw. A port
   must supply: the same 8-binding set-0 layout, 4 shadow casters, the SSAO +
   bloom + temporal chain, and `gui-lighting` for the UI.
3. `gui-lighting.frag` is the smallest, highest-value target: binding the HUD
   panels through it would make delta's UI react to scene light like the
   official's, without porting the whole renderer first.
4. `draw.comp` is the long pole (29 KB of compute); its bindings (0..7, 18, 19)
   are recorded above, and the module is on disk for the port.
