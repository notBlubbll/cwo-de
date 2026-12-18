# MAP view (cwo-tgen viewer) — implementation + live verification

## What was in the tree on arrival
A prior partial run had already wired the whole MAP feature into `web/index.html`
(`#map-canvas` at `web/index.html:53`, `btn-map` at `web/index.html:71` next to
VIEW:64, CSS at `web/index.html:9-11`) and `web/js/app.js` (`mapMode` state at
`web/js/app.js:19`, `drawMinimap()`-style `drawMapView()` helpers, `setMapMode`,
`bindMapClick`, toolbar + ESC handlers). It was **broken at runtime** and had never
been verified live. This run fixed the defects and verified end-to-end in the real
browser.

## Changes made (3 edits, both allowed files)

1. **`web/js/app.js:44-51` — the non-integer grid crash (was the fatal defect).**
   `MAP_SPAN=1024` with `MAP_STEP=12` gave `N = 1024/12 + 1 = 86.33`, so
   `new Float32Array(N*N)` / `createImageData(86.33, 86.33)` threw on the first
   draw (MAP toggle produced a console error and a blank panel). Now `MAP_STEP=8`
   (divides 1024 → 128×128) plus an adaptive `mapStep()`: **step 16 when
   `VIEW_SIZE < 1024`**. Reason: the 3D mesh pass only warms its own
   `VIEW_SIZE²` area, and at a 64-view the 1024-wide map is ~15.6k COLD
   `surfaceInfo` evals (~27µs each → measured 320-363ms, over the ~300ms budget);
   at 16u that is ~4.2k evals (~115ms). At `VIEW_SIZE>=1024` the mesh's 4u pitch
   pre-warms the entire 8u map grid → cache hits (measured 65ms).
2. **`web/js/app.js:1007-1013` — origin-text chip.** The hardcoded 480px-backing
   rect could overflow with large origin values; now sized from
   `ctx.measureText(mapInfo).width + 12` (clamped to frame width).
3. **`web/js/app.js:1003` — label now prints the live `STEP`** (8u or 16u), not a
   stale constant.

No other files touched. Nothing committed.

## API facts confirmed while auditing
- `TGen.heightRaw === T.SEA + World2019.surfaceInfo(...).level` (world2019.js:495)
  → the map's `h < T.SEA` water test is exactly the 3D water plane's rule.
- `surfaceInfo` record fields: `level, street, cliffs, cave, sand, river,
  lavaRiver, poisonRiver, temp, hum, mountains, firelands, undead, desert, biome,
  areaType, areaInfluence` (world2019.js:585-590) — map uses `level`, `street`,
  `biome` correctly.
- `surfaceInfo.biome` = `BiomeIdentifier` PLAINS=0…FIRELANDS=13 (NONE=-1,
  world2019.js:49) → `MAP_BIOME_RGB` index order matches; NONE guarded to
  `MAP_BIOME_UNKNOWN`.
- `World2019` has NO place-name table (no `findNearestPlace`); the closest is the
  region grid (`landCenter`/`landBiome`/`findNearestRegion`) — the map labels
  regions as `<BIOME> REGION` per the task's "skip if not available" escape. Noted
  in-code at app.js:942-944.

## Live verification (real browser, python http.server 8766 in web\; started by me)
Tab: localhost:8766/index.html#0,0 → then typed survey chunk 33554457,33554476 →
click on map → VIEW:256 → VIEW:1024.

| Step | Result | Console errors |
|---|---|---|
| Page load, 3D scene built (8.80M tris @ VIEW:64) | HUD `ZONE (0, 0)` | 0 |
| MAP button click (VIEW:64) | map panel shown, viewer hidden, HUD `MAP (0, 0)`, sub `MAP VIEW · CLICK MOVE · ESC / MAP = 3D`, hint updated, button `.active` | 0 |
| Map pixel content (chunk 0,0) | 209,201 green + 101,850 grey tint px, 24,826 brown road px, 3,174 white frame px, vignette present | 0 |
| Move to survey chunk (coord inputs) | map followed chunk, 4 POI pins + label chips, 3D struct list "1 (real)" | 0 |
| **Click on map** (offset +90,+90 px) | chunk recentred (0,0→…, map redraw 2 POI) — click-move works | 0 |
| **ESC** | map hidden, viewer visible, HUD back to ZONE text, 8.16M tris intact | 0 |
| MAP button round-trip (on→screenshot→off) | 3D view still rendering | 0 |
| RESET while in MAP mode | left map view, VIEW reset to 64, same chunk kept, 3D rebuild | 0 |
| VIEW:256 map draw | 27ms, map auto-redrew on size change | 0 |
| **VIEW:1024 map draw** | **65ms** (step 8), 269,602 green + 101,157 grey + 2,807 road px, white frame | 0 |
| window resize while in map mode | redraw 16ms (warm) | 0 |
| MAP off after 1024 | 3D view alive (3.79M tris), HUD restored | 0 |

**Total console messages for the whole session (errors and all): 0.**

Screenshots (copied next to this file): `map-00.png`, `map-survey-poi.png`,
`map-1024.png`, `3d-after-esc.png`, `3d-after-1024.png`.

## How the map satisfies the spec
- Terrain tint by biome: `surfaceInfo.biome` → `MAP_BIOME_RGB` on a 8u/16u grid,
  painted via one 129²/65² `ImageData` (offcanvas → smooth `drawImage`).
- Hillshade: NW-light slope from already-walked neighbours (app.js:917-921).
- Water: `h < T.SEA` depth-darkened blue — same rule as the 3D water plane
  (app.js:906, tgen.js:105).
- Roads: `street > 0.2` blended toward brown (152,112,72) — same threshold/palette
  as the 3D mesh blend (app.js:212-217).
- POI/small structures: `Structures.sitesInRect` over the map rect, 5px family-colour
  square + black stroke (matches minimap style) + name chip with the kind as fallback.
- Region labels: nearest 5×5 region land-centres + containing-region corner label.
- White border frame + `ZONE ORIGIN … · SAMPLES … · POI … · xms` origin bar.
- Interaction: click recentres the chunk (same intent as `bindMinimapClick`,
  app.js:1010-1018); ESC and the MAP button both leave; RESET leaves too.
- HUD: title `MAP (x, z)`, sub `MAP VIEW …`, hint `MAP: CLICK MOVE CHUNK …`.

## Not done / caveats
- Region labels are biome-flavoured (`PLAINS REGION` etc.), because World2019
  exposes no place names; the game screenshot's "HAZELWOOD TOWN" strings would
  need a name table this engine does not have.
- `VIEW:256` map draw is 27ms only because the 256 mesh pass (2u pitch) pre-warms
  the 16u grid; the first-ever cold draw after a long session of chunk-surfing
  (SURF_CACHE cleared at 400k) will be ~115ms — still within budget.
- Leave-one-out: no automated unit test (viewer has no test infra); verification
  is the live browser run above.
- The 3D rebuild itself locks the main thread for 10-20s per chunk change at VIEW
  64 (8.8M tri geometry build) — pre-existing viewer behaviour, not touched.