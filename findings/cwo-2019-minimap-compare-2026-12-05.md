# 2019 engine minimap/map generation vs Omega 0.2.5 — comparison + extractability verdict

Date: 2026-12-05. Read-only research. Workspace root `C:\Users\User\Desktop\EXPERIMENTS\CWO`.

**The decisive discovery this session:** the ORIGINAL 2019 engine's full source is on disk.
`re\cmp2019\inv2019.md:3-5` — *"Infinite-Cubes release (Cube World 1.0.0-1, 2019) — full source catalog ... Tree: C:\Users\User\Desktop\EXPERIMENTS\CWO-BUILD\Infinite-Cubes\release"* (verified to exist). Provenance (`release\BASED_ON`): `cube-world-release-re` @ `173a23b7...`, dated 2026-10-25 — i.e. a reconstructed/buildable source tree of `cubeworld.exe` 1.0.0-1. All 2019 citations below are into that tree (abbreviated **IC\** = `C:\Users\User\Desktop\EXPERIMENTS\CWO-BUILD\Infinite-Cubes\release`). This supersedes guessing from the 0.2.x plotme traces: the 2019 bake is now READ, not inferred.

Caveat (INFERRED): IC\ is a decompilation/reconstruction product, not Wollay's original repo. Comments are reconstructive; treat semantics as high-confidence-but-not-gospel. It is nonetheless the only complete 2019 map implementation anywhere on disk, and it is internally consistent and matches the `re\tgen-decompile\*2019.cpp` reference style (e.g. `heightfinal2019.cpp` = `World::height`, which IC\WorldMap.cpp calls).

---

## 1. What the 2019 minimap/map IS

One system, two modes. There is no separate corner-minimap codebase:

- `IC\include\cube\RendererIds.h:8`: `RenderFlagMapOpen = 0x2,             // full map rather than minimap`
- `IC\src\gfx\Renderer.cpp:4077-4079`: `if (!m_world->m_worldName.empty() && !(flags & RenderFlagHideHud)) { renderMap(mapPosition, mapZoom, interfaceScale, mapOverlayPosition, mapOverlayScale, (flags & RenderFlagMapModifier) != 0, !(flags & RenderFlagMapOpen), step);`

So the same `WorldMap::render` runs every frame as a **passive minimap** (`passiveView = true` → `IC\src\cube\WorldMap.cpp:282-284`: `if (passiveView) { m_regionRadius /= 2; }`, no cursor ray-pick) and as the **full map** when open (cursor-centred projection, picking on). Baking is shared across both.

### 1a. Bake (the "tile generator")

Entry: dedicated map thread, `IC\src\cube\Game.cpp:524-526,541-542`:
> `// The map thread: updates the map around the map position at the map zoom every 10 ms and cleans it up every five seconds.` … `m_worldMap->update(position, zoom); Sleep(10);`

`WorldMap::update` (`IC\src\cube\WorldMap.cpp:696-1931`, ~1240 lines total file):

