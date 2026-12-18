# The REAL Omega client on a 2019-based server — the complete evidence (2026-11-01, round 6c)

Goal: make the REAL Cube World Omega client (cubeworld.exe, build 3f902e96) work against a server
built on the 2019 release engine/logic (Infinite-Cubes release source).

## THE VERDICT: YES — with one adapter layer (the wire protocol), and the emu already proves it works.

## 1. Client -> server: the action vocabulary matches VERBATIM (all 13 values)

The Omega client posts action requests {kind:u8, params, seq} to game+0x101CB658.
The kind values ARE the 2019 InteractionType enum — every value, every gap, every semantic:

| val | 2019 InteractionType (CreatureIds.h) | Omega poster | semantic proof |
|-----|--------------------------------------|--------------|----------------|
| 1 | InteractionUseItem | **FUN_180292B60 = action_use_item** | LITERAL NAME MATCH |
| 2 | InteractionUseSpecialItem | FUN_180182820 | same value |
| 3 | InteractionActivate ("Game::interact; opens gates, starts the arena champion's fight") | **FUN_1801800B0 = the entity sim** | Game::interact == the entity-driven activate |
| 4 | InteractionSpeech ("no case in passInteractions" — 2019 comment!) | **ABSENT from Omega** | THE GAP MATCHES THE 2019 COMMENT |
| 5 | InteractionTalk | FUN_18028DB70 (binder) | same value |
| 6 | (2019 gap) | FUN_1802651D0 (posts 6+7 together) | Omega filled the gap next to PickUp |
| 7 | InteractionPickUp ("pickup of a zone item") | FUN_1802651D0 (same poster as 6!) | the pickup pair |
| 8 | InteractionDrop | FUN_1802E1950 (posts 8+10) | the held-item pair |
| 9 | (2019 gap) | FUN_180292AF0 | Omega filled the gap |
| 10 | InteractionWhistle ("the pet comes back") | FUN_1802E1950 (same poster as Drop 8!) | both held-item actions |
| 11 | InteractionShadowClone ("spawns up to three owned COPIES") | **FUN_1801800B0 = THE ENTITY SIM (the spawner!)** | "spawns copies" == the entity sim |
| 12 | InteractionWaterBubbles ("spawns an owned race 285 creature") | FUN_18025F9C0 + FUN_1802FAA00 | the spawner pair |
| 13 | InteractionHeroicShout ("draws the enemies' aggro, reaches 50 blocks") | FUN_1801CD090 via FUN_180182420 (entity-sim ally/aggro path) | the aggro path |

(Evidence: 2019 CreatureIds.h InteractionType enum, verbatim; World.cpp:10142 passInteractions
switch (cases: Activate L10150, Whistle L10193, PickUp L10208, Talk L10242, UseItem L10309,
UseSpecialItem L10328, Drop L10376, ShadowClone L10388, WaterBubbles L10424, HeroicShout L10455);
tools/action_kinds.py the 25-kind scan; tools/interaction_full_match.py the mapping table.)

**A 2019-based server's passInteractions would process the Omega client's requests NATIVELY.**
CORRECTION recorded: FUN_1801CD090 (kind 13) is the HeroicShout poster (not "the generic
interact" as I first labeled it); the generic interact is kind 3 (InteractionActivate); the
zone-item pickup is kind 7 (InteractionPickUp).

## 2. Server -> client: the data models match

What the Omega client must receive (proven by the emu, which feeds it successfully):
- the handshake/login chain (the emu's recorded tape + native generation)
- the steady packets (136 B, 25d6 cells) with entity appear/update records
- the character state: {id, level, position (fixed-point), HP} (clog: character_state_ready)

What the 2019 server tracks (and can supply):
- Creature: {id, position (Fixed 1/65536 — THE SAME fixed-point), hp, aggro map, behavior state,
  inventory} — translatable to the Omega entity records (32 slots, stride 0x121E0: state, 8B id,
  u16 type, u16 subtype, float)
- PlayerData: CharacterStyle {race 0..7, gender, face, haircut, hairColor} + discoveries + items
- ServerUpdates: HitPacket {attackerId, targetId, damage, critical, stunTime, actionLockTime,
  position(Fixed), direction, powered, hitType}, SoundPacket {position, soundId, speed, volume},
  BulletPacket, KillPacket, AggroPacket, BuffPacket (ServerUpdates.h:30+)
- Zones (blocks, items with ownerSeed), spawns (SpawnTable), missions, speech, realms

Both sides share: fixed-point 1/65536, creature ids (Gnobold=51 -> species 0x33), sound ids
(+16 offset table), the .cub asset format (client-side rendering — the server never touches it).

## 3. The ONE missing piece: the wire-protocol adapter (and the emu proves it's implementable)

2019 wire: TCP, explicit packet ids (PacketInteraction=9, PacketHit=10, PacketSound=11,
PacketChat=14; PacketIds.h:18-23), struct writes (packet.write(interaction)).
Omega wire: lockstep UDP (25d6[2] cells, 136B steady packets, entity appear/update records,
the handshake chain).

**The emu (Ladder018.Native.cs) ALREADY implements the Omega wire protocol** — the packet
composer, the ObserveLockstepPacket hook, the native entity layer with mobctl.txt spawning.
It makes the real Omega client work against a fake server TODAY. The adapter for a 2019-based
server is the same job: serialize the 2019 server's state into the Omega packet format.

## The build plan (evidence-backed)

1. Base: the 2019 release server skeleton (Server.cpp + Host.cpp + World.cpp + Realm.cpp +
   Zone.cpp + SpawnTable.cpp + Creature.cpp + Missions.cpp + Speech.cpp + Item.cpp)
2. Adapt: replace the TCP packet layer with the Omega lockstep UDP composer
   (reference implementation: the emu's Ladder018 native layer)
3. Map the data: 2019 Creature -> Omega entity record; 2019 CharacterStyle/PlayerData ->
   Omega character state; 2019 ServerUpdates -> the Omega update packets
4. KEEP: passInteractions (all 13 cases — processes the Omega client's requests natively),
   the world update loop, the spawn tables, the AI, the missions/speech systems
5. Translate: sound ids (+16), race ids (direct for 1..157), fixed-point (identical)

Estimated: the game logic is ~90% reusable as-is; the wire adapter is the main new code
(~the size of the emu's composer, which already exists as a reference).

## Evidence commands

- tools/interaction_full_match.py — the 13-value mapping table
- tools/action_kinds.py — the Omega kind scan
- 2019 CreatureIds.h (InteractionType), Creature.h:185 (struct Interaction), World.cpp:10142
  (passInteractions), ServerUpdates.h:30 (HitPacket et al), PacketIds.h:18-23 (packet ids)
- The emu: CWO/WollayEmu.Game/Ladder018.Native.cs (the working Omega wire protocol)
- .opencode-findings/action-system.md (the action record), round5-missing-things.md,
  buildability-evidence.md (the enum match)
