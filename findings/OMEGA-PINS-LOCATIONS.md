# OMEGA MAP PINS + FULL LOCATION VOCABULARY (round 198c, 2026-11-03)

All entries PROVEN from cubeworld-avx2.dll .rdata/.data (exact VAs recorded in session log).

## THE MAP-PIN ARRAY (64 pins, exact, pointer array @ 0x1804f8980, stride 8; pin id = slot)

| id | icon | id | icon | id | icon | id | icon |
|---|---|---|---|---|---|---|---|
| 0 | inn | 16 | insect | 32 | right-arrow | 48 | pouch |
| 1 | item-shop | 17 | slime | 33 | dot | 49 | hourglass |
| 2 | weapon-shop | 18 | demon | 34 | **iron-door** | 50 | watch |
| 3 | armor-shop | 19 | monster | 35 | **CHEST** | 51 | diary |
| 4 | smithy | 20 | cultist | 36 | not | 52 | fork |
| 5 | carpenters-shop | 21 | boss | 37 | take | 53 | spoon |
| 6 | tailors-shop | 22 | relic-half-left | 38 | question | 54 | comb |
| 7 | death | 23 | relic-half-right | 39 | exclamation | 55 | vase |
| 8 | camp | 24 | relic-setting | 40 | find | 56 | heart |
| 9 | **locked** | 25 | relic-setting-left-complete | 41 | go | 57 | please |
| 10 | **unlocked** | 26 | relic-setting-right-complete | 42 | here | 58 | return |
| 11 | **KEY** | 27 | relic-full | 43 | scared | 59 | npc |
| 12 | bandit | 28 | artifact | 44 | angry | 60 | ok |
| 13 | ghost | 29 | artifact-socket | 45 | cry | 61 | gift |
| 14 | defeat | 30 | artifact-socket-activated | 46 | smile | 62 | talk |
| 15 | undead-enemy | 31 | reward | 47 | eye | 63 | **lever** |

Player-placed pins (ALL-CAPS names): YELLOW PIN, BLUE PIN, RED/ROTER PIN, GELBER PIN,
STAR PIN, HOUSE PIN, PLACE PIN, SWORD PIN.

## FULL LOCATION VOCABULARY (ALL-CAPS display names, German twins in parens = same object)

ANCIENT/DUNGEON: ANCIENT CITY (ALTE STADT), DUNGEON, CRYPT, MAUSOLEUM, UNDERGROUND VAULT,
DEEP HALLS (TIEFE HALLEN), LOST TEMPLE (VERLORENER TEMPEL), ANCIENT SITE, ANCIENT SHRINE
(ALTER SCHREIN), ANCIENT PEDESTAL (ALTER SOCKEL), ANCIENT SEAL (ALTES SIEGEL), ANCIENT
TABLET (ALTE TAFEL), ANCIENT RELIEF (ALTES RELIEF), ANCIENT CHEST, ANCIENT TREE (URALTER
BAUM), BIG TREE (GROSSER BAUM), OLD ARCHIVE (ALTES ARCHIV), RUINED ARCHIVE (VERFALLENES
ARCHIV), HALL OF RECORDS (HALLE DER CHRONIKEN), BROKEN ANCIENT STATUE (ZERBROCHENE ALTE
STATUE), MOURNING STATUE, WEATHERED PLAQUE (VERWITTERTE PLAKETTE), BURIAL HOUSE,
ORDER MEMORIAL, ORDER ALTAR, DARK ALTAR (DUNKLER ALTAR), ORDER LECTERN, CULT IDOL, CULT
TOME, NECROMANCER FOLIO, OPEN FOLIO (OFFENER FOLIANT), MEMORY STONE, OFFERING STONE,
WARD STONE, DRUID RUNESTONE, LEY STONE, ZOMOS STATUE, CROWN OF ZOMOS, DEMON PORTAL,
HELL DEMON, TORTURE RACK.
CRYPT NAME GRAMMAR: {ASH|BLACK|DARK|DUSK|GREY|HOLLOW|IVORY|LAST|MOURN|NIGHT|PALE|SILENT|VEIL}
{CRYPT|HALL|REST|SEPULCHRE|TOMB|VAULT} = 72 generated crypt names.

MILITARY: CASTLE, CASTLE WINDOW, CASTLE SHELF 1-3, FORT, RUINED FORT (VERFALLENES FORT),
FORTRESS RUINS, RUINED BASTION (VERFALLENE BASTION), RUINED CHAPEL (OLD CHAPEL), TOWER,
WATCHTOWER, MAGE TOWER, GUARD TOWER, HIGH TOWER, GREAT TOWER (GROSSER TURM), IRON DOOR,
WOODEN DOOR, BIG IRON DOOR, GUARD POST, BORDER POST, ROADSIDE POST, OUTPOST, RUINEN (RUINS).

SETTLEMENTS: VILLAGE ("NO VILLAGES YET"), CAMP SITE/CAMP, INN, ROADSIDE INN, FOREST HUT,
LUMBER HUT, FARMSTEAD, WINDMILL, GRAIN MILL, SPINNING WHEEL, SMITHY, CARPENTERS/TAILORS/
ARMOR/WEAPON/ITEM SHOPS, ARMOR/WEAPON/ITEM VENDOR, GNOLL SETTLEMENT, CUSTOMIZATION
WORKBENCH, SAW/IRON/WOODEN BENCH, KNOWLEDGE JOURNAL, TREE CARVING, STREET LIGHT.

NATURE: PLATEAU, HILL, POND, ROCK, RIVERBANK/RIVER SHORE, DEEP CURRENT (TIEFENSTROEMUNG),
SOURCE, CAVE, TREE, RING OF STONES (RING AUS STEINEN)/STONE-CIRCLE, SNOWY/SHADOW/DARK
FOREST, FOREST CLEARING, GOLDEN PLAINS (GOLDENE EBENE), GREEN ISLAND (GRUENE INSEL),
TROPICAL ISLAND (TROPISCHE INSEL), RUBY/SILVER/IRON/SAPPHIRE/DIAMOND/GOLD/EMERALD DEPOSIT.

## KEY/CHEST-RELEVANT EVIDENCE PER LOCATION FAMILY
- pin 11 KEY / 35 CHEST / 34 iron-door / 9-10 locked-unlocked / 63 lever: chests, keys and
  locked doors appear as discoverable map objects
- TOWER KEY mission -> the tower family (mage/guard/high/great/watchtower)
- CRYPT KEY mission -> the crypt family (+ the 72-name grammar)
- CHEST KEY / THE CHEST IS LOCKED -> chests in general POI interiors (castle shelves/windows,
  archives, halls)
- THE DOOR IS LOCKED -> iron/big-iron/wooden doors (castles, dungeons, vaults)
- ANCIENT CHEST sprite pair -> ancient-site/shrine/city family
- artifact/relic missions -> ancient sites + order/dark altars (pins 22-30)