- Zoom model: `scale = (int)(pow(2.0f, (float)level) * BlocksPerMapUnitAtLevelZero)` with `BlocksPerMapUnitAtLevelZero = 4.0f` (`IC\include\cube\WorldLayout.h:41`); 9 levels (`WorldMap.cpp:42`: `const int MapZoomLevelCount = 9;`). Region = 16×16 map units (`WorldMap.h:32`: `static int g_mapRegionSize = 16;`) plus border 3 (`WorldMap.cpp:36-37`: `g_mapRegionRadius = 8; g_mapRegionBorder = 3;`) → a **22×22-column voxel sprite**, `Sleep(0)`-sliced per column (`:750`, `:872`, `:1727`).
- Scheduling: nearest-first, max 8 regions per 10 ms tick (`:46`: `const int MapRegionsPerUpdate = 8;`; `:711-727` missing-region scan sorted by squared distance, `resize(MapRegionsPerUpdate)`), cache cap 1000 regions (`:44`), cleanup every 5 s.
- **What it samples — analytic height field, recomputed live, NOT a stored plane.** Per column (`:754-772`): `biomeSample` → `fillAreaInfo` → `biomeElevation` → `streetAmount` → `valleyWater` → `lavaChannels` → `poisonChannels` → `mountainCliffs` → `sandAmount` → `m_world->height(x, y, elevation, cliffs, river, lavaRiver, poisonRiver, ..., road, mountains, &info, HeightFlagCaveMouths)`. Same `World::height` recipe the 3D world uses (matches `re\tgen-decompile\heightfinal2019.cpp:1-2`: `float World::height(int x, int y, float elevation, ...)`). Zoom coarsening = subsample stride `step = (std::min)(2, 32 / scale)` (`:728-733`), not mipmaps.
- Output container: one voxel mesh per region — `region->sprite = m_world->m_spriteManager->createSprite(true)` (`:741`), `region->sprite->resize(g_mapRegionSize + 2 * g_mapRegionBorder, ..., (std::min)(255, highest / scale - lowest / scale + 8))` (`:866-867`), columns written via `region->sprite->setVoxel(border+i, border+j, k, Block(block).color)` (`:1026`), finished with `region->sprite->updateMesh(g_mapRegionBorder)` (`:1748`). Relief is literal stacked voxels (column drawn from min neighbour top up to its own top, `:868-926`), then structures inline.
- Structures placed by calling the SAME placement deciders as the world: `streetBuildingType` per zone cell (`:790`, `:1077`) then hand-built mini-geometry per type — trees with trunk/crown from `townSizeC/D`, `groundColors/harvestColors/groundHashedColors` foliage (`:1082-1229`), towers/sanctuaries with battlements+roofs (`:1244-1364`), mana-pipe checkered bridges (`:1365-1389`), striped crop fields (`:1390-1409`), courts/masonry, craters, rocks, snow caps, cave-cover blending (`:997-1024`).
- Post passes: over-ground `heightTint` blend weighted by `farFade = clamp((level-2)*0.2)` (`:870`, `:1704-1722`, `mixed = farFade * tinted + (1.0f - farFade) * color`); third pass darkens voxels under overhangs by ÷2 (`:1725-1747`: `shaded /= 2;`).
- Metadata lists filled after geometry: `missions/areas/flightPoints/places/sites/positionsByPlace` (`:1789-1893`), `generationTime` stamped (`:1931`).

### 1b. Camera / projection / draw

`WorldMap::render` (`IC\src\cube\WorldMap.cpp:237-683`), D3D11 `SpriteBatch`:

- Projection (`:256-264`): `gfx::perspectiveFov(m_projectionMatrix, 0.78539819f, -((float)width / (float)height), 0.1f, 1000.0f);` — 45° FOV, **aspect negated (mirrored in x)**, near 0.1/far 1000, then translated so the cursor pixel is the centre of projection.
- View (`:266-274`): translate z +300, `viewScale = viewScaleFactor * 0.6f * 80.0f / 120.0f * 16.0f / (float)g_mapRegionRadius`, `rotateX(angles[0]); rotateZ(angles[2])`. Pitch fed from the game camera clamped: `Renderer.cpp:3583`: `plasma::Vector<3, float>(std::min(-m_cameraAngle[0], MapPitchClamp), 0.0f, -m_cameraAngle[2])`.
- Per-region instance matrix = `(regionOrigin − 3·scale border, baseHeight·scale − center)/scale` (`:302-309`). Draw layers (`:315-318` comment): regions 0.5, sites 1.5, flight points 1.6, creatures ≥2, route 2.5.
- Map lighting rig is fixed, independent of world sun (`Renderer.cpp:3589-3597`): direction `(0.2, 0.5, 1.0)` normalized, warm front `(0.75, 0.7, 0.3)`, ambient `(0.5,0.5,0.5)`, **background `(0.25, 0.3, 0.7)`**, `setFogScale(MapFogDistance)`. Hillshade = this rig lighting the voxel relief — same idea as 0.2.5's per-fragment sun shading, different rig.
- Picking: unproject pointer through inverse(proj·view·instance), `rayCast` into the region sprite, length 5000 (`:320-346`, `:50`: `MapPickRayLength = 5000.0f`).
- Markers/labels: `MapOverlayWidget::draw` (`IC\src\cube\widgets\MapOverlayWidget.cpp:101+`) projects each region's `places/missions/areas` lists through the same matrices, sizes ∝ `1/zoom` clamped (`:168-174`: `float size = 4.0f / (float)zoom * m_game->m_mapOverlayScale; ... std::max(0.35f, ...)`) — identical scaling law to 0.2.5's `/param_6`. Names come from `Speech::findPlaceName(placeX, placeY, type, large)` (`:295-296`) — **client-side generated names already exist in 2019**; 0.2.5 replaced the implementation (syllable tables) but kept the concept.

