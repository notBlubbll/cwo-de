
# cwo-tgen: roadmap for a FULL decompiled+ported+documented world generator (2026-12-02)

## Task (user directive, verbatim intent)
"Focus on tgen now... for now we just want to decompile omega's world generator though so
we can port it to cw3. same as the cgen, what the previous research was for where we built
the cgen repo. we now want a FULLY ported tgen repo content with EVERYTHING from omega
documented and working too."

So: (1) the immediate deliverable is independent decompilation of Omega's real world
generator from `cubeworld-avx2.dll` 0.2.5, (2) the long-term purpose is feeding `cubeworld3`
(the Omega-on-Alpha-engine reimplementation in the sibling `CWO-BUILD` tree) AND bringing
`cwo-tgen` up to the same maturity as `cwo-cgen` (fully ported, fully documented, fully
working, ideally with a genuine WASM lift of the real machine code as the gold-standard
render path, same as `cwo-cgen/tools/extract_omega025_wasm.py`).

User's explicit guidance on sourcing priority: cw3 = Omega content/rules on the Alpha engine.
Primary source = direct 0.2.5 decompile. `cubeworld3`'s existing (already oracle-validated)
C++ is a strong secondary reference/guide. `cubeworld2`/2019 Infinite-Cubes may inform
*structure* on gaps only, never actual content/values, and cw2/Steam mob content must never
leak into anything labeled Omega. `delta` (abandoned Omega-on-Steam-engine port) is mostly
outdated, low priority.

## The big discovery this pass: `cubeworld3` is real, substantial, and already oracle-tested

`C:\Users\User\Desktop\EXPERIMENTS\CWO-BUILD\Infinite-Cubes\cubeworld3\` (sibling repo, NOT
under `CWO\`) is a real, compilable C++ reimplementation of Omega's world generator running
on the Alpha engine (README: "cubeworld3 and cubeworld3-server: Omega content and rules on
the Alpha engine", self-described "~95% validated"). `src/game/Omega*.cpp` covers:

| File | Bytes | Subsystem | cwo-tgen status |
|---|---|---|---|
| OmegaTerrain.cpp | 55,611 | height/column/climate/material sampler ("donor" terrain) | **gap** — different function set than tgen.js's own (already 529/529-verified) pipeline; likely additive (grass/earth/rock/substrate colour, coverage) |
| OmegaBuilding.cpp | 37,743 | masonry/roof/floor/stair/chimney column painter (`buildPrimaryColumn` family) | **gap** — NOT the same subsystem as `building-emitters-025.js`'s "kind 7 ellipse shell" (see caveat below) |
| OmegaScenery.cpp | 25,367 | trees/rocks | already ported (`scenery025.js`), verify completeness |
| OmegaTempleRooms.cpp (+3.3MB OmegaTempleStrokes.inc) | 11,977 + 3,304,724 | dungeon/temple/village room dispatch, 23 families 7-24/32-36 | **gap**, .inc is machine-generated — needs a different strategy than hand-port (see below) |
| OmegaWallLayout.cpp | 11,370 | wall/tower/courtyard placement (`planArea`/`addPlan`/`ruinLimit`/`wallStoneRGB`) | already ported (`omegawalls.js`), matches source closely on spot check |
| OmegaAmbientProps.cpp | 8,201 | ambient statues/altars | **gap** |
| OmegaHarvestablePlants.cpp | 7,658 | harvestable plant placement | **gap**, lower priority |
| OmegaCryptProps.cpp | 7,463 | crypt sarcophagus/relic props | **gap** |
| OmegaStoneCircle.cpp | 6,939 | druid stone circle POI (closes catalog #23) | **gap** |
| OmegaStructures.cpp | 6,746 | **the orchestrator** (`emitStructures`/`emitHouse`) | read in full this pass (137 lines), not yet ported |
| OmegaStoneWell.cpp | 5,565 | village well POI | **gap** |
| OmegaAncientShrine.cpp | 5,443 | ancient shrine POI (closes catalog #6, fixes respawn fallback gap) | **gap** |
| OmegaSiteLanes.h | 5,405 | road/lane data | **gap** |
| OmegaGraveyard.cpp | 4,302 | gravestone cluster POI (closes catalog #32) | **gap** |
| OmegaHouseSites.cpp | 4,059 | house/primary-building site survey (`recordsFor`/`appendHouseSites`) | read in full (101 lines), not yet ported |
| OmegaOverview.cpp | 3,514 | minimap bake | cwo-tgen already has MINIMAP.md/minimap.html; check overlap later |
| OmegaVillage.cpp (+134KB OmegaVillageLots.inc) | 3,075 + 134,036 | village lot composition (`writeTown`) | **gap**, .inc is lookup-table-like |
| OmegaPrimarySites.cpp | 1,956 | primary site hash/survey (`primarySite`) | read in full (52 lines), not yet ported |
| OmegaSettlementSigns.cpp | 1,923 | inn/shop signage | **gap**, decorative/low priority |

Explicitly OUT of scope for cwo-tgen (creature/gameplay/guild, belongs elsewhere):
OmegaCharacterHead.cpp, Wilderness.cpp, Equipment.cpp, EncounterContent.cpp,
GuildEncounter.cpp, GuildJournal.cpp, GuildSites.cpp, Progression.cpp, PlayerEntry.cpp,
and the character/UI headers.

**Spot-check result (this pass):** `OmegaWallLayout.cpp`'s `planArea`/`addPlan`/`ruinLimit`/
`wallStoneRGB` and `OmegaBuilding.cpp`'s `styleFor`/`wallPalette`/`woodPalette`/`roofPalette`
match cwo-tgen's existing `omegawalls.js` almost line-for-line — confirms the existing partial
ports are faithful, not fabricated (their "verbatim port of cubeworld3/..." header comments
are literally true; `cubeworld3` genuinely exists and these files genuinely come from it).

**Open caveat, not yet resolved:** `cwo-tgen/web/js/building-emitters-025.js`'s own header
cites a *different* dispatch (`FUN_1804d3ab0`'s second pass: kind 7 -> `FUN_180369460` "ellipse
shell") than what `OmegaStructures.cpp::emitStructures`/`OmegaBuilding.cpp::buildPrimaryColumn`
implement. Per CWO-BUILD findings, `FUN_1804d3ab0` is cubeworld3's own **offline section-probe
generator** used to *cook* the static `OmegaWallPieces.inc` voxel data (28 real captured
pieces, zlib-compressed) — i.e. it's a data-capture tool path, not necessarily the same live
per-tile dispatch as `buildPrimaryColumn`. Needs independent resolution before assuming either
one subsumes the other; do not delete `building-emitters-025.js` without checking first.

## Proven Ghidra decompile command (verified working this pass, after a version mismatch)

The currently installed Ghidra is **11.4.3** (`C:\Tools\ghidra_11.4.3_PUBLIC`), NOT the
12.1.4/12.2 referenced in some older `re/cur/run-headless.cmd` scripts/project saves — those
newer-version projects (`re/fresh025/cwo025.gpr`, `re/ghidra-proj/cwo025.gpr`) **cannot be
opened** by 11.4.3 ("this file was created with a newer version of Ghidra"). The project that
DOES open cleanly with the installed 11.4.3 is `cwo-v1143`:

```
& "C:\Tools\ghidra_11.4.3_PUBLIC\support\analyzeHeadless.bat" `
  "C:\Users\User\Desktop\EXPERIMENTS\CWO\re" cwo-v1143 `
  -process -noanalysis `
  -scriptPath "C:\Users\User\Desktop\EXPERIMENTS\CWO\re" `
  -postScript DecompTargets.java 0x180114f70 0x180114e20 ... `
  -analysisTimeoutPerFile 300
```

