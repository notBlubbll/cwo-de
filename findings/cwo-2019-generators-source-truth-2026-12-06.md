# Cube World 2019 generators — SOURCE TRUTH (read 2026-12-06)

Ground truth read directly from `C:\Users\User\Desktop\EXPERIMENTS\CWO-BUILD\Infinite-Cubes\release\src\cube\` (plus headers in `release\include\cube\`). Compared against our ports `cwo-tgen\web\js\world2019.js`, `places2019.js`, `maprender025.js`, `omegavillage.js`. All quotes verbatim; tags INFERRED / OPEN where not fully read.

Source layout (from the tree listing): the generators are **not** in separate files — `Zone.cpp` (477 KB) holds `Zone::generate()` (line 1951, a ~5000-line function containing terrain fill AND every building type inline), `World.cpp` (823 KB) holds the whole analytic chain, `WorldMap.cpp` (124 KB) the minimap bake, `StructureBuilder.cpp`/`LandmarkBuilder.cpp`/`CaveBuilder.cpp`/`PlantBuilder.cpp` are primitive libraries, `Missions.cpp` holds mission/camp/invasion content. There is no `places2019`/`world2019` equivalent filename in the source; those names are ours.

Constants (`include\cube\WorldDimensions.h:7-12`):
```
const int BlocksPerZone = 64;                               // a zone is 64 x 64 blocks (columns)
const int BlocksPerCell = 16;                               // a structure cell is 16 x 16 blocks
const int BlocksPerPlace = 1024;                            // a place cell is 1024 x 1024 blocks (16 x 16 zones)
const int BlocksPerLand = 8192;                             // a land is 8192 x 8192 blocks
```
`WorldLayout.h:21-22`: `SmallPlaceRadius = 250`, `LargePlaceRadius = 500`; `:34` `ChannelThreshold = 0.5f`; `:41` `BlocksPerMapUnitAtLevelZero = 4.0f`.

---

## 1. WORLD / TERRAIN GENERATOR — how it REALLY works

### 1.1 Pipeline order (per 64-block zone, per column)

`Zone::generate()` (Zone.cpp:1951) resolves the place first (Zone.cpp:1961-2003: `getPlace`, castle part scan, dungeon type/position, realm, region biome), then walks columns:

Zone.cpp:2005-2013:
```
    // The terrain, column by column.
    for (int x = m_position[0] * BlocksPerZone; ...
            World::BiomeSample sample;
            m_world->biomeSample(x, y, sample);
            m_world->getPlaceInfluence(x, y, info);
```
Per column the exact order (Zone.cpp:2014-2037) is: `biomeElevation` → `desertness` → store `temperature/humidity/mountains/firelands/undead/enchantedForest/streetAmount/wetness` → `valleyWater` → `lavaChannels` → `poisonChannels` → `mountainCliffs` → `sandAmount` → `height(..., flags 0)`. The standalone convenience wrapper does the same chain (`World\WorldPlaces.cpp:40-57`, `float World::height(int x, int y, int mode)` → `biomeSample` → `fillAreaInfo` → … → `return height(x, y, elevation, cliffs, river, lavaRiver, poisonRiver, sand, road, mountains, &area, mode);`).

Biome sampling warps position by two anisotropic noises before measuring distance to land centers (`WorldPlaces.cpp:13-15`):
```
    offset[0] = noise(x * 0.0003 + 8432.0, y * 0.0006 + 9438.0) * 0.125f * (float)BlocksPerLand;
    offset[1] = noise(x * 0.0006 + 567.0, y * 0.0003 + 1223.0) * 0.125f * (float)BlocksPerLand;
```
then scans the 3×3 land neighborhood for nearest-biome + squared distances (`biomeSample`, WorldPlaces.cpp:22-37). All climate weights (`temperature`, `undead`, …) are distance-blend functions of those samples with place-influence modifiers (e.g. `World::BiomeSample::temperature`, World.cpp:6532-6559: hot/cold biome weights + `noise(x*0.0002+4234234.0, ...)*0.35f` + volcano/lava-lake influence).

Place resolution (`World.h:644-680`, `fillAreaInfo`): reach test 532/282 blocks from the place center, then `influence = (1 - d²/r²)²` inside r (250/500), else 0. The two-step variant used by `Zone::generate` is `getPlace` + `getPlaceInfluence` (Zone.cpp:573-604), identical math.

### 1.2 The height chain — `World::height` (World.cpp:3286-3532)

Order inside:
1. **Amplitude** (World.cpp:3300-3302): `double fineY = y * 0.005; ... float amplitude = (noise(fineX + 3363.0, fineY + 7874.0) + 1.0f) * 25.0f - 10.0f;`
2. **Place shaping** (3304-3346): if the column is inside a place (influence > 0.0001), `target = max(locationWaterWeight, 10)`; PlaceMountain adds `influence² * 180`; PlaceCrater raises rim `rim² * 0.1 * radius` and cuts inner `radius * 0.25`; PlaceVolcano `rim³ * 180` minus inner 20; other types lerp `level` toward the water target (`level = (target - level) * smooth + level;` for Castle/Lake/LavaLake/Arena at 3337-3339, `* influence` otherwise) and damp `roughWeight`/`amplitude`.
3. **Clamp** `level = std::max(-256.0f, level);` (3347).
4. **Hills** (3348-3357): `hillNoise` at freq 0.015 gated by `hills²` (roads flatten: `pathWeight = min(road+road,1)`; rivers flatten via `flat`), added as `hillNoise * ((1 - hills*hills) * low * amplitude)` where `low = clamp(level*0.05,0,1)`.
5. **Rough terraces** (3358-3382): two-noise `rough` (freqs 0.015 + 0.01), and while `rough > 0 && cliffs < 0.5` three threshold bands (0, 0.5, 0.75) each add `(1 - edge*edge) * open * 20.0 * step * step` with their own fine noise (offsets 7743/98834, 6777/8887, 2133/444) — plateau terracing up to +60.
6. **Place environment shapes** (3384-3483, flag `HeightFlagSkipPlaceAndHills` skips): RaisedPlateau (smoothstep ramp `outer*0.75`), Moat (two-sided quadratic trench `-t*t*100` with noise-varying width `noise*25+30`), SpiralHill/SpiralDepression (full spiral-ramp math: morphOffset warp, per-cell turn/mirror hashes salts 426158892/1897655455/5127708, pitch 25..44, `rise = sqrt(angle) * slope` capped 150).
7. **Cliff peaks** (3485-3492): `level = (noise(middleX + 8757.0, middleY + 9087.0) * 0.25f + 0.75f) * (steep * steep * 100.0f) + level;` plus `hillRidge * ridge * 16`.
8. **River beds / beaches** (3494-3511, flag `HeightFlagSkipRiverBeds` skips):
```
        if (river > 0.5f) {
            float shallow = 1.0f - (river - 0.5f + (river - 0.5f));
            ...
            level -= bed * depth + 2.0f;
        } else if (lavaRiver > 0.5f) {
            level += -2.0f;
        } else if (poisonRiver > 0.5f) {
            level += -2.0f;
        } else if (sand > 0.5f || road > 0.5f || isBeach(x, y, level)) {
            level += -1.0f;
```
(water bed: noise 0.025+offsets 35/8933, `* (1 - shallow³) * 9.5`, scaled by `depth = clamp((level+5)*0.1,0,1)`.)
9. **Cave-mouth mode** (3512-3529, flag `HeightFlagCaveMouths`): over cliffs with `caveDensity > 0` it walks z down through the cave solidness test and **returns the cave-mouth z instead of the surface** — the minimap uses this (see §3).

### 1.3 Water / rivers / beaches

`valleyWater` (World.cpp:6687-6740): disabled entirely in firelands/undead (`if (firelands < 0.5f && undead < 0.5f)`); three-octave channel noise (freqs 0.0025/0.0005/0.01, weights 0.5/1/0.1, common offsets 23123/42432), `ridge = fabs(...)`, wetland tributaries pull the ridge toward zero, `ridge *= 5.0`, cubic remap above 0.5, `valley = max(1-ridge, 0)`, result `valley²` killed by firelands/undead doubles. Place mods: PlaceLake adds `(1-result) * max(0,(influence-0.4)/0.6)`; ElementalRing adds a ring at 0.75·radius; roads suppress: `float high = std::max(0.0f, (road - 0.4f) * 10.0f); ... return (1.0f - high) * result;`

`isBeach` (World.cpp:3679-3688): false above 20, true at/below 0, else `(noise(x * 0.02 + 7743.0, y * 0.02 + 8977.0) + 1.0f) * 10.0f > height`.

Flooded columns in `Zone::generate` (Zone.cpp:2040-2051): `if (column.m_valleyWater > ChannelThreshold && terrainHeight > -5.0f)` → wet ground block below, then white `BlockWater` fill from `ground` up to `floor(villageHeight(x, y, elevation, &info)) - 1` — i.e. **river/village water level is the village flattening height, not sea level**. Sea is simply `height <= 0` (top clamped to 0 downstream).

### 1.4 Surface material + colour decider — `surfaceBlock` (World.cpp:6468-6528)

Priority order, verbatim structure:
1. `lava > 0.5` → `BlockLava` with `lavaColor`, light 255 (6473-6477); `poison > 0.5` → `BlockPoison` with `muckColor` (6478-6482).
2. Buried / sand / path / beach (6487-6498):
```
    if ((z < floorToInt(height) && z < floorToInt(heightWest) && ... ) ||
        sand > 0.5f || path > 0.5f || isBeach(x, y, height)) {
        BlockProperties<float> block =
            columnBlock(x, y, z, cliffs, temperature, humidity, firelands, undead, enchantedForest);
```
   with `path > 0.5` retyping to `BlockPath` (6495-6497).
3. Otherwise `coverBlock(...)` (grass palette), then **steepness blend**: if a neighbour rises `> 1` or falls `< -1`, blend toward `columnBlock` by `clamp((steepness-1)*3, 0, 1)` and flip type when `blend > 0.5` (6510-6526) — cliffs/steep slopes show rock/earth instead of grass.

`columnBlock` (World.cpp:1453-1461): `cliffs > 0.5` → `rockColor` + `BlockBuilding`, else `earthColor` + `BlockGround`. `coverBlock` (1581-1617): harvest-grass base shifted by humidity (`(0.5f - humidity) * 80.0f` on red, minus on blue above 0.5), blended to grey-blue undead tones (noises 0.01/0.006, offsets 4343/983), violet enclave tones, and to `rockColor` in firelands (`firelands > 0.5` retypes `BlockRock`).

### 1.5 How the voxel column is filled — NO strata bands

There is exactly one surface block set per column (Zone.cpp:2057-2064: `setBlock(x, y, floor(terrainHeight), surface);`), and **everything below is filled on demand by `Zone::setBlock` with the uniform `columnBlock`** (Zone.cpp:1193-1198):
```
    for (int below = z + 1; below < base; below++) {
        Block generated =
            m_world->columnBlock(x, y, below, column->m_mountainCliffs, column->m_temperature, column->m_humidity,
                                 column->m_firelands, column->m_undead, column->m_enchantedForest);
        column->setBlock(below - column->m_baseZ, generated);
    }
```
So underground variety comes only from `earthColor`/`rockColor` gradients (depth/temperature/humidity/firelands), not from authored sedimentary layers. Air below z≤0 becomes water (Zone.cpp:1188-1189). Extra passes on top: snow cap (`hasLyingSnow` → `BlockSnow` at height+1, Zone.cpp:2065-2074), court masonry columns (`isCourtType` → `masonryFloor`..`monumentTop` of `masonryPavement`/`BlockBuilding`, 2076-2084), crater refill via `groundCrater` + `columnBlock` (2088-2096), **dormant landform system** — the `landforms/ridgesA-D` vectors are declared but never populated ("The landforms (never any: the vectors stay empty).", Zone.cpp:2098), and the cave carver (2274-2370): per-column `caveDensity` gate, cave floor = `height(..., HeightFlagSkipPlaceAndHills)`, ceiling noise 0.01 up to +40, vertical spread `noise*0.025+0.06`, solidness smoothstepped against `depth*0.1+0.5`, carved where `<= 0.5`; cave floors blend surface colour over 3.3 blocks and cover colour near the floor; shadow plants 1-in-5-columns × 1/500 under 16-block ceilings; shafts 1-in-2000 where clearance > 10.

### 1.6 Divergence: `world2019.js` vs the source

Covered faithfully (function inventory matches the chain 1:1 — `biomeSample`, `warped`, `findNearestRegion`, `streetAmount`, `valleyWater`, `lavaChannels`, `poisonChannels`, `caveDensity`, `hillRidge`, `morphOffset`, `isBeach`, `mountainCliffs`, `sandAmount`, `heightImpl`/`heightFinal` incl. plateau/moat/spiral shapes at world2019.js:687-714). A line-by-line numeric audit of `heightFinal` was NOT done this session — INFERRED faithful from signature/parameter parity and the port's own citations.

**What the JS port MISSES (each a real visible feature):**
1. **The entire colour/material decider family** — `surfaceBlock`, `coverBlock`, `columnBlock`, `earthColor`, `rockColor`, `harvestGrassColor`, `snowColor`, `sandColor`, `lavaColor`, `muckColor` do not exist in world2019.js. Self-declared in maprender025.js:280-283: *"GAP #1 … the 2019 per-voxel colour decider family (surfaceBlock/computeBlock/coverBlock…) is absent from world2019.js; the viewer substitutes its 0.2.5 stage-11 palette (TGen.landCol)"*. Consequence: biome grass tints, undead grey-violet ground, firelands rock, beach sand, `BlockPath` streets, steep-slope rock blends, snow caps — none of the REAL surface look is computed.
2. **`villageHeight` substitution** for flooded/river-on-land tops — maprender025.js:284: *"SKIPPED with reason: villageHeight substitution for river-on-land tops (:773-776, not exported by world2019.js)"*. Source: WorldMap.cpp:773-776 and Zone.cpp:2046.
3. **Flooded-column fill** (wet ground + water up to villageHeight−1, Zone.cpp:2040-2051) — not ported; the viewer derives water purely from `top <= 0 || river > 0.5` at render time.
4. **Snow caps, court masonry, crater refills** (Zone.cpp:2065-2084, 2088-2096) — absent.
5. **Cave carving** — world2019.js has `caveDensity` but no cave solidness walk / mouth flag; `caves025.js` is the separate 0.2.5-lineage carver. The 2019 `HeightFlagCaveMouths` behaviour (map tops dip to cave mouths over cliffs) is unported — OPEN whether `surfaceInfo().level` uses any cave flag (maprender025.js:309-311 suggests plain height).
6. **Subsurface fill** — irrelevant for the flat map but relevant for any 3D view: the real columns are `columnBlock` all the way down (Zone.cpp:1193-1198); nothing in the JS models below-surface material.

---

## 2. STRUCTURE / POI GENERATOR — how it REALLY works

### 2.1 Which place a cell gets — `locationType` (World.cpp:4154-4328)

Large places (paired cells): coordinate 0,0 is `PlaceHouse`; the **village diagonal lattice** first:
```
        if (((floorDivide(x, 2) + floorDivide(y, 2) * 5) % 7 + 7) % 7 == 1)
            return PlaceVillage;
```
(4161-4162; same rule as `isLargePlaceAlways`, WorldPlaces.cpp:69-73: *"The cell pairs on the diagonal lattice x + 5y = 1 (mod 7): one in seven."*). Then `random(x + 2805729, y) % 19` picks from Mountain, Temple/Pyramid/Castle by biome, Arena, AncientRuins, Mines, Grotto, Vault, Volcano, Rock, LavaLake (sea-gated), Lake (firelands→lava lake), Graveyard, Glade/Island/Forest by biome, Canyon (sea ≥ 50), Rocks, Plain/Hill island-or-coast by `marineWeight`, DarkForest, EnchantedForest (4163-4240). Small places: `hash % 4 == 0` → none, then `hash/2 % 24` over Tower, ManaPump, great tree, Rock, OldHut, House, Graveyard, Crater (coast-only), Lake, LavaLake, Farm, CircleOfPower, Rocks, Crypt, Plain, Grove/Glade, Grove, Hill, Camp, AncientRuins, Sanctuary, Altar, Menhir (4243-4327). Several kinds are **sea-gated** (`marineWeight(center) < 10/50` → PlaceNone).

### 2.2 Which building a 16-block cell gets — `streetBuildingType` (World.cpp:5604+, entered via `zoneBuildingType`, PlantBuilder.cpp:311-317)

```
BuildingType World::zoneBuildingType(int x, int y)
{
    plasma::Vector<2, int> point = streetPoint(x, y);
    AreaInfo info;
    fillAreaInfo(point[0], point[1], info);
    return streetBuildingType(x, y, point, info);
}
```
Priority inside `streetBuildingType`:
1. **Dungeon entrance rows** (5616-5684): for Shrine/Mines/Vault the five cells `dungeon+[4..0]` become `…Entrance, …Descent10..40`; Grotto/Pyramid/Temple/Sewers take the 2×2 block at `dungeon` as `…Entrance`.
2. **Mission-target keep-clear** (5685-5700): inside a place with influence > 0.5, the target building sits at center ± 3 cells (`random(cellX + 561365, cellY) % 7 - 3`) and every cell within `buildingReach(target)+1` is forced `BuildingNone`.
3. **Villages** (5701-5767): `plotX/Y = zone/3`, `plot = hamletPlot(zoneX, zoneY, EnvironmentTypeMoat, dungeon)` — note the hardcoded moat environment. PlotField → graveyard in undead lands else a random crop `BuildingPumpkinField..BuildingKaleField`; non-field plots build only on cells where `zoneX%3 != 2 && zoneY%3 != 2` (streets on the third row/column), with corner-hash rules per plot role (Inn, GuildHall, FlightMaster, shops, smithy/tailors with `housePart` courtyard/room/pavilion mixes). If plot == None: plazas — `zoneX%2==0 && zoneY%2==0 && random(...)%10==0 && influence>0.5` → `BuildingPalmPlaza` when `temperature > 0.75` else `BuildingOakPlaza` (5761-5766).
4. **AncientRuins** plots (5769-5785): sanctuary at plot centres (1-in-20 branch), ruined pavilions elsewhere.
5. **CircleOfPower** menhir line (5786+), then the generic per-cell scatter tail (trees/rocks/hills by biome) — tail past line 5793 NOT read this session (OPEN); it is the bulk of wilderness clutter.

### 2.3 Village plot tables — `hamletPlot` (World.cpp:2924-2964) + `World::init` (7694-7708)

Villages are a **4×4 grid of 3×3-cell plots** centred on the place (origin = centre-plot − 2), and the role of each plot comes from one of **64 pre-shuffled layouts** built at world init:
```
    // 64 hamlet layouts: the plot types 2..11 and six empty plots in a random order (hamletPlot picks one per place).
    for (int i = 0; i < 64; i++) {
        std::vector<int> plots(16, 0);
        plots[0] = PlotInn;  plots[1] = PlotItemShop; ... plots[8] = PlotFlightMaster;
        plots[9] = PlotGuildHall;
        shuffleWithRand(plots.begin(), plots.end());
```
Selection: `m_hamletPlotLayouts[random(cellX, cellY) % m_hamletPlotLayouts.size()][plotX - originX + (plotY - originY) * 4]` (World.cpp:2943-2944). Outside the 4×4 grid, fallback: inside influence ≥ 0.5 and away from streets (`!(streetAmount(blockX + 16, blockY + 16, 5, influence) > 0.4f)`), roll `random(plotX + 1161615, plotY) % 1000`; above `influence * 800` → field-or-none coin flip, else `PlotHouse` (2949-2962).

### 2.4 Building bodies

`Zone::generate` builds them **inline per cell type** over a ±2-cell window (Zone.cpp:2410-2452: loops `cellDx/cellDy ∈ [-2,6)`, skips beyond `buildingReach(type)`, reseeds `srand(fastRandom(cellX, cellY) % 10000000)` per cell). Examples read: floating-island pavilion → `CaveBuilder::addPlateau` (2453-2457); sanctuary towers (foundation + 8-pillar ring, style by `hash(realmId + 0xdaad) % 3`, spiral for raised) 2459-2503; mana pump disc/lattice/ladder stack 2504-2545; arena podium stepped pyramid + resident 2554-2582; mana-pipe bridges 2583-2612; round tower driven by `townSizeA/B` (40..139 high, radius 10..29 — World.cpp:6569-6577), battlements/cone roof/storeys 2613+. Primitives live in `StructureBuilder.cpp` (box:123, cylinder:276, foundation:335, stairsX/Y:862/901, tubeX/Y:1034/1054, underpinnedBox:1074 …); trees/vegetation in `LandmarkBuilder.cpp` (birch:34, evergreen:125, jungleTree:233, oak:286, radialPalm:522, stump:647, prostrateTrunkX/Y:398/460); rocks/mounds in `CaveBuilder.cpp` (raiseBoulder:389, raiseRock:414, addHill:206, addPeak:254, addPlateau:302). Villages additionally flatten terrain: `villageHeight` (World.cpp:6743, *"A village is flattened to its height where the influence is above 0.0001, at least ten blocks up."*) and the flooded-column water top uses it (Zone.cpp:2046).

`Missions::generatePlace` (Missions.cpp:2361-2501) is a DIFFERENT layer: per-place mission content (`srand(random(placeX + 559258222, placeY))`, then a topic switch → generateDungeon/Castle/Band/…, camps per race/faction, invasions, cults). Not geometry.

### 2.5 Divergence: `places2019.js` + `world2019.js` vs the source

`places2019.js` matches well: `isLargePlaceAlways` (line 78) is the mod-7 lattice, `locationType`/`environmentType`/`castleDirection/Rotation/Size/Part`/`placeCenter`/`placeInfluence` mirror the source functions (salt values spot-checked consistent, e.g. castle salts 120149/383282/49322 at :133-135).

`world2019.js computeZoneBuildingType` (lines 949-1044) covers village INN/shop/smithy/tailor branches near-verbatim, but **misses**:
1. **Dungeon entrance rows entirely** — no Shrine/Mines/Vault `Descent10..40` cells, no Grotto/Pyramid/Temple/Sewers 2×2 entrances (source World.cpp:5616-5684). `dungeonKindAt` exists (world2019.js:865-876) but is not wired into the building mapper here.
2. **Mission-target placement + keep-clear square** (5685-5700).
3. **GuildHall and FlightMaster plot branches** — the PLOT enum (world2019.js:878-879) has GUILD but no FLIGHT_MASTER, and computeZoneBuildingType has neither branch (source 5721-5726).
4. **Plaza scatter** on plot-less village cells (5761-5766) — JS returns NONE.
5. **AncientRuins plot branch** (5769-5785).
6. **`hamletPlot` is an acknowledged approximation** — world2019.js:883-884: *"verbatim uses the plot hash table; viewer draws by plot-cell hash"* with unrelated salts (777/31337, `%4`/`%13`), no 4×4-grid-around-centre constraint, no influence/street fallback rules. **Our villages therefore do not reproduce the real place-for-place layout.**
7. The generic wilderness scatter tail of `streetBuildingType` (past 5793, OPEN) is replaced by `sceneryEmit`/`realCellRecords` fed from 0.2.5 RE data (`real-poi-cells.json`) — by design, but it means wilderness cell contents follow 0.2.5 observations, not the 2019 analytic rules.

`omegavillage.js` is **not a 2019-source port at all**: its header (lines 14-29) states it is a line-for-line port of `writeVillageLots` recovered from 0.2.1 `FUN_18034da40` and verified against the 0.2.5 dll. **The 2019 release source contains no lot-table/reservation-stamp/road-cascade village writer anywhere** — its villages are the `hamletPlot` layout tables + `streetBuildingType` + inline builders above. So `omegavillage.js` descends from a LATER (0.2.x) settlement system whose 2019 ancestor is the plot-table mechanism, not from this code. Whether 0.2.5 kept BOTH paths simultaneously: OPEN.

---

## 3. MINIMAP GENERATOR — how it REALLY bakes and renders

### 3.1 Structure and constants

- 9 zoom levels (`WorldMap.cpp:42` `const int MapZoomLevelCount = 9;`), column stride `scale = (int)(pow(2.0f, level) * BlocksPerMapUnitAtLevelZero)` blocks (WorldMap.cpp:704; base 4 blocks, WorldLayout.h:41) → strides 4, 8, 16, … 1024.
- Region = 16×16 sampled columns (`WorldMap.h:32 static int g_mapRegionSize = 16;`) **plus a 3-column border** (`WorldMap.cpp:37 static int g_mapRegionBorder = 3;`), shown radius 8 regions (`:36`), LRU cache 1000 (`:44`), at most 8 regions baked per update, nearest first (`:46`, `:723-727`).
- Low-zoom supersampling step: `if (scale < 32) step = min(2, 32 / scale); else step = 1;` (`:728-733`) — neighbouring structure cells are folded in at coarse zooms.

### 3.2 Bake pass 1 — heights + ceiling (WorldMap.cpp:742-867)

Per sampled column it **re-evaluates the whole live analytic chain** (biomeSample → fillAreaInfo → elevation/road/lava/mountains/undead/wetness → valleyWater/lavaChannels/poisonChannels → desertness → mountainCliffs → sandAmount → height) with one crucial difference from gameplay:
```
                     float terrain = m_world->height(x, y, elevation, cliffs, river, lavaRiver, poisonRiver,
                                                     m_world->sandAmount(x, y, sample.humidity(), cliffs, desertness),
                                                     road, mountains, &info, HeightFlagCaveMouths);
                     if (terrain > 0.0f && river > 0.5f) {
                         // Passes elevation as the height.
                         terrain = m_world->villageHeight(x, y, elevation, &info);
                     }
                    int top = floor(terrain + 0.999f);
                    if (terrain <= 0.0f) {
                        top = 0;
                    }
```
(:770-780.) Then a **rise/ceiling** pass looks at building cells within `step` (`streetPoint` + `streetBuildingType` + `buildingReach`, :781-835), takes `townSizeC/D`, `buildingHeight(type)` (+16 dungeon/castle towers, +towerSizeA for towers, +15/+10/+8 mana pump/pipe), and for courts `monumentTop - floor(terrain)` (:836-842); `ceiling = max(second height call with HeightFlagSkipPlaceShape, top) + rise` (:843-849). Region min/max tracked; sprite resized to `min(255, highest/scale - lowest/scale + 8)` voxel layers (:866-867). Columns on the land boundary are recorded per land for the flight-point lists (:882-892, `positionsByPlace`).

### 3.3 Bake pass 2 — the voxel column and colours (:868-1724)

Per column: `z = top / scale - lowest / scale` (:879); `bottom` = min of the four neighbours' `top/scale - lowest/scale + 1` (:898-926) — **each column is extruded from its lowest neighbour's top**, which is the relief mechanism. For every layer k in [bottom, z]: `int blockZ = top - (z - k) * scale;` and the voxel colour is `surfaceBlock(x, y, blockZ, terrain, four neighbour heights, cliffs, temperature, humidity, sandWeight, 0, road, lava, undead, enclave, lavaRiver, poisonRiver)` (:990-996) — i.e. **the real gameplay surface decider paints the map, layer by layer** (that is why map sides show earth/rock where slopes are steep). Over caves (`cliffs > 0.5 && scale < 128 && caveDensity > 0`) the surface blends with the sub-block and cave cover exactly like `Zone::generate` does (:997-1024).

Water (:951-985): `if (top <= 0 || river > 0.5f)` → `(0, 180 - shallow*100, 255)` with `shallow = |1 - max(0, |depth|*0.005 + 1)|` (depth clamped 200), rivers-on-land smoothed by `(river-0.5)*3` cubic, undead murk pulls green up / blue down, and at `scale > 32` the water fades toward the actual ground/snow colour (`block.color += (ground - block.color) * min(1, (scale-32)*0.0025)`). Non-water columns (or `scale >= 128`) get `z++` before the layer loop (:987-989). Then: court masonry columns (:1028-1048), snow-cap voxels when `road < 0.5 && !water && sand < 0.5 && hasLyingSnow` (:1049-1054), crater refills when `scale < 2048` (:1055-1068), **structures drawn as voxels** — trees (types 1..8 + GreatOak) as trunk+crown discs with radius `townSizeD * 0.75` (×0.75 birch, ×2 great oak) coloured from the point's own biome sample (:1069-1123+), buildings, and hills via `coverBlock` (:1695-1699). Finally the **heightTint post-pass applies to EVERY above-ground voxel, structures included** (:1704-1722):
```
                        plasma::Vector<3, float> tinted =
                            heightTint(color, scale, (int)terrain, 0, 500, temperature, humidity, river);
                        plasma::Vector<3, float> mixed = farFade * tinted + (1.0f - farFade) * color;
```
with `farFade = clamp((level - 2) * 0.2, 0, 1)` (:870) and `heightTint` itself (:169-188): cube-of-relative-depth fade, warm brown `(130,60,0)` where `(temp-0.8)*(1-hum)*8` else cool blue `(0,40,140)`, applied at Rec.601 luma, max 0.8. **Pass 3** (:1725-1739+): voxels under an overhang (empty below a solid, scanning top-down) are darkened — cheap occlusion shading.

### 3.4 Runtime render

`WorldMap::render` (WorldMap.cpp:237-688) draws the cached region voxel models live through the sprite batch (perspective camera, region quads at `i * regionSize - 3 * scale` borders,:303), plus creature markers (`MapCreature`, :207-235, hostile pulse at `MapMarkerPulseRate`), flight routes (dot every 5 units, :56-59) and the hovered-region pick ray (`MapPickRayLength = 5000`). Labels/overlay UI live in `widgets\MapOverlayWidget.cpp` (41 KB; it mirrors the zoom formula at :108 `int zoom = (int)(powf(2.0f, m_game->m_mapZoom) * BlocksPerMapUnitAtLevelZero);`) — name-label details NOT read this session (OPEN).

### 3.5 Divergence: `maprender025.js` vs the source bake

Self-declared (maprender025.js:280-287): GAP #1 colour deciders substituted by `T.landCol` 0.2.5 stage-11 palette; villageHeight substitution SKIPPED; inline structures/trees carried as POI string-sprites instead of voxels; coarse-zoom water→ground blend skipped (bakes at fixed step=8). Additionally found this session:
1. **Pass-1 height flag**: source uses `HeightFlagCaveMouths` for `top` (:770-772); the viewer uses `WD.surfaceInfo(...).level` (plain surface) — map tops over cliff/cave country differ. OPEN whether surfaceInfo hides a cave flag (none seen).
2. **heightTint scope**: source tints every above-ground voxel incl. structures and mixes with `farFade` per zoom level (:1704-1722); the viewer tints only the land surface colour and folds a constant `FAR_FADE = 0.4` into the amount (maprender025.js:295-304, marked INFERRED).
3. **Overhang-darkening pass 3** (:1725+) — not replicated ("AO/hillshade NOT baked", maprender025.js:365).
4. **Border columns**: source bakes 3 extra columns per region so neighbours join seamlessly and tracks land-boundary columns as flight points (:882-892); the viewer bakes only its extent.
5. **Zoom ladder**: 9 levels × powers-of-two stride + `step` supersampling vs one fixed step=8 grid; region caching/LRU/8-per-frame budgeting absent (fine for a viewer, but tile seams/LOD behaviour differ).
6. Relief mechanics themselves (top snapping to `top/scale - lowest/scale`, neighbour-bottom extrusion → side walls) ARE faithfully mirrored (maprender025.js:354-361, 402-422) — convergent.
7. Water formula, murk, river smoothing: converged (maprender025.js:317-332 quotes :951-968 correctly; note the source's `shallow` uses `fabs` around a `+1.0` — viewer dropped the inner `fabs`, equivalent for the clamped range, harmless).

---

## 4. CONVERGENCE WITH THE 0.2.5 BINARY WORK

**Agreements (2019 source ↔ 0.2.5 RE):**
- The minimap bake model is the same machine in both: `maprender025.js`'s header describes the 0.2.5 journal-pipeline render (decoded `journal.{vert,frag}.spv`, findings `cwo-minimap-render-2026-12-05.md`) and its bake comments cite the 2019 `WorldMap.cpp` line-for-line (:268-287) — the RE'd 0.2.5 CPU-baked height grid + RGB albedo + stepped side walls corresponds exactly to the 2019 region-voxel bake (§3).
- Village lattice: `places2019.js:78 isLargePlaceAlways` ↔ `WorldPlaces.cpp:69-73` ↔ `locationType` World.cpp:4161 — identical mod-7 diagonal rule, so large-place/village cadence carries into 0.2.5 unchanged (as far as our ports encode).
- Village plot internals: `world2019.js:949-1000` reproduces `streetBuildingType`'s PlaceVillage branches near-verbatim (salts 5202113/4560941/277965/63380/1222933/64712/3214343 all match World.cpp:5712-5756) — the 2019 analytic village logic is confirmed present in the lineage our 0.2.5 work descends from.
- `hamletPlot` moat-environment gate: world2019.js:881 ↔ World.cpp:2926-2928 — same guard.

**Evolution / differences (0.2.5 side):**
1. **`writeVillageLots` does not exist in the 2019 source.** `omegavillage.js` (RVA 0x18034da40, recovered from 0.2.1, verified on 0.2.5 — omegavillage.js:14-29) implements a lot-table/reservation/road-cascade town writer with no counterpart in `release\src\cube`. The 2019 ancestor is `hamletPlot`'s 64 shuffled 4×4 layout tables (World.cpp:7694-7708). Our viewer's towns therefore follow the newer 0.2.x system; matching a 2019 seed's village requires the plot-table path, which the viewer currently approximates with a different hash (world2019.js:883-884).
2. Address drift: 0.2.1 settlement addresses cited by cubeworld3 do not exist at those addresses in 0.2.5 (project AGENTS.md; `cwo-tgen/tools/tgen_reanchor.py` masked-pattern method) — any cross-build claim must re-anchor first.
3. The 2019 source already carries a world-type hook (`#if BUILT_IN_MOD_WORLD_TYPES`, World.cpp:3289-3296, flat world answers `FlatWorldHeight` before all shaping) — mod-world support predates or accompanies the 0.2.5 pipeline; whether the 0.2.5 binary keeps it: OPEN.
4. 0.2.5-side additions in our port suite with no 2019-source analogue read here: `roadnet025.js`, `organic025.js`, `building-emitters-025.js`, `caves025.js` — these encode the evolved pipeline; the 2019 equivalents are the inline `Zone::generate` builders, `CaveBuilder`, and the (unread) scatter tail of `streetBuildingType`.

## Unverified / OPEN list
- `streetBuildingType` generic tail past World.cpp:5793 (wilderness scatter rules) — not read.
- `MapOverlayWidget.cpp` label/name rendering internals — not read.
- Line-by-line numeric audit of `world2019.js heightFinal` (604-777) vs `World::height` — assumed faithful, not diffed.
- Whether `wd.surfaceInfo().level` applies any cave-mouth flag — believed not.
- Crop-range equality (`%7` in JS vs `BuildingKaleField - BuildingPumpkinField + 1` in source) — BuildingIds range not checked.
- Whether 0.2.5 retains the 2019 analytic village path alongside `writeVillageLots`.