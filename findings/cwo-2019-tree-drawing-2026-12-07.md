# 2019 tree drawing vs the 0.2.5 organic port

Date: 2026-12-07. Read-only. Source: `C:\Users\User\Desktop\EXPERIMENTS\CWO-BUILD\Infinite-Cubes\release\src\cube\`. Port: `cwo-tgen\web\js\organic025.js` (FUN_1800e5ea0 / FUN_1801108b0 / FUN_180110d90).

## Verdict

2019 scenery trees are **zone voxels**, not a mesh and not a billboard. `LandmarkBuilder` writes `BlockTree` / `BlockLeaves` / `BlockSnowLeaves` cubes. The renderer meshes those cubes on the same solid-quad path as terrain (`gfx\Renderer.cpp`).

The key shape rule: a **linearly tapered disc trunk** (`dy²+dx² <= r²`, centre biased by +0.5, interior inside `r−1` gets growth-ring brightness 1.3 or 1.5) plus **sphere branches** and a **noise-displaced leaf ellipsoid** (`dx²+dy²+vertical² <= 1`, vertical shifted by `noise*0.3`). Species only change the proportions.

The 0.2.5 port does **not** implement that. Class `0x1f` is one hollow annulus of radius `{12,16,20,24}`, shell width 2.5, ragged top `hash%5+6`, **no branches and no canopy**, whole column material Leaves. Shared lineage is the disc test and a per-column colour hash. The canopy ellipsoid survived, if anywhere, on the **bush** class `0x1d`, not on the tree. INFERRED — the binary was not diffed against these C++ recipes byte for byte; the shapes simply do not match.

## 1. What is drawn

Header states the job:

```1:2:C:\Users\User\Desktop\EXPERIMENTS\CWO-BUILD\Infinite-Cubes\release\include\cube\LandmarkBuilder.h
// LandmarkBuilder generates trees, stumps and fallen trunks in a zone. It keeps the zone, two height and colour
// endpoints and a colour-pattern mode; Zone::generate chooses the shape by building type.
```

Draw path: each accepted column becomes a zone block. The chunk mesher reads `block.color` and divides by 255 (so authored channels **above 255 stay brighter than 1.0**):

```4444:4447:C:\Users\User\Desktop\EXPERIMENTS\CWO-BUILD\Infinite-Cubes\release\src\gfx\Renderer.cpp
                // A type 20 block shines (computeLight) and keeps its colour.
                bool plain = block.type == cube::BlockLightSource;
                plasma::Vector<4, float> color(block.color[0], block.color[1], block.color[2], 255.0f);
                color = color / plasma::Vector<4, float>(255.0f, 255.0f, 255.0f, 255.0f);
```

Not geometry:

- `PlantLeafCanopy` (oak tips only) is a falling-leaf **particle**, one spawn in 16 per second. `Game.cpp:7345-7362`.
- `SpriteFirTree` loads `fir-tree.cub` for creature race `RaceFirTree` (`SpriteManager.cpp:3850`, `Creature.cpp:4354-4355`). A harvestable creature model, not a landmark.
- `PlantBuilder::wallsideTree` (`PlantBuilder.cpp:687-748`) is a dungeon wall prop: radius `rand()%3+2`, three leaf balls. Not world trees.
- The world map (`WorldMap.cpp:1082-1228`) is a **LOD disc**: crown radius `townSizeD*0.75` (birch `*0.75` again, great oak `*2`), trunk `max(1, radius*0.2)`, flat brown `(200,150,100)` or birch white. It is not the landmark mesh.

## 2. Placement (which cells become a tree)

`World::zoneBuildingType`, after streets / sites / rare hills. One cell in four (`(random(zoneX+584105, zoneY) & 3) != 0` → none). Density:

```6232:6254:C:\Users\User\Desktop\EXPERIMENTS\CWO-BUILD\Infinite-Cubes\release\src\cube\World.cpp
    BiomeSample sample;
    biomeSample(point[0], point[1], sample);
    float density = (noise(zoneX * 0.08 + 8989.0, zoneY * 0.08 + 60466.0) + 1.0f) * 0.25f;
    density += sample.forest() * 0.35f;
    density += noise(zoneX * 2 + 98984, zoneY * 2 + 6076574) * 0.5f;