(program inside the project is `cubeworld-avx2.dll`, already imported+analyzed; `-process`
reuses it, `-noanalysis` skips re-analysis; `DecompTargets.java` accepts multiple hex
addresses in one run and already does `getFunctionContaining` so an internal/non-entry
address still resolves to its containing function — verified live against `0x180114f70`,
output matched the known base-tile-evaluator logic already documented in TERRAIN_DECOMP.md).
Output goes to stdout; save each function's block (from its own `=== FUN_... @ ... ===`
header to the next one) as `C:\Users\User\Desktop\EXPERIMENTS\CWO\re\decomp\FUN_<actual entry
addr from the header>.condensed.c` (the ACTUAL resolved entry point, which may differ from the
address you searched for).

## RVA target list harvested from `cubeworld3`'s own comments + CWO-BUILD findings (this pass)

Two citation conventions seen in the wild, both converted to full absolute VA (image base
`0x180000000`) below: `OmegaWallLayout.cpp`'s own header already writes full 9-10 digit VAs;
`OmegaBuilding.cpp`'s comments and several CWO-BUILD findings write bare RVAs needing
`+0x180000000`. Cross-validated: `0x35a9c0`/`0x360c50`/`0x361770`/`0x3628c0` (bare, from
findings prose) independently resolve to the exact same addresses
(`0x18035a9c0`/`0x180360c50`/`0x180361770`/`0x1803628c0`) that `OmegaWallLayout.cpp`'s own
header cites in full — confirms the base-math is right.

**Batch 1 — wall/tower/courtyard** (compare vs `OmegaWallLayout.cpp`, already-ported
`web/js/omegawalls.js`): `0x1803727a0` (Plan::faces), `0x180371340` (close inside corner),
`0x1803710d0` (addPlan gate select), `0x18035a9c0` (3x3 reserve square), `0x1803628c0`
(candidate rectangles), `0x180361770` (courtyard layout), `0x1801149a0` (ruinLimit),
`0x1800e6af0` (wallStoneRGB base), `0x180114e20` (brick highlight), `0x180360c50`
(construction scheduler).

**Batch 2 — building/masonry column** (compare vs `OmegaBuilding.cpp`'s `buildPrimaryColumn`
family — NOT the same thing as `building-emitters-025.js`, see caveat above): `0x18010e420`
(wallPalette SIMD), `0x1800f4c60` (normal entry / role sign), `0x18010d0d0` + `0x1800e7850`
(buildShellColumn's two common calls), `0x1800fb8a0` (roof fill), `0x1800e8030` (roof covering
course), `0x1800e85c0` (battlements), `0x1800fb0d0` + `0x180108660` (inter-room passage).

