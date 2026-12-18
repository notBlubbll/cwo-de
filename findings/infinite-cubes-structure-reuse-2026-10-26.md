# Infinite-Cubes structure reuse: Omega 0.1.12 vs Steam release 1.0.0-1 vs alpha — VERDICT: shared master creature catalog, evolved encodings; wire/transport NOT reused

Research question (user, 2026-10-26): does the new Cube World Omega (our 0.1.12, build 854fba2e) reuse structures
from the Steam release and the alpha builds, via the clean-room reconstructions at
https://github.com/coremaze/Infinite-Cubes/tree/main — "maybe this helps with building an actual server, at least for
the character"?
All master-side facts below are verbatim-quoted from the repo reconstructions; all Omega-side facts are from our own
ground truth (client decompile, emu lane code, live captures). No guesses.

## VERDICT TABLE

| subsystem | alpha (Cube.exe/Server.exe, x86) | Steam release (1.0.0-1, x64) | Omega 0.1.12 (ours) | reuse verdict |
|---|---|---|---|---|
| creature catalog (race ids) | RaceId 0..155 | RaceId 0..305, **value-identical to alpha on every shared species** | raceGender 0..200 | **SAME MASTER LIST** — Omega renumbered/compacted it (proof below) |
| playable races | 8 gendered pairs (ids 0-16, Bullterrier wedged at 6) | same 8; CharacterRaceChoice UI list | 8 pairs at rg 0..15 (ELF..ORC, decompile-verbatim) | **SAME SET of 8 races, pairs compacted to 2k/2k+1** |
| gender encoding | adjacent enum entries (ElfMale 0 / ElfFemale 1) | same; isFemale documents 1,3,5,8,10,12,14,16 | raceGender = race*2 + gender (0 = ELF male) | same convention, packed |
| class | ClassWarrior=1..ClassRogue=4 (ClassType) | same; + Specialization 0/1 per class | Class 1 (all roster slots), 2 captured on the real wire (CLANA) | **values match** (1=Warrior, 2=Ranger) |
| appearance | fillAppearance(race) derives look | Appearance{head/hair/hands/feet/chest/tail/shoulder/wings models + scales + rotations + positions + flags} | SlotsA = "body variation (0x44)", SlotsB = detail variation; name-driven part files (<race>-body/head/...) | **concept reused** (race-derived variation), encoding simplified |
| character/sheet | Serializer v11: pos/rot/hp/level/xp/class/spec + 11 equipment + name[16] + CharacterStyle + inventory + discoveries | (same file, release version) | wire sheet: 000f[2]=(class<<8, raceGender), 0012=(slotsA,slotsB), 0176/017a name, 0178 level; roster rows (name, level, class) | concept overlap (class/race/name/level), Omega's sheet is a small subset |
| name field | wstring (chat) / name[16] (EntityData) | name[16], sent as 16 bytes | 2×u32 name lanes (8 bytes, 7 chars + NUL observed) | shorter width, same lane idea |
| entity wire | 64-bit field mask + flagged members (Network.h) | same, 49 fields in fixed order (Creature/Network.cpp) | 36B header + (u16 tag, u16 cnt, cnt×u32) record lanes | **NOT reused** (different framing) |
| transport | TCP socket, port 12345, ProtocolVersion 3 | Steam P2P, PROTOCOL_VERSION 100001 | DTLS/record lane, f0 01..04 challenge handshake | **NOT reused** |
| server architecture | dedicated Server.exe: accept thread, per-player receive+send threads, first-free creature id 1..10, 20ms tick, delta entity data, one-chat-line-per-tick | in-process Host + per-Connection {ServerUpdates queue, zones, chat, m_sentEntityData} | our replay emu (lane serve + capture templates) | architecture is the template our emu already follows; code not portable |

## THE RACE-ID PROOF (computed join, not eyeballed)

Method: parsed the release `RaceId` enum (saved full text: release/include/cube/CreatureIds.h) and our empirically
confirmed Omega table (`.opencode-findings/race-catalog-2026-10-26.md`, Model×2+gender), joined by normalized species
name with a hand-checked rename/ungendered-alias table. Script: `%TEMP%\opencode\align-check.ps1`.

