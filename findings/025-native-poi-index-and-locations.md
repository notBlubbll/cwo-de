# 0.2.5 — complete named location selector, generated bounds and evidence for inhabitants

**The native index has 36 nonzero slots and 34 distinct named location families.** Selector 3 occurs on actual terrain but has no name or map footprint. Selectors 30 and 31 share the dungeon name family; 31 supplies its map footprint. There are three different tower selectors. A renderer, an archived server admission and a terrain furnishing marker answer three different questions: where is the site, which actor was sent, and where can that actor stand?

- [Complete bilingual selector, naming grammars, sprite IDs and placement status](../CWO/WollayEmu.Game/Data/PointOfInterestKinds025.json). The same file has **113** separate world-fixture IDs (0–112) and **66** contiguous HUD artwork entries (sprite IDs 127–192). The latter are artwork IDs, not network-pin types or a second list of locations. The index tables agreed in their entirety on stock AVX2 `574fe21b…c8f17` and baseline `f86e660d…fc1d8`. Full SHA-256s are in the JSON.
- [Named, coordinate-bearing site records](../CWO/WollayEmu.Game/Data/PointOfInterestSites025.json). **267** distinct stock footprints in 121 generation cells (495,616 physical tiles) and **11** previously generated CUSTOM cemetery witnesses for seed 2027. A row contains the 24 input bytes, source tile, selector, deterministic name seed, unsigned world-voxel XY and half-open bounds. `seed:null` means unchanged stock constants, not CUSTOM seed zero. This is a survey window, not a count of sites in the world. Three of the stock cells were independently generated with both backends and matched in name, selector, key and bounds.
- [Original actor admission/grounding observations](025-npc-behavior-survey.json) are already indexed separately with exact stream, state sequence and archive offset. The 186 stream/form records include 157 initially ungrounded actor/resource rows (140 excluding type-7 resources); 29 were already placed at first sight. The 157 initial XYs with Z=0 are pending placement requests, not measured floors. Across revisits the same numeric ID can recur. No realm seed or complete assignment policy is present. No stock actor XYZ is reinterpreted as a seed-2027 spawn.

## Full selector index

Counts below are named stock footprints in the above window. A zero means no independent location witness here; it is not a claim the feature never occurs elsewhere. Map-only means that the checked-in evidence does **not** give a walkable spawn point, actor type or official roster for that kind. The machine index contains every alias (including German) and a placement-status row for every slot.

|Native selector|Meaning|Stock sites|Actor-placement support|
|---:|---|---:|---|
|0|No site|0|None|
|1|Village / town / settlement|20|CUSTOM matching shop furnishings or validated house floor; role assignment separate|
|2|Castle / fortress / keep / citadel|3|Map only|
|3|Generated, unnamed terrain selector (1,089 raw tiles)|0|No named footprint or spawn interpretation|
|4|Camp / encampment / camp site|0|Selector verified; no site or spawn witness in window|
|5|Ancient site: ruins / remains / ancient city / lost temple|4|Map only|
|6|Shrine / ancient shrine / temple|5|Map only|
|7|Clearing / forest clearing / glade|3|Map only|
|8|Plateau / highland / heights|6|Map only|
|9|Rock / boulder / monolith|23|Map only|
|10|Riverbank / river shore / waterside|10|Map only|
|11|Current / rapids / deep current|14|Map only|
|12|Spring / source / headwater|6|Map only|
|13|Cave / cavern / grotto|14|Map only; not necessarily a dungeon|
|14|Tree / great tree / ancient tree|0|Selector verified; no site or spawn witness in window|
|15|Tower / great tower / high tower|2|Map only|
|16|Watchtower / lookout / guard tower|2|Map only|
|17|Crypt / tomb / mausoleum|10|Map only; no surveyed underground actor floor|
|18|Hill / height / mound|19|Map only|
|19|Pond / pool / waterhole|15|Map only|
|20|Ruined chapel / old chapel / sanctuary|5|Map only|
|21|Mausoleum / tomb / burial house|1|Map only; distinct from selector 17|
|22|Outpost / guard post / border post|0|Selector verified; no site or spawn witness in window|
|23|Stone circle / ring of stones / ritual circle|1|Map only|
|24|Ruined archive / old archive / hall of records|2|Map only|
|25|Roadside inn / inn / wayhouse|8|Map only; cannot substitute for a village inn furnishing|
|26|Farmstead / farm / homestead|4|Map only|
|27|Lumber hut / woodcutter lodge / forest hut|0|Selector verified; no site or spawn witness in window|
|28|Roadside post / guard post / waystation|1|Map only|
|29|Windmill / grain mill / mill|1|Map only|
|30|Dungeon / catacombs / underground vault / deep halls / undercroft|0 independent|1,350 raw tiles; its name family is also used by 31|
|31|Dungeon map selector; canonical name code 30|6|Map only; cave artwork is shared with 13|
|32|Graveyard / cemetery / burial ground|32|Also 11 seed-2027 CUSTOM centers; terrain resolves Z, burial population is CUSTOM|
|33|Fort / stronghold / fortress|26|Map only|
|34|Ruined fort / fallen stronghold / fortress ruins|19|Map only|
|35|Mage tower|3|Map only|
|36|Gnoll settlement|2|Map only; the map actually selects `icon-gnoll.cub`. The separate `icon-gnoll-settlement.cub` asset does not establish the roster.|

