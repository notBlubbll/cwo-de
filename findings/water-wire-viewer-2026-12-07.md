# Water sheet wired into the cwo-tgen viewer (2026-12-07)

## What changed

- `cwo-tgen/web/index.html:155` — `<script src="js/waterrender025.js"></script>` before `app.js`.
- `cwo-tgen/web/js/app.js`:
  - `:279-297` one shared `WaterRender025.material` (`uWorldScale = VOXEL_SCALE = 0.08`, `fogDistance = 200` scene units, `detailViewDistance = 4096` voxels).
  - `:144-151` MAP mode now calls `renderer.setRenderTarget(null)` before the journal render. The post chain (`postchain025.js:440`) leaves `rtScene` bound and MAP never called `renderFrame()`, so the map was drawing into the offscreen RT.
  - `:144` area also: `tick()` advances `waterMat.uniforms.uTime` each 3D frame (seconds since load). MAP returns first, so the clock does not run while the map owns the panel.
  - `:339-350` `disposeBake` skips the shared water material.
  - `:516-519` removed the WATER→`(42,74,138)` sea-tint remap. `decide()` colour is kept. `floodMask` for WATER/WET is unchanged (`:524`).
  - `:681-707` replaced the flat `PlaneGeometry` sea (`0x2a4a8a`) with `WaterRender025.build(ox, oz, VIEW_SIZE)` + `bindGeometry`, parented under the terrain group.
  - `:1689` `window.__cwoFrame(x,y,z,radius,theta,phi)` — verification hook so a camera snap survives `tick()`.

## Y contract (verified, not assumed)

`waterrender025.js:201-204` emits absolute viewer-Y: `y = TGen.SEA + surfaceNative` (same scale as `tgen.js:527` `heightRaw = SEA + level`). Terrain does not sit there. `app.js` `placeBake` (`:424-426`) lifts a bake by `(baseY - zoneYRef) * VOXEL_SCALE`, and column tops are baked as `(hAt - baseY)` (`:644`), so scene Y of a column is `(hAt - zoneYRef) * 0.08`.

The water mesh is a child of that same group with `position.y = -baseY * 0.08` and `scale = 0.08` (`app.js:700-702`). After the lift, scene Y = `(c.y - zoneYRef) * 0.08`.

Live check, chunk `(24,20)`, column local `(18,0)`: `columnSurface` river Y 605, terrain `heightRaw` 604 (water is the top face, one voxel above the bed), `zoneYRef` 593 → scene water 0.96, scene terrain 0.88. They meet.

## Live verification (http://localhost:8766/, 0 page errors, 0 console errors, gl.getError() 0)

| View | Result |
|---|---|
| `(24,20)` river | Focus bake 2517 river quads, Y 604–605. `uTime` advanced (10.5 → 93.4). Sheet sits in the channel against grass. Screenshot `water-wire-river-24-20.png`. |
| `(24,20)` MAP | Journal map renders (was blank before the render-target fix). Screenshot `water-wire-map-24-20.png`. |
| `(-33554370,-33554355)` ocean | 4096 sea quads at viewer Y 500, scene Y 8.4. Terrain of that chunk is heightRaw 403–404 → scene ~0.72. **Water floats ~7.7 scene units (~96 voxels) above the sea bed.** Screenshot `water-wire-ocean.png`. |
| `(110,30)` | Dry. 0 water meshes, 0 leftover Lambert `0x2a4a8a` planes. Terrain, trees, snow intact. Screenshot `water-wire-110-30.png`. |
| `(33554457,33554476)` survey river | **Wrong.** See bug below. Screenshot `water-wire-survey-overflow.png`. |

## Bug in waterrender025.js — NOT edited (owned by another task)

`build()` truncates the origin with `| 0` (`waterrender025.js:228-230`):

```
const ox = zoneOriginX | 0;
```

Chunk `(33554457, 33554476)` at VIEW 64 has world origin `(2147485248, 2147486464)`, which is past `2^31 - 1`. `| 0` wraps it to `(-2147482048, -2147480832)`. `columnSurface` of the REAL column returns a river at Y 606 (`level` 102.05, `waterTop` path). `build()` of the wrapped origin returns 16/16 **sea** quads at Y 500. The viewer therefore paints a full sea sheet at viewer Y 500 under terrain whose height is 596–608 (scene water ≈ −7.4, terrain ≈ 0.2). The negative ocean origin `(-2147479680, …)` does NOT wrap (`| 0` is a no-op there), so this bug is the positive-side survey window only.

Second, separate issue, also in the module: sea surface is native 0 → viewer Y 500 (`waterrender025.js:193-204`, comment "Surface at native 0"). The viewer's sea bed is `heightRaw = SEA + level` (`tgen.js:105,527`), and the ocean chunk's bed is ~404. The old stand-in plane used `(T.SEA - baseY)`, i.e. viewer 500, so it had the same gap; the new sheet inherits it. River floods are correct because `waterTop` is an absolute native height. A sea column whose flood surface is below 0 is forced back to 0 by `waterrender025.js:193`.

## Not done

- No commit.
- `waterrender025.js` untouched.
- Glint/wave are in the shader (`uTime` is live, `uWave`/`uRipple` default 1) but the post chain's fog+contrast at the orbit distance washes the sparkle out; a bank close-up reads as a flat grey-green sheet rather than an obvious ripple.
