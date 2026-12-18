
# Cube World Omega — BIOME system & terrain surface features (research consolidation, 2026-11-30)

Scope: consolidate everything the corpus already proves about Omega's biome/terrain-class
system, the tile CLASS byte, surface decoration rules, the exact seeding formula, and
cross-check `CWO-OMEGA-SEEDING.md`. Mined 17 prior `.opencode-findings`/`docs` files, the
`patch-archive\v0.2.1-3f902e96\findings` archive (which holds `WORLDGEN-PIPELINE.md` and
several terrain files **not present** in the live `.opencode-findings` folder), the `re\v021`
and `re\cur` decompile corpora, and the 2019 `Infinite-Cubes` release source
(`World.cpp`/`WorldIds.h`/`World.h`). Read-only — no files edited.

**Headline caveat up front**: the raw Omega decompile corpus (`re/v021/*.c`, `re/cur/voxel-terrain-decompile.c`)
contains **zero string literals or symbol names for biome/grass/sand/snow/desert/jungle/lava/river/cliff/road**
(`grep -i` for all of those terms returned 0 hits in `terrain-gen-core.c`, `terrain-noise-core.c`,
`terrain-current-batch1.c`, `terrain-missing.c`, `tile-writers.c`, `feature-builder.c`,
`voxel-terrain-decompile.c`). Everything about *names* of biomes/materials in this report comes from
either (a) the 2019 `Infinite-Cubes` reference source, which the project treats as the authority
for *semantics* while Omega's binary is treated as authority for *exact math* (TERRAIN-PORT.md:52-56:
`"omega>delta btw - for world etc" ... THE OFFICIAL WINS`), or (b) multi-session structural/consumer
cross-checks (voxel-materials-match.md) that match Omega's numeric constants against the 2019 enum
values. Anywhere numeric byte values could not be tied to a name with direct evidence, this report
says UNCERTAIN.

---

## 1. Biome/terrain-class catalog

### 1a. The 2019 reference catalog (confirmed, named, with generation parameters)

`WorldIds.h:194-210` — the complete `BiomeIdentifier` enum (14 biomes):

```
enum BiomeIdentifier : int {
    BiomeNone = -1, BiomePlains = 0, BiomeOcean = 1, BiomeHills = 2, BiomeWoodlands = 3,
    BiomeJungle = 4, BiomeDarkWoods = 5, BiomeSnowForest = 6, BiomeMountains = 7,
    BiomeWetlands = 8, BiomeDesert = 9, BiomeSavannah = 10, BiomeSnowlands = 11,
    BiomeDeadlands = 12, BiomeFirelands = 13,
};
```
(`WorldIds.h:194-210`, verbatim quoted above.)

**Selection**: `World::landBiome(x,y)` (`World.cpp:3962-4027`) hashes the *land* cell (not the
block) with `random(x + 737112, y) % 50` and maps the remainder to a biome:

> `World.cpp:3962`: `BiomeIdentifier World::landBiome(int x, int y)`
> `World.cpp:3968`: `switch (random(x + 737112, y) % 50) {`

| remainder | biome | remainder | biome |
|---|---|---|---|
| 0, 32-49 (default, 18 values) | **BiomeOcean** | 19-22 | BiomeWoodlands |
| 1-4 | BiomeHills | 23-25 | BiomeWetlands |
| 5-7 | BiomePlains | 26-27 | BiomeMountains |
| 8-9 | BiomeDesert | 28-29 | BiomeDeadlands |
| 10-11 | BiomeSavannah | 30-31 | BiomeDarkWoods |
| 12-13 | BiomeJungle | — | — |
| 14 | BiomeFirelands | — | — |
| 15-16 | BiomeSnowlands | — | — |
| 17-18 | BiomeSnowForest | — | — |

(`World.cpp:3969-4025`, cases transcribed verbatim.) Ocean gets the largest share (18/50 = 36%)
by construction (every unlisted remainder falls through to the `BiomeOcean` default at
`World.cpp:3967`: `BiomeIdentifier biome = BiomeOcean;`). The special case
`World.cpp:3964-3966`: `if (x >= -1 && x <= 1 && y >= -1 && y <= 1) { return BiomeHills; }` forces
the map-center land cell to Hills (the spawn/origin region).

A point's biome is not a hard region — `World::biomeSample` (`WorldPlaces.cpp:6-38`) samples the
**3×3 grid of land cells around a warped position** (warp noise `World.cpp:2712` comment: "warp
noise at 0.0003 and 0.0006, offsets 8432, 9438 and 567, 1223"; `WorldPlaces.cpp:14-15`:
`offset[0] = noise(x*0.0003+8432.0, y*0.0006+9438.0)*0.125f*BlocksPerLand; offset[1] = noise(x*0.0006+567.0, y*0.0003+1223.0)*0.125f*BlocksPerLand;`)
and keeps `biomes[3][3]` + `squaredDistances[3][3]` (`World.h:87-93`) so every biome-derived field
is a **smoothstep-blended weight of the nearest same-category biomes**, not a crisp cell lookup —
`BiomeSample::weight()` (`World.h:97-103`): `return max(1 - (sqDist - nearestSqDist)*slope*slope, 0)`
with `slope = BiomeBlendRate = 0.0004f` (`World.cpp:87`) or `DesertBlendRate = 0.0003f` (`World.cpp:88`).

**Distinguishing generation parameters per derived field** (all `World.cpp`, verbatim comments +
code quoted):

| Field | Formula / biomes it pools | Citation |
|---|---|---|
| `biomeElevation` | base 100 blocks inland, smoothstepped to 0 near Ocean cells; **+ up to 200** from mountain-biome proximity via noise(`x*0.0015+6667,y*0.0015+33322`); **+ up to 20** detail noise(`x*0.001+247412,y*0.001+8128321`); Canyon −50·influence, Hill +50·influence | `World.cpp:887-890` comment + `891-924` body; quote: `"mountains add up to 200 (noise at frequency 0.0015, offsets 6667, 33322), fading over the distance at 0.0003 per block"` |
| `humidity` | nearest-dry(Desert/Firelands) vs nearest-Savannah vs nearest-wet(Jungle/Wetlands), + noise(0.0002, offsets 6654/98883)·0.35 | `World.cpp:3581-3609`: `"the dry, savannah and wet biomes' weights (BiomeBlendRate) plus noise (0.0002; offsets 6654, 98883) at 0.35"` |
| `temperature` | hot{Jungle,Desert,Savannah,Firelands} vs cold{Snowlands,SnowForest}, + noise(0.0002, 4234234/55543)·0.35, +0.25·lavaWeight | `World.cpp:6530-6560`: `"the hot and cold biomes' weights (BiomeBlendRate) plus noise (0.0002; offsets 4234234, 55543) at 0.35, a quarter of the lava weight"` |
| `desertness` | nearest{Desert,Firelands} weight, `DesertBlendRate` | `World.cpp:1644-1655` |
| `forest()` | nearest of {Woodlands(3),Jungle(4),DarkWoods(5),SnowForest(6)} — the 4 forest biomes | `World.cpp:283-290` `isForest()`: `case BiomeWoodlands: case BiomeJungle: case BiomeDarkWoods: case BiomeSnowForest:` + `World.cpp:2814-2824` |
| `snow()` | nearest of {Snowlands(11), SnowForest(6)} | `World.cpp:5332-5343` |
| `wetness()` | nearest Wetlands(8) | `World.cpp:6764-6774` |
| `mountains()` | nearest Mountains(7) | `World.cpp:4692-4702` |
| `lavaWeight` | nearest Firelands(13), boosted by `PlaceCrater`/`PlaceVolcano` area influence | `World.cpp:4093-4117` |
| `undead()` | nearest of {Deadlands(12), DarkWoods(5)} | `World.cpp:6589-6602` |

