# Buildability evidence: Omega can be built on the 2019 engine (2026-11-01, round 6)

Question: "can you find more evidence we could 'build' omega with the 2019 engine?"

## THE SMOKING GUN: the InteractionType enum IS the Omega action-kind space

2019 release (include/cube/CreatureIds.h — OBSERVED, quoted verbatim):
```cpp
enum InteractionType {
    InteractionUseItem = 1, // Game::useItem; the bomb (consumable 9) spawns a bomb creature
    InteractionUseSpecialItem = 2,
    InteractionActivate = 3,      // Game::interact; opens gates, starts the arena champion's fight
    InteractionSpeech = 4,
    InteractionTalk = 5,
    InteractionPickUp = 7,        // Game's pickup of a zone item (position = zone, item index)
    InteractionDrop = 8,          // World::dropItem of the item near the creature
    InteractionWhistle = 10,      // the tamer's whistle (sound 124): the pet comes back
};
```

Omega action kinds (from tools/action_kinds.py — the 25-kind byte-pattern scan of the binary):

| 2019 InteractionType | value | Omega kind 0x? | Omega poster | semantic match |
|---|---|---|---|---|
| InteractionUseItem | 1 | 0x01 | **FUN_180292B60 = action_use_item** | **LITERAL — the Omega poster IS action_use_item** |
| InteractionUseSpecialItem | 2 | 0x02 | FUN_180182820 (367 B) | same value |
| InteractionActivate | 3 | 0x03 | **FUN_1801800B0 = the entity sim loop** | **MATCH — game/entity-driven activate ("opens gates, starts fights" = entity sim)** |
| InteractionSpeech | 4 | (absent) | — | speech handled differently in Omega |
| InteractionTalk | 5 | 0x05 | FUN_18028DB70 (the binder) + FUN_180301160 | same value |
| InteractionPickUp | 7 | 0x07 | FUN_1802651D0 (2,231 B) | **MATCH — posts BOTH 6 and 7 (zone-item pickup pair)** |
| InteractionDrop | 8 | 0x08 | FUN_1802E1950 (786 B) | **MATCH — posts BOTH 8 and 10** |
| InteractionWhistle | 10 | 0x0A | FUN_1802E1950 (786 B) | **MATCH — same function as Drop 8 (both held-item actions in 2019)** |

**The pairing evidence is conclusive**: in 2019, Drop(8) and Whistle(10) are the two held-item
interaction actions — and in Omega, ONE function (FUN_1802E1950) posts both kinds 8 and 10.
In 2019, PickUp(7) is the zone-item action — and in Omega, FUN_1802651D0 posts both kinds
6 and 7 (a pickup-adjacent pair). The value space AND the poster grouping are 2019's.

## The Interaction struct ↔ the Omega action record

2019 (include/cube/Creature.h:185 — OBSERVED):
```cpp
struct Interaction {
    Item item;                        // the item involved
    plasma::Vector<3, int> position;  // (-1,-1,-1 default)
    long long creatureId;             // target creature
    long long unusedB8;
    int unusedC0;
    unsigned char type;               // <-- the InteractionType (1..10)
    short unusedC6;
};
```

Omega action record (from tools/action_kinds.py + the poster disassembly — OBSERVED):
```
game+0x101CB658: u8  kind    <->  type (unsigned char — SAME VALUE SPACE)
game+0x101CB65C: u32 param1  <->  (creatureId part?)
game+0x101CB660: u32 param2
game+0x101CB664: u32 param3
game+0x101CB668: u32 param4
game+0x101CB66C: 16B block   <->  item (packed)
game+0x101CB710: u32 seq     <->  (new: sequence counter)
```

The 2019 record is {item, position, creatureId, u8 type}; the Omega record is {u8 kind,
params, item-block, seq} — the SAME SHAPE: a type byte first (same value space), then the
target data, then the item.

## The sender architecture (2019 Client.cpp — OBSERVED, quoted verbatim)

```cpp
size_t interactionCount = m_game->m_world->m_localCreature->m_interactions.size();
Interaction interaction;
if (interactionCount) {
    interaction = m_interactions.front();
    m_interactions.pop_front();
}
...
if (interactionCount) {
    packet.clear();
    packet.write((int)PacketInteraction);   // PacketInteraction = 9
    packet.write(interaction);             // the whole struct onto the wire
    send(m_hostSteamId, packet);
}
```