### 1c. ALPHA — the explicit answer

**The 2019 bake stores NO alpha anywhere. Voxels are RGB-only; all transparency is per-instance at draw time.**

- Storage proof (`IC\include\cube\Sprite.h:122-124`):
  > `// m_size.x * y * z colours, x fastest, new[] by resize and setVoxels, freed by the destructor. A colour equal to` … `plasma::Vector<3, unsigned char> *m_voxels;`
  and `setVoxel(..., const plasma::Vector<3, unsigned char> &color)` (`:81-85`) — 3 channels, no A.
- Water is **opaque tinted RGB**, not transparent: `IC\src\cube\WorldMap.cpp:963-964`:
  > `block = BlockProperties<float>( plasma::Vector<3, float>(0.0f, 180.0f - shallow * 100.0f, 255.0f), BlockWater );`
  murked toward green in undead lands (`:965-968`), and at coarse zoom blended toward the ground colour (`:982`: `block.color += (ground - block.color) * (std::min)(1.0f, (float)(scale - 32) * 0.0025f);`). The `BlockWater` flag is set but only `.color` is stored (`:1026`) — no water pass, no translucency on the map.
- Instance-level alpha, all of it (`SpriteBatch.h:1-2`: *"groups opaque sprites by model and stores translucent sprites (alpha below 1) in vectors for ordering"*):
  1. **Region fade-in, 200 ms** — `WorldMap.cpp:310-317`: `// Fades in over 200 ms after the region was generated (fully opaque from 0.99).` / `float alpha = std::max(0.0f, (float)(now - region->cacheTimes[1]) * 0.005f);` → `batch.add(sprite, matrix, white, alpha, ..., 0.5f)`.
  2. **Dungeon sites** = the player's per-place visibility byte × 0.75 — `:391-392`: `batch.add(..., (float)(unsigned char)known->second * 0.75f / 255.0f, ..., 1.5f);`
  3. **Flight points pulse 0..0.8** — `:400`: `float pulse = (cosf(m_world->m_clock * MapMarkerPulseRate) + 1.0f) * 0.4f;`
  4. Hostile-creature/tombstone pulse ×0.5 variants (`:502`, `:517`).
- **Undiscovered ≠ transparent**: unbaked/missing regions are simply skipped (`:296-298`: `if (region == nullptr || region->sprite == nullptr) { continue; }`), so the blue-grey background `(0.25,0.3,0.7)` + fog shows through. There is no fog-of-war mask on terrain at all (see §1d). Edge treatment = nothing but the region grid boundary (border 3 columns exist so neighbour heights can be read, `:899-926`).
- Fog: `setFogScale(MapFogDistance)` dims distant regions toward the background — the only distance-based visual besides `heightTint`/`farFade`.

### 1d. Discovery in 2019 — sets, not bitmasks, and terrain is NOT gated