### 1b. Surface voxel colors per derived field (2019, hand-authored palettes — exact formulas)

- **Grass** (`World::harvestGrassColor`, `World.cpp:3222-3234`): two noises blend a
  dark/light grass palette — `"Two noises (frequency 0.005, offsets 343, 9233; 0.02, offsets
  6654, 778) blend a hand-authored grass palette."` dark=`(80−w·60, 200−w·50, w·80+40)`,
  light=`(220−w·100, 260, 30)` where `w = ((noise+1)*0.5)²`.
- **Cover/grass-tint** (`World::coverBlock`, `World.cpp:1578-1617`): starts `BlockGrass`,
  shifts hue by humidity (±80/unit from 0.5), blends grey-blue "undead" tones and violet
  "enclave" tones by noise, and **turns to BlockRock beyond 0.5 firelands weight**:
  `World.cpp:1609-1613`: `if (firelands > 0.001f) { color = rockColor(...)*firelands + color*(1-firelands); if (firelands > 0.5f) { block.type = BlockRock; } }`
- **Sand** (`World::sandAmount`, `World.cpp:5291-5299`): `(noise(x*.01+647646,y*.01+84373) + (1.5−humidity))*0.3 + desertness + noise(x*.02+43234,y*.02+5345345)*0.2 + noise(x*.05+77878,y*.05+9888)*0.1` — biased up by low humidity and `desertness`. Color (`World.cpp:5301-5309`): base `(340,250,100)` shaded ±70 by noise(0.03).
- **Snow** (`World::hasLyingSnow`, `World.cpp:3256-3270`): lies when `temperature < 0.3` AND
  local ground is flat (`|heightWest−heightEast| < 2` and `|heightSouth−heightNorth| < 2`) AND
  (`temperature < 0.1` OR `noise(x*.05+8411122,y*.05+884646)*0.05+0.2 > temperature`) — **the
  SAME macro noise offsets (8411122/884646, scale 0.05) used by Omega's own macro-height field**
  (terrain-noise-port-2026-10-24.md:30 `macro1 = 5*simplex(x*0.07, z*0.05+12333.0)` uses a
  *different* offset set, but the column-builder detail noise in terrain-pipeline-pass4.md:92-93
  and terrain-exact-decode-2026-10-24.md:93-94 uses this exact `8411122/884646` pair for water/
  coverage gating — see §4 for the cross-reference). Color comment (`World.cpp:2837-2838`):
  `"snow-white below SnowLineTemperature"`.
- **Rock** (`World::rockColor`, `World.cpp:5245-5283`): base grey `(210,210,210)` shaded by a
  z-dependent noise; shifts warmer `blue→red` above `temperature 0.6`; tinted darker by `undead`;
  gets glowing orange **veins** (`vein*300+30` red channel) when `firelands > 0.001`.
- **Lava** (`World::lavaColor`, `World.cpp:4087-4091`): `(255, (noise(x*.1,y*.1)+noise(x*.05,y*.05))*50+50, 20)` — always full red, flickering orange-green, low blue. Used at `surfaceBlock` when `lava > 0.5` → `BlockLava`, `lightLevel=255` (`World.cpp:6473-6476`).
- **Poison/muck** (`World::muckColor`, `World.cpp:4706-4709`): `(30, noise(x*.06,y*.06)*20+120, 40)` — dark sickly green. `surfaceBlock` at `poison > 0.5` → `BlockPoison`, `lightLevel=255` (`World.cpp:6478-6481`).
- **Path** (`surfaceBlock`, `World.cpp:6495-6497`): `if (path > 0.5f) { block.type = BlockPath; }` — overrides whatever ground/cover type was computed.

### 1c. Omega's own numeric "biome archetype" evidence — DISTINCT from the 2019 named list (UNCERTAIN mapping)

The Omega settlement-NAME generator `FUN_1804b78c0` (`re/v021/biome-namer.log:49-296`) selects
one of **20 region/name archetypes** (`param_3` clamped `< 0x14` = 20, `biome-namer.log:206`:
`if (0x13 < param_3) { return param_1; }`) via a `switch(uVar5)` with syllable tables whose themes
are unmistakably biome-flavored:

| idx | syllable theme (quoted, `biome-namer.log`) | apparent biome flavor |
|---|---|---|
| 5 | `"{EIR|FEN|FRO|GLIM|HAIL|ISEN|NIV|RIME|SKEL|WIN}{DALE|HOLM|LUND|MERE|VALE|WYN}"` (`:108`) | ice/frost |
| 6 | `"{BAR|DUR|GAR|GRIM|KAR|KHAZ|THOR|UR|VAR|ZOR}{AK|AN|DUN|GARD|GOR|KAZ|RIM|THAR}"` (`:111`) | dwarven/mountain |
| 7 | `"{ASH|BRIM|CIN|EMBER|IGN|KAL|MAG|PYR|SCOR|VUL}{AR|AX|DRA|GOR|MOR|RAK|TH|ZAR}"` (`:116`) | fire/volcanic |
| 8 | `"{DRA|DREAD|DUSK|GRAV|MAL|MOR|NETH|NOX|SHADE|VOR}{ACH|AR|ETH|GARD|MIRE|MOR|RAITH|UL|YSS}"` (`:119-120`) | shadow/undead |
| 9 | `"{BLACK|BRAM|DUSK|GLOAM|MIRK|MOR|NIGHT|RAVEN|SHADE|THORN}{BORNE|FELL|HOLLOW|MERE|MOOR|WALD|WICK|WYN}"` (`:124-126`) | dark/cursed forest |
| 10 | `"{AMA|CHA|IXA|JA|KA|MA|NA|ORO|TZA|ZAN}{BA|KA|LA|MA|NA|RA|TA|XIL|ZUL}{A|I|O|AN|AR}"` (`:130`) | jungle/tribal |
| 12 | `"{ARA|BRAK|CARA|KOR|MESA|RAVA|RIVEN|SCAR|TAL|VAR}{DO|DAN|GOR|KAR|ROK|TAR|VAN|ZAN}"` (`:138`) | desert canyon ("MESA", "RIVEN", "SCAR") |
| 13 | `"{AE|AZU|COR|DEL|MAR|MER|NAU|PEL|THAL|VEL}{A|E|I|O|U|AR|EN|OR}{DRA|LIS|MERE|NIA|RIN|ROS|THYS}"` (`:143-144`) | coastal/aquatic ("AZU(re)", "NAU(tical)", "THAL(assic)") |
| 15 | `"{AMA|CORA|KAI|LUMA|MANA|NALO|ORA|TALA|VAI|ZANA}{BA|KAI|LA|MA|NA|RA|TA|VA}"` (`:152`) | tropical/island |

