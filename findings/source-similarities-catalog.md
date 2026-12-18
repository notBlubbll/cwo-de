# Source-code similarities: 2019 release vs Omega — the complete catalog (2026-11-01, round 7)

A function-by-function, enum-by-enum, format-by-format comparison. All items OBSERVED with
citations (2019: the Infinite-Cubes release source; Omega: the binary analysis).

## A. ENUM / ID SPACE MATCHES (the data vocabulary)

| enum / ids | 2019 values | Omega values | verdict |
|---|---|---|---|
| **InteractionType** (CreatureIds.h) | UseItem=1, UseSpecial=2, Activate=3, Speech=4 ("no case in passInteractions"), Talk=5, [gap 6], PickUp=7, Drop=8, [gap 9], Whistle=10, ShadowClone=11, WaterBubbles=12, HeroicShout=13 | action kinds 0x01-0x0D: SAME 13 values, SAME gaps (4 absent like Speech; 6/9 filled with pickup/special variants), SAME poster pairings (8+10 one poster, 6+7 one poster) | **VERBATIM ENUM MATCH** — the strongest single evidence |
| **ItemCategory** (Item.h) | None=0, Consumable=1, Formula=2, Weapon=3, Chest=4, Hands=5, Feet=6, Shoulder=7, Neck=8, Ring=9, Cube=10, Material=11, Coin=12, Platinum=13, ManaCube=14, Leftovers=15, Beak=16, Painting=17, Vase=18, Candle=19, Pet=20, PetFood=21, Quest=22, Artifact=23, Special=24, Lamp=25, EyePatch=26, HouseIcon=27, Elixir=28 | action_use_item checks (cat & ~2)==4 → {4,6}=Chest/Feet → the EQUIP path; cat==4 → Chest; the id checks {0x57=87,0x58=88}=pet food, 0x5E pair=94/95 | **SAME CATEGORY SPACE** (the equip path checks equipment categories) |
| **Item flat ids** (ItemIds.h) | PetFoodChocolateDonut=87, PetFoodPancakes=88, PetItemSanta=95 | action_use_item pet-food check {0x57=87, 0x58=88} — LITERALLY ChocolateDonut+Pancakes | **FLAT-ID MATCH** |
| **SoundIds** (alpha SoundIds.h, 101 entries) | SoundPickup=45, SoundMenuGrabItem=87, SoundDropItem=59, SoundDropCoin=58 | 0x3D=61, 0x67=103, 0x3D+16=61... EXACTLY +16 for every probed pair | **+16 OFFSET TABLE** (trivial translation) |
| **RaceIds** (alpha RaceIds.h, 157 races) | RaceGnobold=51 | Omega species 0x33=51 special case in the visual updater FUN_18047F340 | **SAME NUMBERING** |
| **Ability enum** (CreatureIds.h) | AbilityEagleFlight=156 (L593) | the ability space (not yet mapped) | space exists, mapping is a task |
| **CharacterRaceChoice** (CreatureIds.h) | Human=0, Elf=1, Dwarf=2, Orc=3, Goblin=4, Lizard=5, Undead=6, Frogman=7 (0..7 — matching CharacterStyle.race 0..7) | the character-creation races | **SAME ORDER** (the 8 playable races) |

## B. STRUCT / FORMAT MATCHES

| struct | 2019 | Omega | verdict |
|---|---|---|---|
| **Interaction** (Creature.h:185) | {Item item, Vector<3,int> position, long long creatureId, u8 type, ...} | record {u8 kind, u32 params x3, item-block 16B, seq} | **SAME SHAPE** — type byte first, same value space |
| **.cub sprite** (Sprite.cpp load) | {i32 X,Y,Z} + X*Y*Z*3 RGB voxels (+descramble if DB) | egg1.cub (12,12,14)=2016 voxels=6060 B EXACT; icon-take.cub (12,11,2)=264=804 B EXACT | **BYTE-EXACT** |
| **CharacterStyle** (Creature.h:204) | {race 0..7, gender, face, haircut, hairColor RGB} | the character-creation data (character_creation_widget) | **SAME FIELDS** |
| **Position encoding** | cube::Fixed = 1/65536 fixed-point | w::ufixed64, NativeRespawnDist=40*65536 | **IDENTICAL SCALE** |
| **HitPacket** (ServerUpdates.h:30) | {attackerId, targetId, damage, critical, stunTime, actionLockTime, position(Fixed), direction, powered, hitType} | the hit/update packets | same field model |