```

Forest / dark / enchanted / grove with influence `> 0.5` **replaces** that with `noise(...676574)*0.5+0.75` (always above 0.5). Desertness `> 0.5` → none. Plain `*0.7`, beach `*0.6`, glade → none. Lava lake / crater / volcano → none earlier (`6226`). Then ground `>= 1`, street `<= 0.5`, valley water `<= 0.5`.

Species (`6267-6294`), in order, hash `random(zoneX+302796, zoneY)`:

| gate | building |
|---|---|
| `hash % 30 == 0` | stump or fallen trunk, 50/50 (`24878966`) |
| warmth `> 0.75` and (ground `< 20` or `hash&7==0`), or warmth `> 0.6` and ground `< 20` and `hash&3==0` | palm |
| warmth `> 0.8` and humidity `> 0.8` | jungle |
| `borderNoise(blockX, blockY, warmth) > 0.6`, or warmth `< 0.8` and `random(+49845325)%10==0` | birch |
| warmth `< 0.7` and (`findRegionNoise > 0.3` or `random(+311040)%10==0`) | evergreen |
| else | oak |

`PlaceTree` centre cell is `BuildingGreatOak` (`World.cpp:6052-6056`). Plaza: warmth `> 0.75` → `BuildingPalmPlaza` else `BuildingOakPlaza` (`5765`).

Sizes. The comment above the functions says "10..21 high" and "10..29 wide". **The code does not match the comment:**

```6579:6586:C:\Users\User\Desktop\EXPERIMENTS\CWO-BUILD\Infinite-Cubes\release\src\cube\World.cpp
int World::townSizeC(int x, int y, float scale)
{
    return random(x + 19718956, y) % 10 + 12;
}
int World::townSizeD(int x, int y, float scale)
{
    return random(x + 50056340, y) % 10 + 20;
}
```

So height `landmarkHeight` = **12..21**, width `landmarkHorizontalExtent` = **20..29**. `scale` is unused. Great oak forces width **50** and height `* 3` (`Zone.cpp:6253-6257`).

Anchor: street point, except great oak / rocks use the cell centre `cellX*BlocksPerCell+8` (`BlocksPerCell = 16`, `WorldDimensions.h:8`; `Zone.cpp:6237-6241`). Ground is `height(..., HeightFlagCaveMouths)`, clamped up to 0 if sunken, then **+1** (`6272`). Draw RNG: `srand(fastRandom(cellX, cellY) % 10000000)` (`6270-6271`) — libc `rand()`, not a portable hash. OPEN for bit-exact voxels across CRTs.

Dispatch (`6273-6301`): oak + great oak → `oak`; evergreen; birch; jungle; palm; plazas sit the same tree on `z = ground+3` with width `*0.8` plus a pedestal and benches.

## 3. Shared primitives (the shape maths)

Trunk, every species except the palm and the evergreen flare (`LandmarkBuilder.cpp:698-726`):

```700:722:C:\Users\User\Desktop\EXPERIMENTS\CWO-BUILD\Infinite-Cubes\release\src\cube\LandmarkBuilder.cpp
void LandmarkBuilder::trunk(int x, int y, int z, float firstRadius, float lastRadius, int height)
{
    for (int level = 0; level < height; ++level) {
        // Height 1 causes division by zero.
        float progress = (float)level / (float)(height - 1);
        float radius = (1.0f - progress) * firstRadius + progress * lastRadius;
        if (radius < 1.0f)
            radius = 1.0f;
        // ...
                float dx = (float)(blockX - x) + 0.5f;
                float dy = (float)(blockY - y) + 0.5f;
                float distanceSquared = dy * dy + dx * dx;
                if (!(distanceSquared > radius * radius)) {
                    if (distanceSquared < (radius - 1.0f) * (radius - 1.0f)) {
                        float brightness = (float)((int)sqrtf(distanceSquared) % 2) * 0.2f + 1.3f;
```

Interior (more than 1 block inside the bark): brightness **1.3 or 1.5** by `(int)hypot % 2`. Bark: unscaled `colorAt`. Block type `BlockTree`. Height 1 divides by zero (comment at 703); real heights are 12+.

Branch = a line of `sphere`s, radius lerps first→last, XY steps by the direction, **Z step is `progress * direction.z`** so the branch curves upward (`86-97`). Sphere test is `dy²+dx²+h² <= r²` with +0.5 on all three axes (`631-641`), block `BlockTree`.

Roots, oak/jungle/birch/stump: four diagonals `(±1,0,−1)` and `(0,±1,−1)`, radius `max(1, trunkR*0.75)`, length `(int)(2*trunkR)`. Oak/jungle/stump start at `z+1`; birch at `z`.

Leaf ellipsoid (`370-390`):

```376:388:C:\Users\User\Desktop\EXPERIMENTS\CWO-BUILD\Infinite-Cubes\release\src\cube\LandmarkBuilder.cpp
                        float displacement =
                            noise((double)blockX * 2.0 / (double)radius, (double)blockY * 2.0 / (double)radius) * 0.3f;
                        for (int dz = (int)(-halfHeight - 2.0f); (float)dz <= halfHeight + 2.0f; ++dz) {
                            float vertical = (float)dz / halfHeight + displacement;
                            float dx = ((float)(blockX - x) + 0.5f) / radius;
                            float dy = ((float)(blockY - y) + 0.5f) / radius;
                            if (dy * dy + dx * dx + vertical * vertical > 1.0f)
                                continue;
                            // ... skip unless previous is BlockAir or BlockWater
                                                              snow ? BlockSnowLeaves : BlockLeaves,
```

Scan margin is 2 blocks past the radius and past the half-height. Snow leaves iff `temperature < SnowLineTemperature` and `SnowLineTemperature = 0.15f` (`WorldLayout.h:36-38`). `hangingLeaves` is the same ellipsoid plus, on 1 column in 20, a strand of length `hash%10` (doubled when `(hash & 3)==0`), salts 738 and 1993 (`196-226`). Strands do not test the block they overwrite (the `getBlock` result is discarded, line 223).

Colour along Z (`101-111`): birch fleck — `(hash(x+1234+hash(y+hash(z))) & 7)==0` → `(50,50,50)`; else clamp to the endpoints or lerp. `setGradient` just stores the four endpoints (`LandmarkBuilder.h:68-75`).

Wood (`614-621`): `(260, rand()%20+160, 60)` plus brightness `U(0,1)` times `(40,40,30)`. Channels deliberately exceed 255.

Foliage palettes (float RGB, also often > 255):

- Birch leaves: `groundColors`. Bottom `(0,180,100)`, top `(255,320,0)`. Below snow line both become `(200,280,400)`. Undead `> 0.01` tints toward grey-blue; enclave `> 0.3` toward violet (`World.cpp:2837-2863`).
- Evergreen leaves: `groundHashedColors` — each channel hashed, bottom and top independently, R `%10`, G `%50+100`, B `%80+50`, then the same undead/enclave gates (`2893-2916`). **No snow-line white**; snow is a separate `BlockSnow` disc on each branch (`evergreen` 172-176).
- Oak, jungle, palm, stump, fallen trunks: `harvestColors` (`2966-3026`). Warm/dry branch if `U(0,1) < (temperature-0.2)*5` or 1/3: bottom from small hashes, humidity shifts R by `(0.5-humidity)*80`, then B `+80`, G `-20`, R `-20`, top = bottom + `(lighter,lighter,0)`. Else dry (`humidity<0.5`) oranges, else two purple/magenta cases. Lying snow replaces both with `(200,280,400)`.

`colorAt` is **not** multiplied by 1/255 at write time. The mesher does that.

## 4. Species constants

Width `W` = 20..29 (50 for a great oak; plaza uses `0.8*W`). Height `H` = 12..21 (great oak `3*H`).

**Birch** (`34-76`). Trunk radius `max(1, W*0.05)` constant (no taper). Bark gradient `(255,300,300)` both ends + flecks. Five twigs, length `W/3`, direction `(cos, sin, 0.5)`, spaced over the upper half: `z + H/2 + branch*(H/2)/4`, branch = 0..4. Plus the apex. Leaf radius `U(0.50,0.75)*(W/2)`, half-height = half the leaf radius. `groundColors`.

**Oak** (`286-367`). Trunk `max(1, W*0.1)` → `*0.8` at the top. `randomWoodColor()` both ends (two independent rolls). Branch count 5 if `W<=30`, else 8; **if `H>50` force 10** (only a great oak can hit this: `3*(12..21)` is 36..63). Branch length `min(15, W/2)`, radius `max(1, trunkR*0.5)`, direction `(cos, sin, 1)`, z = `H/2 + branch*(H/2)/(count-1)`. Leaf radius fixed `W*0.5*0.75` (not random). Aspect `0.15` when `temperature>=0.7 && humidity<0.3`, else `U(0.35,0.70)`. If leaf radius `> 16` (great oak: `50*0.5*0.75=18.75`), **five clumps** of radius `rand()%7+6` (6..12) jittered ±5 in XY and about ±2.5 in Z, instead of one ellipsoid. Each tip also adds `PlantLeafCanopy` coloured `foliage/255`.

**Jungle** (`233-276`). Trunk radius `max(1, W*0.1)`, no taper. Wood gradient `(200,150,80)` → `foliage*0.5`. Five branches, length `W/2`, same z spacing as birch (`/4`, not `/(count-1)`). Leaf radius `U(0.75,1.0)*(W/2)`, half-height half of that, via `hangingLeaves`. No snow swap.

**Evergreen** (`125-193`). `halfWidth = (int)(W*0.5)`. Height becomes `(int)(halfWidth*1.5 + H)`. Trunk is `stumpFlare` from `halfWidth*0.15` (min 1) down to **0.5**, cubic ease `1 - remaining³` (`678-684`), starting at `z-1`, block `BlockTree`. 30 branches, angle step `0.3*π`, first branch at `U(0.20,0.40)` of height. Each is a chain of **leaf discs** (not wood): count `height/3`, droop `-halfWidth*0.3*spread`, spread `2*(1-progress)`, disc radius `max(2*fraction + 2*innerRadius, 2)`. Tip is three `BlockLeaves` at `z+H-1..z+H+1`. Wood colour is set (`141-143`) then **overwritten** by the foliage gradient at `z+H/4` (`152`) before any disc is drawn — so the flare is mostly foliage-coloured. INFERRED from call order; not separately verified in a render.

**Palm** (`522-611`). Height `*1.2`. Trunk radius `max(1, W*0.1)`, tapers by 75% (`radius - progress*0.75*radius`, min 1). Bends by `U(0,1)` in a random direction, displacement `(1-remaining²)*0.25*W`. Levels from **−3** to `height-1`. Every second pair of levels is `*0.85` else `*1.0`: `((level/2 % 2 + 2) % 2)*0.15+0.85`. Bark `(200,150,80)` flat. Fronds: `rand()%3+5` (5..7), length `W/2`, drop `U(H/2, H)`, cubic sag `progress³ * drop * 0.5`, span `(1-progress³)*5` blocks wide. Leaves only into `isOpen()` cells. No snow.

**Stump** (`647-675`). Wood `randomWoodColor()` lerped toward `(150,100,200)` by enclave. Top `(wood*0.25 + foliage*0.75)*0.5`. Four roots. Trunk height `(int)(radius+1)` — the passed `height` is only the colour span.

**Fallen trunk** (`398-457`, Y twin at 460). Radius `rand()%4+2` (2..5), treasure trunk `rand()%4+3` (3..6), length = the landmark width. Sunk by `radius-2`. Hollow 1/3 (always hollow for treasure). Lower colour `(wood+(20,100,30))*0.5`. Up to two twigs. Tiny leaves radius `U(1,2)`.

Birds: `TreeBirdOdds = 10` (`LandmarkBuilder.cpp:20`). Birch uses `rand()`; oak/jungle use `hash(seed++)` with `seed = rand()%100000`.

## 5. Where 0.2.5 agrees, and where it left

`organic025.js` ports the 0.2.5 emitters, and says so (`organic025.js:1-10`). It is not a port of `LandmarkBuilder`.

Agree (lineage, not a recipe match):

- Both are voxels in the world grid. 2019 types `BlockTree` / `BlockLeaves`. 0.2.5 tree shape returns kind 1, stored as material **8 Leaves** for trunk and cap alike (`organic025.js:402-403`). There is no separate wood material on class `0x1f`.
- Both test a horizontal disc with a +0.5 centre bias. 2019: `dx = (blockX-x)+0.5`. 0.2.5: `(sx+0.5) - centre` (`organic025.js:109-115`).
- Both hash the column to break up a flat colour. 2019 flecks / `randomWoodColor` / `harvestColors` salts. 0.2.5 `columnHash` then `cMod(mixed,0x31)+0x50`, `cMod(mixed>>>8,0x23)+0x30`, and a derived B (`organic025.js:221-231`), then the writer multiplies by **0.5** and clamps (`storeChannel`, 242-248). Result is a dark brown, roughly R 40..64, G 24..43 before the viewer's `/255`. 2019 foliage is often **> 255** and the mesher only divides by 255, so crowns are bright green/yellow, not dark brown.
- Both refuse to be a solid disc of the full radius in some sense: 2019 keeps the interior but recolours it (the `r−1` ring); 0.2.5 **deletes** it (`f < -2.5` fails, `F_M25 = -2.5`, `organic025.js:53,114-115`). That is the growth-ring idea turned into a shell. INFERRED.

Evolved (0.2.5 no longer does these):

| 2019 | 0.2.5 `shapeTree` |
|---|---|
| trunk radius `0.05 W`..`0.15*halfWidth` → about **1..3 blocks** on a normal tree (great oak ~5) | radius `((u16>>>6)&0x0c)+0x0c` ∈ **{12,16,20,24}** — this radius IS the whole tree (`organic025.js:93-99`) |
| height 12..21 (evergreen taller, great oak ×3), plus a canopy above the trunk | local y rejected below −4; top is `(columnHash%5)+6` → **6..10** (`137-139`). A short tube, not a trunk-plus-crown |
| 4 roots, 5..10 sphere branches or 30 leaf discs or 5..7 fronds | four optional **notch cuts**, 4 blocks wide, from bits 4..7 of the same u16 (`117-130`). Not branches |
| leaf ellipsoid, noise ×0.3, species aspect 0.15..1.0 | **no leaf test on class 0x1f**. The disc/dome lives on the bush: `hypot` vs 6.5 / 5.1 / 7.6 (`shapeBush`, 164-180) |
| one tree on a sparse climate cell, width 20..29 | a **W×H patch** of cells sharing one u16 (`organic025.js:264-282`), W = `roll%3+7` (7..9), H = `(roll&3)+6` (6..9). Plot is kind-36, not `zoneBuildingType` |
| biome palette per species | one trunk RGB formula; no snow, no undead, no enclave |

The u16 is one word per patch, not per cell (`organic025.js:267-282`). Bits 8-9 are the radius selector; bits 0-3 pick the ring centre; bits 4-7 are the notches. A per-cell byte cannot set the radius — the file's own note that a byte stand-in pinned every tree at radius 12 (`280-282`).

## 6. What the viewer does, and what is wrong against both

`app.js:622-628` **claims** "REAL landmark trees … verbatim 2019 LandmarkBuilder profiles: trunk taper + roots + branches + noise-displaced leaf ellipsoids". The code under that comment calls `Organic025.build` (`app.js:646-652`). So the comment is false, and the mesh is the 0.2.5 ring.

Wrong against **2019** (the look of that source):

- No species, no roots, no sphere branches, no oval/hanging/disc canopy, no snow leaves, no biome palette.
- Footprint is a 12..24 ring instead of a ~2-block trunk under a ~`0.375 W`..`0.5 W` crown.
- Colour is `0.5 * hashRGB / 255` (dark). 2019 divides the raw palette by 255 once, and the palette exceeds 255.
- Placement is `T.featureAt` class `0xe`, one stamp per 16-voxel tile (`app.js:636-652`), not the climate gates in `World.cpp:6229-6294`.

Wrong against **0.2.5** (the binary the port claims):

- `cellFields` (`organic025.js:332-336`) invents the patch seed from `(cellX, cellZ)` and sets `b11 = 0`. The file marks this OPEN: the real seed is the kind-36 plot seed, and `b11 = col|(row<<4)` is the cell's place in the W×H rectangle (`284-303`). With `b11 = 0` every tree is the corner cell, so the lane offset and the notch/centre alignment are not the game's.
- `columnBase` displaces `TGen.elevAt` (`organic025.js:355-379`). The binary samples `FUN_180111db0` (warp ×32, 16×16 neighbourhood). OPEN in the port itself.
- One feature per `featureAt` tile is not the 128-attempt clearance stamp (`FUN_1802472a0`, described at `organic025.js:294-297`).

Wrong against **neither** in a way that still matters: the viewer then divides stored channels by 255 (`app.js:679`). That matches 0.2.5 `storeChannel` only if `storeChannel` already applied the ×0.5 clamp — it does. It does **not** match 2019, which divides the unclamped palette.

## 7. Implementable spec — if the viewer should look like 2019

Do not extend `shapeTree`. Add a landmark builder beside it. Inputs: cell `(zoneX, zoneY)`, the same `random(salt)` the terrain port already uses, biome temperature / humidity / forest / desertness / undead / enclave, and `height(streetPoint)`.

1. Reject unless `(random(zoneX+584105, zoneY) & 3) == 0`, density `> 0.5` (§2), ground `>= 1`, street `<= 0.5`, valley `<= 0.5`.
2. Pick the species with the gates in §2. `W = random(zoneX+50056340, zoneY)%10+20`, `H = random(zoneX+19718956, zoneY)%10+12`. Great oak: `W=50`, `H*=3`.
3. Anchor at the street point (cell centre only for a great oak). Base Z = `max(height, 0) + 1`.
4. Trunk = the disc loop in §3. Radii from §4. Interior brightness `(floor(hypot)%2)*0.2+1.3` only when `dist² < (r-1)²`.
5. Four root branches, then the species' limbs (§4). Branches are spheres along the curved step.
6. Canopy = the ellipsoid in §3, snow type when `temperature < 0.15`. Jungle uses hanging strands. Evergreen uses the 30 leaf discs, not the ellipsoid. Palm uses the cubic fronds.
7. Wood = `randomWoodColor()` except birch `(255,300,300)` + 1/8 fleck `(50,50,50)`, jungle/palm `(200,150,80)`. Leaves = `groundColors` (birch), `groundHashedColors` (evergreen), `harvestColors` (oak, jungle, palm). Lerp by Z between the gradient endpoints. **Do not clamp to 255 before the shader divide.**
8. `srand(fastRandom(cellX,cellY)%10000000)` only if the goal is CRT-identical `rand()` variation. The proportions above do not need it; angles, clump jitter, fleck positions and bird seeds do. OPEN: MSVCRT `rand()` state, not reproduced here.

If the viewer should look like **0.2.5** instead, keep `shapeTree` and stop pretending it is `LandmarkBuilder`. The remaining work is the OPEN plot seed / `b11` / `FUN_180111db0` ground, not oak recipes. A 2019 canopy on top of the 12-block ring would match neither.

## OPEN

- Exact `rand()` sequence after `srand` (CRT-dependent). Proportions and placement hashes are not.
- Whether 0.2.5's bush disc is a rewritten `ovalLeaves` or a new shape. Shape similarity only; no binary xref to the 2019 function.
- `borderNoise` / `findRegionNoise` bodies were not re-read; the call sites and thresholds are cited.
- Evergreen flare ending up foliage-coloured is from call order (§4), not from a rendered capture.