A separate pair of per-archetype noun tables provides the English/German biome-label suffix word
attached to settlement names (`&PTR_s_PLAINS_180523e93...` / `&PTR_s_EBENE_1805269ce...`,
`biome-namer.log:217-221`): `ppuVar3 = &PTR_s_EBENE_...+uVar5*9` (German) /
`&PTR_s_PLAINS_...+uVar5*9` (English) — the literal word **"PLAINS"** is embedded as archetype-0's
suffix, directly echoing the 2019 `BiomePlains` dictionary key (`WorldIds.h:196`:
`BiomePlains = 0, // getLandName; dictionary key Plains`).

**UNCERTAIN**: no decoded code path ties this 20-slot settlement-naming archetype index to the
terrain-generation tile CLASS byte (§2) or to the 2019 14-value `BiomeIdentifier`. It is presented
as strong circumstantial evidence that Omega's world still has a biome-archetype concept with
fire/ice/jungle/desert/shadow/coastal/mountain flavors, but the exact selector function and its
tie-in to terrain height/color generation were not found in this pass.

### 1d. Per-voxel "material" byte palette (Omega, plotme/flatpatch RE — separate ID space, see §2 for the 3-namespace caveat)

From `docs\mixed-world-flatpatch.md` (plotme0-23 RE rounds) and
`patch-archive\...\minimap-d18-rootcause-2026-10-25.md`, the **stored-voxel** material byte
(distinct from both the 2019 `BlockType` enum and the worldgen tile CLASS byte, see §2):

| mat | meaning | evidence |
|---|---|---|
| 0 | air (transparent) | `mixed-world-flatpatch.md:385`: `"0 = air"` |
| 1 | transparent "feature" material (rare colored voxels) | `minimap-d18-rootcause-2026-10-25.md:151-153`: `"mat 1 = transparent feature material"` |
| 3 | WOOD (placed/structure; trunk also uses mat 8) | `mixed-world-flatpatch.md:384-386`: `"3 = WOOD [tree-trunk writer cmp bl,3 ...]"` |
| 4 | foliage dark green `(4,69,48)` | `minimap-d18-rootcause-2026-10-25.md:105`: `"mat 4 foliage (4,69,48)"` |
| 5 / 9 | GRASS / SNOW-GRASS — a runtime **variant bit** (bit2=4): `mat = 5 + cond*4` | `mixed-world-flatpatch.md:395-398`: `"mat = 5 + cond*4 (5 grass ↔ 9 snow-grass ...)"` |
| 6 | dirt/stone default; feature gray rock `(101-105)` | `mixed-world-flatpatch.md:387-388`; `voxel-terrain-port-status` cross-refs |
| 8 | BARK `(110,85,60)`/`(131,88,31)` tree-trunk voxels | `minimap-d18-rootcause-2026-10-25.md:147-150` |
| 10 | shallow/sea-water: written GRAY `(127,127,127)` then blue-tinted (`b=(b&0xF9)\|4`) | `minimap-d18-rootcause-2026-10-25.md:142-146`: `"water = gray mat-10 fill then blue-tint pass"` |
| 11 | grass tuft decoration `{110,117,160}` | `mixed-world-flatpatch.md:388` + `minimap-d18-rootcause:106` |
| 17 / 21 | ROCK family, same **variant bit**: `mat = 0x11 \| (cond<<2)` | `mixed-world-flatpatch.md:397-398`: `"the chunk builder computes rock the same way: mat = 0x11 | (cond << 2) = 17 or 21"` |
| 20 (0x14) | WATER (deep) | `mixed-world-flatpatch.md:389` |
| 22-27 | PICKABLE PLANTS/flowers — item color = raw vox RGB | `mixed-world-flatpatch.md:400-404`: `"Materials 22..27 EXIST ... PICKABLE PLANTS/flowers, whose PICKUP COLOR is read straight from the vox RGB bytes"` |