- Omega mob slots rg 16..200: **185**; matched to a master species: **181** (180 auto-matched + ZOMBIE=RaceZombie).
- **Omega-only species (4):** HEDGEHOG (rg 21), SQUID (rg 90), MEAN MUSHROOM (rg 196), FOREST SPIRIT (rg 200).
  (SQUID positionally occupies master Spitter(86)'s slot between IMP and BITER — likely a rename/replacement, unconfirmed.)
- **Renames:** PONY (rg 99) = master Horse(98) (same position in sequence); PIRATE CAPTAIN (rg 168) = master
  EnhancedPirateMale(208) ("PirateMale models plus bit 17, enlarged 1.5x" — the pirate boss; consistent with our
  dragon-verdict finding that pirate-boss-* is the only boss model).
- **Master species dropped from Omega: ~109** (of 306 minus 181 used minus 16 playable slots) — almost all NPC lore
  characters (Empress, Archdruid, HalfDemon, GhostPreacher, LegendaryPaladin, Creator M/F, EmpireSoldier M/F,
  EnhancedOrc M/F, ManaMech), furniture/props (chests, campfire/tent/towel/sunshade/sign, gates/walls, runestones,
  torture rack, cages, deposits Omega moved or dropped), and a few mobs (Bullterrier, Bandit, Witch, Devourer,
  SpikeCreature, Spitter?, Nomad M/F, Santa, Dragon, SeaCrab, DarkTroll, Saurian, Bumblebee, FirTree, Eagle, Gnome...).
- **Constant-offset runs (rg → master id):** +21 for 20 consecutive entries (SKELETON 38=17 … PORCUPINE 57=36),
  +14×6, +13×5, +12×9, +6×6, +3×7, +1×4, +0×4 (BARK BEETLE 102=102 … LEMON BEETLE 105=105), -4×8, -8×7, -18×11,
  **-19 for 23 consecutive entries (LANTERN FISH 133=152 … LAVA TURTLE 155=174)**, -43×6, -46×7, -101×5.
- **Monotonicity:** walking Omega rg 16→200, the master counterpart ids increase monotonically across the entire
  span rg 38..155 (118 consecutive entries) — the only order breaks are the deliberately front-moved block
  (rg 16..37: ZOMBIE, slimes, HORNET, CRAB, BAT, TROLL, OGRE, bushes, deposits, WATER BUBBLE, MOLE), the
  GoldDeposit/SilverDeposit swap, the rg 156..163 local shuffle (Mantis pulled next to PlantCreature/RadishCreature),
  and the tail specials (MONSTROSITY 269, DEMON PORTAL 175, ANGEL 259 placed at the end).
- This is exactly the signature of ONE master list edited by deletion+move — not independent catalogs.

### Omega-only additions — 4 species: HEDGEHOG(21), SQUID(90), MEAN MUSHROOM(196), FOREST SPIRIT(200)
FOREST SPIRIT at rg 200 is the hard upper bound of the name function (rg 201 = "" = blank render, live-proven).

## PLAYABLE RACES — decompile-verbatim (ghidra.c L277005-277058)

`char * FUN_1801c0b50(char param_1,undefined4 param_2)` switches on raceGender with German localization
(param_1 == '\x01'):
- case 0/1: `"ELF"`; case 2/3: `"HUMAN"`/`"MENSCH"`; case 4/5: `"DWARF"`/`"ZWERG"`; case 6/7: `"GOBLIN"`;
  case 8/9: `"LIZARDMAN"`; case 10/11: `"UNDEAD"`; case 12/13: `"FROGMAN"`; case 14/15: `"ORC"`/`"ORK"`.
- case 0x10 (16): `"ZOMBIE"`; 0x11 GREEN SLIME; 0x12 BLUE SLIME; 0x13 PINK SLIME; 0x14 YELLOW SLIME;
  0x15 HEDGEHOG (German "IGEL"); 0x16 HORNET; 0x17 CRAB; 0x18 BAT; 0x19 TROLL; 0x1a OGRE...

Master comparison (release CreatureIds.h): `RaceElfMale = 0, RaceElfFemale = 1, RaceHumanMale = 2, ... RaceOrcMale = 11,
RaceOrcFemale = 12, RaceFrogmanMale = 13, RaceFrogmanFemale = 14, RaceUndeadMale = 15, RaceUndeadFemale = 16,
RaceBullterrier = 6` — the SAME 8 gendered playable races; Omega compacted the pairs to 2k/2k+1 (removed the
Bullterrier wedge, moved Orc to the end of the create list). Release `CharacterStyle`:
```cpp
int race;             // Race choice from CharacterStyleWidget (0..7).
unsigned char gender; // Gender: 0 male, 1 female.
int face; int haircut; plasma::Vector<3, unsigned char> hairColor;
```
and `fillAppearance(...)`: "Sets an appearance (models, scales, offsets, flags, size) from the race. With a style the
race is first replaced by the player race the style's race and gender choose" — the same derive-look-from-race design
Omega's name-driven part files implement. Release `isFemale` documents female races as exactly
"1, 3, 5, 8, 10, 12, 14, 16 (ElfFemale .. UndeadFemale ...)" — Omega's 2k+1 gender bit is the compacted equivalent.

## CLASS — values match

- Master ClassType: `ClassWarrior = 1, ClassRanger = 2, ClassMage = 3, ClassRogue = 4` (release CreatureIds.h L9-12);
  Specialization pairs (Berserker/Guardian=0/1 for Warrior, ..., Specialization2 for classless casters).
- Our roster (`run-emu\custom-chars.player.json`): every slot `"Class": 1`; the captured REAL 0.1.12 sheet carried
  `(level, class) when class != 1 (captured: ILADRIS 7, CLANA (1,2))` (Ladder018.Create01111.cs L342-344) — class 2 on
  the wire = Ranger, matching ClassType.
- Omega class lane packing (our emu, probe-proven): `000f[2] = (class<<8, raceGender)`
  (Ladder018.Create01111.cs L279; Real01112.cs L145) and the 0x000e lane `(cls & 0xFF) << 8`
  (EmuCore.Creation.cs L391, comment L359: "the 0x000e class lane (class = BYTE 1: wire value class<<8)").
  Master analog: adjacent `unsigned char classType; unsigned char specialization;` in EntityData — whether Omega's
  class-lane LOW byte is specialization is OPEN (we always serve 0 there; no capture evidence either way).

## CHARACTER STRUCTURE — concept overlap, representation evolved

Release character save (Serializer.cpp, format `m_version(11)`, world-state `m_stateVersion(44)`), load order:
version → position → rotation → hp → level → xp → classType → specialization → petWaterLevel → unreadSavedInt →
11 equipment Items (head/neck/chest/feet/hands/shoulder/weaponL/weaponR/ringL/ringR/pet) → nameLength+name →
CharacterStyle → inventory tabs → gold → manaCubes → knownFormulas → (v≥10) discoveredPlaces/savedCells/areas/
collected items/markers/missions/timers → lastWorld seed+name → flightPoints → portCity → buffs → platinum →
treasures → visitedRegions → purchasesByShop.

Omega 0.1.12 wire character (our emu ground truth):
- roster row (captured sheet): name[2] @4ea4+8i, name-len @4ea8+8i, extra @4eaa+8i = (level) or (level, class).
- sheet lanes: `000f[2]=(class<<8, raceGender)`, `0012[0/1]=slots`, `0176/017a name`, `0178 level`
  (Real01112.cs L145; Create01111.cs L279-281).
- appearance lanes `[model, class, bodyVar, detailVar, gender, level]` (EmuCore.Creation.cs L80-90:
  `new[] { c.Model, c.Class, c.SlotsA, c.SlotsB, c.Gender, (uint)Math.Max(1, c.Level) }`);
  `SlotsA` = "body variation (0x44)" (Models.cs L28), SlotsB = detail variation; client uploads
  c2s 0x0001 n4 = [model, class, slotsA, slotsB].
- raceGender = `(c.Model & 0xFFu) * 2 + (c.Gender == 1 ? 1u : 0u)` (Create01111.cs L335), field comment
  L97: `internal uint raceGender; // race*2+gender (0 = ELF male)`.

So Omega's character = {race(gendered), class, 2 variation seeds, name(≤7-8B), level} — a compact subset of the
master's character, with the master's 35-member Appearance (headModel..wingsModel + scales + rotations + positions)
replaced by two variation seeds and the master's 11-slot Equipment absent from the sheet lanes we serve.

## WIRE/TRANSPORT — NOT REUSED (all three generations differ)

- alpha: TCP, `const unsigned short ServerPort = 12345; const int ProtocolVersion = 3;` (Server.h), hello(17)+
  version int → welcome(16); per-tick packets id+payload, entity data via 64-bit mask (Network.h), compressed.
- release: Steam P2P reliable channel, `static const int PROTOCOL_VERSION = 100001;` (ServerUpdates.h), PacketId
  ints 0..24 (invitation 0, join 1, entity-data 3, creature-id 4, world-update 7, chat 14, zone-request 15...).
- Omega: DTLS/record-lane, 36B header + (u16 tag, u16 cnt, cnt×u32 lanes), f0 01/02/03/04 challenge handshake,
  starve/rehello kick semantics — our capture ground truth; none of the master framing appears in it.

## WHAT THE REPO IS ACTUALLY WORTH FOR "BUILDING A SERVER, AT LEAST FOR THE CHARACTER"

1. **Semantic dictionary for our raceGender slots** — now every Omega rg 16..200 has a master species name+semantics:
   `raceGroupSizeRange(race, min, max)` (alpha RaceIds.h decl) = natural group sizes (our sheep flock of 4),
   `isPet(race)` = tameable set, `riderOffset(race)` = mount geometry (Omega PONY=master Horse!), `raceLevelRange` = level bands.
   Use for createdebug spawn tables and pet/mount behavior later.
2. **Class/specialization semantics** — ClassType 1..4 confirmed same values; specialization 0/1 per class is the
   documented analog of Omega's unexplored class-lane low byte.
3. **Character field semantics** — what a character record is supposed to contain (position/hp/level/xp/class/spec/
   equipment/name/style) — the checklist for growing our sheet beyond the current subset, if the client's decoder
   ever reveals more lanes.
4. **Server architecture template** — alpha Server.cpp is a complete working dedicated server: accept thread with
   hello/version gate, first-free creature id 1..10, per-player receive+send threads, 20ms tick, delta entity data
   via per-connection last-sent map, one-chat-line-per-tick, zone/region request handling. Release Host.h is the
   same design inside the game process (per-Connection `m_sentEntityData`). Our emu's replay+lane-serve already
   mirrors this shape; the repo tells us what the SEMANTICS behind each tick should be if we ever move from replay
   to simulation.
5. **NOT portable:** transport, framing, handshake, entity encoding — Omega's wire is its own; the repo cannot supply
   wire bytes for 0.1.x. Capture ground truth stays authoritative.
6. **New leads in the repo worth a later fetch:** release Race.cpp (`appendRaceVariants` — variant expansion, likely
   the analog of Omega's SlotsA/B variation seeds), SpawnTable.h, ServerUpdateIds.h, release Server.h (LAN browser?),
   alpha Serializer.cpp (alpha's character format version for the lineage).

## Open questions / caveats

- SQUID(90) = renamed master Spitter(86)? positional but unconfirmed.
- Omega rg 161 vs 162 both transcribed "DESERT ONIONLING" in our catalog; master has BOTH Onionling(71) and
  DesertOnionling(72) as separate species — one of the two Omega slots is probably ONIONLING.
- Omega class-lane low byte = specialization? (we always serve 0).
- Omega hello f0 01 (58B) contains a 0x11 (=17) field — a protocol version? alpha's was 3, release's 100001.
  Not established.
- The 8 playable races' internal ORDER in Omega's create (Elf, Human, Dwarf, Goblin, Lizardman, Undead, Frogman, Orc)
  differs from master's enum order — consistent with master's separate UI order (CharacterRaceChoice:
  Human, Elf, Dwarf, Orc, Goblin, Lizard, Undead, Frogman): Wollay has always kept enum order and UI order apart.

## Citations (verbatim proof, master side)

- repo tree: 2576 files; alpha/ (Cube.exe+Server.exe x86 recon), release/ (Steam 1.0.0-1 x64 recon), plasma/ (editor).
- alpha/include/cube/RaceIds.h: `RaceElfMale = 0,` … `RaceSheep = 34,` `RaceWerewolf = 94,` `RaceZombie = 96,`
  `RaceVampire = 97,` `RaceDragon = 101,` … `RaceBlowfish = 155,` — value-identical to release for every shared
  species; plus `void raceGroupSizeRange(int race, int &minimum, int &maximum); bool isPet(int race);
  plasma::Vector<3, float> riderOffset(int race);`
- release/include/cube/CreatureIds.h (saved: %LOCALAPPDATA% tool-output tool_1794ecc0d001HwvP5QmNGJ1tBQ):
  L112 `RaceSheep = 34,                 // Dictionary key: Sheep`; L172 `RaceWerewolf = 94,              // Dictionary key: Werewolf`;
  L174-175 `RaceZombie = 96 ... RaceVampire = 97`; L179 `RaceDragon = 101,               // Dictionary key: Dragon`;
  L253 `RaceDemonPortal = 175`; L337 `RaceAngel = 259`; L9-12 ClassWarrior=1..ClassRogue=4; L987-996
  CharacterRaceChoice (Human=0, Elf=1, Dwarf=2, Orc=3, Goblin=4, Lizard=5, Undead=6, Frogman=7);
  L998-1004 `// Character style conversion adds one.` + CharacterClassChoice Warrior=0..Rogue=3.
- release/include/cube/Creature.h: `struct CharacterStyle { ... int race; // Race choice from CharacterStyleWidget (0..7).
  unsigned char gender; // Gender: 0 male, 1 female. ... }`; `struct PlayerData : CharacterStyle`; EntityData:
  `int race; // Signed Race value.` / `unsigned char classType; // read by armor and maxHP` /
  `unsigned char specialization; // maxHP` / `char name[16]; // Character name; the loader writes the terminating null.`;
  Appearance members headModel..wingsModel + scales + rotations + positions + appearanceFlags;
  `void fillAppearance(int &race, ..., const CharacterStyle *style, bool allowMarked);`
  `bool isFemale(unsigned int race);` doc: "Races 1, 3, 5, 8, 10, 12, 14, 16 (ElfFemale .. UndeadFemale ...), 84 and 228".
- release/src/cube/Serializer.cpp: ctor `m_version(11), ... m_stateVersion(44)`; loadCreature order as quoted above.
- release/src/cube/Creature/Network.cpp: `unsigned long long mask = 0;` + 49 ordered readField/addField calls;
  name `chunks.push_back(std::make_pair(current, 16));` (16 bytes on the wire).
- release/include/cube/ServerUpdates.h: `static const int PROTOCOL_VERSION = 100001;`
- release/include/cube/PacketIds.h: PacketInvitation=0, PacketJoin=1, PacketLeave=2, PacketEntityData=3,
  PacketCreatureId=4, PacketFullUpdateEnd=6, PacketWorldUpdate=7, PacketTime=8, PacketInteraction=9, PacketHit=10 (0..24).
- release/include/cube/Host.h: Connection `// The player's creature id: the first of 1..10 that no creature has when
  the player joins.`; `std::map<long long, Creature::EntityData> m_sentEntityData;`
- alpha/include/cube/Server.h: `const int ProtocolVersion = 3; const unsigned short ServerPort = 12345;
  const int MaxPlayers = 10; // Creature ids 1..10 are the players'.` PacketId 0..18 (Hello=17, Welcome=16, ServerFull=18).
- alpha/src/cube/Server.cpp: TCP accept thread; `if (version != ProtocolVersion)`; `creature->m_entityData.race =
  RaceBandit; ... creature->m_entityData.classType = ClassWarrior;` (new player defaults); per-player receive/send
  threads; `writeEntityData(data, sent[it->first], it->second, false);` (delta); "At most one tick per 20 ms."

## Citations (verbatim proof, Omega side — our ground truth)

- CWO\CWO\.opencode-findings\decompile-baseline\ghidra.c L277005-277106: FUN_1801c0b50 cases (playable names,
  ZOMBIE 0x10, slimes 0x11-0x14, HEDGEHOG 0x15, HORNET 0x16...).
- CWO\CWO\WollayEmu.Game\Ladder018.Create01111.cs L97 `internal uint raceGender;         // race*2+gender (0 = ELF male)`;
  L279 `// 0.1.12 sheets carry 000f[2] = (class<<8, raceGender)`; L335
  `raceGender = (c.Model & 0xFFu) * 2 + (c.Gender == 1 ? 1u : 0u)`; L340-344 roster stride + `(captured: ILADRIS 7, CLANA (1,2))`.
- CWO\CWO\WollayEmu.Game\EmuCore.Creation.cs L80-90 appearance lanes array; L359 class-lane comment; L391
  `BitConverter.TryWriteBytes(b.AsSpan(at, 4), (cls & 0xFF) << 8);`
- CWO\CWO\WollayEmu.Game\Models.cs L28 `public uint SlotsA { get; set; }         // body variation (0x44)`
- CWO\CWO\WollayEmu.Game\Ladder018.Real01112.cs L145 `// (000f[2]=(class<<8, raceGender), 0012[0/1]=slots, 0176/017a name,`
- run-emu\custom-chars.player.json: 8 slots, all `"Class": 1`, Model/Gender per slot (TEST:09 = 15/1, the user's pick).
- .opencode-findings\race-catalog-2026-10-26.md: 186-form table (Model 8..100 × gender), render confirmations
  (8=zombie, 9=blue slime, 49=vampire, 99G1=angel, 100G0=forest spirit, 62G0=dummy, 91G0=dark cultist f),
  rg 201 = blank render (hard boundary).
- %TEMP%\opencode\align-check.ps1: the join script; full offset map printed in the session log.
