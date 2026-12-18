# Seed 2027: named sites around Irawen and the playable Rock of Ashpeak encounter

**235 named CUSTOM footprints across 169 cells, and six Rocklings at one measured boulder.** This survey used the existing seed-2027 terrain data recipe, the native decorated cell generator and the actual map selector. It is independent of the earlier stock-constants map. The game server reads embedded data and never loads the client DLL. Normal entry is already wired: `CWO/WollayEmu.Game/MobWorld025.cs:258`: `var boulder = BoulderRocklings025.Generate(seed, tx, ty);`.

## Where to find them

Centers below are unsigned world-voxel XY on **CUSTOM seed 2027**. [Complete machine-readable catalog, including source tiles and rectangle bounds](../CWO/WollayEmu.Game/Data/PointOfInterestSites2027.json). Generation window: cells `(2097147,2097148)` through `(2097159,2097160)` inclusive; 13×13 cells ×4096 physical tiles = 692,224 tiles. The occupied map selectors include 19 villages, 19 boulders, 23 graveyards, 7 crypts, 3 mausoleums and 5 dungeon markers, as well as the following towers. The original eleven graveyards with physical settlement-survey anchors remain distinct from the twelve map-only graveyards in this larger window.

|Kind|Name|Center X, Y|
|---|---|---|
|Tower (15)|Stormspire|2147490272, 2147482720|
|Watchtower (16)|Lonespire|2147486472, 2147485672|
|Watchtower (16)|Cloudspire|2147491064, 2147485560|
|Watchtower (16)|Cloudlookout|2147490920, 2147487224|
|Mage tower (35)|Stormbastion|2147481376, 2147487568|
|Rock (9)|**Rock Of Ashpeak**|**2147485400, 2147486056**|
|Village (1)|Irawen Village|2147485168, 2147486384|

For example, `CWO/WollayEmu.Game/Data/PointOfInterestSites2027.json:140`: `"selector":9,"name":"Rock Of Ashpeak","nameSeed":1771367923`; `:157`: `"selector":35,"name":"Stormbastion"`. Some map centers coincide with the stock survey but their raw 24-byte tiles differ under the local seed. No tower occupants are assigned by this provider.

## Which Rocklings are in the server

[Original independent stock actor/voxel correlation](025-original-mob-terrain-correlation.md) established instances 19–24 from stream 1874321346 at **Boulder Of Stoneridge**. This is a CUSTOM transfer of that single observed association to **Rock Of Ashpeak**, about 436 voxels from the surveyed Irawen market. The six body/detail/origin seeds, level, IEEE HP bits, masks and positive armor/hand descriptors are taken from their individual introductions. The level-1 actor's three gear descriptors actually have level zero. The observed low-byte behavior mode is **9**; unrelated high companion bits are not republished as behavior. This assignment is not used at the other eighteen local boulders, on a different seed, or in any tower.

[Physical standing fixture](../CWO/WollayEmu.Game/Data/BoulderRocklings025.json). XY below is the **voxel**; the actor center adds 0.5 on both horizontal axes. Native initial placement adds about 1.8 to the actual supporting face, then truncates to 32.16. All nine columns under each 2.4×2.4 body have measured top material 3, at most one voxel of height spread, and at least four voxels of clearance above the highest supporting face. The terrain's coarse base height is not used as a stand.

|Source instance|Local voxel X, Y|Actual floor face|Initial center Z (approx.)|
|---:|---|---:|---:|
|19|2147485407, 2147486055|646|647.8|
|20|2147485416, 2147486052|646|647.8|
|21|2147485420, 2147486060|647|648.8|
|22|2147485385, 2147486066|648|649.8|
|23|2147485396, 2147486068|648|649.8|
|24|2147485411, 2147486043|645|646.8|

`CWO/WollayEmu.Game/Data/BoulderRocklings025.json:11`: `"floor":646,"base":608,"surfaceHeights":[645,646,646,646,646,646,646,646,646]`. Source XY formation offsets were tested first; when needed the sampler considered shifts of at most four voxels to obtain a body-sized stand. The compiled provider checks site name/key/kind, bounds, raw site tag, headroom and support heights, and creates disjoint stable group-2 IDs. Direct player strikes work through normal combat adjudication; they do not rewrite idle mode 9 into invented sight aggression. `CWO/WollayEmu.Game.Tests/BoulderRocklingsTests025.cs:48–54`: `peer.Sheet[Behaviour31] == 9` and the normal native contact reduces HP by `2.5f`.

## Raw selector 3 for the E-respawn worker

[Reusable center manifest with per-cell hash and all nine tile records](025-irawen-2027-selector3.json) · [complete 169 generated cells, ZIP](025-irawen-2027-cells.zip). ZIP SHA-256 `94cf453031b85a5292eb9272fe486070d58eec7d4ccce6229848a34ec4a7d024` (1,727,620 bytes). `cells[].file` names the original 0x180c0-byte slot in the ZIP; the manifest is also compatible with the existing `--chunks` format after extraction. `tileX/tileY`, `worldX/worldY`, `record` and the nine strings in `records3x3RowMajor` refer to the center 16-voxel tile and its neighbors. The center of the Irawen market's **identity cell** is a candidate at `(2147485672,2147485880)`; raw center record `620200000000815b00000000000500000000000400030000`. The coordinate is the patch center, not the center of the 1024-voxel cell or the nearest proven respawn to every player.

All **1,521** selector-3 tiles form **169 complete 3×3 squares**, one within each generated cell here. Byte `[10] == 0` on **all nine** tiles of every square: it does not distinguish the middle tile. Independently checking the earlier [stock actor cell fixtures](025-stock-actor-cell-fixtures.zip) gives exactly the middle tile and exact reported raw bytes at both observed respawn destinations: `(1834905000,1347803032)` = `f602000000006e9700000000000100000000000400030000`; `(3135260296,2512585944)` = `2302000000006a9c000000002d0400000000000400030000`. Both stock squares also have byte `[10] == 0` on all nine. This supplies candidate data for the primary's respawn lookup; selector 3 remains unnamed, and these samples alone do not establish a global nearest-center policy.

## Reproduction and verification

`python CWO/tools/survey_irawen_pois025.py` verifies both embedded outputs (`--write` regenerates). `--export-selector3 .opencode-findings` exports the entire cached grid and candidate manifest without running native generation again. Inputs: unmodified stock AVX2 SHA-256 `574fe21baa2bce757832de126ed57941c45433ee96fced25ee6d7023b75c8f17` → existing `survey_sites025.terrain_data_image` → disposable checked seed-data image `7ccaffa16d3299658edc01a74a272feb47169b093f55e3b6389a5c80ed31e192`. All names and bounds use `extract_points_of_interest025.scan/projection`; actor stands use a private initialized normal zone (`0x4D3AB0`). No GUI, deployment or shared game process was used.

The fixture verification reproduced the 235 sites and six stands. All 122 older physical witnesses (52 shops, 59 homes, 11 cemeteries) matched one correctly named local footprint each. Raw ZIP SHA and every per-cell SHA were verified, and all 169×9 manifest records compared directly to the durable cell bytes. Complete Release suite: `dotnet run --project CWO/WollayEmu.Game.Tests -c Release --no-restore` → **58 passed, 0 failed**. This includes the original eleven anchored cemeteries, separate map-only checks (including a second cemetery with the same display name), ordinary world-tile lookups, stable IDs on a new world, correct native wire mode/HP and a real in-memory protocol strike on the measured boulder.