**Important finding (not previously stated this explicitly)**: this per-voxel "mat" space (0-27,
observed) does **not** numerically match the 2019-style `BlockType` enum confirmed separately in
`voxel-materials-match.md` (Air=0, Solid=1, Water=2, Wet=3, Grass=4, Ground=5, Building=6, Tree=7,
Leaves=8, Sand=9, Snow=10, SnowLeaves=11, Path=13, Rock=14, Lava=17, Cave=18, Poison=19,
LightSource=20, Storey0..7Floor=23-30 — `voxel-materials-match.md:9-13`). E.g. here "grass"=5 and
"rock"=17/21, there Grass=4 and Rock=14. **These are evidence-anchored as two separate byte
spaces** (see §2's 3-namespace table) — UNCERTAIN whether a lookup table unifies them; no such
table was found in this pass.

---

## 2. The tile CLASS byte — consolidated table (THREE separate byte namespaces found)

The corpus contains at least **three distinct per-cell/per-voxel byte enumerations**, evidenced
at different pipeline stages, that must not be conflated. Consolidating them here as the task
requires, but flagging the multiplicity explicitly (this is new synthesis, not previously stated
in one place in the existing findings):

### 2a. Namespace A — the WORLDGEN TILE-RECORD CLASS byte (pre-voxelization, stage 6-9)

Authoritative source: `patch-archive\v0.2.1-3f902e96\findings\WORLDGEN-PIPELINE.md` (build
3f902e96, the current release). Stage 9 (`WORLDGEN-PIPELINE.md:90-103`), the 0x18-byte tile
record:

```
+0x00  coords (u32) / height (i16 after the biome pass)
+0x01  CLASS byte (0xd base, 0xf-0x13 type hash, 4 shallow, 5 feature,
       0x17/0x18 water, 7 cascade)
+0x0c  biome blend byte
+0x0d  biome blend byte (also the class-weight index source)
+0x10  flags (0x40/0x80)
+0x12  u16 weight-class index (template 0x400)
+0x14  subtype (1..6 spawn band, 7..9 feature band)
+0x1b  feature class (5)
+0x1c  feature subtype
```
(verbatim quote, `WORLDGEN-PIPELINE.md:91-102`.)

Origin of the `0xd`/`0xf-0x13` values, confirmed in the raw decompile
(`re/v021/classbyte-statements.txt:78-123`, function at terrain addr ~0x180112xxx, matches
WORLDGEN-PIPELINE stage 6-7's `FUN_1801122c0`):

> `classbyte-statements.txt:416`: `*(undefined1 *)(param_3 + 1) = 0xd;` (default class before the
> cell-test gate `FUN_1801142e0` runs; `:418`: `uVar8 = FUN_1801142e0(param_1,param_2); if ((char)uVar8 == '\0') { return uVar8; }` — if the gate fails, class stays `0xd`)
> `classbyte-statements.txt:424-467`: a coordinate hash `param_1*0x165667b1 + param_2*0x27d4eb2f + 0xaaee2e8` avalanched and **`% 5`**, switch cases 0-3 assign class bytes `0xf, 0x10, 0x11, 0x12` directly (`:433,442,451,456` — one `case` body each), and the `default`
> (remainder ≥4) assigns `0x13` (`:460`) then runs a **second** avalanche/`%0x14`(=20) hash
> (`:465-467`) whose outcome further overwrites `param_3[1]` with small values `{0,2,3,4,5,6,9,10,0xb}`
> (`:470,595,659,783(impl'd '\0' i.e. 0),915-1046`) — these sub-codes are a **second-level
> type/subtype refinement INSIDE class 0x13** (feature/vegetation-type selection, not distinguished
> further by any string evidence in this pass — **UNCERTAIN names**).

Stage 7/8 writer confirmation (`WORLDGEN-PIPELINE.md:72-88`, quoted):
> `"FUN_1803539b0: 64x64 tile-grid template (0x10000f6000077f7f per 0x18 record, class defaults 0xd) -> FUN_1801122c0 (the area sample) -> dispatch on the class: 0xd -> FUN_1801ef5b0 (noise-state init) + FUN_180353b60 (biome pass, exact=1); default -> FUN_18035bb20 (terrain-top pass) -> FUN_18035a9c0 (the tile fill)."`
> `"FUN_18035a9c0 (4.2 KB, the fill): water/subtype cleanup, shallow -> class 4, the class-7 neighbour cascade."` (`WORLDGEN-PIPELINE.md:86-87`)

Consolidated Namespace-A table:

| value | meaning | source |
|---|---|---|
| 0xd (13) | default/unresolved tile (pre-area-sample) | `classbyte-statements.txt:416`; `WORLDGEN-PIPELINE.md:74` |
| 0xf-0x12 (15-18) | 4 area-sample type-hash outcomes (`%5` cases 0-3) | `classbyte-statements.txt:433,442,451,456` |
| 0x13 (19) | area-sample default + nested `%20` subtype refinement | `classbyte-statements.txt:460-1063` |
| 4 | shallow water (post-fill reclass) | `WORLDGEN-PIPELINE.md:86` |
| 5 | "feature" (decoration band marker) | `WORLDGEN-PIPELINE.md:93,100` (+0x1b feature class) |
| 7 | cascade (neighbour water-edge propagation) | `WORLDGEN-PIPELINE.md:87` |
| 0x17/0x18 (23/24) | water (final classification) | `WORLDGEN-PIPELINE.md:93` |

Stage 10/11 consumers read `record+0xd` as an **8-slot weight-class index** for coverage blending
(`WORLDGEN-PIPELINE.md:106-112`, `terrain-pipeline-pass4.md:54,66-67`: `"classW[class]+=w (8 classes)"`),
and `class&0xfe==2` as the WATER test (`terrain-sprite-pipeline-pass3.md:32-36`,
`terrain-exact-decode-2026-10-24.md:40,46-51`) — this `&0xfe==2` water test is a **different,
smaller-range class byte** (values 2/3 = water family) seen at the *window-sampling* stage
(FUN_18045b110/bb80/e470/606f0), i.e. a **narrowed/re-coded view** of namespace A used purely for
the water/structure 8-weight accumulation, not the full 0xd-0x18 range. Treat "class&0xfe==2" as
a derived two-bit water flag over namespace A, not a fourth namespace.

### 2b. Namespace B — the in-memory BLOCK-TYPE enum (post-voxelization, gameplay-facing `getBlock()`)

From `voxel-materials-match.md:9-13` (2019 `BlockIds.h`, cross-matched against Omega's classifier
`FUN_180347d70` reading `getBlock` records with the type byte at `record+3`):
```
Air=0, Solid=1, Water=2, Wet=3, Grass=4, Ground=5, Building=6, Tree=7, Leaves=8, Sand=9,
Snow=10, SnowLeaves=11, [12], Path=13, Rock=14, [15], [16], Lava=17, Cave=18, Poison=19,
LightSource=20, [21], [22], Storey0Floor..Storey7Floor=23..30
```
Confirmed via **multi-constant co-occurrence** inside single Omega functions (not single-constant
guesses) — e.g. `voxel-materials-match.md:61`: `"0x18048ba90 (58 KB, zone/worldgen): grass=4,
ground=5, tree=7, water=2, sand=9, snow=10, rock=14, lava=0x11, lightsrc=0x14, storey30=0x1e at
[r13+0xf]"`, and the hand-decoded classifier `FUN_180347d70` (`voxel-materials-match.md:35-52`):
```
cmp byte [rsp+0x37], 0xa            ; type == 10 SNOW      -> result |= 4|8
...
lea ecx,[rax-0xd]; cmp cl,3; jb     ; type in {13=PATH,14=ROCK,15,16} -> result |= LUT[type]
and dl,0xfb; cmp dl,0x11; je        ; (type & ~4) == 17 -> type in {17=LAVA, 21} -> result |= 0x800
```
(quoted verbatim). `voxel-materials-round11b.md:16-26` independently confirms Water(2)/Wet(3) as
a consecutive `&0xfe==2` pair in the swim-surface finder `FUN_18038f890`, and confirms
`Storey7Floor(30)` in the storey/building function `FUN_18035bb20:1047` (NOTE: the same function
address, `0x18035bb20`, is ALSO cited by `WORLDGEN-PIPELINE.md` stage 7 as the "terrain-top pass"
— either (a) the function is overloaded/reused across contexts in different build versions
(0.1.x vs 0.2.1), or (b) one of the two characterizations is wrong; **UNCERTAIN, not reconciled
in this pass**).

### 2c. Namespace C — the stored per-voxel MATERIAL byte (plotme/flatpatch RE)

This is §1d's table (mat 0-27). **It does not match namespace B's enum values** (grass=5 here vs
4 there; rock=17/21 here vs 14 there) — flagged there as an unresolved discrepancy.

### Consolidated verdict for Q2

There is **no single master "class byte" table** — the pipeline uses at minimum three distinct
byte spaces at three different stages (pre-voxel tile record → post-voxel BlockType → stored
voxel material), and the evidence does not establish a conversion table between B and C. The
WORLDGEN-PIPELINE.md stage-9 table (Namespace A) is the closest match to what the task's prompt
quoted ("0xf-0x13", "4=shallow", "5=feature", "7=cascade") and is treated as authoritative for
that specific tile-record stage.

---

## 3. Surface decoration/feature rules (grass/sand/snow/rock banding, rivers, roads, cliffs)

### 3a. 2019 reference (named, exact formulas — `World::height`, `World.cpp:3281-3532`)

`World::height(x,y,elevation,cliffs,river,lavaRiver,poisonRiver,sand,road,mountains,info,flags)`
is one function combining ALL of these (comment, `World.cpp:3281-3285`, quoted):
> `"Computes a column's terrain height from biome elevation, place shape, hills, cliffs, channels,
> roads and beaches. ... The recipe combines 10..35-block hills, mountain rises up to 180 blocks,
> noise terraces in 20-block steps, plateaus, moats, spirals, peaks and ridges."`

Key sub-rules (all direct quotes/line cites):
- **Hills**: `World.cpp:3348-3357` — amplitude from `noise(x*.005+3363,y*.005+7874)`, scaled
  `0..1` by `level*0.05`, suppressed where `road`/`river`/`lavaRiver`/`poisonRiver` are high
  (`flat` term, `:3350-3352`).
- **Rough/cliffs**: `World.cpp:3358-3382` — `rough = noise(coarseX+234234,coarseY+12233) + noise(middleX+10943,middleY+98433)`; when `rough > 0` and `cliffs < 0.5`, three noise-stepped terrace bands add height (3 cascading `if (rough > 0.5)`/`0.75` bands, `20`-unit-high each `"level += (1 − edge²)·open·20·step²"`).
- **Cliff steepness itself**: `World.cpp:3485-3492` — when `cliffs > 0.5`, adds
  `(noise(middleX+8757,middleY+9087)*0.25+0.75) * steep² * 100` plus a ridge term from
  `World::hillRidge` (`World.cpp:3535-3542`: `"Ridges of two absolute noises (frequency 0.08,
  offset 432; 0.05 at 0.04 weight)"`).
- **Rivers**: `World.cpp:3494-3500` — when `river > 0.5`: carves a bed
  `(noise(x*.025+35,y*.025+8933)+1)*0.5*(1−shallow³)*9.5` scaled by local depth, `level -= bed*depth + 2.0`.
- **Lava rivers / poison rivers**: `World.cpp:3501-3504` — flat `−2.0` height drop when
  `lavaRiver > 0.5` or `poisonRiver > 0.5` (channel carving, simpler than water rivers — no noise
  term, just a fixed trench).
- **Sand/road/beach**: `World.cpp:3505-3510` — `sand > 0.5` OR `road > 0.5` OR `isBeach(x,y,level)`
  → `level += −1.0` (an extra `−1.0` if also `cliffs > 0.5`). `isBeach` (`World.cpp:3679-3688`):
  `height >= 20 → false; height <= 0 → true; else noise(x*.02+7743,y*.02+8977)+1)*10 > height`
  (a noisy coastal band up to 20 blocks above sea).
- **Cave mouths**: `World.cpp:3512-3529` — when `cliffs > 0.5` and `HeightFlagCaveMouths`,
  descends `z` from the top while `World::caveDensity` (`World.cpp:1418-1439`, a closed/open
  noise-ridge test) stays solid, opening a cave mouth into the cliff face.
- **Roads** (`World::streetAmount`, `World.cpp:5412-5451+`): warps the position with two noise
  octaves (0.0025/0.005 scale, amplitude 128/32), then tests straight-line distance to neighbor
  **place centers** in a 3×3 cell window — roads are literal line segments between settlement
  centers, not a separate noise field. `(World.cpp:5412-5451)`.
- **Surface block dispatch** (`World::surfaceBlock`, `World.cpp:6468-6528`, quoted comment
  `:6466-6467`): `"The surface: lava, poison, sand, paths and beaches above 0.5 of their weights,
  faded towards grey (128) by the fade, and cliff exposure blended at three per block of rise."`
  Order of precedence in code: **lava(>0.5) → BlockLava**; else **poison(>0.5) → BlockPoison**;
  else if locally below all 4 neighbor heights OR `sand>0.5` OR `path>0.5` OR `isBeach` →
  `columnBlock` (grass/ground base) with **path overriding to `BlockPath`** if `path>0.5`
  (`:6495-6497`); else → `coverBlock` (grass/rock blend) with a **steepness-driven blend to
  `columnBlock`'s rock/ground type** when local rise exceeds ~1-3 blocks (`:6500-6526`, the
  "three per block of rise" comment).
- **`columnBlock`** (`World.cpp:1453-1461`): `cliffs>0.5 → rockColor + BlockBuilding`; else
  `earthColor + BlockGround` — i.e. steep ground becomes building-type rock, shallow ground is
  dirt/"Ground".

### 3b. Omega (numeric, no names, but same shape confirmed)

The exact same **8411122.0/884646.0** noise offsets that drive the 2019 `hasLyingSnow` snow test
(`World.cpp:3264`) reappear as the Omega column-builder's water/coverage noise
(`terrain-pipeline-pass4.md:83`: `"Water test (sprite placement): noise70(x·0.05+8411122, z·0.05+884646)·0.05+0.2 ≤ s"`;
`terrain-exact-decode-2026-10-24.md:93-94,98-99`: `"n1 = noise(x·0.05+8411122, z·0.05+884646)"` in
both the column builder AND the zone builder). This is strong (not just coincidental) evidence
that Omega reuses 2019's exact constant for this particular gate — see §4 for the full formula.
Beyond that one shared constant, Omega's land-color banding by height (sand→grass→rock→snow) is
only a **tuned placeholder in the browser port**, not yet decoded from the real binary —
`voxel-terrain-port-status.md:14`: `"Land colors: tuned placeholder (pass-5 target: per-layer
gradient at 0x180437570+, dispatch on avg byte6/255); sand→grass→rock→snow bands on raw hq with
per-column hash jitter."` and `voxel-terrain-port-status.md:65`: `"Land color gradient
construction (bytes 6/7 → RGB, per-layer strata) — biggest remaining visual gap; tuned stand-in
in use."` — **UNKNOWN/UNVERIFIED**, explicitly marked as such by the prior session.

### 3c. Seeding of decoration vs. height — same formula family, separate constants

Both height and decoration use the **same avalanche primitive** (`h = ((h^k)*0x4bf19f61) ...`,
see §4), but **different per-layer salt constants** feed different outputs — e.g. the tree/rock/
sprite "detail" seeds (`0xd771d2c8, 0x3cd4b747, 0x0ed3c12a, 0x8ceb769e, 0x5712af35, 0x1074205a,
0xd946b6d0` — `terrain-landscape-seeds-2026-10-23.md:42`: `"Zone details/instances (world
builder)"`) are architecturally separate from the macro-height noise offset doubles
(`8411122.0/884646.0/10432.0/7892.0/4394.0` — `terrain-seedpatch-tier2-2026-10-23.md:26-29`).
**Important correction already established in the corpus** (not new): the TLS A/B test proved
these tier-1/2/3 scalar seeds are **inert for the visible world shape** (see §5) — so while they
nominally exist as "separate" decoration seeds, patching them produces **no visible terrain
change** in Omega's actual running binary; they are either dead code paths, compile-time-folded
away, or feed something other than what the DLL ends up rendering. This is NOT the case for the
2019 reference source, where every `noise(...)` call site shown above genuinely executes.

---

## 4. The exact seeding formula(s) — re-implementable end-to-end

### 4a. The universal coordinate hash (both Omega and 2019's `random()`)

Omega (confirmed byte-exact via the 55ece/3f902e96 scan, multiple independent sessions):
```
h = coord1 * 0x165667b1 + coord2 * 0x27d4eb2f + SALT        // mixer
h = (h >> 0xd ^ h) * 0x4bf19f61                              // avalanche step 1
h = (h >> 0x10 ^ h)                                          // avalanche step 2 (finalize)
```
(`terrain-seed-re-2026-10-23.md:44-48`, `terrain-landscape-seeds-2026-10-23.md:22`,
`class-selector.c:18-22`, `classbyte-statements.txt:424-426` — all independently confirm this
exact 3-line shape with only the SALT varying per call site. `0x165667b1`/`0x27d4eb2f` are
**engine-wide mixers — never per-layer, confirmed ×687/×444 occurrence counts**,
`terrain-seed-re-2026-10-23.md:72-73`.) `% N` or `& mask` then narrows the avalanched `h` to a
small enumeration (e.g. `%5`, `%0x14`, `&7`, `&0x924924A`-style density gates).

### 4b. World-seed → derived-constant pipeline (Omega's own "plus" injector, NOT the stock engine)

`CWO-OMEGA-SEEDING.md:75-121` (quoted in full, the authoritative summary — cross-checked against
`terrain-seedpatch-implementation-2026-10-23.md` and `terrain-seedpatch-tier2/3-2026-10-23.md`,
consistent):

```
seedpatch.txt (one hex u32, the panel's "terrain seed")
        │  seed_av(master ^ (k+1) * 0x9e3779b9)        k = 0..54
        ▼
55 derived slots
  ├─  0      primary        96a75bf9
  ├─  1..6   climate        fad18c3f f5a3187e f074a4bd eb4630fc e617bd3b e0e9497a
  ├─  7      region field   dbbad5b9
  ├─  8..11  row salts      42eeca09 79351b1a 2206e214 3b0b357e
  ├─ 12..15  macro doubles  8411122.0 / 4394 / 10432 / 7892
  ├─ 16..22  zone builder   d771d2c8 3cd4b747 0ed3c12a 8ceb769e 5712af35 1074205a d946b6d0
  └─ 23..54  perm rows      32 × 8B = 256B keystream
```
`seed_av(h)`: **the same avalanche as §4a** (`h = ((h>>13)^h)*0x4bf19f61; return (h>>16)^h`) —
`CWO-OMEGA-SEEDING.md:21-22`. Each of the 55 slots is derived as
`seed_av(master ^ (slot_index+1)*0x9e3779b9)` (golden-ratio-salted per slot, `CWO-OMEGA-SEEDING.md:79`),
truncated/XORed into the target constant. The 32 perm-table rows (slots 23-54) are **XORed
byte-for-byte with a position-keyed keystream** into all **15 identical `.rdata` copies** of the
256-byte permutation table `a18` (`CWO-OMEGA-SEEDING.md:93-95,31-33`), and the derived copies
`b18 = a18-duplicated` + `d18 = a18 % 12` (gradient selectors) are **re-derived, not sig-matched**
— `d18`'s bytes (0-11) can never match a permutation-row signature, so the patch DLL verify-writes
it directly at a fixed `.data` RVA once per process (`minimap-d18-rootcause-2026-10-25.md:1-59`,
tier 4.5). This is the fix for the "minimap shows the old world" bug.

### 4c. The ACTUAL height-noise chain, end-to-end (what really drives the visible map — reconstructible from the report alone)

This is the Stage 0-2 pipeline from `WORLDGEN-PIPELINE.md` + the byte-exact JS port notes in
`terrain-noise-port-2026-10-24.md`, consolidated into one re-implementable recipe:

**Step 1 — 2D simplex noise core** `noise(x,y)` (`terrain-noise-port-2026-10-24.md:7-27`,
`WORLDGEN-PIPELINE.md:18-23`, both independently verified byte-exact against the live DLL):
```
u = (x*0.7 - y*0.7) * 0.32
v = (x*0.41 + y*0.41) * 0.32
F2 = 0.3660254037844386           // (sqrt(3)-1)/2
G2 = 0.21132486540518713          // (3-sqrt(3))/6
s  = (u + v) * F2
i  = floor(u + s); j = floor(v + s)
t  = (i + j) * G2
x0 = u - (i - t); y0 = v - (j - t)
i1 = (x0 > y0) ? 1 : 0; j1 = (x0 <= y0) ? 1 : 0
x1 = x0 - i1 + G2;        y1 = y0 - j1 + G2
x2 = x0 - 1 + 2*G2;       y2 = y0 - 1 + 2*G2
// 3 corners, contribution = (0.5 - dx^2 - dy^2)^4 * dot(grad, (dx,dy)), zero if radius^2 < 0
gradients[12] = (1,1,0)(-1,1,0)(1,-1,0)(-1,-1,0)(1,0,1)(-1,0,1)(1,0,-1)(-1,0,-1)(0,1,1)(0,-1,1)(0,1,-1)(0,-1,-1)
perm[256] = <the 256-byte table a18>; perm[i] repeats for i+256 (b18)
gradientIndex(i,j) = perm[(i + perm[j & 255]) & 255] % 12      // (== d18[...] via precomputed %12 table)
return 70.0 * (corner0 + corner1 + corner2)
```
(All constants verified byte-exact: `terrain-noise-port-2026-10-24.md:36-38` — "VALIDATED:
deriveTable(0)[0..7] == b4 f8 45 1b 4a 8e 4c 8c - byte-exact vs the live-process read".)

**Step 2 — macro relief** (`WORLDGEN-PIPELINE.md:24-27`, `terrain-noise-port-2026-10-24.md:29-31`):
```
macroA = 5 * noise(x*0.07, z*0.05 + 12333.0)
macroB = 5 * noise(z*0.07, x*0.05 + 3984.0)
```

**Step 3 — the per-tile landscape sampler** (`WORLDGEN-PIPELINE.md:29-37`, quoted verbatim):
```
site1 = noise(x*0.015+1883, z*0.015+98984)          -> v01; lanes = v01*50 + (260,120,0,0); top = 10
site2 = noise(x*0.01+431,  z*0.01+873)               -> s2 = n*508+508, added to all lanes and top
site3 (only when ctx < 600): noise(x*0.03+212312, z*0.03+7674544) -> t3=(n+1)*0.5*60;
    blend k = 1 - ((ctx-500)/100)^2, lanes -> t3+(300,250,0,0), top -> t3+100
cave/detail layer (gated by param_5 < 0.2): + noise(x*0.1, p4*0.4) and noise(z*0.1+98984, p4*0.4), lane += (320,220,235)
```

**Step 4 — the biome/class recipe** (`WORLDGEN-PIPELINE.md:40-49`, quoted verbatim):
```
rampA = ((noise(x*0.005+343, z*0.005+9233)+1)*0.5)^2
hSea  = h - 512 + rampA
rampB = (0.5 - h) + (noise(x*0.02+6654, z*0.02+778)+1)*0.5
rampC = (noise(x*0.01+244, z*0.01+8938)+1)*0.5*30
out0  = (hSea*-100 + 220)*rampB + (hSea*-60 + 80)*(1-rampB) + rampC
out1  = rampB*30 + (hSea*80 + 40)*(1-rampB) + rampC
```
(Note the `0.005/343/9233` and `0.02/6654/778` offsets are **byte-identical** to the 2019
`BiomeSample::humidity()` noise call, `World.cpp:3581` comment: `"noise (0.0002; offsets 6654,
98883)"` — close but not identical scale; flagged as a plausible-but-unconfirmed cross-reference,
not a proven match — **UNCERTAIN exact equivalence**, scale differs 0.02 vs 0.0002.)

**Step 5 — per-column water level / layer lattice** (`terrain-pipeline-pass4.md:5-26`, the
clearest fully-decoded piece): sea level = raw 500; probe ctx `5*noise(x*0.07,z*0.05+12333)`
(same as macro field); water level `wl = min over a 37×37 probe grid of max(500, round(height))`;
block base `= wl - (wl % 16)`; 80 vertical layers of 16 raw units each. Water color ramp:
`d = min(1,(500-h)/100)`; `R=clamp(2(1-s)+s(1-d)*50)`, `G=clamp(2(1-s)+s(1-d)*80)`,
`B=clamp(s*200+2(1-s))`, where `s` is a coverage-smoothstep term.

**Step 6 — the exact coordinate→height dispatch chain** for a world position `(x,z)`,
reconstructible top-to-bottom:
```
1. macro = (macroA, macroB)                                      [Step 2]
2. tile sample (4 corner heights, type weights) via site1-3 + cave [Step 3], one call per 16-unit tile corner
3. biome recipe (out0,out1) blended against hSea                  [Step 4]
4. 3x3-tile-window area-coverage blend (FUN_18045bb80/b110): weight = (overlapFraction)^2 per neighbor tile,
   accumulated per class (8 slots indexed by tile CLASS byte, namespace A, §2a), with an 8x boost for
   water/structure classes, and a water-pushdown smoothstep near straight shoreline edges
   [terrain-pipeline-pass4.md:52-69, terrain-exact-decode-2026-10-24.md:35-56]
5. final height = round(blend + 0.5), clamped to raw [0,500] water / [500,~1776] land
   [terrain-pipeline-pass4.md:7,80]
6. color = water ramp (Step 5) if h<=500, else a STILL-UNDECODED land-color-gradient dispatch
   on tile bytes +0xc/+0xd [terrain-pipeline-pass4.md:76, voxel-terrain-port-status.md:65 — UNVERIFIED]
```

**World-seed entry point — UNRESOLVED.** `TERRAIN-PORT.md:68-71,119-121` (quoted, two independent
spots in the same file, both still open as of the archive snapshot):
> `"OPEN QUESTION (the FUN_1804bb2b0 decompile will answer): where the WORLD SEED enters - the
> official's noise tables are STATIC templates; the seed must offset the query coordinates
> (candidates: the tile hash 0x165667b1*x+z*0x27d4eb2f+0xd946b6d0 with a seed term, or a
> world+seed added at query time)."`
> `"THE WORLD SEED: the official's noise tables are STATIC; the seed enters at world creation ...
> the exact seed->generation entry still to decode."`

So: **the exact formula above is complete and re-implementable for a FIXED-seed world** (every
constant is quoted with its source address/offset), but **how the game's own world-seed, if any,
perturbs these fixed constants to produce a *different* world per server was never found** in the
official binary — see §5 for why.

---

## 5. Cross-check: does `CWO-OMEGA-SEEDING.md` hold up?

**Yes, on every point checked against the cited prior findings — no contradictions found.**
The task's paraphrase ("terrain is 100% hardcoded, no master seed exists in the real engine")
matches `CWO-OMEGA-SEEDING.md:46-47` closely:
> `"The engine has NO master seed. Terrain is generated 100% client-side from hardcoded constants
> inside cubeworld-avx2.dll (297 seed sites inventoried in the 55ece build) plus a 256-byte Worley
> permutation table (15 identical .rdata copies)."`
And the `SeedOfHost` claim matches `CWO-OMEGA-SEEDING.md:162` (practical takeaways section):
> `"Hosted box: SeedOfHost["wollay.win"] = "0"; same DLL, same pipeline."`
— and the original implementation note `terrain-seedpatch-implementation-2026-10-23.md:44`:
> `"SeedOfHost dictionary: ["wollay.win"] = "0" — per-hosted-server map seed."`

**Supporting evidence chain (all internally consistent, no contradictions):**
1. `terrain-seed-re-2026-10-23.md:3-8` (the original claim): 100% client-side, hardcoded per-layer
   imm32 constants, no server seed, no server validation. **297 seed sites** inventoried.
2. `terrain-landscape-seeds-2026-10-23.md` + `terrain-seedpatch-implementation/tier2/tier3` (the
   SAME session, successive refinement): built a 28-constant (tiers 1-3) runtime patcher assuming
   these imm32s were the real seed.
3. `tls-ab-verdict-2026-10-23.md` (the **decisive negative result**, same night): a TLS A/B dump
   with all 28 constants patched vs. stock produced a **byte-identical generated world**
   (`tls-ab-verdict-2026-10-23.md:18`: `"Diff: 0.456% differs (498,381 bytes / 4 of 105 chunks)...
   = access-order ticks ... = timing noise."`, `:19`: `"No seed value exists in either TLS dump"`).
   **Conclusion quoted**: `"the 28 constants (tier 1/2/3) are NOT inputs to the connected terrain
   generation."`
4. `CWO-OMEGA-SEEDING.md:54-57` folds this negative result into the TL;DR: the 28 scalar constants
   are explicitly called out as *"inert for world shape"*, and the REAL lever is identified as the
   **256-byte Worley permutation table** (`a18`) + its derived `d18` gradient-selector copy — i.e.
   "changing the seed" in Omega means **re-keying the permutation table itself**, not any scalar
   constant (`CWO-OMEGA-SEEDING.md:29-34`).
5. `CWO-OMEGA-SEEDING.md:75-109` describes `plus.c`'s own 55-slot derivation pipeline (§4b above)
   as **our own emulator-side construct**, explicitly distinguished from "game logic":
   `CWO-OMEGA-SEEDING.md:50-53`: `"The 'master seed' is OURS — the cwo+ seedpatch (injected
   plus-x64.dll). ... that is the emulator-client construct, not game logic."`

No file in the corpus contradicts this; later sessions (`mixed-world-fix-flatworld-2026-10-25.md`,
`minimap-d18-rootcause-2026-10-25.md`) only refine *delivery* (injection timing, the d18 fix) and
never revisit whether a native master seed exists. `TERRAIN-PORT.md:119-121` (2026-11-02, a LATER
session than the seeding doc) independently reconfirms the open question is still open
("the official's noise tables are STATIC; the seed enters at world creation ... the exact
seed->generation entry still to decode") — consistent with, not contradicting, the seeding doc's
verdict that the native mechanism (if any) was never found; it simply restates "still unresolved"
rather than "resolved and different."

**One nuance worth flagging (not a contradiction, a scope note):** the 2019 `Infinite-Cubes`
reference source (`World.cpp`) does NOT have a "no seed" architecture in the same sense — it
calls a bare `noise(x,y)` / `random(x,y)` free function everywhere with no explicit seed parameter
either, so by the same TLS-A/B logic, the 2019 reference's *world layout* is ALSO a pure function
of coordinates and would be identical on every run **unless** `random()`/`noise()` are secretly
keyed by a stored per-world seed elsewhere (e.g. a database-saved value XORed into `x`/`y` before
every call) — this was **not checked in this pass** (would require reading `Noise.h`/`Noise.cpp`
and the RNG implementation, out of scope here) and is left as UNCERTAIN/unverified rather than
assumed to match Omega's "no seed" finding.

---

## 6. What remains UNKNOWN / unverified

1. **Land voxel color-gradient construction** (sand→grass→rock→snow banding by height, the actual
   per-layer RGB formula at Omega rva `0x180437570+`/dispatch on tile bytes `+0xc`/`+0xd`) — never
   decoded; the browser port uses a hand-tuned placeholder
   (`voxel-terrain-port-status.md:14,65`, `terrain-pipeline-pass4.md:76,98-99`).
2. **Where Omega's own world-seed (if any) enters generation** — explicitly unresolved across two
   different sessions a week apart (`TERRAIN-PORT.md:68-71,119-121`); the only *proven* lever for
   changing Omega's generated world is re-keying the static 256-byte Worley permutation table
   (`CWO-OMEGA-SEEDING.md`), not any scalar coordinate-hash seed.
3. **The exact mapping (if any) between the three byte namespaces** identified in §2 (worldgen
   tile CLASS byte / post-voxel BlockType enum / stored-voxel material byte) — no conversion
   table found; grass=4(B)/5(C), rock=14(B)/17,21(C) are unreconciled numeric mismatches.
4. **The nested `%20` (0x14) sub-switch inside tile CLASS 0x13** (`classbyte-statements.txt:465-1063`)
   — produces byte values `{0,2,3,4,5,6,9,10,0xb}` with no name/string evidence for what each
   represents (tree? rock? bush? — guesswork only, not reported as fact).
5. **Whether the 20-archetype settlement-name "biome flavor" index** (§1c) is read by, or derived
   from, the same per-tile data as the actual terrain height/color generator — no code path
   connecting them was found in this pass.
6. **Rivers, cliffs, roads, beaches in Omega's own binary** — all confirmed and exactly quoted for
   the **2019 reference** (`World::height`, §3a) but **not independently re-derived from Omega's
   own decompile** in this pass (the `re/v021` and `re/cur` corpora contain zero string/grep hits
   for these terms and were not manually traced function-by-function for them within this
   session's time budget — only the shared `8411122.0/884646.0` noise-offset cross-reference was
   confirmed). Treat §3a as 2019-authoritative and §3b/§4c's Omega math as the only
   independently-Omega-verified overlap.
7. **class-passes.c's full 283 KB biome pass (`FUN_180353b60`) and the feature/spawn band
   (`FUN_18035bb20`/`FUN_18035a9c0`)** were only grep-sampled, not read end-to-end in this pass;
   the smoothing/averaging loop quoted at `class-passes.c:4600-4749` (16-neighbor height averaging
   writing `+0x1b = {0x02,0x01}`) was observed but not connected to a named biome/feature.
8. **2019's own seed/determinism model** (does `World::height`'s `noise()`/`random()` calls carry
   a hidden per-world seed, or is 2019 terrain equally "no seed, pure function of coordinates"
   like Omega?) — not checked in this pass; flagged as a scope gap in §5.

---

## File map (sources read this session)

- `.opencode-findings\terrain-pipeline-pass4.md`, `terrain-sprite-pipeline-pass3.md`,
  `terrain-noise-port-2026-10-24.md`, `voxel-materials-match.md`, `voxel-materials-round11b.md`,
  `mixed-world-gen-2026-10-25.md`, `mixed-world-fix-flatworld-2026-10-25.md`,
  `025-original-mob-terrain-correlation.md`, `025-neutral-exhibit-ground-height.md`,
  `v23-resolver-grass-family-and-map-discovery-2026-10-25.md`, `sprite-meshing-path.md`,
  `terrain-seed-re-2026-10-23.md`, `terrain-landscape-seeds-2026-10-23.md`,
  `terrain-seedpatch-implementation/tier2/tier3-2026-10-23.md`, `tls-ab-verdict-2026-10-23.md`.
- `docs\mixed-world-flatpatch.md`.
- `patch-archive\v0.2.1-3f902e96\findings\WORLDGEN-PIPELINE.md`,
  `terrain-exact-decode-2026-10-24.md`, `TERRAIN-PORT.md`, `voxel-terrain-port-status.md`,
  `reverse-coverage-map-2026-10-29.md`, `minimap-d18-rootcause-2026-10-25.md`,
  `CWO-OMEGA-SEEDING.md` (also present at `cwo-cgen\docs\findings\CWO-OMEGA-SEEDING.md`, read
  there).
- `re\v021\`: `terrain-gen-core.c`, `terrain-noise-core.c`, `terrain-current-batch1.c`,
  `terrain-missing.c`, `terrain-state-region.log` (grepped, 0 biome-term hits — purely numeric),
  `classbyte-statements.txt`, `classbyte-noise-chain.txt`, `biome-combine.c`, `biome-namer.log`,
  `biome-indirect.log`, `biome-user.log`, `class-selector.c`, `cell-test.c`, `class-passes.c`
  (283 KB, grep-sampled at lines 420-509 and 4600-4749), `tile-writers.c`/`feature-builder.c`
  (grepped, no direct class-term hits).
- `re\cur\voxel-terrain-decompile.c` (952 KB, grepped for biome/grass/sand/snow/.../road/swamp/
  volcan — 0 hits, confirms it is purely numeric/no-string decompile).
- `CWO-BUILD\Infinite-Cubes\release\src\cube\World.cpp` (2019 reference; read ~25 targeted
  sections totalling ~900 lines around the grep hits for biome/desert/snow/jungle/swamp) +
  `release\include\cube\WorldIds.h` + `release\include\cube\World.h` +
  `release\src\cube\World\WorldPlaces.cpp`.