- State = three per-player `std::set<std::array<int,2>>` (`IC\include\cube\Creature.h:225-232`: `discoveredPlaces; ... discoveredAreas; ... discoveredMarkers;`), serialized whole (`IC\src\cube\Serializer.cpp:398-419` writes count + entries).
- Discovery gates **only icons, mission labels and site cubes** — e.g. `MapOverlayWidget.cpp:137-142` (place markers skipped unless `discoveredPlaces.find(place) != ...end()`), `:154-160` (individual-discovery types via `discoveredMarkers`), `:256-277` (missions need discovered-or-known), `WorldMap.cpp:353-361` (site cubes need `placeVisibility`).
- **Terrain baking ignores discovery entirely**: `update()` enqueues every missing region within radius 8 of the map position regardless of any discovered set (`WorldMap.cpp:711-719`). Consequence: in 2019 you can see terrain you have never walked to (as long as it is within 8 regions of the viewed window); the map never shows "dark unbaked land". (`m_exploredArea`, `IC\include\cube\WorldInfo.h:19`, is just an int km² counter for the world-select preview.)

---

## 2. 2019 vs 0.2.5 comparison

Sources: IC\ (above), `.opencode-findings\cwo-minimap-render-2026-12-05.md` (0.2.5 live trace), `cwo-tgen\docs\MINIMAP.md` (0.2.5 tile layout, offset-verified), `docs\mixed-world-flatpatch.md:644,668,678` (0.2.x-era plotme decode — older builds v20–v24, addresses there are pre-c5c08b24 anchors, treat correspondences to 0.2.5 as INFERRED).

| Aspect | 2019 (IC\) | 0.2.x era (plotme trace) | 0.2.5 (current) |
|---|---|---|---|
| Bake trigger | 1 dedicated thread, 10 ms tick, ≤8 regions/update, `Sleep(0)` slices, synchronous on that thread | per-cell work queue: `int == -1` = "discovered, no bake data"; ~10 s passes; bakes in index order from world origin (`flatpatch.md:678`) | job queue (initial `0x4c1fc8` + refresh `0x4c24dd`) → worker-thread baker `FUN_1804a1ce0`, world_thread_pool (`MINIMAP.md:14-24`) |
| Tile shape | 22×22 columns (16 + 2×3 border), relief = stacked voxels in ONE sprite | 58 KB builder rva `0x445880..0x453b28` meshes terrain+trees | 37×37 grid (33 usable + 2 pad), mesher crops 32×32 @(2,2) (`MINIMAP.md:26-27,270-273`) |
| Sampled data | re-evaluates `World::height` + full biome chain per column, live | "samples the surface decider (0xDE7E0)" and calls FEATURE-PLACEMENT HELPERS `0x2D3C20/0x2D42C0` directly (`flatpatch.md:644`) | calls the REAL worldgen chain incl. POI placer `FUN_18022f2d0` — "the minimap shows THE SAME site records the world uses" (`MINIMAP.md:16-19`) |
| Stored planes | one RGB voxel volume (`Vector<3,uchar>`, Z = relief) | n/a (meshed direct) | SEPARATE `rgb[80][37][37][3]` (zero=air) + `int32 height[37][37]` + `base_z/max_height` (`MINIMAP.md:48-50`) |
| Colour | per-voxel decision fns (`surfaceBlock`, `rockColor`, `earthColor`, `groundColor`, `harvestColors`, `snowColor`…) + `heightTint` + overhang ÷2 darkening | recolour hacks were plotme-specific | area-integral top-colour per LOD sample (prefix sums, fractional edge coverage — "narrow structure cannot flicker", `MINIMAP.md:262-269`); roads enter as baked RGB, streets blended brown (journal §2) |
| Meshing | `sprite->updateMesh(border)` → D3D11 model, drawn via SpriteBatch layers | meshes terrain + TREES for the distant map | CPU mesher into the SHARED Vulkan mesh-slot pool (same strides as terrain chunks), journal.vert/frag (journal §3-4) |
| Zoom/LOD | 9 discrete levels; `scale = 4·2^level` blocks/unit; subsample stride `min(2, 32/scale)`; rebake per level | — | continuous LOD 1..64 = world-units-per-sample, area-integral sampling, zoom change = rebake (`MINIMAP.md:254-285`) |
| Discovery | player-local `std::set`s; gates ICONS ONLY; terrain never gated, never dark | QWORD bitsets + per-cell int arrays, two layers; mark-writers `bt/bit/int=-1`; readers hundreds of sites (`flatpatch.md:668`) | server-replicated `area_exploration_buffer` 0x208 B = 64 row-bitsets, 256-unit cells, revision = `(1<<62)|(origin_y<<24)|origin_x`; copied into each tile at bake, masked at DRAW (real terrain fog-of-war) (`MINIMAP.md:68-107`) |
| Camera | bespoke: 45° mirrored perspective, cursor-centred, view back 300 u, rotateX/Z, fixed map light rig + bg (0.25,0.3,0.7) + fog | same family (LOD/distant builder) | LIVE scene camera via Constants UBO (view/proj swap untraced — OPEN, journal §4/§9); book-space rect clip |
| Alpha semantics | instance-only: 200 ms fade-in, site vis ×0.75, pulses; water opaque; no per-tile alpha | dark unbaked cells (baker-starvation artifact) | per-instance `alpha` REPURPOSED: negative = distance fade via 4×4 Bayer dither discard (`journal.frag resolveDistanceFade`, journal §4); baked RGB carries no alpha; hard edge = book-space rect discard |
| Labels | `Speech::findPlaceName` + ScalableFont marker text, size ∝ 1/zoom clamped | — | string-sprite billboards via `get_string_sprite` LRU; region/place names generated client-side from per-biome syllable brace-tables, coordinate-seeded hash (`FUN_1804cfe50`, journal §5) |
| Frame/vignette | none found (bg colour + fog only) | — | not in shaders; widget/geometry candidates OPEN (journal §6) |