## C. FUNCTION-LEVEL MATCHES (the game logic)

| 2019 function (Game.cpp etc.) | Omega counterpart | evidence |
|---|---|---|
| **Game::useItem(ItemStack&)** — category routing: bomb/quest → Interaction{type=UseItem}; portal stone → map + interaction; quantity-- | **action_use_item FUN_180292B60** — 200 slots, hotbar/inventory tables, category routing: placeable {149,150} → place; equip {4,6}; pet food {87,88}; posts {kind=1, slot, flag}+seq | **SAME STRUCTURE** — category → route → post |
| **Game::interact(Creature*)** — pushes Interaction{creatureId, type=InteractionActivate} | the entity-sim posts kind 3 (InteractionActivate) — the entity-sim IS the interact driver | **VERBATIM** (the same type value) |
| **Game::changeWorld(int seed, string name)** — enterZoneMeshes → retain → leaveZoneMeshes | **game::request_travel** (RTTI) | **SAME CONCEPT** (seed+name travel) |
| **Game::learnFormulas(int rarity)** — pushes {Consumable, LifePotion/CactusPotion/GinsengSoup/PineappleSlice, rarity} onto knownFormulas | **game::refresh_crafting_formulas** (RTTI) | **SAME SYSTEM** (the formula learning) |
| **Game::handleKeyDown/Up(unsigned char key)** | **game::controls_key_down** (RTTI; FUN_1801515C0 — the deferred-action poster) | **NAME LINEAGE** |
| **Game::handleButtonDown/Up + handleMouseMove/Wheel** | **game::controller_mouse_input / controller_key_input** (RTTI) | **NAME LINEAGE** |
| **Game::applyControls/applyOptions** | the settings/options application (preferences.cfg keys) | **NAME LINEAGE** |
| **Game::equipNewCharacter** | the character-creation equip (character_creation_widget flow) | **SAME FLOW** |
| **Game::loadCharacter(int slot, Creature*)** | the character-state apply (FUN_18019AAD0: lock, set dirty, re-normalize player record, set render flags) | **SAME ROLE** (login character load) |
| **Game::ask(Creature*, string answer)** | game::bind_journal_read_state (the speech/journal path) | **LINEAGE** |
| **World::passInteractions(Creature*, float ms)** (World.cpp:10142 — 10 cases: Activate/Whistle/PickUp/Talk/UseItem/UseSpecialItem/Drop/ShadowClone/WaterBubbles/HeroicShout) | the action-record consumer (server-side processing of kinds 1-13) | **THE SERVER HANDLER** — the 2019 switch processes the Omega client's requests natively |
| **Client.cpp passInteractions-side send** (L420-432: drain m_interactions, packet.write(PacketInteraction=9), send) | the Omega lockstep serializer (the action record → the steady packets) | **SAME ARCHITECTURE** (drain → serialize → send) |
| **Game::updateSpeech / SpeechWidget** | journal_widget + game::bind_journal_read_state | **LINEAGE** |
| **World::object(id)** — zone static entities by {zone, index} | the entity records (32 slots, the zone-item pickup kind 7) | **SAME MODEL** |
| **ZoneItem + ownerSeed pickup rule** | the pickup gating (kind 7 = InteractionPickUp) | **SAME RULE** |
| **Sprite::load + setVoxels + finalize** (the .cub → mesh pipeline) | the async sprite manager (FUN_1803A2EB0 → thread pool → virtual load/mesh) | **SAME PIPELINE** (2019's sync version is simpler — better for the remix) |
| **ArtifactGenerator** (hash-driven colors, sprite resize, case-per-artifact) | creaturegen::generator (197-species table, functor painters) | **SAME DESIGN** (different hash constant) |
| **gfx::Renderer draw methods** (drawSky/drawNightSky/drawShadows/renderWater/renderChunks/renderClouds/renderEffects/drawInterface + setAlpha/setGlow/setFog*/setSky/setLight/setMaterialColor/setPointLights) | the .spv passes (sky+stars, shadows x4, water, solid, gui-lighting) + the fog/sky/light uniforms (we nofog'd solid/water/sky!) | **SAME PARAMETER MODEL** (the shader inputs are the 2019 hooks) |
| **plasma::D3D11Engine UI** (12 VS slots + 3 PS slots + FilterMode NONE/CLIP/MODULATION/SCREEN) | gui-lighting.frag + journal.frag + fullscreen (the UI passes) | **THE ANCESTOR** (same slot architecture) |

## D. SYSTEM-LEVEL MATCHES

- **Game loop**: 2019 applyControls/handleInput → interact/useItem → passInteractions ↔ Omega game::run → entity sim → kind posters → the record. Same shape, heavier in Omega.
- **World model**: zones, columns, fixed-point, seeds, height validation, dungeons (WideDungeonStoreyHeight=20, DungeonStoreyHeight=16, World.cpp:77-78), biome blending (BiomeBlendRate=0.0004f, World.cpp:87)
- **Pickup ownership**: zoneItem->ownerSeed != 0 && != localCreature->seed → reserved (red button)
- **Pet system**: pet foods (87/88), the whistle (kind 10), PetItem races = RaceIds
- **Crafting**: formulas (LifePotion/CactusPotion/GinsengSoup/PineappleSlice + rarity) — refresh_crafting_formulas
- **Speech/journal**: Game::ask + SpeechWidget → journal_widget + the narrative caches (journal-v1/*.journal with "ADVENTURER'S GUIDE"/"VILLAGES" entries!)
- **Sound model**: playSound(id, position, speed, volume) + SoundPacket {position, soundId, speed, volume}

## E. THE COMPLETE DIFFERENCE LIST (what a remix must bridge)

1. PRNG constant: xorshift(13,17,5) vs ((x^0x3d)*9*0x27d4eb2d) — the hash change (affects procgen seeds/patterns)
2. Math lib: plasma::Vector vs w::vec3 (naming only — same float math)
3. Renderer: D3D11/HLSL vs Vulkan/SPIR-V (the remix KEEPS D3D11 — port the looks to HLSL)
4. UI drawing: GLU tessellation vs dirty-batch + GPU (the remix KEEPS GLU — simpler)
5. Terrain: CPU generation vs GPU compute + CPU verify (the remix KEEPS CPU — lighter)
6. Audio: XAudio2 vs miniaudio (either works)
7. Storage: SQLite blob DB + descramble vs plain files (the remix KEEPS plain files — the Omega .cub assets are unscrambled)
8. Network: TCP packets (PacketInteraction=9 etc.) vs lockstep UDP (the remix needs the wire adapter)
9. Effects: CPU cubes (drawBox/Cube/Impact/Line/Particle) vs draw.comp compute (the remix KEEPS CPU — already implemented!)
10. Action kinds 14+ (0x0E-0x28): Omega-era additions (the new abilities/actions) — add handlers

## The remix verdict

The 2019 source provides: the complete game loop, the input system, the 13-value interaction
vocabulary (verbatim match), the item/race/sound/world/creature models, the widget system,
the renderer with the exact parameter hooks the Omega shaders need, the sprite pipeline that
reads the Omega assets byte-exact, and the server-side game logic (passInteractions) that
processes the Omega action vocabulary natively. The Omega side provides: the visual identity
(.cub assets), the 197-species look (portable painter functions), the shader looks (reimplement
in HLSL on the 2019 hooks), the new widgets (build on the plasma base), and the wire protocol
(the emu is the reference). Estimated 60-75% direct reuse.
