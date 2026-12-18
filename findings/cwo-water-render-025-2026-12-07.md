# WaterRender025 — per-column water sheet (2026-12-07)

Module: `cwo-tgen/web/js/waterrender025.js`. Harness: `cwo-tgen/web/tests/water-harness.html`. app.js / index.html not touched.

## API

```
WaterRender025.build(zoneOriginX, zoneOriginZ, sizeVoxels)
  -> { positions, normals, colors, indices, times,
       shallow, glint, thickness, meta }
WaterRender025.material(opts?) -> THREE.ShaderMaterial   // needs three r128 + WebGL2
WaterRender025.bindGeometry(geom, data)
WaterRender025.columnSurface(x, z) | waveHeight | mapTint
```

`times` is a per-vertex phase added to uniform `uTime` (the game has one `Constants.time`; every entry is 0). The wave is not baked.

## Height (not invented)

- River flood: `SurfaceBlock2019.decide` → type `WATER`, surface at `waterTop + 1` = `floor(villageHeight) - 1` (Zone.cpp:2046-2050, surfaceblock2019.js:545-550). Viewer Y = `TGen.SEA + surface`.
- Sea, no higher flood: `level <= 0` → surface at native 0 (Zone.cpp:1188-1189, WorldMap.cpp:777-780).
- `WET` and dry land: no quad.

Probe column `(496, 128)` is WATER, `waterTop` 107, quad at Y 608. Zone `(488, 116)` size 16: 195 river quads, 61 dry, zero extras. Node smoke `SMOKE: PASS` (90 ms).

Sea spot found by a step-64 scan: `(-2592, 224)`, level −8.31, river 0. Not in the harness window (that window is the river band).

## Colour

- Albedo is the water.frag sky gradient, not the vertex colour (findings `cwo-terrain-shaders-2026-12-04.md:323`). `sky_color1/2` runtime values are OPEN (`cwo-lighting-ubo-post-2026-12-05.md:162`); defaults are the terrain port's noon sky / fog.
- 2019 map tint `(0, 180 − shallow·100, 255)` is packed at half intensity (`FUN_1800e05e0`, water.vert `inColor * 2`).
- Wave, glint hash (`1597334677`, `3812015801` plus the Murmur tail from spirv-cross of archive `water.frag.spv`), `fog_strength = 1`, shadow factor `0.5`, transmittance `exp(−0.12 · thickness)`, alpha `1 − 0.8 · transmittance`.
- Shading normal forced to +Y (engine `(0,0,1)`).

## INFERRED

1. Join of sky gradient and map tint: `mix(skyGrad, tint, shallow)`. Neither source mixes them.
2. No `sceneDepthBeforeWater` in this module. Above-water thickness is the flood column `surface − bed` in voxels. Under water, view-space length (traced).
3. `detail_alpha` is multiplied into the output alpha. The decompiled fragment main does not read that vertex output.
4. `encodeWorldColor` (`/2`) is skipped, same as `terrain-shader.js`. `glintBrightness` stays 1, not 1.75.
5. `uLightDir.y` stands in for engine `dir.z` in the fog day/night bend (Y-up port).
6. Glint position is `world mod 4096`, which matches `local + shift%4096` when the matrix does not also translate.

## Harness

`http://localhost:8766/tests/water-harness.html` — WebGL2, 863 river quads, y 608, JS errors 0, console errors 0. Waves toggle changes the sheet; ripple toggle drives `uRipple`.
