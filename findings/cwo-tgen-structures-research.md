
# Cube World Omega structure/building spawn system — consolidated research (2026-11-30)

**Scope note (critical):** Two ground-truth tiers exist and must not be conflated.
- **Tier A — 2019 Steam-release decompile reconstruction** (`C:\Users\User\Desktop\EXPERIMENTS\CWO-BUILD\Infinite-Cubes\release\`, repo `coremaze/Infinite-Cubes`, x64 build 1.0.0-1). This is the OLDER classic Cube World, not Omega. It gives the richest, directly-readable C++ source for the structure system (names, enums, hash formulas). Per `infinite-cubes-structure-reuse-2026-10-26.md:1-23`, the creature/race catalog is demonstrably the SAME master list Omega renumbered — Wollay reused assets/semantics across builds — but wire/transport and exact binary layout are NOT reused verbatim. No equivalent proof has been run specifically for the structure system; treat Tier A as a strong **analogous/likely-ancestor** model for Omega's structure generator, not as a byte-exact description of 0.2.5.
- **Tier B — 0.2.5 Omega `cubeworld-avx2.dll`** (our own decompile/capture ground truth, image base `0x180000000`, build `3f902e96`). Gives real RVAs, the native POI/map-icon vocabulary, and live capture behavior, but very little of the actual room/BSP-assembly code has been named yet — the structure-type **dispatch** function is found, but its internals are not fully decompiled against Tier A's semantics.

Every claim below is tagged **[Tier A]** or **[Tier B]** (or **[prior finding]** for already-written findings reused verbatim with citation).

---

## 1. Full catalog of distinct structure/building types

### 1a. [Tier A] `BuildingType` enum — 100 values (the master list)
`C:\Users\User\Desktop\EXPERIMENTS\CWO-BUILD\Infinite-Cubes\release\include\cube\WorldIds.h:36-138`:
```
enum BuildingType : int {
    BuildingNone = 0,
```
Full enumerated set (verbatim from the same block, `WorldIds.h:36-138`), grouped by evident theme:

- **Vegetation/landmark "buildings"** (trees are literally `BuildingType` values): `BuildingOak=1, BuildingEvergreen=2, BuildingBirch=3, BuildingJungleTree=4, BuildingPalm=5, BuildingOakPlaza=6, BuildingPalmPlaza=7, BuildingGreatOak=8, BuildingStump=19, BuildingFallenTrunk=20, BuildingTreasureTrunk=21`.
- **Natural landmarks**: `BuildingBoulder=9, BuildingHill=10, BuildingRock=11, BuildingTallRock=12, BuildingRockLorePavilion=13, BuildingRockTreasure=14, BuildingCave=15`.
- **Treasure sites**: `BuildingTreasurePavilion=16, BuildingGroundTreasureSite=17, BuildingUnderwaterTreasureSite=18, BuildingBuriedTreasureChamber=62, BuildingFloatingIslandTreasurePavilion=60, BuildingSandstoneTreasureChamber=100`.
- **Village/house**: `BuildingHouseRoom=22, BuildingHouseUpperRoom=23, BuildingHouseEntrance=24, BuildingHousePavilion=25, BuildingHouseCourtyard=26`.
- **Farm fields**: `BuildingPumpkinField=27, BuildingSunflowerField=28, BuildingBeanField=29, BuildingWheatField=30, BuildingCornField=31, BuildingPineappleField=32, BuildingKaleField=33`.
- **Undead/crypt/graveyard**: `BuildingGraveyard=34, BuildingCryptRoom=35, BuildingCryptEntrance=36, BuildingLoreCrypt=37, BuildingCryptUpperRoom=38, BuildingCatacombsEntrance=39`.
- **Dungeon fortification**: `BuildingDungeonDomedHall=40, BuildingDungeonHall=41, BuildingDungeonHall42=42, BuildingDungeonTower=43, BuildingTerrace=44`.
- **Castle**: `BuildingCastleCell=45, BuildingCastleGate=46, BuildingCastleTower=47, Building_48=48 (meaning unknown)`.
- **Ruins/shrines/statues**: `BuildingRuinedPavilion=49, BuildingRuinedFlatRoofPavilion=50, BuildingBirdStatuePavilion=51, BuildingTower=52, BuildingShrineOfLife=53, BuildingMenhir=54, BuildingInscribedMenhir=55, BuildingCircleOfPowerSite=56, BuildingAltar=57, BuildingManaWell=58, BuildingShrineOfFinesse=59, BuildingMourningStatuePavilion=61`.
- **Platforms/mana infrastructure**: `BuildingLakePlatform=63, BuildingRaisedPostPlatform=64, BuildingMountainPlatform=65, BuildingManaPump=66, BuildingManaPipe=67, BuildingManaPipeEndpoint=68`.
- **Sanctuary/shrine descent dungeons**: `BuildingSanctuary=69, BuildingRaisedSanctuary=70, BuildingShrineEntrance=71, BuildingShrineDescent10=72, ...Descent20=73, ...Descent30=74, ...Descent40=75`.
- **Mine dungeons**: `BuildingMineEntrance=76, BuildingMineDescent10=77, ...Descent20=78, ...Descent30=79, ...Descent40=80`.
- **Vault dungeons**: `BuildingVaultEntrance=81, BuildingVaultDescent10=82, ...Descent20=83, ...Descent30=84, ...Descent40=85`.
- **Sewer/grotto, old hut, guild hall**: `BuildingSewerOrGrottoEntrance=86, BuildingOldHutRoom=87, BuildingOldHutChimney=88, BuildingOldHutEntrance=89, BuildingGuildHall=90, BuildingGuildHallCentre=91`.
- **Misc sites**: `BuildingFlightMasterSite=92, BuildingClearedMonumentGround=93, BuildingPyramidEntrance=94, BuildingTempleEntrance=95, BuildingArenaTower=96, BuildingArenaPodium=97, BuildingCampfireSite=98, BuildingCampEquipmentSite=99`.

### 1b. [Tier A] `BuildingKind` — 12 coarse families
`WorldIds.h:20-34`: `BuildingKindUnclassified=0, BuildingKindHouse=1, BuildingKindDungeonFortification=2, BuildingKindStonePavilion=3, BuildingKindCrypt=4, BuildingKindCastle=5, BuildingKindDungeonShaftEntrance=6, BuildingKindTimberMineEntrance=7, BuildingKindOldHut=8, BuildingKindGuildHall=9, BuildingKindTempleEntrance=10, BuildingKindSandstone=11, BuildingKind_12=12`. Mapping function: `buildingKind(int type)` in `BuildingTypes.cpp:575-642` (e.g. `BuildingTypes.cpp:578-582`: `case BuildingHouseRoom: ... return BuildingKindHouse;`).

### 1c. [Tier A] `PlaceType` — 47 world-site/POI categories (the "what can spawn at a place-cell" list)
`WorldIds.h:141-191`, verbatim excerpt:
```
PlaceNone = 0, PlaceHouse = 1, PlaceFarm = 2, PlaceInn = 3, PlaceCrypt = 4, PlaceVillage = 5, Place_6 = 6,
PlaceTower = 7, PlaceCastle = 8, PlaceGraveyard = 9, PlaceMountain = 10, Place_11 = 11, PlaceCave = 12, PlaceLake = 13,
PlaceLavaLake = 14, PlaceAncientRuins = 15, PlaceCircleOfPower = 16, PlaceManaPump = 17, PlaceCrater = 18,
PlaceVolcano = 19, PlaceTree = 20, PlaceRock = 21, PlaceOldHut = 22, PlaceIsland = 23, PlaceArena = 24, PlaceForest = 25,
PlaceDarkForest = 26, PlaceEnchantedForest = 27, PlaceCanyon = 28, PlaceRocks = 29, PlacePlain = 30, PlaceHill = 31,
PlaceGrove = 32, PlaceGlade = 33, PlaceCamp = 34, PlaceBanditCamp = 35, PlaceBeach = 36, PlaceAltar = 37,
PlaceSanctuary = 38, PlaceMenhir = 39, PlaceCatacombs = 40, PlaceSewers = 41, PlaceMines = 42, PlaceShrine = 43,
PlaceGrotto = 44, PlacePyramid = 45, PlaceTemple = 46, PlaceVault = 47,
```
This is where "village", "camp", "bandit camp", "graveyard", "catacombs", "sewers", "mines", "shrine", "grotto", "pyramid", "temple", "vault", "crypt", "ancient ruins" live as first-class spawnable site kinds. `World::dungeonType(int x, int y, int type, bool large)` (`World.h:392`) maps a `PlaceType` to the underground-dungeon family actually built — confirmed values from `PlantBuilder.cpp:782-838`: `PlaceSewers, PlaceMines, PlaceCatacombs, PlaceShrine, PlaceGrotto, PlaceVault, PlaceTemple, PlacePyramid` each select a distinct wall/fixture palette (see §3).

### 1d. [Tier A] `PlotType` — village-interior role plots (shops etc.)
`WorldIds.h:214-231`: `PlotNone=0, PlotHouse=1, PlotInn=2, PlotItemShop=3, PlotArmorShop=4, PlotWeaponShop=5, PlotIdentifiersShop=6, PlotSmithy=7, PlotCarpentersShop=8, PlotTailorsShop=9, PlotFlightMaster=10, PlotGuildHall=11, PlotMarkerShrine=12, PlotField=13, PlotMarkerCharacter=14, PlotMarkerTreasure=15`.

### 1e. [Tier B] 0.2.5 Omega's own native POI vocabulary (34-36 named site families + 113 fixture IDs)
From **[prior finding]** `025-native-poi-index-and-locations.md:9-51` (native selector table, 36 nonzero slots): Village/town, Castle/fortress, Camp/encampment, Ancient site/ruins, Shrine/ancient shrine, Clearing, Plateau, Rock/boulder/monolith, Riverbank, Current/rapids, Spring/source, Cave/cavern, Tree, Tower, Watchtower, Crypt/tomb/mausoleum, Hill, Pond, Ruined chapel, Mausoleum, Outpost, Stone circle, Ruined archive, Roadside inn, Farmstead, Lumber hut, Roadside post, Windmill, Dungeon/catacombs, Graveyard/cemetery, Fort/stronghold, Ruined fort, Mage tower, Gnoll settlement. The same report's §"Recovering a real location" gives real RVAs for this (see §5 below).
From **[prior finding]** `OMEGA-POI-CHESTS-KEYS.md:97-110`, native display strings add: ANCIENT CHEST, CRYPT, CRYPT TABLET, RUINED FORT, FORTRESS RUINS, WATCHTOWER, GUARD TOWER, MAGE TOWER, GREAT TOWER, HIGH TOWER, DUNGEON, RUINED CHAPEL, CASTLE WINDOW, plus a **72-name procedural crypt-name grammar**: `{ASH|BLACK|DARK|DUSK|GREY|HOLLOW|IVORY|LAST|MOURN|NIGHT|PALE|SILENT|VEIL}{CRYPT|HALL|REST|SEPULCHRE|TOMB|VAULT}` at native VA `0x180519213`.
From **[prior finding]** `OMEGA-PINS-LOCATIONS.md:30-58`, the broader ALL-CAPS display-name vocabulary includes DUNGEON, MAUSOLEUM, UNDERGROUND VAULT, DEEP HALLS, LOST TEMPLE, ANCIENT SHRINE, ANCIENT CITY, BURIAL HOUSE, ORDER ALTAR/MEMORIAL/LECTERN, DARK ALTAR, CULT IDOL/TOME, DEMON PORTAL, ZOMOS STATUE, CASTLE/FORT/RUINED FORT/FORTRESS RUINS/RUINED BASTION, GUARD/BORDER/ROADSIDE POST, OUTPOST, VILLAGE, CAMP SITE, INN/ROADSIDE INN, FOREST/LUMBER HUT, FARMSTEAD, WINDMILL, GNOLL SETTLEMENT, plus nature sites (PLATEAU, HILL, POND, ROCK, STONE-CIRCLE, snowy/shadow/dark FOREST, deposits).

**Verdict on Q1:** Tier A gives ~100 distinct `BuildingType` enum members (grouped into 12 `BuildingKind` families) generated under 47 `PlaceType` world-site categories; Tier B independently confirms the same thematic catalog exists in 0.2.5 (village, castle, camp, ancient ruins, shrine, crypt, dungeon/catacombs, graveyard, fort, tower family, mage tower, gnoll settlement, mine-type names are not yet isolated in 0.2.5's selector table — UNCERTAIN whether 0.2.5 exposes `PlaceMines`/`PlaceSewers`/`PlaceVault`/`PlacePyramid` as separate named POIs or folds them into "dungeon"/"crypt").

---

## 2. Variant count and selection mechanism

### 2a. [Tier A] Deterministic hash-from-position, NOT prefab randomness
Every structure-level visual/style choice in `BuildingTypes.cpp` is computed as `hash(realm + <fixed salt>)`, where `realm` is an integer tied to the place's position (see below), never a session-time RNG call. Examples, all literal:
- House style (7 variants, `HouseStyle` enum `WorldIds.h:233-241`): `BuildingTypes.cpp:57-89` — `switch(biome) { case BiomeDesert: return HouseStyle_DesertFlatRoof; ... default: switch(hash(realm + 8983) & 3) { case 1: return HouseStyle_PaintedTimber; ...} }`.
- Battlements (bool): `BuildingTypes.cpp:17-18`: `if (type == BuildingTower) return (hash(realm + 12003) & 1) == 0;`
- Roof (bool, salt 9063): `BuildingTypes.cpp:27-28`: `if (type == BuildingTower) return (hash(realm + 9063) & 1) != 0;`
- Tower trim (salt 80981), tower band (salt 3413), tower radius 20..32 blocks (salt 98133): `BuildingTypes.cpp:120-123, 132-139, 141-145`: `return hash(realm + 98133) % 13 + 20;`
- Building/trim/roof/style colors: each channel is `hash(realm + <own salt>) % <range> + <base>` — e.g. `BuildingTypes.cpp:647-650`: `unsigned int shade = hash(realm + 3434) % 150 + 100; return Vector(shade + hash(realm+98632)%50, ...)`.
- Painted-timber houses additionally vary **per 3×3-block patch**, not just per building: `BuildingTypes.cpp:712-721`: `unsigned int cell = random(floorDivide(x, 3), floorDivide(y, 3)); if (cell % 3 == 0) realm = cell / 3; ...`

**Doc comment confirms the design intent**, `BuildingTypes.cpp:9-13`: *"A realm's buildings vary by hashes of the realm, hash(realm + salt), with a salt of its own for each choice (battlements 12003, the roof 9063, the house style 8983, the trim 80981, the band 3413, the tower radius 98133, and one per colour channel); the salts only decorrelate the choices."*

### 2b. Where `realm` comes from (deterministic from world position)
`World.h:693`: `int placeRealm(int placeX, int placeY) { return mortalRealm(placeX, placeY, isLargePlace(placeX, placeY)); }` — i.e. `realm` is a deterministic function of the **place cell's integer coordinates** (`placeX, placeY` = world position divided by `BlocksPerPlace=1024`, `WorldDimensions.h:9`). `World::mortalRealm(regionX, regionY, bool large)` is declared (`World.h:639`, comment: *"The id of the realm a region belongs to (the key of Speech's 'realmname' ...)"*) but its body (presumably `hash`/`random` of the cell coordinates, possibly folded with a world seed) is **not in the files reviewed — UNCERTAIN exact formula**, though every sibling function in this header (`isLargePlace`, `placeCenter`) is a pure hash of cell coordinates with no explicit "world seed" argument threaded through, e.g. `WorldPlaces.cpp:62-67`: `bool World::isLargePlace(int x, int y) { if ((random(floorDivide(x,2)+3776829, floorDivide(y,2)) & 1) == 0 || isLargePlaceAlways(x,y)) return true; return false; }` and `World.h:450-454`: `random(x + 502572, y) % 984 + 532 + x * BlocksPerPlace`. The global `random()`/`hash()` primitives almost certainly incorporate a world seed somewhere upstream (not shown in these 8 files) so that different worlds generate different layouts — **this seed-mixing point is UNCERTAIN / not directly located in the files read for this task.**

**Net effect:** structure variant selection is **fully deterministic and reproducible** given (place-cell coordinates, world seed) — re-visiting the same place/same world always yields the same house style, tower radius, battlements, roof, colors, etc. This matches `025-native-poi-index-and-locations.md:6`: *"A row contains ... deterministic name seed, unsigned world-voxel XY and half-open bounds."* and the crypt/name-seed fields already identified in 0.2.5 (`nameSeed` field, e.g. `025-irawen-survey-and-boulder-encounter.md:19`: `"selector":9,"name":"Rock Of Ashpeak","nameSeed":1771367923`) — i.e. 0.2.5's own native data model carries an explicit per-site **name seed**, consistent with the Tier A design (seed derived from world position, not session time).

### 2c. Variant counts enumerated
- House style: **7** (`HouseStyle_PlainFrame..SavannahLowRoof`, `WorldIds.h:233-241`).
- Dungeon room style: **3** (`DungeonCellStyle_Standard=0, _Wide=1, _Overgrown=2`, `WorldIds.h:297-301`).
- Pillar style (exterior posts, 4 corners each independently styled? — same style repeated at all 4 corners per `WorldIds.h:243-244` comment): **4** (`PillarStyle_AngularPillar/_AngularColumn/_RoundPillar/_SquarePost`, `WorldIds.h:245-250`).
- Hall pillar style: **3** (`HallPillarStyle_AngularPillar/_RoundPillar/_AngularColumn`, `WorldIds.h:254-258`).
- Tower radius: **13 discrete values**, 20..32 blocks (`realmTowerRadius`, `BuildingTypes.cpp:141-145`).
- `StructureCell.style`: a 1-bit flag — `StructureCell.h:23`: *"Value 1 selects a 20-block storey height instead of 16."*
- Room/part composition: see §3 — effectively unbounded combinatorics from the room-graph (not a small fixed "variant count").
- Crypt name grammar [Tier B]: exactly **72** generated names (12×6), `OMEGA-POI-CHESTS-KEYS.md:108-110`.

### 2d. [Tier B] 0.2.5 status on variant selection
Not independently re-derived from the 0.2.5 binary in this pass. The prior finding `025-native-poi-index-and-locations.md:6` establishes that 0.2.5's native site records carry a **"deterministic name seed"** field per site, consistent with Tier A's `hash(realm+salt)` design, but the exact 0.2.5 formula/constants have **not** been matched byte-for-byte against Tier A's salts (12003, 9063, 8983, 80981, 3413, 98133, etc.) — **UNCERTAIN whether 0.2.5 reused these exact salts or re-derived new ones.**

---

## 3. How structures are built into voxels: code-generated geometry + room-graph, NOT prefab `.cub` files

### 3a. [Tier A] `StructureBuilder` — a procedural voxel-drawing primitive library (not a mesh/prefab loader)
`StructureBuilder.cpp:1-1150` is a pure geometry-drawing toolkit: `box`, `cylinder`, `cylinderShaft`, `cone`, `sphere`, `stairsX/Y`, `battlementX/Y`, `chain`, `ladder`, `spiral`, `tubeX/Y`, `angularColumn`, `angularPillar`, `roundPillar`, `stalactite`, `foundation`, `underpinnedBox`. Each writes voxels directly via `setCubeBlock`/`setCube` with computed colors (`colorAt`, `texturedColor`, `brickColor`, `woodColor*`). Comment at top of file, `StructureBuilder.cpp:1-3`: *"The shape functions call Sleep(0) in their column loops: the zones are generated on a worker thread..."* — confirming this runs as **procedural code at zone-generation time**, column by column, not as a static mesh stamp. No `.cub`/sprite file is loaded by `StructureBuilder` itself.

### 3b. [Tier A] `LandmarkBuilder` — likewise pure procedural code for trees/landmarks
`LandmarkBuilder.cpp:1-743`: `birch`, `oak`, `evergreen`, `jungleTree`, `radialPalm`, `prostrateTrunkX/Y`, `stump`, `trunk`, `twig`, `buildBranch`, `ovalLeaves`, `hangingLeaves`, `sphere`, `disk`, `stumpFlare` — all generate geometry from closed-form math (fixed proportions + `rand()`/`noise()` jitter), confirming the **"0.2.5 creaturegen-style procedural closures"** hypothesis extends to landmark/tree generation in this lineage too. Comment, `LandmarkBuilder.cpp:23`: *"Tree shapes use fixed proportions, branch counts, spacings and palettes, with random variation in each recipe."*

### 3c. [Tier A] `CaveBuilder` — procedural noise-ellipsoid carving (not room-graph, not prefab)
`CaveBuilder.cpp:1-451`: `addCaveRock`, `addCaveSoil`, `addHill`, `addPeak`, `addPlateau`, `raiseBoulder`, `raiseRock`, `ellipsoidContains`. All pure noise-displaced ellipse/ellipsoid math over Perlin-style `noise()` calls at fixed frequencies (e.g. `CaveBuilder.cpp:40-41`: `float top = (int)(noise(blockX*0.01+4394.0, blockY*0.01+8974.0)*10.0f + z)`), no asset loading.

### 3d. [Tier A] `ArtifactGenerator` — procedural ITEM (not structure) mesh generation, same hash/noise idiom
`ArtifactGenerator.cpp:1-639`: generates vase/amulet/ring/stone/gem/crown/scepter voxel meshes into a 24×24×24 `Sprite` buffer from `fastRandomInline(type, seed)` + `hash(m_random++)` sequences — i.e. quest artifacts found in dungeons/shrines are themselves procedurally generated per-instance from a `(type, seed)` pair, the same pattern as Buildings. Confirms the "mix of generator classes, uniform hash/noise idiom across subsystems" picture.

### 3e. [Tier A] The actual room layout IS a graph/BSP of typed cells — `StructureCell`
`StructureCell.h:1-25`: *"StructureCell describes a structure's room kind, room part and storey height. Corridor uses a similar record."* Fields: `kind` (`StructureCellKind`, `WorldIds.h:261-274`: `StructureCell_None=0, _Room=1, _Guardian=2, _LootChest=3, _EndBoss=4, _RewardChest=5, _Enemy=6, _Doorway=8, _DeepPit=9, _WaterPool=10, _LavaPool=11, _MuckPool=12`), `roomPart` (`RoomPart` enum, `WorldIds.h:307-321`: `_CentralPillar, _Gate, _LockedGate, _RuneGate, _MissionRoom, _EmptyGate, _RaisedWalk, _Dais, _CrossBeam, _Stalactite, _Activator, _EntranceMarker`), `style` (1 bit: 16 vs 20-block storey height), `side` (packed length/level). A parallel `CorridorKind` enum (`WorldIds.h:277-294`: `Corridor_Room, _FirstRoom, _SecondRoom, _GuardianRoom, _LootRoom, _EndBossRoom, _RewardRoom, _EnemyRoom, _CrossPit/_CrossWater/_CrossLava/_CrossMuck, _RimPit/_RimLava/_RimMuck`) describes the connecting corridors between rooms. `World::structureCell(int x, int y, bool flag)` (`World.h:556`) is the lookup function that returns a cell's `StructureCell` by **cell coordinates** — i.e. dungeons are a **grid of typed cells** (room/guardian/loot/boss/enemy/doorway/pit/pool), each `CellsPerDungeonRoom=8` cells wide (`WorldLayout.h:11-12`: `const int CellsPerDungeonRoom = 8; const int BlocksPerDungeonRoom = CellsPerDungeonRoom * BlocksPerCell;`), populated by calling `StructureBuilder`/`PlantBuilder` drawing code keyed on the cell's `kind`/`roomPart`/`style`. **This answers Q3 directly: dungeons/crypts are a procedurally-assembled room-graph (BSP-like, cell-typed) whose individual rooms are then drawn with code-generated geometry — there is no prefab `.cub` "room piece" file format in this lineage.**

### 3f. [Tier A] `PlantBuilder` confirms per-dungeon-type decoration palettes keyed off `World::dungeonType`
`PlantBuilder.cpp:764-839` (constructor), switches on `zone.m_world->dungeonType(placeX, placeY, placeType, large)`:
```
case PlaceSewers:    m_wallKinds = {WallStove, WallTrough, WallColumn, WallBracket}; fixtureKinds += WallFixture_Chain;
case PlaceMines:     fixtureKinds += WallFixture_Chain;
case PlaceCatacombs: m_wallKinds = {WallAlcoves, WallColumnWide, WallBracket}; fixtureKinds += Chain, Skull;
case PlaceShrine:    m_wallKinds = {WallPier}; fixtureKinds += WallIvy (if Room); plantKinds += Liana;
case PlaceGrotto:    plantKinds += Liana; ceilingKinds += CeilingStalactite;
case PlaceVault:     m_wallKinds = {WallAlcoves, WallColumn, WallBracket};
case PlaceTemple:    m_wallKinds = {WallAlcoves, WallButtress, WallBracket}; plantKinds += Liana;
case PlacePyramid:   m_wallKinds = {WallAlcoves, WallPier, WallBracket};
```
(`PlantBuilder.cpp:782-838`). Each wall-unit function (`wallColumn`, `wallPier`, `wallButtress`, `wallBracket`, `wallAlcoves`, `wallStove`, `wallTrough`, `wallLavaSpout`, `wallFurnace`, `wallsideTree`) is itself drawn with `StructureBuilder` primitives — confirming the whole pipeline (room graph → per-cell decoration recipe → primitive voxel drawing) is code, end to end.

### 3g. [Tier B] 0.2.5 world-object table: real `.cub` sprite assets exist, but only for small fixtures/furniture, not whole buildings
From **[prior finding]** `re/v021/world-object-table.txt:1-332` (326 registration calls in `FUN_1803942f0`): the `.cub` sprites registered are individual **furniture/fixture props** — `door.cub`, `big-iron-door.cub`, `chest-base02.cub`/`chest-top02.cub`, `ancient-chest-base/top.cub`, `altar.cub`, `sarcophagus.cub`, `market-stand1-3.cub`, dozens of `ambient-ancient-*`/`ambient-crypt-*`/`ambient-order-*`/`ambient-druid-*` tablets/statues/gargoyles/altars/gravestones, `castle-window.cub`, `castle-shelf1-3.cub`, `torture-rack.cub`, `wall-lantern.cub`, shop signs, `windmill-wheel.cub`, `spinning-wheel.cub`, `customization-bench.cub`, `street-light.cub` — **never a whole-house or whole-dungeon-room prefab**. This is fully consistent with Tier A: 0.2.5 uses `.cub` sprite files only for **small decorative/interactive props** (the same role `Zone::Plant`/`ZoneItem` placement serves in Tier A's `PlantBuilder`), while the actual room/building **shells** (walls, floors, roofs, towers) are generated as voxels by code, exactly like Tier A's `StructureBuilder`.
From **[prior finding]** `OMEGA-POI-CHESTS-KEYS.md:48-76` (`FUN_1803942f0`, `FUN_1800ad9d0` = "THE STRUCTURE DISPATCH: 134 structure-type cases", `titan-1800ad9d0.c`) and `FUN_1800d8180` (second mesh builder) — these are the 0.2.5 analogs of Tier A's per-`BuildingType` dispatch, but their bodies have not yet been matched case-by-case against Tier A's `BuildingType` enum (**UNCERTAIN mapping between 0.2.5's 134 dispatch cases and Tier A's ~100 `BuildingType` values** — plausible they correspond closely given the shared lineage, but unverified).

---

## 4. Placement relative to terrain: biome rules, spacing, height alignment, orientation

### 4a. [Tier A] The "place" grid — deterministic 1024-block cells, two size tiers
`WorldDimensions.h:9`: `const int BlocksPerPlace = 1024;` (a place cell is 1024×1024 blocks / 16×16 zones). Every world position maps to exactly one place cell via `floorDivide(x, BlocksPerPlace)` (`World.h:646`). Each place cell is either "large" or "small":
- `World::isLargePlace(x,y)` (`WorldPlaces.cpp:60-67`): `(random(floorDivide(x,2)+3776829, floorDivide(y,2)) & 1) == 0` (roughly 1-in-2 of 2×2-cell blocks) **or** `isLargePlaceAlways` below.
- `World::isLargePlaceAlways(x,y)` (`WorldPlaces.cpp:69-72`): *"The cell pairs on the diagonal lattice x + 5y = 1 (mod 7): one in seven."* — `((floorDivide(x,2) + floorDivide(y,2)*5) % 7 + 7) % 7 == 1`.
- Radii: `SmallPlaceRadius=250`, `LargePlaceRadius=500` blocks, with up to `PlaceBorderNoiseReach=32` blocks of noise-displaced irregular border (`WorldLayout.h:18-27`; the noise displacement is computed in `placeSquaredDistance`, `World.h:606-613`, using anisotropic noise at frequencies 0.005/0.01).
- **Influence falloff**: `(1 - d²/r²)²` inside the radius, 0 outside (`World.h:694-707`, `placeInfluence`) — this is the "minimum spacing" mechanism: places are centered one per cell (so never closer than roughly one cell width, with jitter inside `[282,1266]` or `[532,2016]` blocks from the cell's corner per `placeCenter`, `World.h:442-455`), and their influence (hence terrain/biome blending, building density, mob composition) smoothly fades to zero at the cell's radius, preventing hard-edged overlaps.
- `World::locationType(x, y, large)` (`World.h:614-619`) then assigns the actual `PlaceType` for that cell (RNG/hash-selected, presumably biome-filtered — the selection body is **not in the files reviewed; UNCERTAIN exact biome-gating formula**, though biome IS read at the point of use, e.g. `houseStyle(realm, form, biome)` switches directly on `BiomeDesert/BiomeJungle/BiomeSavannah/BiomeDarkWoods/BiomeDeadlands/BiomeMountains/BiomeWoodlands/BiomeSnowForest` at `BuildingTypes.cpp:59-89`, confirming **biome does restrict/influence style** even if the top-level type-assignment formula wasn't read).

### 4b. [Tier A] Terrain-height alignment
`StructureBuilder::foundation`, `underpinnedBox`, `stairsX/Y` all walk downward from a start Z until they hit solid, non-destructible ground (`StructureBuilder.cpp:343-349`: `for (;; k--) { Block below = zoneBlock(i,j,k); if (below.isSolid() && !(below.flags & BlockFlagDestructible)) break; }`) — i.e. buildings are **not stamped at a fixed Z**; their foundations search downward per-column to the real terrain surface, giving correct height alignment over uneven ground. `World::dungeonZ(x,y)` (`World.h:465`, comment): *"40 below the lowest of the terrain heights at the square's corners and centre, or below structureLevel..."* — dungeon floor Z is likewise terrain-height-derived, not fixed.
Building height tiers are enum-driven: `buildingHeight(type)` (`BuildingTypes.cpp:349-421`) returns per-type base heights (8 default, 10 for crypt/mine/vault entrances, 15 for pavilions/temple/pyramid, 18 sanctuary, 20 crypt-upper-room, 25 for dungeon-hall/castle-cell/gate/raised-sanctuary, 35 vault-entrance, 60 for dungeon/castle/arena towers, 30 guild-hall-centre) used by `isJoinedCastle` (`BuildingTypes.cpp:111-118`) to decide whether adjacent castle pieces should be merged/joined.

### 4c. [Tier A] Orientation/rotation
`StructureBuilder::setPlacement` (`StructureBuilder.cpp:785-812`) builds a placement matrix from `(x,y,z,sizeX,sizeY,rotation,mirrored)`, quarter-turn rotation (`QuarterTurn_Zero/_One/_Two/_Three`, `WorldIds.h:326-331`) plus optional mirroring; every drawing primitive (`box`, `cylinder`, etc.) is expressed in **local** structure coordinates and transformed to world/zone coordinates via `toZone`/`toZoneDirection`/`toZoneRotation` (`StructureBuilder.cpp:995-1032`) — so a structure's facing is a first-class, independently chosen parameter per instance (also hash/rand-driven, e.g. `PlantBuilder.cpp:36,43`: `rand() % 4` quarter-turn for ceiling fixtures).

### 4d. [Tier A] Biome-restricted spawn-group placement (for the creature side, same filter idiom reused for structures)
`SpawnTable::chooseGroup` (`SpawnTable.cpp:332-461`) computes `terrainFlags` (Undead/Snow/Desert/Jungle/Mountain/Lava/Woodlands/Enclave/Plain) and `locationFlags` (Coast/Underwater/RiverEdge/River/LavaRiverEdge/LavaRiver/PoisonRiverEdge/PoisonRiver/Cliffs/StreetBuilding/Special/Plain) from the exact same biome-sample/height/river/cliff functions `StructureBuilder`/`World` use for terrain, then filters candidate spawn groups by bitmask AND (`SpawnTable.cpp:449-456`). This demonstrates the shared underlying eligibility-test pattern (biome sample → bitmask → filtered candidate list → `rand()`-pick) likely mirrored by the (unseen) place-type assignment code.

### 4e. [Tier B] 0.2.5 placement-recovery pipeline (independently verified, separate code path)
From **[prior finding]** `025-native-poi-index-and-locations.md:57-60`: terrain generator AVX2 `0x22F120` produces 64×64 decorated cells; map builder `0x4A3A75`/`0x4718E5` reads tile byte `+0x15`/`+0x16` for location sub-ID; small-feature alignment test `0x4A3B15..0x4A3B2E`: `(tileX XOR id) & 7 == 0` and `(tileY XOR (id>>3)) & 7 == 0` (a periodic lattice test, analogous in spirit to Tier A's diagonal "isLargePlaceAlways" lattice, but a DIFFERENT concrete formula); roadside kinds 25-29 additionally require tile byte `+0x17 & 0x40`; geometry table AVX2 `0x530970` (indexed by kind-4) gives distinct extents per kind; name/seed derivation at `0x4A3B3A..0x4A3BAF`.

---

## 5. Exact RVAs for structure-spawning entry points — 0.2.5 vs older builds

**Known for the 0.2.5 `cubeworld-avx2.dll` (image base `0x180000000`)** — all from **[prior finding]** `OMEGA-POI-CHESTS-KEYS.md` and `025-native-poi-index-and-locations.md`:
- `FUN_1800ad9d0` (88,809 B) — **the structure dispatch**: 134 structure-type cases (`0xb..0xb4+`), `titan-1800ad9d0.c`. `OMEGA-POI-CHESTS-KEYS.md:114-115`.
- `FUN_1800d8180` (17,039 B, `export-stage3.c:18792`) — second mesh builder, same fixture-slot reads. `OMEGA-POI-CHESTS-KEYS.md:122`.
- `FUN_1803942f0` (60,338 B, `titan-1803942f0.c`) — the world-object sprite table registrar (327 `.cub` registrations, identity-mapped slot↔id). `OMEGA-POI-CHESTS-KEYS.md:48-56`.
- `FUN_1801d1e70` (1,681 B, `export-batch.c:151621`) — per-record initializer (memset 0x640c0-byte records, id=0xffffffff default). `OMEGA-POI-CHESTS-KEYS.md:123-124`.
- Fixture slots `app+0x134, +0x138, +0x13c, +0x140, +0x3f4, +0x718` (fallback default `app+0xc0`) read by both mesh builders; writer **not yet located** (candidate `FUN_1800a9d70`; likely written by the zone-instance deserializer). `OMEGA-POI-CHESTS-KEYS.md:116-130`.
- Terrain cell generator: AVX2 `0x22F120` / baseline `0x20A7C0`; `0x22F208..0x22F224` calls `0x114F70` (region-class store). `025-native-poi-index-and-locations.md:57`.
- Map builder/filter: `0x4A3A75` / `0x4718E5`; small-feature lattice test `0x4A3B15..0x4A3B2E` / `0x471985..0x47199E`; name-key derivation `0x4A3B3A..0x4A3BAF`; dedup cache `0x4A3BF0..0x4A3C0B`. `025-native-poi-index-and-locations.md:58`.
- Geometry/extent table: AVX2 `0x530970` / baseline `0x4FE410` (indexed by kind−4); midpoint math `0x4A3E89..0x4A3EA2`; native 36-byte site-record writer `0x4A3F04..0x4A3F2B`. `025-native-poi-index-and-locations.md:59`.
- Names/artwork: AVX2 `0x2E69E0` (tables `0x51D4B0, 0x51D6F0`) / baseline `0x2B8330` (tables `0x4EAC70, 0x4EAEB0`); scene-icon selector `0x531A8C`/`0x4FF52C`; fixture-name array `0x519AC0`/`0x4E7328`. `025-native-poi-index-and-locations.md:60`.
- Map-pin icon array: `0x1804f8980` (64 entries, stride 8) incl. pin 9=locked, 10=unlocked, 11=KEY, 34=iron-door, 35=CHEST, 63=lever. `OMEGA-PINS-LOCATIONS.md:5-24`.
- POI site-icon array: `0x1804f90d0+`, `0x1804f9258+`, `0x1804f9340+` (46 entries total, stride 8). `OMEGA-POI-CHESTS-KEYS.md:96-104`.
- Crypt-name grammar table: `0x180519213`. `OMEGA-POI-CHESTS-KEYS.md:108-110`.
- Chest/structure-object constants: slot `0x108`/`0x109` = CHEST-BASE02/TOP02; `0x10a`/`0x10b` = ANCIENT-CHEST-BASE/TOP; interaction dispatch `FUN_1802f7d80`; ancient-chest-top test helper `FUN_18011eea0`. `OMEGA-POI-CHESTS-KEYS.md:58-90`.

**Known ONLY for the 2019 Tier-A release source (no 0.2.5 RVA correlation attempted in this pass):** every function/constant in §1-4 above (`StructureBuilder::*`, `LandmarkBuilder::*`, `CaveBuilder::*`, `PlantBuilder::*`, `ArtifactGenerator::*`, `SpawnTable::chooseGroup`, `World::isLargePlace`, `World::placeCenter`, `World::structureCell`, `World::dungeonType`, `BuildingTypes.cpp`'s `hasBattlements/hasRoof/hasWalls/houseStyle/buildingKind/buildingColor/buildingTrimColor/roofColor/styleColor/buildingHeight/buildingStoreys/buildingStoreyHeight/buildingReach/realmTowerRadius`), and the hash salts (12003, 9063, 8983, 80981, 3413, 98133, 708, 123, 223, 3434, 98632, 4234, 49049, 37223, 6667, 101011, 2044, 5432, 9093, 2202, 344, 2355, 233003, 70208, 6352, 123, 330, 88732, 96325, 63664, 108837, 88734, 295, 8371, 657, 4366, 9083, 5059, 8773).

**Known only for 0.2.1 build** (**[prior finding]** `AGENTS.md` project note, not independently re-verified here): the project's own decompile corpus under `re/v021/` targets a different (older, 0.2.1-era) `cubeworld-avx2.dll` build than the 0.2.5 one cited in the findings files above. The two `re/v021/zone-builders.c` (6,270 lines) and `re/v021/zone-builders.log` (6,349 lines) files were **grepped for "struct|building|village|dungeon|landmark|spawn|cave|camp|ruins|mine|graveyard|shrine" (case-insensitive) and returned zero matches** — these two files are raw Ghidra decompile dumps of an unrelated low-level math/geometry function (`FUN_1800f4c60`, 21,843 B) and are **not** structure-spawn code; they were a mis-targeted lead from the orchestrator's file list and should not be treated as structure-system evidence. `re/v021/zone-entry.log` (59 lines) and `zone-entry2.log` (675 lines, only first 150 read) are plain Ghidra headless batch-run logs (`RefsTo.java`/`DecompTargets.java` invocations against VAs `1804bb2b0`, `1803539b0`, `180325360/440`, `18034ba40`) with no structure-domain content visible in the portion read.

---

## 6. What remains UNKNOWN / unverified for further RE

1. **The exact `World::locationType(x,y,large)` body** (which `PlaceType` gets assigned to a given place cell, and whether/how it is biome-gated) was not in the files provided — only its declaration and callers were seen. This is the single biggest missing piece for Q4 (full placement-eligibility formula).
2. **`World::mortalRealm(regionX, regionY, bool large)` body** — the function that actually produces the `realm` integer feeding every `hash(realm+salt)` style roll. Not in the files read. Whether/where the **world seed** is folded into `random()`/`hash()`/`mortalRealm()` is UNCERTAIN from this pass (no explicit "seed" parameter was seen threaded through any of the eight Tier-A `.cpp` files or the headers read).
3. **No Tier A ↔ Tier B (0.2.5) one-to-one correspondence has been established** for: the 134 structure-dispatch cases in `FUN_1800ad9d0` vs. the 100 `BuildingType` enum values; whether 0.2.5 kept the `hash(realm+salt)` constants verbatim or re-rolled new salts; whether 0.2.5's `StructureCell`-equivalent room-graph data structure still exists at the same conceptual granularity (8×8-cell dungeon rooms); whether 0.2.5's mine/sewer/vault/pyramid/temple dungeon sub-types are exposed as distinct selectable POIs or merged into "dungeon"/"crypt" in the native selector table (prior finding only confirms 36 native selectors, several of which — "Dungeon/catacombs/underground vault/deep halls/undercroft" — appear to fold multiple Tier-A `PlaceType`s into one name family).
4. **The fixture-slot WRITER** in 0.2.5 (`app+0x134/+0x13c/+0x718` etc.) is still unidentified — `OMEGA-POI-CHESTS-KEYS.md:125-131` names it as the top open item, candidate `FUN_1800a9d70`, needs either a zone-stream deserializer trace or a live Cheat Engine read.
5. **134-case structure dispatch (`FUN_1800ad9d0`) internals** have not been decompiled/mapped case-by-case in this pass — only its existence and case count are established.
6. **Whether 0.2.5 villages/dungeons are still generated client-side (deterministic from world seed, per Tier A's whole design) or server-authoritatively streamed** is not resolved by structure-specific evidence; by analogy with **[prior finding]** `monster-spawn-mechanism-2026-10-22.md:11-19` (creature spawns are server-pushed, cell grid world-fixed, per-session content re-rolled), it is plausible but UNVERIFIED that 0.2.5 structures are likewise terrain-procedural (client can regenerate the shell deterministically from seed+position) while any creature/chest-content population on top is server-authoritative — this mirrors the split already proven for mobs but has not been directly tested for structures.
7. **`re/v021` corpus mismatch**: confirm whether `re/v021/` targets 0.2.1 or 0.2.5 — the project AGENTS.md section header says "0.2.5 fixture records" in some findings but the directory is named `v021`; this naming ambiguity was not resolved in this pass and affects how much weight to give any future `re/v021/*` structure-dispatch findings relative to the explicitly-0.2.5-labeled `OMEGA-*` findings files.
8. **Full `StructureCellKind`/`RoomPart`/`CorridorKind` → literal in-game dungeon experience mapping** (e.g. exactly which `RoomPart` values are visible to a player as "a locked gate needing the crypt key" vs "a rune gate") is enumerated (Tier A) but not cross-referenced against the 0.2.5 mission-message table (`OMEGA-POI-CHESTS-KEYS.md §1`, cases 0xe/0xf/0x10/0x18) in this pass — plausible 1:1 correspondence (gate↔door-locked message, loot-chest↔chest-key message) but UNCONFIRMED.
