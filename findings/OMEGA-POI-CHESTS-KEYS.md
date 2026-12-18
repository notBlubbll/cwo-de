# OMEGA POIs / KEYS / CHESTS — the decode (round 198, 2026-11-03)

User ask: "decompile all omega point of interests where keys and chests can spawn."
Corpus state: 7167/7167 real C (100%, round 197 final). All addresses below are static VAs
(cubeworld-avx2.dll, image base 0x180000000, build 3f902e96).

## 1. THE MISSION SYSTEM — FUN_18019aad0 (33,016 B, full\export-big.c L1-L8084)

The message-pair table (string pointers, entry stride 0x20) at 0x1804f3cc0-0x1804f3e40:

```
0x1804f3cc0 "CANNOT PLACE OR USE THIS HERE."
0x1804f3ce0 "YOU RECEIVED THE "     0x1804f3d00 "CRYPT KEY."
0x1804f3d20 "YOU RECEIVED THE "     0x1804f3d40 "TOWER KEY."
0x1804f3d60 "YOU RECEIVED A "      0x1804f3d80 "CHEST KEY."
0x1804f3da0 "AN ARTIFACT IS "      0x1804f3dc0 "MISSING."
0x1804f3de0 "THE CHEST IS "        0x1804f3e00 "LOCKED."
0x1804f3e20 "THE DOOR IS "         0x1804f3e40 "LOCKED."
```

The mission-type switch (FUN_18019aad0, cases in export-big.c):

| case | message built | anchor lines |
|---|---|---|
| 0xb, 0xc, 0xd | (other mission kinds) | L6874-6905 |
| **0xe** | "YOU RECEIVED THE **TOWER KEY**." / "YOU RECEIVED THE **CRYPT KEY**." | L6943-7019 |
| **0xf** | "YOU RECEIVED A **CHEST KEY**." | L7074-7085 |
| **0x10** | "THE **CHEST** IS LOCKED." / "THE **DOOR** IS LOCKED." (two sub-branches) | L7139-7215 |
| 0x14, 0x16, 0x17 | (other kinds) | L7234-7360 |
| **0x18** | "AN **ARTIFACT** IS MISSING." + "ONE PIECE OF A RELIC IS / PIECES OF A RELIC ARE" | L7396-7476 |
| 0x1b..0x1f, 0x20, 0x21, 0x22 | 0x20 = "CANNOT PLACE OR USE THIS HERE." | L7495-7939 |

FUN_18048ba90's record parser classifies the same id space (export-big.c L12377):
{4,6,9,0xd,0x11,0x15,0x1f}->class1; {7,8,0xe,0x13,0x20,0x21,0x22}->class3;
{0xf,0x14,0x16,0x18}->consumes+2; {0x10}->consumes+1; {0x12}->class4; {0x23}->consumes+4.

NOTE: the qwords at 0x1804f3c08-0x1804f3c30 are C++ RTTI thunks (incl. a
plasma::game::run lambda TypeDescriptor), NOT mission handlers.

## 2. THE QUEST OBJECTS — FUN_1801d2f40 (2,692 B, full\export-batch.c:152157)

Registers FIVE fixed quest-object sprite records (stride 0x640c0):
[0] sprites/gold-key.cub  [1] sprites/left-relic.cub  [2] sprites/right-relic.cub
[3] sprites/artifact.cub  [4] sprites/icon-silent-hand.cub
plus an instance id via allocator FUN_1800deaf0 (cap DAT_18071c7c0;
"instance ID OUT OF RANGE!!!!!") and DAT_1804f8170-78 (float pair) into +0x2595b0.

## 3. THE WORLD-OBJECT TABLE — FUN_1803942f0 (60,338 B, titan-1803942f0.c)

- Signature: `void FUN_1803942f0(uint *param_1, void *param_2)`; param_2 = the prefix
  "sprites" (0x73657469727073 set by caller FUN_180147080, export-stage3.c L38233).
- 327 registration calls: `FUN_180392ea0(base + id * 0x640c0, &name, 0)`,
  base = *(manager + 0x110e08); id = param_1[k] (manager u32 slots) — IDENTITY-MAPPED
  (slot k = id k), PROVEN by literal uses elsewhere (see §4).
- Names resolved exactly via Ghidra s_-label VA -> .rdata: see re\v021\world-object-table.txt
  (261/327 exact; the rest decoded from hex-immediate suffix chains).
- Key entries:
```
0x13  door.cub                0x2f  (door.cub variant)
0x107 big-iron-door.cub
0x108 CHEST-BASE02.cub        0x109 CHEST-TOP02.cub      <- the standard chest (2 parts)
0x10a ANCIENT-CHEST-BASE.cub  0x10b ANCIENT-CHEST-TOP.cub <- the ancient chest (2 parts)
0x111 altar.cub               0x113 magically-locked-book.cub
#50 sarcophagus.cub   #66-68 ambient-ancient-tablet-01..03
#72-77 ambient-ancient-statue/broken-statue/pedestal-01..02
#80-81 ambient-ancient-seal-slab-01..02
#82-87 ambient-crypt-gargoyle/tablet/sarcophagus/reliquary-01..02
#105-108 ambient-order-altar/dark-altar-01..02
#112-117 ambient-gravestone-01..03 + grave-stone1..3
#155-157 castle-shelf1..3     #170 zomos-statue.cub
#56  sprites/right-relic.cub (also in the 327!)
#229 inn-sign, #230-232 shop signs
```
- CAUTION: FUN_1803a8eb0's "chest" strings (0x8a light/gold/priest/druid-CHEST) are
  CHEST ARMOR item models, NOT treasure chests.

## 4. THE CHEST SYSTEM (client side) — the id constants as literals

