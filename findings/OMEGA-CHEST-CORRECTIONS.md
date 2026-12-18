# CORRECTIONS to OMEGA-POI-CHESTS-KEYS.md (round 198b, 2026-11-03)

User challenge: "delta is a omega port, omega is authoritative. are you sure chests are entities? or races"
-> The challenge was RIGHT. Three identifications in the original doc's sections 3-4 are RETRACTED.

## RETRACTED (were wrong)

1. "FUN_1802f7d80 = the chest-part INTERACTION dispatch" -> WRONG. Its caller FUN_1801a9c00
   (20 B) is the operator() of the lambda of `plasma::game::controller_key_input(plasma::key)`
   (the RTTI TypeDescriptor thunk FUN_1801a9c20 sits directly adjacent and names it).
   FUN_1802f7d80(target_system, key_code) is a KEY EVENT HANDLER: it dispatches on
   uVar4 = key & 0xffff over {0x100, 0x101, 0x103, 0x108, 0x109} - plasma::key codes,
   NOT sprite record ids. The "loot counter clamped to (span>>5)/3" reading is dead.
2. "chest-base02 = record id 0x108, chest-top02 = 0x109, ancient-chest 0x10a/0x10b,
   PROVEN by literal constants" -> the literals were key codes (see 1). The registration
   slot INDICES are param_1[0x108]/[0x109] (manager+0x420/+0x424), but the slot VALUES
   (the actual record ids) are runtime data. The identity assumption (slot k = id k) is
   UNPROVEN. The "proof" is withdrawn.
3. "FUN_180117b60 = chest-struct init at app+0x9e4008" and "FUN_1801185e0/FUN_180119d70 =
   chest-struct variants" -> suspect and likely wrong: they fill 24 qwords of ZERO vectors
   (.rdata 0x1804e8d20-0x1804e8df8 is all zeros) + set [0x1c]=0x109/[0x1d]=0x108 - a pattern
   at least as consistent with controller-binding defaults as with any chest template.
   The "FUN_18011eea0 = ancient-chest check (==0x10b)" claim is equally suspect (0x10b may
   be another key code).
   Also: "FUN_18009e790 = the big chest/object builder" -> wrong (its 0x109 sits in a
   key-code switch; the function contains Sleep loops and a 349-entry table scan).

## VERIFIED SOLID (survives the re-check)

1. THE MISSION MESSAGE SYSTEM (unchanged): pair table + case map - 0xe = award TOWER/CRYPT
   key, 0xf = award CHEST key, 0x10 = "THE CHEST IS LOCKED."/"THE DOOR IS LOCKED.",
   0x18 = "AN ARTIFACT IS MISSING." + relic pieces, 0x17 = MONKEY, 0x20 = place/use,
   0x1d = travel interrupts. 19 case ids total (0xb..0x22) in FUN_18019aad0.
2. QUEST OBJECTS (unchanged): FUN_1801d2f40 registers gold-key / left-relic / right-relic /
   artifact / icon-silent-hand (5 fixed records, stride 0x640c0).
3. THE 327-SPRITE TABLE (unchanged as SPRITES): chest-top02.cub + chest-base02.cub and
   ancient-chest-top/base are registered there (call order #31-#34; slots param_1[0x108]-
   [0x10b] supply their record ids at runtime). Omega has exactly TWO chest sprite
   families (no obsidian/bone/skull/undead chest tops in the .rdata scan) vs 2019's four.
4. CHESTS ARE NOT RACES/ENTITIES IN OMEGA (NEW, decisive): the official 201-race template
   table (races 0..200, ported verbatim in delta/include/cube/OmegaNameGrammar.h) contains
   ZERO chest entries. The 2019 architecture (delta CreatureIds.h: RaceWoodChest=181,
   RaceSkullChest=182, RaceObsidianChest=183, RaceBoneChest=184, with fillAppearance cases
   setting headModel=SpriteChestTop02 etc.) was REMOVED by omega. The only mission-object
   races in omega's table: RaceHellDemon(110), RaceDemonPortal(175), RaceDemonMarauder(226).
   => In omega, chests live in the WORLD-OBJECT/SPRITE record system + the zone fixture
   slots (app+0xbc/+0xc0/+0x134/... read by the zone-mesh titan FUN_1800ad9d0 and
   FUN_1800d8180), NOT in the creature/race system.
5. THE POI VOCABULARY + MAP PINS (unchanged): pin 11=KEY, 35=CHEST, 34=iron-door;
   the POI icon list; the crypt-name grammar.

## THE OPEN LINK (unchanged, now the ONLY remaining path)

The fixture-slot WRITER (who sets app+0x134 etc. = the zone's object record ids) -
either the zone-stream deserializer (server-authoritative placement) or the client
structure gen. THEN: which POI types get chest records = the answer to "where chests
spawn". Verification options: (a) trace the writer in the receive path,
(b) CE live read of app+0x134/+0xc0 while standing at a chest,
(c) scan the real-traffic tapes (run-mitm/recordings) for chest-record ids in zone data.

## METHOD NOTES (for future rounds)

- ADJACENT RTTI THUNKS NAME THE LAMBDA: when a small function's neighbor returns a
  `lambda_N::RTTI_Type_Descriptor`, the group IS that lambda's methods - read the C++
  name before believing any behavioral identification (this killed the chest-interaction
  misread).
- Ghidra s_-labels embed the .rdata string VA; PTR_s_ labels embed the POINTER-SLOT VA
  (needs the extra qword hop).
- Key codes and slot indices can share values by coincidence (0x108/0x109) - never treat
  a literal as a cross-system id without the owning enum.