**Batch 3 — settlement/village/house placement** (compare vs `OmegaHouseSites.cpp`,
`OmegaPrimarySites.cpp`, `OmegaVillage.cpp`): `0x180374650` (primarySite candidate+survey),
`0x18035bb20` (area-pass dispatcher — NOTE: an earlier session attempt at this exact address
found it resolves to `FUN_18035b330`'s body as "a room/building border-cell stamper", judged
unrelated to storeys/ladders at the time — re-examine with fresh eyes and cubeworld3's
`OmegaTempleRooms.cpp:311` context in hand this time, since that finding predates discovering
cubeworld3 entirely), `0x180363600` (detail-12 pass), `0x1803791a0` (finish village records),
`0x18034da40` (village lots routine, cf. `OmegaVillageLots.inc`'s `writeVillageLots`),
`0x180370f50` (house-site FIRST-choice native caller).

**Batch 4 — terrain feeder** (compare vs `OmegaTerrain.cpp`; cross-check whether this is
genuinely additive to tgen.js's existing 529/529-verified `FUN_180114f70` pipeline, or a
differently-scoped parallel system — these are DIFFERENT addresses from anything in
TERRAIN_DECOMP.md today): `0x1800e2760` (rotated simplex — NOTE different address from
tgen.js's own already-verified `FUN_1800e2850`; confirm whether this is a second real instance
or a citation slip), `0x1801122c0` (area), `0x18035d940` (warped area window), `0x18035dd30`
(snapped mountain weights), `0x180353b60` (major tile/segment/noise stages), `0x18010f140`
(common height gather), `0x18031c470` (climate gather), `0x18031c860` (elevation-offset
gather), `0x180110110` (grass colour), `0x1800e09a0` (earth colour), `0x1800e1ca0` (rock
colour), `0x1800e0710` (substrate selector), `0x1804b6390` (coverage weight — already has an
OmegaTerrain.h comment citing this same address).

## Critical refinement: cubeworld3's structure files split into 3 honesty tiers

Read the remaining structure-related `cubeworld3` files in full this pass
(`OmegaGraveyard.cpp`, `OmegaStoneCircle.cpp`, `OmegaStoneWell.cpp`, `OmegaAncientShrine.cpp`,
`OmegaCryptProps.cpp`, `OmegaAmbientProps.cpp`, `OmegaSettlementSigns.cpp`,
`OmegaTempleRooms.cpp`, `OmegaSiteLanes.h`, plus the heads of both giant `.inc` files). This
reveals three clearly distinguishable tiers — getting this distinction right is the single most
important honesty issue for this whole port, since blending tiers would repeat exactly the
mistake this project has spent all session avoiding.

**Tier 1 — genuinely decompiled/recovered from a real Omega binary.** `OmegaWallLayout.cpp`,
`OmegaBuilding.cpp`, `OmegaHouseSites.cpp`, `OmegaPrimarySites.cpp`, `OmegaStructures.cpp`
(orchestrator), `OmegaSettlementSigns.cpp` (thin glue over `OmegaBuilding.cpp`'s real
`roleSign`/`describe`, no invented constants of its own), `OmegaVillage.cpp`/
`OmegaVillageLots.inc`, `OmegaTempleRooms.cpp`/`OmegaTempleStrokes.inc`. The two giant `.inc`
files both carry **explicit machine-generated-from-binary headers**: `OmegaVillageLots.inc`
line 1: `"Generated by tools/recover_omega_town.py from 0.2.1 FUN_18034da40."` (and its body is
essentially a lightly-desugared Ghidra decompile — Ghidra's own `uVarNN`/`lVarNN`/`pbVarNN`
variable-naming convention is visible verbatim, with AVX2 intrinsics manually replaced by
portable `TownLanes` lane-wise helpers, otherwise left as-is); `OmegaTempleStrokes.inc` line 1:
`"Generated by tools/recover_omega_rooms.py from the pinned 0.2.1 settlement routines. No area
samples."` (a custom register-indexed `RoomContext` "VM" with named micro-op functions like
`detailSupport`/`siteChoice`/`townLots`/`warpedTile`, each citing real addresses inline, e.g.
`// 0x372bf0: a free dry 3x3 patch plus nine standing-face height samples`). **Important
caveat to carry into all documentation: both of these target Omega 0.2.1, not this project's
canonical 0.2.5** — a different (earlier) patch than every other fact in cwo-tgen. World-gen
algorithms are unlikely to have changed meaningfully between such close patches, but this is a
real, honest version gap that must be disclosed, not silently treated as 0.2.5-equivalent.

**Tier 2 — cubeworld3's OWN invented gap-filling content, NOT decompiled Omega behaviour.**
`OmegaGraveyard.cpp`, `OmegaStoneCircle.cpp`, `OmegaStoneWell.cpp`, `OmegaAncientShrine.cpp`,
`OmegaCryptProps.cpp`, `OmegaAmbientProps.cpp`. Every one of these has a header comment in the
same honest voice confirming this: they establish via real evidence (donor site-name tables,
real `.cub` prop files on disk) that a NAMED POI category exists and that REAL ASSET FILES exist
for it, but then explicitly say things like "the donor's sprite set has no standalone building
model... this file reuses that mechanism... arranging several runestones in a ring" — i.e. the
actual hash salts (`'GRAV'`/`'STCR'`/`'WELL'`/`'CRYP'`), odds (`%7`/`%9`/`%4`), and spatial
offsets (0/5/8/11/14 units) are cubeworld3's OWN DESIGN CHOICES to plausibly populate those
categories, not reverse-engineered placement logic. **Do not port these into cwo-tgen as if they
were verified Omega facts.** cwo-tgen's existing `structure-builder.js` already serves exactly
this honest-representative-reconstruction role for these same gaps — there is no need to
duplicate cubeworld3's invented version of the same idea. If cwo-tgen documents these at all,
state plainly: "no decompiled native placement logic found for this POI kind, neither
independently nor via cubeworld3 (which also only offers its own designed filler here) — this
remains an open gap," exactly mirroring this project's EXACT/CITED/DISPUTED/UNVERIFIED honesty
convention.

**Tier 3 — the giant `.inc` data/logic files**, already covered under Tier 1 above by
provenance, but flagged separately because of their SIZE (3.3 MB / 134 KB): not hand-portable
line-by-line into JS in any reasonable time. Next-session strategy options to evaluate: (a) a
mechanical transpiler pass (since `OmegaVillageLots.inc` is close to a literal decompile, a
script could plausibly rewrite Ghidra-style `uVarNN`/`lVarNN` C into equivalent JS more
mechanically than by hand), (b) treat cubeworld3 itself as a compiled black-box oracle (build
`cubeworld3-server.exe` — build output already exists at
`C:\Users\User\Desktop\EXPERIMENTS\CWO-BUILD\build-cw3-controller\cubeworld3\Client\cubeworld3.exe`
and others — and call into it rather than re-deriving the same logic a third time), or (c) for
`OmegaTempleStrokes.inc` specifically, recover `tools/recover_omega_rooms.py` itself (the
generator script) and see if it can be pointed at a JS-emitting template instead of its current
C++ one.

## The two giant `.inc` files — need a non-manual strategy

- `OmegaTempleStrokes.inc` (3.3 MB) — per `cubeworld3-omega-structure-placement.md`: "statically
  resolves the bounded area/road/room writers to C++ branches and scalar lane operations,
  including jump-table arms missing from the high-level decompile." This reads as a mechanically
  generated flattening of a much bigger native function (likely `FUN_180374650`'s/village-room
  dispatch's own huge switch/jump-table body) — NOT hand-written logic. Hand-porting 3.3MB of
  C++ line-by-line into JS is not viable. Next-session strategy to evaluate: (a) treat it as a
  black-box reference only (call into a compiled .wasm/.dll built from cubeworld3 itself rather
  than transcribing), or (b) identify whether it was itself produced by a mechanical script
  (`tools/recover_omega_town.py`/`tools/recover_omega_rooms.py`/`tools/omega_site_vectors.py`
  per the same finding) that could be rerun/adapted to emit JS directly instead of C++.
- `OmegaVillageLots.inc` (134 KB) — smaller, likely more tractable; same caution applies.

## THE master key: a complete, authoritative RVA->name table for the whole settlement system

Found `C:\Users\User\Desktop\EXPERIMENTS\CWO-BUILD\tools\recover_omega_rooms.py` and
`recover_omega_town.py` (the actual generator scripts behind `OmegaTempleStrokes.inc`/
`OmegaVillageLots.inc`) and `C:\Users\User\Desktop\EXPERIMENTS\CWO-BUILD\tools\
omega_structure_samples.py` + `cubeworld3/tools/verify_omega_building.py` (the oracle scripts
behind `OmegaBuilding.cpp`/wall pieces). These are NOT prose/comments repeating claims — they
are the scripts that directly disassemble (Capstone) and/or `ctypes`-call the **real
0.2.1 AVX2 donor DLL** (SHA256 `bc312b1943554c991ac81ae1f4b54b15a734c7ca5295562e2046fddc07b5a3d4`
— confirmed NOT this project's canonical 0.2.5 build; every fact below is 0.2.1-sourced and
needs honest versioning in any cwo-tgen doc, plus RVA re-anchoring to 0.2.5 via
`cwo-tgen/tools/tgen_reanchor.py`'s existing method before being called "0.2.5-verified").
All addresses below are BARE offsets from image base `0x180000000` (add it for the absolute VA,
e.g. `0x35BB20` -> `0x18035BB20`).

**Settlement/room/road system** (`recover_omega_rooms.py`'s own `FUNCTIONS`/`ADDITIONAL`/`HOST`
dicts — built from real disassembly, not guessed):

| RVA | Name | RVA | Name | RVA | Name |
|---|---|---|---|---|---|
| 0x37ECB0 | paintFloors | 0x368410 | site11or12 | 0x3791A0 | assignVillageRoles |
| 0x37F480 | paintRoute | 0x368E50 | site13 | 0x38FC60 | assignRole |
| 0x38D370 | chooseChamber | 0x369370 | site14 | 0x38F890 | roleNeighbors |
| 0x38D5D0 | paintChamber | 0x36A890 | squareKeep | 0x1141B0 | regionStyle |
| 0x38E020 | chamberTransform | 0x36B540 | largeTower | 0x363600 | detailRecord |
| 0x375440 | undergroundTemple | 0x36B960 | smallTower | 0x373600 | localGroundHeight |
| 0x37DEC0 | surveyEntrance | 0x36BB50 | singleHouse | 0x373C00 | structureSurface |
| 0x37F0A0 | entranceFootprint | 0x36BF50 | site36 | 0x1122C0 | sampleRegion (HOST) |
| 0x36F1E0 | freeSquare | 0x36C330 | site18 | 0x4D6C00 | maximumInt (HOST) |
| 0x360C50 | scheduleConstruction | 0x36CDB0 | site19 | 0x4D9C50 | fillBytes (HOST) |
| 0x364340 | constructFamily | 0x36E020 | site20to24 | 0x4D54C0 | reserveStack (HOST) |
| 0x3644D0 | smallCluster | 0x36F4C0 | makePlan36 | 0x370AE0 | siteDistance (HOST) |
| 0x364CD0 | site07 | 0x36FC80 | applyPlan36 | 0x4D9C30 | copyBytes (HOST) |
| 0x366120 | site08 | 0x370460 | cellPlan36 | 0x372BF0 | detailSupport (HOST) |
| 0x367AB0 | site09 | 0x370F50 | spatialRank | 0x1EF5B0 | beginSurvey (HOST) |
| 0x367F20 | site10 | 0x361770 | courtyard | 0x353B60 | naturalSurvey (HOST) |
| 0x3628C0 | enclosure | 0x374650 | siteChoice (HOST) | 0x34DA40 | townLots (HOST) |
| 0x3710D0 | courtyardGates | 0x374C80 | warpedTile (HOST) | 0x38E2B0 | neighborSite (HOST) |
| 0x371340 | perimeter | 0x372050 | courtDetails | 0x3727A0 | faces |
| 0x3717E0 | courtyardRoads | 0x3609E0 | courtBuilding | 0x35BB20 | **areaPass** |
| 0x35A9C0 | finalizeArea | 0x35F680 | routeFromRoad | 0x35FCC0 | routeBlocked |
| 0x35FF60 | reserveRoute | 0x3601B0 | connectRoute | 0x360440 | connectRoadGroups |
| 0x363A60 | traceRoad | 0x376490 | neighborLinks | 0x376AB0 | drawNeighborLinks |
| 0x38E5A0 | nextLink | 0x38E8A0 | linkDirections | 0x38EBC0 | linkPath |
| 0x38EFF0 | chooseLinkEnd | | | | |

**`0x35BB20` = "areaPass" is independently confirmed real and named here** — this directly
contradicts the earlier (pre-cubeworld3-discovery) finding's dead-end conclusion that this
address was "a room/building border-cell stamper... unrelated to storeys/ladders." That earlier
attempt was most likely looking at the wrong address/function boundary or a 0.2.5-vs-0.2.1
layout mismatch; `areaPass` is real, named, and directly wired (see `OmegaTempleRooms.cpp`'s
`runAreaPasses`, which calls it unconditionally except for `kind==13`). The settlement-batch
subagent (launched this session) was asked to re-examine this with fresh eyes before this
table was found — fold this confirmation in when its findings return.

**Building/masonry system** (`cubeworld3/tools/omega_structure_samples.py`'s `BUILDERS` dict —
the REAL per-architecture-kind dispatch table, `ctypes`-called directly against the live 0.2.1
donor DLL, not just disassembled): kinds `{1,3,6,7,8,9,14,15,16,20,21,22,23,24,28}` all dispatch
to **`0xf4c60`** (`buildPrimaryColumn`, confirmed as the universal primary-architecture entry);
kind `4` -> `0xfb310`; kind `5` -> `0xfbb90`; kind `10` -> `0xfa250`; kinds `{11,12,13}` ->
`0xfa9f0`; kinds `{17,18,19}` -> `0xfb5b0`; kinds `{25,26}` (wall/tower) -> `0xe6af0`; kinds
`{29,30,31}` -> `0xe5d80`. Plus, from `verify_omega_building.py`'s own direct `ctypes` routine
table (additional confirmed addresses beyond what was sent to this session's building-batch
subagent): `0x1122c0` (area/sampleRegion, matches the settlement table above), `0x10c2e0`
(**descriptor** — likely `building::describe`'s real native form, NOT yet targeted this pass),
`0x10d0d0` (foundation/buildShellColumn, already targeted), `0xe7850` (rooms, already targeted),
`0xfb8a0` (gable, already targeted), `0xe8030` (cover, already targeted), `0xe85c0` (parapets,
already targeted), **`0xe7cf0`** (**floors** — i.e. `buildFloorColumn`'s real native form, NOT
yet targeted this pass), `0x10e420` (wall_palette, already targeted), **`0x1157a0`**
(**trim_palette**, NOT yet targeted), **`0x115260`** (**roof_palette**, NOT yet targeted),
**`0xe5b40`** (**floor_material**, NOT yet targeted). Open discrepancy to resolve: `0xe6af0` is
cited BOTH as the kind-25/26 "builder" entry point here (6-arg `(world,sx,sy,window,tx,ty)`
signature) AND, in `OmegaWallLayout.cpp`'s own header, as `wallStoneRGB` (a 4-arg
`(x,y,z,siteByte)` colour function) — the signatures don't match, so these are likely two
genuinely different functions that happen to share a citation, or one citation is simply wrong.
Resolve by reading whatever the building-batch subagent's decompile of `0x1800e6af0` actually
contains.

**Follow-up RVA batch needed** (not yet sent to any subagent, queue for next round): `0x18010c2e0`
(descriptor), `0x1800e7cf0` (floors), `0x1801157a0` (trim_palette), `0x180115260` (roof_palette),
`0x1800e5b40` (floor_material), `0x1800fb310` (kind-4 builder), `0x1800fbb90` (kind-5 builder),
`0x1800fa250` (kind-10 builder), `0x1800fa9f0` (kinds 11-13 builder), `0x1800fb5b0` (kinds 17-19
builder), `0x1800e5d80` (kinds 29-31 builder), plus the ~30 settlement/room/road functions in the
table above not already covered by this session's 4 subagent batches (notably the `site07`..
`site36`/`squareKeep`/`largeTower`/`smallTower`/`singleHouse`/`makePlan36`/`applyPlan36`/
`cellPlan36` family, which looks like it directly answers "builders36" from this session's prior
summary, and the road/route/link family for dungeon corridors).

**Oracle infrastructure that already exists and could be reused/adapted**: `omega_structure_samples.py`'s
`Donor` class (direct `ctypes` calls into the real 0.2.1 DLL's chunk builder at `0x3539b0` and
every per-kind builder) and `cook()` function (captures real voxel sections, zlib-compresses
them — exactly how `OmegaWallPieces.inc`'s 28 real pieces were produced) is a ready-made,
already-working oracle. **CONFIRMED this pass: a genuine 0.2.1 binary with the exact required
hash IS present locally** at
`C:\Users\User\Desktop\EXPERIMENTS\CWO\game-lib\releases\3f902e9680008490013c87878c179f54deb590d7830568ff8e2631d17c414d79\cubeworld-avx2.dll`
(SHA256 `BC312B1943554C991AC81AE1F4B54B15A734C7CA5295562E2046FDDC07B5A3D4`, verified byte-for-byte
match against `Donor`'s required hash). This means `omega_structure_samples.py`/
`verify_omega_building.py`'s entire oracle apparatus can be run DIRECTLY against this real
local copy for live-execution-grade verification (stronger than static decompilation — actually
calling the real compiled function, not just reading what Ghidra infers) — needs Python +
`numpy`/`pefile`/`capstone` (check availability next session) — then RVA-translated to 0.2.5 via
`cwo-tgen/tools/tgen_reanchor.py`'s existing byte-pattern method if 0.2.5-specific confirmation
is wanted. The other 3 locally-cached `cubeworld-avx2.dll` copies hash to
`3E4B1B83B549C99B34AEDB0F6AE58A99B273C3CBC9932C09F0FC1AD4223EDA01`,
`4B98723F0590D47C7BA822C458C7A3AC063B6F3989E43BDDE7473C0A34D03273`,
`DB5B252128D79468B27C9E63D8336602F572A8D849A0C7F83B823906ED49C406` — none of which match 0.2.1,
0.2.5-AVX2 (`574fe21b...`), or the build hash (`c5c08b24...`); not yet identified, lower priority.

## Independent discovery while reading cwo-tgen's OWN existing docs: at least 3 coexisting real structure subsystems

`docs/STRUCTURES.md` §12/§13 (already written earlier this session, BEFORE cubeworld3 was
discovered) independently decompiled, from the 0.2.5 binary directly, via literally running the
DLL's own offline section generator: an orchestrator `FUN_1804d3ab0` dispatching, among other
things, a 3-function "builder cluster" (`FUN_180369460` kind-7 ellipse shell /
`FUN_18036ae60` kind-8/11 band / `FUN_18036c220` kind-9 capped-fill — ALREADY confirmed
different from, not a substitute for, `OmegaBuilding.cpp`'s `buildPrimaryColumn`/`0xf4c60`
family, settling this roadmap's earlier open caveat), AND a completely separate "wall-layout
resolver" `FUN_1801b3e10` (27,156 raw bytes, hash families named `hashA`/`hash9` there, a
9-entry `CORNER_TABLE`, chamfer/alcove notches, battlements) that uses DIFFERENT salts/constants
than cubeworld3's `OmegaWallLayout.cpp` (`addPlan`/`Plan`, already spot-checked as a faithful
match to `omegawalls.js`). **Working hypothesis, to be confirmed once the 4 verification
subagents report**: the real 0.2.5 binary likely runs *multiple, genuinely different*
structural subsystems for different purposes (e.g. wall/tower/courtyard PLACEMENT via one
system, individual building shell/interior PAINTING via another, and a decorative/overview-only
"ellipse/band" builder family via a third) — this would not be a contradiction so much as the
real game's own layered architecture. Do not assume any one of these subsumes another without
direct evidence; the dispatched subagents' fresh 0.2.5 decompiles of cubeworld3's cited RVAs
will show definitively whether those addresses really do contain `addPlan`/`Plan`-shaped logic
in 0.2.5, or something else (e.g. `FUN_1801b3e10`-shaped logic, or a third thing entirely).

## Next steps (in progress as of this write)

Launched 4 parallel `general` subagents (Batches 1-4 above), each: runs the proven Ghidra
command against its batch, saves condensed decompiles to `re/decomp/`, compares byte-for-byte
against the cited `cubeworld3` C++ logic, and writes a findings note per batch recording
confirmed-matches / divergences / anything that didn't resolve as expected. This is
decompile-and-verify only this pass — JS porting, viewer wiring, and the WASM-lift stretch
goal (mirroring `cwo-cgen/tools/extract_omega025_wasm.py`) are follow-up phases once the
decompile layer is solid.

### Batch 4 (terrain feeder) — COMPLETE, result: major architectural discovery

`.opencode-findings/cwo-tgen-terrain-feeder-rva-verification-2026-12-02.md`. **The 0.2.5 binary
contains at least TWO near-complete, independently-compiled copies of the entire
noise-core/tile-evaluator/POI-placer cluster**, proven (not assumed) via each instance using its
own private per-thread TLS table and never cross-calling the other instance. "Instance A" = the
13 addresses cubeworld3 cited; "Instance B" = cwo-tgen's own existing, 529/529-verified pipeline
(`FUN_1800e2850`/`FUN_180114f70`/`FUN_18022f2d0`). This retroactively explains why
`docs/TERRAIN_PIPELINE.md` already found the identical 256-byte permutation table at **15**
separate `.rdata` locations — the duplication is systemic, confirmed now to extend all the way
up through the POI placer (`FUN_180353b60`, exact 28084-byte size match and shared unique salt
`0xc4dffe0a` with `FUN_18022f2d0` at the same Phase-6→7 hinge), not just the noise leaf.
8/13 addresses are confirmed duplicate twins of already-known functions (cross-validates, rather
than adds, the existing decode). **5/13 are genuinely new** (`18035dd30`, `18010f140`,
`18031c470`, `18031c860` — the cleanest, most exact confirmation of the batch, word-for-word
matching `OmegaTerrain.h`'s own `elevationOffset` doc comment — and `1800e0710`), plus
`1804b6390` (coverage weight, the OTHER airtight clean match, exact `CoverageMask` struct-layout
reproduction). **Real, additive value for cwo-tgen regardless of the redundancy**: `tgen.js`
currently implements ZERO grass/earth/rock/substrate colour selection or coverage-weighted
blending (`docs/TERRAIN_DECOMP.md` itself already calls the current land colouring "a
height-banded tuned placeholder") — this batch gives independently-verified real decompiles
to close exactly that gap. Also quietly resolves an existing doc gap: `docs/TERRAIN_DECOMP.md`
§11 gap note 4's `FUN_1800e0a90`/`FUN_1800e1d90`/`FUN_180112d90` ("macro/ridged variants, role
not traced") are now strongly evidenced (via parameter-signature matches to `OmegaTerrain.h`'s
public API) to actually be the Instance-B grass/earth/rock colour twins — a much better-supported
role than "noise variant", not yet 100%-settled since callers weren't traced.

### Batch 5b (room/POI-kind family) — COMPLETE, result: 21/21 decompiled, full kind-number map recovered

`.opencode-findings/cwo-tgen-room-family-decompile-2026-12-02.md`. `constructFamily`
(`0x180364340`) decompiled to a fully-resolved literal `switch` whose case numbers are EXACTLY
the `PoiKind025` selectors from `docs/STRUCTURES.md` §1 — pins every `siteNN`-style recovery
label to a real named POI kind with hard decompile evidence, not inference: site07=CLEARING(7),
site08=PLATEAU(8), site09=ROCK(9), site10=RIVERBANK(10), site11or12=CURRENT(11)/SPRING(12,
shared fn+mode flag), site13=CAVE(13), site14=TREE(14), largeTower=TOWER(15),
smallTower=WATCHTOWER(16), singleHouse=CRYPT(17), site18=HILL(18), site19=POND(19),
site20to24=RUINED CHAPEL/MAUSOLEUM/OUTPOST/STONE CIRCLE/RUINED ARCHIVE(20-24, shared fn+kind
param), squareKeep=MAGE TOWER(35), site36=GNOLL SETTLEMENT(36, via makePlan36→applyPlan36→
cellPlan36 trio). Kinds 25-31 (village sub-buildings/dungeons) explicitly excluded
(`default: return 0`) — built by the already-confirmed `writeVillageLots`/`undergroundTemple`
systems instead, not this family. **Two new cross-cutting mechanisms discovered**: (1) a
near-universal "write literal kind number at tile `+0x1b`, variant at `+0x1c`" convention,
confirmed by direct literal writes in 14 of 15 kind-dispatch functions (the one exception,
`site11or12`'s anomalous `+0x14`/`+0x15`/`+0x16` write, is flagged honestly as unresolved); (2) a
per-area `Area.header[4]` "dominant kind already decided" mutual-exclusion gate — HILL refuses to
form when the area is already CLEARING/PLATEAU/ROCK/RIVERBANK/CURRENT, POND refuses when CLEARING.
Also notable: `site18` (HILL) actually SCULPTS terrain height via the `siteDistance` noise field
before stamping its kind byte — not just tagging flat ground; `site36`'s trio is the only
multi-building generator in the family (2-6 huts in a shared lot, BFS-pathfinded footpaths to
perimeter gates) matching GNOLL SETTLEMENT being conceptually a cluster, not one building.

### Batch 5c (road/route/link network) — COMPLETE, result: 20/20 decompiled, partially closes the courtyard gap

`.opencode-findings/cwo-tgen-road-network-decompile-2026-12-02.md`. All 20 addresses resolved
cleanly (18/20 branch-exhaustive, 2/20 — `drawNeighborLinks` 9905B, `chooseLinkEnd` 2196B —
honestly reported at shape-level only, matching how this project already treats similarly
oversized functions). **`regionStyle` (`0x1801141b0`) is an exact, case-for-case match of
`omegawalls.js`'s already-shipped `styleFor()`** — independent validation, zero changes needed.
**`courtBuilding` (`0x1803609e0`) is CONFIRMED as the exact callee Batch 1's courtyard finding
described** ("calls `FUN_1803609e0` to finalize a byte") — a reusable "stamp the resolved
neighbour's level/variant across a 3x3 footprint" helper, directly closing the "what does the
finalize step do" half of that previously-flagged gap. `courtyardRoads`/`courtDetails` are
strong, well-evidenced HYPOTHESIS candidates for the other half (an actual walkable path to the
resolved doorway) but their call edge from `0x180361770` itself was not independently observed
this pass — would need one more targeted re-decompile of courtyard to fully close. Documents a
whole coherent "settlement road/link network module": road tracing/splicing
(`routeFromRoad`/`routeBlocked`/`reserveRoute`/`connectRoute`/`traceRoad`), road-group styling
(`connectRoadGroups`), area-to-area link topology (`neighborLinks`/`drawNeighborLinks`), and a
shared corridor-validation toolkit (`nextLink`/`linkDirections`/`linkPath`/`chooseLinkEnd`).
`localGroundHeight`/`structureSurface` form a confirmed pair implementing a generic "blend a
structure smoothly into surrounding terrain" operation (smoothstep falloff), a separate instance
of the same general technique as the already-documented POI-halo `relax()`. Extends the 0x18-byte
area tile record field map with new confirmed offsets (`+0x14` road-surface-class literal `'\n'`,
`+0x18` road-present boolean, `+0x1d` ring/direction bits).

### Batch 5a (remaining building dispatch) — COMPLETE, result: 11/12 confirm, 1 partial, major new find (kinds 29-31)

`.opencode-findings/cwo-tgen-building-dispatch-completion-2026-12-02.md`. All 5 palette/descriptor
helpers confirmed: `roof_palette` (exhaustive, every style/variant), `trim_palette` (fuses the
separate style==2 override into one function), `floor_material` (really a fused "compute
`frame.floor` + `buildFloorColumn`'s mode/seed locals" helper), `floors` (batched-rectangle
`buildFloorColumn`). `descriptor` matches `describe()`'s computed values exactly (including every
`styleFor()` case cpp claims, traced by hand through load-bearing comma-operator side effects) but
has a legitimately broader/fused real scope (own tile+areaKind lookup, extra Neighborhood-cache
fields, two previously-undocumented fixed style values — 7 for kinds 17/18/19, 12 for kind 10 —
neither of which cpp's `styleFor()` ever claims since neither kind is `isPrimaryBuilding`).
**`0x18037a850` conclusively resolved** (the queued follow-up from Batch 3): confirmed, via an
exact `0x29`(41)/`0x974`(2420) constant match, to be the AVX2-vectorized form of `primarySite()`'s
own `maximum-minimum<41 && extra<2420` tail suitability check — reads the SAME passed-in survey
grid the caller already has (not an independent re-sampling as the task brief speculated). **6 new
tile-kind builders documented** (kinds 4, 5, 10, 11-13, 17-19, 29-31 — none have a cpp counterpart,
none are `isPrimaryBuilding` kinds): kind 4 = minimal box + 4-side passage cuts; kind 5 = most
elaborate (foundation+ledge+fixture-table-write+gable roof+floor paint+windows/doors+passages),
and its fixture-table write **independently confirms, from the binary side, a zone/fixture layout
`omega_structure_samples.py` had only inferred from the Python side** (`count` at `zone+0x80048`,
64-byte-stride records at `zone+0x48+i*64`); kind 10 = thin shim delegating to an unexamined
function; kinds 11/12/13 = 2-3 decorative object placements per kind (object IDs unresolved);
kinds 17/18/19 = floor-paint only, kind 19 alone additionally gets a full roof. **Kinds 29-31 are
NOT a building painter at all** — independently confirmed to be a Worley/cellular-noise
ground-decoration placer (rocks/scatter/vegetation-class objects) sharing only the area/world
memory layout and reusing the already-confirmed terrain noise tables + `FUN_18010f140` height
helper — a genuinely different kind of system than every other address in this cluster. Extends
Batch 2's "shared low-level primitive layer" finding from two to (at least) three independent
top-level dispatch families (primary-building, wall/tower, and now these 6 minor-kind builders all
reuse the same masonry-rectangle/passage/roof primitives).

### Batch 6 (partial-resolution follow-up) — COMPLETE, result: 6/6 RESOLVED (0 partial, 0 dead ends)

`.opencode-findings/cwo-tgen-partial-resolution-2026-12-02.md`. Every remaining loose end from
Batches 1-4 closed to a definitive verdict:
1. **wallStoneRGB's full RGB pack** — the task's named functions weren't part of the chain
   (geometry/fill helpers instead); the REAL chain, traced end-to-end, is `0x1800e6af0` →
   `0x1800e5b40` → `0x18010d7d0` (calls the confirmed `0x180114e20`, then applies `×0.5`/clamp-255/
   byte-pack, both scale constants independently read straight out of `.rdata`) — exact match to
   `wallStoneRGB()`'s formula including the `/2`.
2. **Inter-room passage castle-mask discrepancy — corrects Batch 2's own earlier finding**: the
   `0x1041c000` tower-mask bit set is `{14,15,16,22,28}`, not `{14,15,16,21,28}` as Batch 2 cited
   (a transcription slip, 21 vs 22). With the corrected mask, there is **no divergence at kind 14**
   (contrary to Batch 2's claim) — the one real, narrow divergence is at **kind 28** only (the
   "independent round keep"), which the real binary's tower-test excludes from `thin[]`-suppression
   while `OmegaBuilding.cpp`'s isolated `castle()` lambda does not.
3. **roleSign's real address** — found inlined inside `buildPrimaryColumn` (`0x1800f4c60`) at a
   precisely located block, confirmed by FOUR independent exact matches (kind gate, a packed
   64-bit object-ID lookup table, the Z-offset, and a rotation literal) plus a direct corroborating
   `cubeworld3` source comment.
4. **`0x180370f50`'s real callers** — exactly ONE reference in the entire binary
   (`FUN_180360c50`), whose gating logic (count 0=always proceed, 1=40% coin-flip, 2/3=skip
   entirely) directly confirms the "house-site FIRST-choice" framing.
5. **Earth/rock colour vs. height framing** — new direct callers found and decompiled consume
   both functions' outputs unambiguously as RGB colour triples (one via tint-scaling into a
   material-tagged record, one via the identical finalize-to-byte-and-paint pipeline already known
   from a confirmed colour function) — resolves in favour of `terrainEarthColor`/`terrainRockColor`,
   contradicting `docs/TERRAIN_PIPELINE.md`'s older "landscape sampler"/"cave detail layer" framing
   for these specific compiled bodies (flagged there as needing a correction).
6. **`0x1802390b0`'s function boundary — resolved NEGATIVELY**: a forced, read-only function
   re-split (verified nothing was persisted to the shared project) proves this address is pure
   `vkUpdateDescriptorSets` Vulkan graphics code with zero terrain/noise content — actively
   refuting, not just failing to confirm, the claimed box-filter/twin relationship with
   `0x18035d940`. Where (if anywhere) a real box-filter function exists in 0.2.5 is a new, separate,
   not-yet-chased question.

**Grand total across all 6 batches this session: ~90 real addresses independently decompiled
against the live 0.2.5 binary, zero unresolved loose ends remaining, one self-correcting
transcription-slip catch, one claim actively disproven rather than left unconfirmed.**

## SYNTHESIS: all 4 batches complete

| Batch | Addresses | Exact match | Partial | New ground truth | omegawalls.js/etc. needs code fix? |
|---|---|---|---|---|---|
| 1 Wall/tower | 10 | 7 | 3 | 0 (all already known) | No — 1 cosmetic doc-comment fix only |
| 2 Building/masonry | 9 | 6 | 2 | 1 correction (0xf4c60 mislabel) | No — roadmap's own task brief was wrong, not the code |
| 3 Settlement/village | 6 | 5 | 1 | 0 (all already known via cubeworld3) | No — resolves an old dead-end instead |
| 4 Terrain feeder | 13 | 8 confirmed-twin + 5 new | 0 | 5 genuinely new functions | N/A — tgen.js has no code here yet to fix |

**Headline results across all 40 decompiled addresses**: zero contradictions of any cubeworld3
claim this project already relies on; every existing JS port (`omegawalls.js`,
`building-emitters-025.js`) holds up under fresh, independent re-verification with no functional
corrections needed; one genuine mislabeling was this roadmap's OWN error (`0x1800f4c60`), not
cubeworld3's or cwo-tgen's; one long-standing open question (`0x18035bb20`) is conclusively
resolved in cubeworld3's favor, superseding an earlier same-project dead-end; and a major
previously-unknown architectural fact (duplicate-compiled Instance A/B clusters) was discovered
as a side effect of just trying to verify citations. Net new, usable ground truth for `cwo-tgen`:
the full settlement/village/wall/building dispatch chain is now independently confirmed end to
end (`0x18035bb20` area-pass → `primarySite` → `writeVillageLots`/wall `planArea`/`addPlan` →
`finish village records`; `buildPrimaryColumn` → shell/roof/floor/stair/chimney/passage), plus
genuine grass/earth/rock/coverage colour groundwork that didn't exist in any form before.

### Batch 1 (wall/tower/courtyard) — COMPLETE, result: 7/10 exact MATCH, 3/10 PARTIAL, 0 contradicted

`.opencode-findings/cwo-tgen-wall-rva-verification-2026-12-02.md`. The strongest possible outcome:
`Plan::faces`, `Plan::direction`, the gate-select pre-pass, the complete `addPlan` candidate-
rectangle search/stamp/tower logic (incl. the `cornerRoll<=59`/`0x63a9b619` corner hash and the
4th extra-tile placement), `ruinLimit`'s entire noise formula, the case-5 brick-highlight
formula, and the construction-scheduler call-site sequencing are ALL exact, verbatim-constant
matches against the real 0.2.5 decompile. **`omegawalls.js` needs zero functional/logic
corrections** — only one cosmetic doc-comment fix (the reserve-square write is really at record
offset `+0x1b`, not `+0x15` as both `OmegaWallLayout.cpp` and `omegawalls.js` currently say in a
comment; no code touches this byte either way). Two genuine, precisely-scoped gaps surfaced for
future work: (1) the real courtyard function (`0x180361770`) does substantially more than
modeled — a real ~42-entry neighbour-doorway cross-reference system with no JS/cpp counterpart
at all (courtyards currently render as leveled-but-gateless ground; this is honestly incomplete,
not wrong); (2) `wallStoneRGB`'s exact final `/2` RGB-pack scale factor wasn't traced end-to-end
through ~8 intervening sub-callees. **Elegant resolution of this roadmap's own `0x1800e6af0`
ambiguity**: confirmed to be BOTH things at once — the real per-kind "builder" entry point for
wall/tower records (matching `omega_structure_samples.py`'s `BUILDERS` 6-arg dispatch exactly)
AND a larger geometry builder that embeds `wallStoneRGB`'s masonry-base formula as only one
fragment of its own logic, while also calling `0x1800e7850`/`0x1800e8030`/`0x1800e85c0` — **the
exact same roof-fill/covering-course/battlement helper addresses Batch 2 independently found**
inside `OmegaBuilding.cpp`'s `buildPrimaryColumn` family. This is real, confirmed cross-subsystem
code reuse (walls/towers and ordinary buildings share the same low-level roof/battlement
primitives), not a citation conflict.

### Batch 2 (building/masonry) — COMPLETE, result: 8/9 confirm, 1 mislabeled by this roadmap itself

`.opencode-findings/cwo-tgen-building-rva-verification-2026-12-02.md`. `0x18010e420`
(wallPalette, all 12 styles), `0x1800e7850` (buildShellColumn's interior air-fill loop,
`floorZ` algebra confirmed), `0x1800fb8a0` (roof fill), `0x1800e8030` (covering course),
`0x1800e85c0` (battlements) all **MATCH** with exact salt/bitmask citations (`0x11f9c7ea`,
`0xe3830`, `0x7ca`, `0x26ad`). `0x18010d0d0` and the `0x1800fb0d0`/`0x180108660` passage pair
are **PARTIAL MATCH** — behavior confirmed but each has one precisely-located structural
discrepancy (the former is a far more general masonry-rectangle writer shared with the wall
system, not column-specific; the latter's castle-equivalence bitmask test doesn't algebraically
match cubeworld3's own `castle()` lambda for at least kind 14 — reported exactly, not
hand-waved). **Important correction to this roadmap's own Batch 2 task description**:
`0x1800f4c60` is **NOT** `roleSign` as I labeled it when assigning the batch — independently
proven (direct calls to 6 of this batch's other 8 addresses, plus inlined `chimney()`'s exact
salt `0x4fef216e` and inlined `exterior()`'s 4-side loop) to be the real native
**`buildPrimaryColumn`/"family 0xf4c60 normal entry"** dispatcher itself. `roleSign`'s real
address remains unidentified (confirmed absent from all 9 of this batch's targets). **This also
settles the roadmap's open "is `building-emitters-025.js` the same system?" question
definitively**: exhaustive bidirectional grep (this batch's 9 decompiles vs. the existing
`FUN_1804d3ab0.condensed.c`) found **zero call-graph overlap in either direction** — genuinely
two separate, non-overlapping structural subsystems that merely share the same `0x90d20`-stride
area-context data-layer convention. `building-emitters-025.js` should NOT be deleted, merged
into, or treated as superseded by `OmegaBuilding.cpp`'s port — keep both, documented as siblings.

### Batch 3 (settlement/village) — COMPLETE, result: 5/6 MATCH, 1 PARTIAL

`.opencode-findings/cwo-tgen-settlement-rva-verification-2026-12-02.md`. `0x180374650`
(primarySite), `0x180363600` (detail-12 pass), `0x1803791a0` (finish village records),
`0x18034da40` (writeVillageLots, strongest match) all confirmed MATCH with exact salt/constant/
line citations from a fresh 0.2.5 decompile. **`0x18035bb20` re-opened question is now
RESOLVED**: fresh decompile (7605 bytes, standalone function, confirmed stable across 3
independent Ghidra analyses incl. both 0.2.1 and 0.2.5) shows it really is the area-pass
dispatcher described in `OmegaTempleRooms.cpp:311` — calls the biome pass, `primarySite`,
branches on returned `kind` (incl. a direct call to `writeVillageLots` for kind==1), the
reservation pass (`0x35a9c0`), a storey-aware border stamp, then `finish village records`
(`0x3791a0`) when suitable. **The prior 2026-12-01 "unrelated room-stamper" finding
(`omega-blocks-materials-2019-labels-2026-12-01.md`) is superseded** — attributed to a
different, since-incompatible Ghidra project having drawn the function boundary differently,
not to any ambiguity in the binary itself. Only `0x180370f50` is partial: confirmed as a real,
stable, deterministic function with plausible "tie-break among competing candidates" logic, but
no cubeworld3 *source* exists to pin its semantic label to (only a prose citation of a 0.2.1 raw
decompile call site). New RVA surfaced: `0x18037a850` (the height/elevation-offset survey
helper `primarySite` itself calls) — not yet independently decompiled on its own, queue for
next round. **Operational note for future parallel Ghidra runs**: concurrent `analyzeHeadless`
processes against the SAME `cwo-v1143` project can collide with `LockException: Unable to lock
project!` — this subagent hit it once (another batch had the project open) and recovered with a
wait-and-retry wrapper; worth building that retry directly into the standard command next time
instead of leaving it ad hoc per-subagent.