- FUN_180117b60 (562 B, export-batch.c:82472): chest-struct init; slots [0x1c]=0x109 (top),
  [0x1d]=0x108 (base). Created by APP INIT (FUN_180147080) at app+0x9e4008 (L34348).
- FUN_1801185e0 (128 B) + FUN_180119d70 (3,749 B): chest-struct variants (same pair).
- FUN_18009e790 (12,153 B, export-stage2.c:23619): the big chest/object builder
  (callers FUN_1800a2960 / FUN_1800a2990).
- FUN_1802f7d80 (689 B, export-batch.c:280011): chest-part INTERACTION dispatch
  (caller FUN_1801a9c00): on base (0x108) a counter at +0x3217f increments, clamped to
  (span>>5)/3 where span = +0x32192..+0x32191 (the chest's item-list bounds);
  on top (0x109) the count clamps to >= 1.
- FUN_18011eea0 (740 B, export-batch.c:88350): "is ancient-chest-top (0x10b)" helper,
  used by 9 interaction functions (FUN_180118df0, FUN_18011b790, FUN_180121b50,
  FUN_180124210, FUN_1801268f0, FUN_18012bf00, FUN_1801fe220, FUN_180205cc0, FUN_18021d020).

## 5. THE POI TYPE VOCABULARY (map icons + names)

- MAP-PIN icon array @ 0x1804f8980 (stride 8): pin 9=locked, 10=unlocked, **11=KEY**,
  34=iron-door, **35=CHEST**, 63=lever (plus shops, death, camp, boss, relic, artifact,
  pouch, diary, ghost, undead, insect, slime, demon, monster, cultist...).
- POI site icons @ 0x1804f90d0+ (stride 8, 46 entries): village, castle, ancient-site,
  ancient-shrine, clearance, plateau, rock, riverbank, current, source, cave, tree,
  tower, watchtower, crypt, hill, pond, ruined-chapel, mausoleum, outpost, stone-circle,
  archive, roadside-inn, farmstead, lumber-hut, roadside-post, windmill ...
  @ 0x1804f9258+: gravesite, fort, ruined-fort, ogre, gnobold, gnoll, druids-of-mana,
  unholy-pact, cult-of-doom, order-of-the-light, silent-hand, flight-master,
  flight-point, forest-spirit, elite; @ 0x1804f9340+: mage-tower, player,
  gnoll-settlement...
- ALL-CAPS display names in .rdata: ANCIENT CHEST, CRYPT, CRYPT TABLET, RUINED FORT,
  FORTRESS RUINS, WATCHTOWER, GUARD TOWER, MAGE TOWER, GREAT TOWER, HIGH TOWER, DUNGEON,
  RUINED CHAPEL, CASTLE WINDOW, NO VILLAGES YET.
- The crypt-family POI NAME GRAMMAR @ 0x180519213:
  `{ASH|BLACK|DARK|DUSK|GREY|HOLLOW|IVORY|LAST|MOURN|NIGHT|PALE|SILENT|VEIL}{CRYPT|HALL|REST|SEPULCHRE|TOMB|VAULT}`
  = 12x6 = 72 names (e.g. PALE SEPULCHRE).

## 6. THE STRUCTURE DISPATCH + THE FIXTURE SLOTS (the "where")

- FUN_1800ad9d0 (the 88,809 B zone-mesh titan, titan-1800ad9d0.c) = THE STRUCTURE
  DISPATCH: **134 structure-type cases** (0xb..0xb4+, case map in the file).
- Both mesh builders read the app's FIXTURE SLOTS — u32 object-record ids with fallback:
```
uVar33 = *(uint*)(app + 0x718);  if (-1) uVar33 = *(uint*)(app + 0xc0);   # DEFAULT 0xc0
app+0x134, +0x138, +0x13c, +0x140, +0x3f4, +0x718 = specific object records
base = *(app + 0x443820);  record = base + id * 0x640c0;  mutex at +0x64068
```
- FUN_1800d8180 (17,039 B, export-stage3.c:18792) = the second mesh builder (same slots).
- FUN_1801d1e70 (1,681 B, export-batch.c:151621) = the record initializer
  (body memset 0x640c0, id = 0xffffffff, per-record fields incl. +0x64090=2, +0x640f0=1000).
- Fixture-slot WRITERS: not the app init (FUN_180147080 writes none); corpus-wide grep
  for `+0x134..0x718) = ` is dominated by unrelated structs; candidate: FUN_1800a9d70
  (2x 0x640c0 user, writes +0xc0). CONCLUSION: the per-POI fixture assignment is very
  likely set by the ZONE-INSTANCE DESERIALIZER (the streamed zone data) — consistent with
  mob spawning being server-authoritative (see MOB-SPAWN-BLOCKERS.md). VERIFY by tracing
  the writer of app+0x134 in the receive path, or read app+0x134/+0xc0 live via CE while
  standing at a known chest POI.

## 7. OPEN LINKS (next steps, in order)

1. The fixture-slot writer: trace writes to app+0x134/+0x13c/+0x718 in the zone-stream
   deserializer (receive-path consumers of FUN_1804d2330) OR a CE live read
   (app = RCX of update_frame; slots at +0xbc/+0xc0/+0x134/+0x138/+0x13c/+0x140/+0x3f4/+0x718).
2. The POI descriptor table @ 0x1804f9440+ (interleaved icons + object names + the
   widget vtables at 0x1804f9528+) — entry layout decode.
3. Map the 134 structure cases to POI names (the case -> POI-type id table).
4. THEN port: OmegaPoiTypes.h (mission ids + messages + object ids + pin ids) into
   delta; wire chest interaction per FUN_1802f7d80 semantics.