## Recovering a real location, not just its name

All addresses are native RVAs (image base `0x180000000`). Inputs were the unmodified archived DLLs and existing local observations. The offline extraction did not attach to or move a game, install a hook or contact any service.

1. **Terrain.** Stock normal (decorated) 64×64 cell generator AVX2 `0x22F120` / baseline `0x20A7C0`, called `(cellX, cellY, slot+8, 0)`. At AVX2 `0x22F208..0x22F224` it calls `0x114F70` and stores its region class at generator-output `+4` (slot `+12`). Records are row-major at slot `+14`, each 24 bytes; cell spans 1024 voxels, tile spans 16. `CWO/tools/extract_points_of_interest025.py:136–138`: `self.generate(cx, cy, ctypes.byref(buf, 8), 0)` / `return buf.raw` (see `Terrain.cell`). An arbitrary seed passed to a hash cannot generate the original tiles: the unchanged generator has no master-seed argument. CUSTOM chooses terrain noise data separately; a pre-generated, seed-labeled cell archive can be indexed via `--chunks`. The existing [CUSTOM building survey](../CWO/WollayEmu.Game/tools/survey_sites025.py) documents that distinct data recipe. We did not assign stock coordinates to unrelated worlds.
2. **Filter and identify.** Map builder `0x4A3A75` / `0x4718E5` reads tile byte `+0x15`; byte `+0x16` supplies the location sub-ID. The small-feature selection at `0x4A3B15..0x4A3B2E` / `0x471985..0x47199E` tests `(tileX XOR id) & 7 == 0` and `(tileY XOR (id >> 3)) & 7 == 0`. Roadside kinds 25–29 also require tile byte `+0x17 & 0x40`. Kind 36 requires physical plot byte `+0x0F == 30` and takes its own packed footprint, not the aligned small-feature path. Macro kinds 1/2/5 use cell class and two terrain hash lanes. `0x4A3B3A..0x4A3BAF` derives the name key from cell X/Y, selector (31→30) and location sub-ID. `0x4A3BF0..0x4A3C0B` avoids duplicate kind/key rows in that map cache; per-view cache sizes and visibility do not determine world population.
3. **Geometry.** Table AVX2 `0x530970` / baseline `0x4FE410`, indexed by kind minus 4, selects distinct extents, not a fixed radius. `0x4A3E89..0x4A3EA2` halves sums of endpoints for XY. `0x4A3F04..0x4A3F2B` stores native 36-byte rows: kind at +0, name seed +4, midpoint +8/+12, low XY +16/+20, exclusive high XY +24/+28, center-in-view flag +32. No row field is an actor floor. The drawing code can separately raise its icon Z by 10 (AVX2 `0x4A3FFC..0x4A4021`); this is not feet height. Pure C# entry points are `PointOfInterest025.FromTile` and `FromMapRecord`. `CWO/WollayEmu.Game/PointOfInterest025.cs:95–99`: `var site = new PointOfInterest025(seed, kind, …)` followed by midpoint and aligned-bound checks.
4. **Names and artwork.** AVX2 `0x2E69E0`, tables `0x51D4B0,0x51D6F0` / baseline `0x2B8330`, tables `0x4EAC70,0x4EAEB0`. The `0x58`-byte descriptor holds up to five English pointers, five German pointers and the variant count at +0x50. AVX2 `0x2E69F2..0x2E6A24` aliases 31→30 and excludes 3. Native scene icon selector `0x531A8C` / `0x4FF52C` is a separate 36-entry ushort table used at `0x4A3F7E` / `0x471E06`. Fixture names are a different 16-byte bilingual array `0x519AC0` / `0x4E7328`; AVX2 `0x2BB0DC..0x2BB0E9` indexes it. E.g. 0x49 is a crypt tablet, 0x56/0x5B are gravestones; none asserts an undead encounter. `CWO/WollayEmu.Game/Data/PointOfInterestKinds025.json:37–38` records `"sprite":373,"artwork":"icon-cave.cub"` for both dungeon selectors.