**Continuity (kept from 2019):** tile-grid bake around the viewed window; nearest-first limited budget; sample the real world height/biome chain and place structures through the real placement deciders; hillshade = lighting the meshed relief; label scale ∝ 1/zoom; client-side generated place names; discovery gating of MARKERS.

**Evolution (new in Omega line):** server-authoritative replicated exploration mask with draw-time terrain fog (2019 had none); separated height/RGB planes + integral LOD sampling (kills aliasing/flicker); shared GPU mesh pool + Vulkan instancing replacing per-region D3D11 sprites; worker-pool async bake with staged double-buffer commit (`FUN_18048b970`, `MINIMAP.md:61-66`); Bayer-dither distance fade replacing temporal fade-in; book-space rect clip; syllable-table name generator replacing `findPlaceName`.

---

## 3. Full-extractability verdict for cwo-tgen

**VERDICT: YES — the minimap logic is fully extractable, and there are no structural blockers.** The 2019 implementation is complete readable source (~1240-line `WorldMap.cpp` + `MapOverlayWidget.cpp` + `Renderer::renderMap`); the 0.2.5 implementation is already decoded to spec level in `cwo-tgen\docs\MINIMAP.md` + the journal finding, and the viewer already demonstrates its LOD sampling 1:1 (`MINIMAP.md:288-290`: *"the viewer's `minimap.html` demonstrates it 1:1 with an LOD slider"*). Everything the generator consumes is a deterministic function of (x, y, zoom) — no server state, no assets beyond sprite names.

Recommended target: port the **0.2.5 logic** (viewer is a 0.2.5 viewer; its 2019-lineage `world2019.js` already mirrors the sampler family), using the 2019 source as the semantic oracle for anything the binary left ambiguous.

### Input checklist — viewer status