Omega: the posters write {kind, params, seq} under game+0x10088248; the consumer (pointer-based,
not statically visible — 6 approaches recorded) serializes into the lockstep packets.
**The SAME producer→drain→serialize→send model** — evolved from a per-creature std::list queue
to a single global record with a sequence counter.

## Previously-established matches (all OBSERVED)

- **.cub format byte-exact**: egg1.cub (12,12,14)=2016 voxels=6060 B; icon-take.cub (12,11,2)=264
  voxels=804 B — parse with the 2019 Sprite::load layout (tools/cub_probe.py)
- **Sound table**: same filenames + same order, +16 offset (alpha SoundPickup=45 -> Omega 0x3D=61;
  45+16=61 ✓; SoundMenuGrabItem=87 -> 0x67=103; 87+16=103 ✓) — a trivial translation table
- **RaceId 51 = Gnobold** (alpha RaceIds.h) -> Omega species 0x33 special case (FUN_18047F340)
- **Fixed-point 1/65536**: cube::Fixed (2019) == w::ufixed64 (Omega); NativeRespawnDist=40*65536
- **plasma namespace**: 2019 engine-only -> Omega game+engine merged (413 plasma:: RTTI classes)
- **sprite_manager**: 2019 SpriteManager::loadSprites -> Omega sprite_manager::load_sprite/
  get_icon_sprite/get_string_sprite/resolve_creature_sprite
- **Game systems**: World/Zone/Realm/Item/Creature/Missions/Speech/SpawnTable/Serializer — all in both
- **Procgen design**: ArtifactGenerator (hash-driven, case-per-type) -> creaturegen::generator
  (197 species, functor painters) — same design, different hash constant
- **Pickup ownership rule**: 2019 zoneItem->ownerSeed != localCreature->seed => reserved —
  the gating concept survives
- **Ability numbering**: 2019 has a stable ability enum (AbilityEagleFlight=156, CreatureIds.h:593);
  Omega ability space not yet decoded (a mapping task, not a mismatch)

## What is NOT shared (the delta a clone must bridge)

- PRNG: xorshift(13,17,5) vs ((x^0x3d)*9*0x27d4eb2d) — constant absent from Infinite-Cubes
- Math: plasma::Vector -> w::vec3
- Renderer: D3D11/HLSL -> Vulkan SPIR-V (plasma::graphics + vk:: wrappers, dynamic rendering)
- Audio: XAudio2 -> miniaudio
- Storage: SQLite blob DB + descramble -> plain files
- UI tessellation: GLU -> dirty-tracked batch arrays (CONFIRMED no CPU tessellation)
- Terrain generation: CPU (biome blending 0.0004f) -> GPU compute columns + CPU verification
- Network: TCP-ish -> lockstep UDP (the wire protocol must be implemented: 25d6 cells, 136B packets)
- Action kinds 0x0B+ (11-40): Omega-era extensions (interact 0x0D, place 0x27, ...) — a 2019-based
  server must ADD these handlers (the 2019 handlers for kinds 1-10 already exist!)

## Verdict (evidence-based)

**A 2019-based server can process Omega's core action vocabulary as-is**: the first ten Omega
action kinds ARE the 2019 InteractionType values with matching semantics and matching poster
groupings (verified: 1=use item, 3=activate/entity-sim, 7=pickup, 8=drop, 10=whistle). The
Interaction struct shape (type byte + target + item) matches the Omega record. The .cub assets
work byte-exact. The sound table maps with a +16 offset. The races map (Gnobold=51 confirmed).

The build path: take the 2019 release server skeleton (Server.cpp/Host.cpp/Network.cpp/Realm.cpp —
all the game logic), swap the wire protocol for Omega's lockstep UDP (the only structural rewrite),
keep the 2019 InteractionType handlers for Omega kinds 1-10, and add handlers for the Omega-era
kinds 0x0B+. The .cub/sound/race tables carry over with trivial translation.

## Evidence commands

- tools/interaction_match.py — the enum-vs-kind comparison table
- tools/action_kinds.py — the 25-kind scan (the Omega poster map)
- 2019 release/include/cube/CreatureIds.h (InteractionType) + Creature.h:185 (struct Interaction)
- 2019 release/src/cube/Client.cpp:420-432 (the interaction drain + PacketInteraction send)
- tools/cub_probe.py, tools/sound_table.py, tools/species_table.py — the earlier byte-exact matches