Selected coordinates (unsigned world voxels, map XY only):

|World|Native site|XY|Witness|
|---|---|---|---|
|Stock|Wolfwatch, tower|2147482080, 2147485088|`PointOfInterestSites025.json:111`: `"selector":15,"name":"Wolfwatch"`|
|Stock|Lonespire, watchtower|2147486472, 2147485672|`:118`: `"selector":16,"name":"Lonespire"`|
|Stock|Stormbastion, mage tower|2147481376, 2147487568|`:152`: `"selector":35,"name":"Stormbastion"`|
|Stock|Blackrest Tomb, crypt|2147484040, 2147481208|`:20`: `"selector":17,"name":"Blackrest Tomb"`|
|Stock|Underground Vault Of Stonemaw, dungeon|2147482232, 2147485960|`:129`: `"selector":31,"name":"Underground Vault Of Stonemaw"`|
|CUSTOM 2027|Burial Ground Of Greyrest|2147484888, 2147486504|`:279`: `"seed":2027` and `"selector":32,"name":"Burial Ground Of Greyrest"`|

## Original actor placements versus population policy

In [the archived actor table](025-npc-behavior-survey.json), `world_actors[].states[0].xyz` is the first state actually received; `owner_feedback.first.xyz`, where present, is the first matched placement reported back by that actor's controller. These are per-identity observations, not a census or a seed recipe. For instance `025-npc-behavior-survey.json:31` has stock ogre `"xyz":[2088.0,2316439624.0,0.0]` followed by matched `"xyz":[2082.5,2316439625.5,589.7]`. `:43` records a pig at `[2118149685.0,2316435291.0,0.0]`. `:15` records a class-14 innkeeper with mask 64 and pending XY `[2118148616.0,2316430840.0,0.0]`. The later self-contained zombie introductions do not bind that actor to a named crypt or graveyard. `OMEGA-025-CREATURE-PLACEMENT.md:19`: `No species or role field exists in this 24-byte list.` The selection of up to eight native XYZ markers, actor dimensions and placement masks are downstream of admission. Official pack weights, complete server-selected compositions, respawn rules and hostile assignment for each POI remain unestablished.

**Integration:** `PointOfInterestCatalog025.Definitions`, `.Stock`, `.ForSeed(seed)`; `PointOfInterest025.FromTile`, `.FromMapRecord`, `.Contains` and `.MatchingAnchors(validatedSurvey)`. The last joins seed, native site key, kind and physical XY; it does not manufacture an anchor from a map center. `CWO/WollayEmu.Game/SettlementSites025.cs:46–50`: `new BurialSite025(site.WorldSeed, BurialKind025.Graveyard, new(x, y))` and `SpecialEncounters025.Place(...)`; `:52–53`: `.GroupBy(s => (s.WorldSeed, CellX: s.TileX >> 6, CellY: s.TileY >> 6, s.LocationId))`. The existing population worker already uses validated buildings and cemetery tiles. Neither world-placement worker was edited for this catalogue.

**Validation:** Release game build succeeded with both JSON resources embedded. The dedicated `NativePointsOfInterest025` regression passed against the production assembly: all 278 saved tiles, including bounds, name keys, seed separation and exact cemetery joins; distinct artwork, raw record formatting, wrong centers and negative cases. The complete game test command was initially blocked by unrelated `ItemCatalogTests.cs:71` referencing `ItemCatalog025.CsvSupplySha256`; no item-source change was made here.