| Input | 2019 needs | Viewer has? |
|---|---|---|
| Height chain (`biomeSample, fillAreaInfo, biomeElevation, streetAmount, valleyWater, lavaChannels, poisonChannels, mountainCliffs, sandAmount, height(+flags), surfaceInfo`) | yes (bake core) | **YES** — `web/js/world2019.js:402,438,546,596,604` + exports `:1269-1271` |
| Terrain COLOUR deciders (`surfaceBlock, computeBlock, computeCoverBlock, coverBlock, groundColor(s), harvestColors, rockColor, earthColor, snowColor, hasLyingSnow, caveDensity, isBeach, columnBlock`) | yes (per-voxel albedo) | **GAP #1** — absent from `world2019.js` (grep: zero hits); viewer instead has the 0.2.5 material palette (`terrain-material.js`, MATERIALS.md). Substitutable, but pixel-exact 2019 colours would need porting these World.cpp fns |
| Structure placement (`streetBuildingType, streetPoint, townSizeA-D, buildingReach/Height, buildingColor/roofColor, hasBattlements/Roof/TowerBand/TowerTrim, mortalRealm, Realm.form, structureLevel, zoneBuildingType`) | yes (map trees/towers/fields) | PARTIAL — `streetBuildingType`, `structureLevel`, `townSizeA` present in world2019.js; palette/shape helpers not; but viewer has richer 0.2.5 emitters (`building-emitters-025.js`, `real-structure-builder.js`) |
| Masonry/monument/crater extras (`masonryFloor/Pavement, monumentTop, groundCrater, locationWaterWeight, dungeonPosition`) | yes (courts, dungeons) | **GAP #2** (minor — decorative subset) |
| Discovery state | 2019: local sets; 0.2.5: replicated mask | **TRIVIAL** — standalone viewer defaults to all-revealed (or keeps a visited-set); no port needed. 0.2.5 setter itself still undecoded (`MINIMAP.md:302-304` OPEN gap 4) but irrelevant offline |
| Labels/names | `Speech::findPlaceName` (2019) / syllable tables (0.2.5) | **YES-ish** — viewer already reproduces real 0.2.5 names ("real procedural naming grammars", `README.md`; `real-poi-cells.json`) |
| Icons | 2019: interface icon atlas; 0.2.5: 37-selector `.cub` table | **YES** — `MINIMAP.md` §5 table complete |
| Camera/projection math | 45° mirrored persp + cursor shift / view pullback+tilt (2019); live scene cam (0.2.5) | **YES** — all constants quoted above; pure math |
| Alpha rules | fade curves, ×0.75 site vis, pulses (2019); Bayer dither table + negative-alpha fade (0.2.5) | **YES** — constants/table quoted in §1c + journal §4 |
| Tile/mesh format | 22² voxel sprite → `updateMesh`; 0.2.5: 37² rgb+height planes → 32² crop quads | **YES** — layouts offset-verified in MINIMAP.md §1 |

### Gaps named (nothing structural)

1. **2019-exact surface colours** (GAP #1): the `surfaceBlock` family must be ported from IC\World.cpp if the goal is byte-matching the 2019 map's colours; for a 0.2.5-faithful map the existing `terrain-material.js` pipeline is the right substitute. Largest single porting effort.
2. **0.2.5 residual unknowns** (already logged, do NOT block a functional generator): icon-record refill path inside the 57.8 KB bake, full `world_map::draw` transcription, `regions[32][36]` label bytes, discovery bit-setter (`MINIMAP.md` §9 items 1-4), map-camera UBO writer + journal pipeline recorder + frame/vignette owner (journal §9).
3. Provenance caveat: IC\ semantics are reconstruction comments; verify any constant you depend on against the binaries before treating it as native truth (workspace rule: 0.2.1→0.2.5 deltas non-constant; likewise 2019→Omega).

### One-line bottom line

Fully extractable — the 2019 map is complete on-disk source and the 0.2.5 map is decoded to spec; the only real work is the surface-colour decider port (or accepting the viewer's existing 0.2.5 material pipeline in its place).