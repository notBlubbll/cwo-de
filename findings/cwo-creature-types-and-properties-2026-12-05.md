# cwo-creature-types-and-properties — FINAL checkpoint: classification, property tables, behaviour classes, interaction surface (2026-12-05, session 2 complete)

**Binary:** `C:\Users\User\Desktop\EXPERIMENTS\CWO\game-lib\releases\c5c08b24fcc63a692445e9623a882440ca13b6da9241eeea74af5aed95f5c8f2\cubeworld-avx2.dll`, SHA256 `574fe21baa2bce757832de126ed57941c45433ee96fced25ee6d7023b75c8f17`, image base `0x180000000`. Offsets: `.text` file offset = RVA − 0xC00; `.rdata` = RVA − 0x1400 (re-confirmed via pefile this session: `.text` VA=0x1000 FO=0x400; `.rdata` VA=0x4F4000 FO=0x4F2C00; `.data` VA=0x586000 FO=0x584A00).
**Status:** classification (203 names), mount/pet-eligibility predicate, preferred-food table, "primary" verdict, behaviour-class consolidation and the player-interaction surface are documented below. Everything is offline analysis of this exact PE (string sweeps, pefile/struct table walks, byte-level instruction decode, E8-caller scans) plus cited prior verified findings; anything not binary-verified is marked **UNCONFIRMED**.

## Reading notes from the four springboard files (session 1)

### CREATURE-AUDIT.md (delta races vs official set)
- Delta's race enum has 319 ids; official `-body families` = **111**; matched 130; 189 delta-only; 5 official-only (forest-spirit, parrot-blue, pirate-boss, pony, skull-horse, squid — note the file lists 6 line items but header says 5).
- Delta-only ids are the project's own model naming (cow, sheep, cat...); many are NON-creature entities: ore deposits (131-139), chests (181-184), gates/levers/walls (234-251), mana machinery (239-241), footprints (282-284), statues (300-301). Any "creature types" doc must separate real creatures from world objects that share the actor system.
- Delta office families include prefix variants (alpha-dog, elephant-baby, golem-ember...).

### official-creature-families.txt
- 111 kebab-case family names (the official body-family list): alpaca, alpaca-brown, alpha-dog, angel, antelope, anubis, bat, beaver, biter, blue-turtle, bunny, camel, cat, chicken, collie, cow, crawler, crocodile, crow, cyclops, dark-cultist, dark-jester, demon-marauder, desertrunner, djinn, duckbill, elephant, elephant-baby, flamingo, fly, forest-spirit, frog, giraffe, gnoll, golem, golem-ember, golem-snow, halfdemon, hell-demon, horus, hyena, iceling, imp, insect-guard, insectoid, jester, koala, lava-turtle, leafrunner, lich, lion, makake, mammoth, mammoth-baby, mana-deer, mantis, mermaid, merman, midge, minotaur, mole, monkey, monstrosity, moose, mosquito, necromancer, ostrich, panther, parrot, parrot-blue, peacock, penguin, pig, pirate-boss, plainrunner, plant-creature, polar-gnoll, pony, porcupine, raccoon, rhino, savage-dog, scottish-terrier, seagull, seeker, sheep, shepherd-dog, silver-lion, skeleton, skeleton-dog, skeleton-knight, skull-bull, skull-horse, snow-gnobold, snow-leopard, snow-lion, snowrunner, sorcerer, spectrino, squid, squirrel, toucan, treant, turtle, warthog, werewolf, wizard, wolf, yeti, zebra, zombie.

### cwo-behavior-modes-and-viewer-states-2026-12-05.md (REUSE)
- **Model table:** 203 entries, table RVA `0x5157E8`, ids `0x00..0xCA`. Decoded via the second `lea` of the `cmp cl,1; cmove` pair. Names recovered (session 1 samples): `0x11 GREEN SLIME`, `0x15 HEDGEHOG`, `0x18 BAT`, `0x26 SKELETON`, `0x33 CAT`, `0x37 SHEEP`, `0x5C SORCERER` *(CORRECTED below — 0x5C is KOALA)*, `0x62 VAMPIRE`, `0x69 LEMON BEETLE`, `0x7F BLUE FISH`…`0x88 BLOW FISH`, `0xB5 DARK CULTIST`, `0xB8 NECROMANCER`, `0xC7 ANGEL`.
- **Behaviour-mode dispatch:** dispatcher `0x37B76B`, `cmp al,0xc; ja default`, jump table base RVA `0x528074`, 13 signed dwords, offsets relative to TABLE base. Mode NAMES UNCONFIRMED (no binary strings for the 13 modes).
- **Actor fields:** `+0x24` = model id, `+0x20` = type, `+0xA8` = skill/pose u16, `+0x11ACC` = requested mode, `+0x98` flags, `+0xD4` = life, `+0x80` = height/radius.

### cwo-cgen-species-writes-port-2026-12-04.md (REUSE)
- `FUN_180140e60` (RVA `0x140E60`) builds the 252-byte paint record. **138/138 handlers byte-exact, 17,864/17,864 records (203 species × 88 seeds), 0 mismatches.** PAINT data (colour/scale/part placement) — NOT behaviour/element/aggro/speed.
- Species ids are the SAME 0..202 range as the model table (`0xc6 < species-4` range check). Handler-sharing e.g. Troll 25 == Dark Troll 202 share `0x180141234`; fish 127-128 share `0x1801417a4`.
- Species 0-7 (Elf, Human, Dwarf, Goblin + F) take the default path.

## CORRECTIONS to earlier notes (session 2, binary-verified)

1. **`0x5C SORCERER` was WRONG.** Model id `0x5C` (92) = **KOALA** (single-language case, bytes `48 8D 05 98 88 32 00 C3` at case `0x21A94C`). SORCERER is id `0x94` (148, `ZAUBERER/SORCERER`); WIZARD is id `0x3C` (60, `ZAUBERER/WIZARD`). Validation this session: 18/18 anchor ids resolve to expected English names (§ Name table).
2. The mount/pet-eligibility table at `0x5151E0` and the food table at `0x519610` are **not indexed by raw model id**: both consumers work in a `model − 17` window (mount predicate proven by byte decode; food table proven by triple cross-check § Food table). An early read in this session labelling slots as raw ids was wrong; `025-native-pet-slots.md`'s example set (17..20, 40, 41, 43, 44, 46..57) is reproduced exactly by the corrected mapping.

## Classification — full 203-model name table (decoded this session)

**Mechanism.** Table `0x5157E8` = 203 little-endian signed dwords, `target = 0x5157E8 + disp`, pointing into the model-name switch centered at `0x21A7A0`. Two case-block shapes:
- Paired-language (majority): `80 F9 01` (`cmp cl,1`) · `lea rcx,[strA]` · `lea rax,[strB]` · `48 0F 44 C1` (`cmove rax,rcx`) · `C3`. cl==1 → strA (**German**), else strB (**English**) — verified on all 15 two-language anchors (e.g. id 0x11: `GRUENER SLIME`/`GREEN SLIME`). Which runtime value of cl occurs per locale is UNCONFIRMED (caller not traced).
- Single-language: `lea rax,[str]; ret` (e.g. id 0x10 ZOMBIE at case `0x21A96A`, id 0x5C KOALA).
Case blocks are NOT ordered by id (id 0x5C's case sits at `0x21A94C`, before id 0x10's `0x21A96A`). Extraction: instruction-stream walk from each case target consuming lea-rip(7B)/cmp/cmove, resolving RIP-relative strings; validated 18/18 against anchors `{16 ZOMBIE, 17 GREEN SLIME, 21 HEDGEHOG, 24 BAT, 26 OGRE, 38 SKELETON, 51 CAT, 55 SHEEP, 60 WIZARD, 92 KOALA, 98 VAMPIRE, 105 LEMON BEETLE, 127 BLUE FISH, 136 BLOW FISH, 148 SORCERER, 181 DARK CULTIST, 184 NECROMANCER, 199 ANGEL}`.

**Full table** (hex id | binary string(s); German first when a pair, English second; single string = identical/only locale string):

```
00 ELF | 01 ELF | 02 MENSCH,HUMAN | 03 MENSCH,HUMAN | 04 ZWERG,DWARF | 05 ZWERG,DWARF
06 GOBLIN | 07 GOBLIN | 08 ECHSENMENSCH,LIZARDMAN | 09 ECHSENMENSCH,LIZARDMAN
0A UNTOTER,UNDEAD | 0B UNTOTER,UNDEAD | 0C FROSCHMENSCH,FROGMAN | 0D FROSCHMENSCH,FROGMAN
0E ORK,ORC | 0F ORK,ORC | 10 ZOMBIE | 11 GRUENER SLIME,GREEN SLIME | 12 BLAUER SLIME,BLUE SLIME
13 PINKER SLIME,PINK SLIME | 14 GELBER SLIME,YELLOW SLIME | 15 IGEL,HEDGEHOG | 16 HORNET
17 KRABBE,CRAB | 18 FLEDERMAUS,BAT | 19 TROLL | 1A OGER,OGRE | 1B BUSCH,BUSH
1C SCHNEEBUSCH,SNOW BUSH | 1D EISENVORKOMMEN,IRON DEPOSIT | 1E SILBERVORKOMMEN,SILVER DEPOSIT
1F GOLDVORKOMMEN,GOLD DEPOSIT | 20 SMARAGDVORKOMMEN,EMERALD DEPOSIT | 21 SAPHIRVORKOMMEN,SAPPHIRE DEPOSIT
22 RUBINVORKOMMEN,RUBY DEPOSIT | 23 DIAMANTVORKOMMEN,DIAMOND DEPOSIT | 24 WASSERBLASE,WATER BUBBLE
25 MAULWURF,MOLE | 26 SKELETT,SKELETON | 27 ALTER MANN,OLD MAN | 28 COLLIE
29 SCHAEFERHUND,SHEPHERD DOG | 2A SCHAEDELBULLE,SKULL BULL | 2B ALPAKA,ALPACA | 2C BRAUNES ALPAKA,BROWN ALPACA
2D EI,EGG | 2E SCHILDKROETE,TURTLE | 2F TERRIER | 30 SCOTTISH TERRIER | 31 WOLF | 32 PANTHER
33 KATZE,CAT | 34 BRAUNE KATZE,BROWN CAT | 35 WEISSE KATZE,WHITE CAT | 36 SCHWEIN,PIG
37 SCHAF,SHEEP | 38 HASE,BUNNY | 39 STACHELSCHWEIN,PORCUPINE | 3A SCHRECKEN,FRIGHTENER
3B SANDHORROR,SAND HORROR | 3C ZAUBERER,WIZARD | 3D STEINLING,ROCKLING | 3E GNOLL
3F POLAR-GNOLL,POLAR GNOLL | 40 AFFE,MONKEY | 41 GNOBOLD | 42 INSEKTOID,INSECTOID
43 INSEKTENWACHE,INSECT GUARD | 44 KRAEHE,CROW | 45 HUHN,CHICKEN | 46 MOEWE,SEAGULL
47 PAPAGEI,PARROT | 48 FLIEGE,FLY | 49 MUECKE,MIDGE | 4A MUECKE,MOSQUITO
4B EBENENLAEUFER,PLAIN RUNNER | 4C BLATTLAEUFER,LEAF RUNNER | 4D SCHNEELAEUFER,SNOW RUNNER
4E WUESTENLAEUFER,DESERT RUNNER | 4F PFAU,PEACOCK | 50 FROSCH,FROG | 51 SCHNABELTIER,DUCKBILL
52 KROKODIL,CROCODILE | 53 ANUBIS | 54 HORUS | 55 GAUKLER,JESTER | 56 SPECTRINO | 57 DSCHINN,DJINN
58 MINOTAUR | 59 KOBOLD,IMP | 5A TINTENFISCH,SQUID | 5B BEISSER,BITER | 5C KOALA
5D EICHHORN,SQUIRREL | 5E WASCHBAER,RACCOON | 5F EULE,OWL | 60 PINGUIN,PENGUIN
61 WERWOLF,WEREWOLF | 62 VAMPIR,VAMPIRE | 63 PONY | 64 KAMEL,CAMEL | 65 KUH,COW
66 RINDENKAEFER,BARK BEETLE | 67 FEUERKAEFER,FIRE BEETLE | 68 RUESSELKAEFER,SNOUT BEETLE
69 ZITRONENKAEFER,LEMON BEETLE | 6A HOELLENDAEMON,HELL DEMON | 6B GOLEM | 6C GLUTGOLEM,EMBER GOLEM
6D SCHNEEGOLEM,SNOW GOLEM | 6E YETI | 6F ZYKLOP,CYCLOPS | 70 MAMMUT,MAMMOTH | 71 LICH
72 SCHNEEBEERENBUSCH,SNOW BERRY BUSH | 73 BAUMWOLLPFLANZE,COTTON PLANT | 74 GESTRUEPP,SCRUB
75 SPINNWEBENGESTRUEPP,COBWEB SCRUB | 76 FEUERGESTRUEPP,FIRE SCRUB | 77 GINSENG | 78 KAKTUS,CACTUS
79 DORNBAUM,THORN TREE | 7A VOGELSCHEUCHE,SCARE CROW | 7B ZIEL,AIM | 7C ATTRAPPE,DUMMY
7D VASE | 7E BOMBE,BOMB | 7F BLAUER FISCH,BLUE FISH | 80 GELBER FISCH,YELLOW FISH
81 SEEPFERDCHEN,SEAHORSE | 82 MEERJUNGFRAU,MERMAID | 83 MEERMANN,MERMAN | 84 HAI,SHARK
85 LATERNENFISCH,LANTERN FISH | 86 MAULFISCH,MAW FISH | 87 PIRANHA | 88 KUGELFISCH,BLOW FISH
89 BIBER,BEAVER | 8A ELCH,MOOSE | 8B ZEBRA | 8C ELEFANT,ELEPHANT | 8D EISLING,ICELING
8E NASHORN,RHINO | 8F STRAUSS,OSTRICH | 90 LOEWE,LION | 91 LOEWIN,LIONESS
92 SKELETTRITTER,SKELETON KNIGHT | 93 SKELETTPFERD,SKELETON HORSE | 94 ZAUBERER,SORCERER
95 HYAENE,HYENA | 96 GIRAFFE | 97 WARZENSCHWEIN,WARTHOG | 98 ANTILOPE,ANTELOPE | 99 MAKAKE
9A SKELETTHUND,SKELETON DOG | 9B LAVASCHILDKROETE,LAVA TURTLE | 9C MANTIS
9D PFLANZENKREATURE,PLANT CREATURE | 9E RETTICHKREATURE,RADISH CREATURE | 9F RETTICHSPROSS,RADISH CREATURE SPROUT
A0 PFLANZENSPROSS,PLANT CREATURE SPROUT | A1 ZWIEBELING,ONIONLING | A2 WUESTENZWIEBELING,DESERT ONIONLING
A3 SUCHER,SEEKER | A4 BABYELEFANT,BABY ELEPHANT | A5 BABYMAMMUT,BABY MAMMOTH
A6 PIRAT,PIRATE | A7 PIRATIN,PIRATE | A8 PIRATENKAPITAEN,PIRATE CAPTAIN | A9 FLAMINGO
AA TUKAN,TOUCAN | AB SILBERLOEWE,SILVER LION | AC BLAUE SCHILDKROETE,BLUE TURTLE
AD SCHNEE-GNOBOLD,SNOW GNOBOLD | AE WILDER HUND,SAVAGE DOG | AF SCHNEELOEWE,SNOW LION
B0 SCHNEELOEWIN,SNOW LIONESS | B1 SCHNEELEOPARD,SNOW LEOPARD | B2 ALPHAHUND,ALPHA DOG
B3 FLIEGENDES AUGE,FLYING EYE | B4 DAEMONENMARODEUR,DEMON MARAUDER | B5 DUNKLER KULTIST,DARK CULTIST
B6 DUNKLE KULTISTIN,DARK CULTIST | B7 KRIECHER,CRAWLER | B8 NEKROMANT,NECROMANCER
B9 BAUMHIRTE,TREANT | BA GEIST,WRAITH | BB MANAHIRSCH,MANA DEER | BC CHILING
BD CHILING SPROSS,CHILING SPROUT | BE HABANERO | BF BLUETENLING,BLOOMLING | C0 RAUPE,CATERPILLAR
C1 ERDRAUPE,EARTH CATERPILLAR | C2 SCHNECKE,SNAIL | C3 DUNKLER GAUKLER,DARK JESTER
C4 GEMEINER PILZ,MEAN MUSHROOM | C5 MONSTROSITAET,MONSTROSITY | C6 DAEMONENPORTAL,DEMON PORTAL
C7 ENGEL,ANGEL | C8 WALDGEIST,FOREST SPIRIT | C9 DEMONIC IDOL | CA DUNKLER TROLL,DARK TROLL
```

Structure notes:
- Ids `0x00–0x0F` are the 8 playable-race pairs (ELF, HUMAN/MENSCH, DWARF/ZWERG, GOBLIN, LIZARDMAN/ECHSENMENSCH, UNDEAD/UNTOTER, FROGMAN/FROSCHMENSCH, ORC/ORK), two ids each (pair axis = sex/variant, UNCONFIRMED which).
- Ids `0x49`/`0x4A` share German `MUECKE` but differ in English (MIDGE / MOSQUITO); `0xA6`/`0xA7` PIRAT/PIRATIN both gloss PIRATE; `0xB5`/`0xB6` DARK CULTIST male/female.
- **Body-family relation:** the 111 official families are an asset-pipeline grouping; the binary carries per-MODEL names only — no family table exists in the DLL. Family↔model correspondence is inferable by name (alpaca↔2B/2C, alpha-dog↔B2, …) but **UNCONFIRMED as a binary relation**.
- **Non-creature actors share the same 203-id space:** races 00–0F, ore deposits 1D–23, WATER BUBBLE 24, EGG 2D, plants/bushes 1B–1C + 72–79 + 9D–A2 + BC–BF + C4, objects 7A–7E (SCARE CROW, AIM, DUMMY, VASE, BOMB), DEMON PORTAL C6, DEMONIC IDOL C9, FRIGHTENER 3A, SAND HORROR 3B, MEAN MUSHROOM C4. Matches CREATURE-AUDIT's warning to separate creatures from world objects.

## Mount / pet-eligibility predicate (byte-decoded this session)

**Function `0x2002D0`** (leaf, arg in ecx; sole lea reference to the table is its own at `0x2002DD`):

```
0x2002D0: 83 C1 EF                add ecx, -17            ; slot = model - 17
0x2002D3: 81 F9 B1 00 00 00       cmp ecx, 0B1h           ; slot > 177 ?
0x2002D9: 77 13                   ja  0x2002EE            ; out of range -> FALSE
0x2002DB: B0 01                   mov al, 1               ; tentatively TRUE
0x2002DD: 48 8D 15 FC 4E 31 00    lea rdx, [rip+0x314EFC] ; -> table 0x5151E0
0x2002E4: 48 63 0C 8A             movsxd rcx, [rdx+rcx*4]
0x2002E8: 48 01 D1                add rcx, rdx            ; target = tablebase + entry
0x2002EB: FF E1                   jmp rcx                 ; tail-jump thunk
0x2002ED: C3                      ret                     ; TRUE landing (al=1 preserved)
0x2002EE: 31 C0 C3                xor eax,eax; ret        ; FALSE
```

**Table `0x5151E0`** (`.rdata`, file off `0x513DE0`): 203 signed dwords rel-to-table-base; live targets in the reachable window: `0x2002ED` (TRUE, 49 slots) / `0x2002EE` (FALSE, 129 slots). Slots 178–202 hold 25 special targets (`0x2087AC`, `0x208959`, `0x208862`, `0x208908`, `0x208853`, `0x21A0DA`×3, `0x21A3xx–0x21A4xx` cluster) but are **unreachable through this function** (range gate caps slot at 177 = model 194); reuse elsewhere UNCONFIRMED.

**Eligible set (49 models, = slot+17):** `17,18,19,20` (GREEN/BLUE/PINK/YELLOW SLIME), `40,41` (COLLIE, SHEPHERD DOG), `43,44` (ALPACA, BROWN ALPACA), `46..57` (TURTLE, TERRIER, SCOTTISH TERRIER, WOLF, PANTHER, CAT, BROWN CAT, WHITE CAT, PIG, SHEEP, BUNNY, PORCUPINE), `75..79` (COBWEB SCRUB, FIRE SCRUB, GINSENG, CACTUS, THORN TREE), `81,82` (SEAHORSE, MERMAID), `99..105` (PONY, CAMEL, COW, BARK BEETLE, FIRE BEETLE, SNOUT BEETLE, LEMON BEETLE), `139` (ZEBRA), `144,145` (LION, LIONESS), `147` (WARTHOG), `154` (SKELETON DOG), `164,165` (BABY ELEPHANT, BABY MAMMOTH), `169..172` (FLAMINGO, TOUCAN, SILVER LION, BLUE TURTLE), `185` (TREANT), `192,193,194` (CATERPILLAR, EARTH CATERPILLAR, SNAIL).
Models `<17` or `>194` are **never** eligible — includes all race pairs (0–0F), ZOMBIE (10), ANGEL (C7=199).

**Callers (E8 scan of full `.text`, 9 sites):** `0x15C493` (adjacent to pet-HUD region `0x15BDF8`/`0x15C368..0x15C40B` in `025-native-pet-slots.md`), **`0x18CD44` — inside the mount gate `0x18CCC4..0x18CDBA` verified there** ("requires … rideable model"), `0x3788A6`, `0x37A693`, `0x37ABD3`, `0x380BD8`, `0x381642` (AI/mode-handler region `0x378xxx–0x381xxx`), `0x497670`, `0x497BD2`. Per-caller semantics beyond `0x18CD44` UNCONFIRMED.

**Semantic caveat:** `025-native-pet-slots.md` labels this gate "rideable model" for mounting an owned type-4 pet. Low-range members fit perfectly; the set also contains oddities (75–79 scrubs/ginseng/cactus/thorn-tree, 154 SKELETON DOG, 185 TREANT, 192–194 caterpillars/snail). Either 0.2.5 genuinely allows those, or the predicate gates a broader interaction class than "rideable". Table bytes + the `0x18CD44` mount-path link are binary fact; intended label for anomalous members **UNCONFIRMED** — next step: decompile `0x18CD44`/`0x15C493` context.

## Per-model preferred food / bait table `0x519610` (decoded this session)

**Mechanism.** Same rel-dword case-dispatch shape as the name table: entries are signed dwords, `case = 0x519610 + disp`, case blocks cluster at `0x2B97A5–0x2B9C21` and resolve to German/English food-name pairs via the same lea/cmove pattern.

**Indexing = model − 17** (same window as the mount predicate). Evidence (three independent cross-checks):
1. Entries `[0..3]` = GREEN/BLUE/PINK/YELLOW JELLY — exact color match to slime models `17..20` (=`0x11..0x14`) at slot+17. Direct indexing would put jellies at `[17..20]`, which are PINEAPPLE filler instead.
2. Entry `[39]` = KAROTTE/CARROT → model `56` = HASE/BUNNY (carrot↔bunny).
3. Entry `[20]` = SCHOKO-DONUT/CHOCOLATE DONUT (case `0x2B9A01`) → model `37` = MAULWURF/MOLE. Independently: `025-native-pet-slots.md:10` records captured bait row `(95,37)` = CHOCOLATE DONUT via `0x2B9A0B` (inside this same case block) and third-party `pet-food-labels.zip mod.json` labeling `(95,37)` **"TAMES MOLE"** — mole=model 37, entry 37−17=20=donut. Chain closes.

**Consumer chain (partially verified).** Bytes at `0x2C1E37`: `83 F8 5F` (`cmp eax,0x5F` = BAIT kind 95) → on match, `0x2C1E56: 41 8B 56 04` (`mov edx,[r14+4]` — the bag row's word 1, the seed/subtype word) → `0x2C1E5E: E8 0C 79 FF FF` `call 0x2B976F` (food-name dispatcher immediately below the case blocks). The non-95 branch loads item-name pointers from `0x51A480` (`lea rcx,[rip+0x258637]` at `0x2C1E42`, `shl rax,4` stride-16/kind — matches `025-native-pet-slots.md:10` "English/German name pointers at `0x51A480+16*kind`"). The `−17` adjustment inside `0x2B976F` itself is **UNCONFIRMED** (one Ghidra run would settle it); the indexing conclusion rests on the three cross-checks above.

**Content.** Distinctive preferences (entry → model = entry+17): `[0..3]` slimes→colored JELLIES · `[4]` 21 HEDGEHOG→PINEAPPLE · `[5]` 22 HORNET→POPCORN · `[6]` 23 CRAB→STRAWBERRY COCKTAIL · `[7]` 24 BAT→MANGO JUICE · `[20]` 37 MOLE→CHOCOLATE DONUT · `[23]` 40 COLLIE→BUBBLE GUM · `[26]` 43 ALPACA→VANILLA CUPCAKE · `[27]` 44 BROWN ALPACA→CHOCOLATE CUPCAKE · `[29]` 46 TURTLE→CINNAMON ROLL · `[30]` 47 TERRIER→WAFFLE · `[31]` 48 SCOTTISH TERRIER→CROISSANT · `[34]` 51 CAT→CANDY · `[37]` 54 PIG→PUMPKIN MASH · `[38]` 55 SHEEP→COTTON CANDY · `[39]` 56 BUNNY→CARROT · `[40]` 57 PORCUPINE→BLACKBERRY MARMELADE · `[47]` 64 CAMEL→BANANA SPLIT · `[52..62]` 69..79 (MIDGE..FLY area: CEREAL BAR, SALTED CARAMEL, GINGER TARTLET, FRUIT BASKET, MELON ICE CREAM, BLOOD ORANGE JUICE, MILK/MINT/WHITE/CARAMEL CHOCOLATE BAR, CHOCOLATE COOKIE) · `[64]` 81 SEAHORSE→SUGAR CANDY · `[65]` 82 MERMAID→APPLE RING · `[73]` 90 LION→WATER ICE · `[74]` 91 LIONESS→PANCAKES · `[75]` 92 SKELETON KNIGHT→EUCALYPTUS CANDY · `[76]` 93 SKELETON HORSE→STRAWBERRY CAKE · `[77]` 94 SORCERER→CHOCOLATE CAKE · `[78]` 95 HYENA→LOLLIPOP · `[79]` 96 GIRAFFE→SOFT ICE · `[82]` 99 PONY→CANDIED APPLE · `[83]` 100 CAMEL??→DATE COOKIE *(note: 100=KAMEL per name table; entry math says model 100)* · `[85]` 102 BARK BEETLE→BREAD · `[86]` 103 FIRE BEETLE→CURRY · `[87]` 104 SNOUT BEETLE→LOLLY · `[88]` 105 LEMON BEETLE→LEMON TART · `[120]` 137 BEAVER→BUCKHORN · `[134]` 151 WARTHOG→BANANA MASH · `[142]` 159 RADISH SPRout→MINERAL WATER · `[143]` 160 PLANT SPRout→SPRING WATER · `[147]` 164 BABY ELEPHANT→PEANUT · `[148]` 165 BABY MAMMOTH→CHOCOLATE ICE CREAM · `[152]` 169 FLAMINGO→RASPBERRY JUICE · `[175]` 192 CATERPILLAR→MIXED SALAD · `[176]` 193 EARTH CATERPILLAR→RADICCHIO SALAD · `[177]` 194 SNAIL→CABBAGE ROLLS. **Everything else in `[0..177]` defaults to ANANAS/PINEAPPLE** (case `0x2B9AED`, ~120 entries) — pineapple is the fallback food.
Entries `[178..185]` (models 195–202, past the mount-gate range) still hit name-like cases (`[182]` CINNAMON ROLL, `[183]` BLUE JELLY, `[185]` CANDIED APPLE; others unresolved by the walker); `[186..189]` point outside `.text`; `[190+]` point into `0x2C0CF7–0x2CBDBE` code that is not food-name cases — the table's meaningful extent ends at 177 (=model 194), matching the mount gate's window. Semantics of the tail UNCONFIRMED.

**What this is / isn't:** it is a per-model **food-name preference table** used when displaying/handling BAIT (kind 95). Whether feeding the listed food is the *mechanical* taming condition, or merely its UI expression, is **UNCONFIRMED** (no capture contained a positive tame transaction — `025-native-pet-slots.md:23`: "49 writes of BAIT 95, no bag kind 94 … No positive tame/recall transaction can be reconstructed"). Models `<17` have no food entry (negative slot) → races/zombies etc. are outside the feed system entirely.

## "primary" concept — verdict: ABSENT for creatures

Full ASCII string sweep of the PE (28,075 printable runs ≥5 chars) for `primary` (case-insensitive): **6 hits, none creature-related** — `0x54419D/0x5441F9/0x544241` DirectSound "primary buffer", `0x546606` "(not connected; using primary)" (audio device), `0x548125`/`0x548DCC` launcher monitor position. UTF-16LE sweep: **0 hits**. Related but distinct usages not to confuse with a creature property: `025-native-pet-slots.md:12` "`0x110=primary/alternate input byte`" (input modality) and the analyst phrase "primary skill" in `025-live-final-slime-gallery.md:9` (M1 attack = skill 6) — neither is a binary string nor a per-creature attribute. **Plainly: the 0.2.5 client binary has no "primary" creature type/property/concept.**

## Per-creature property tables — full .rdata sweep results (session 2)

Scans over the whole image: (a) byte-runs length 200–208 with values ≤0x0C/≤4/≤1; (b) 203-consecutive-dword arrays with code-range values; (c) ≥150-entry dword/qword string-pointer runs; (d) targeted dumps of every candidate. Results:
- **Found & decoded (complete inventory of per-model client tables):** name table `0x5157E8` (§ above), mount/pet table `0x5151E0` (§ above), food/bait table `0x519610` (§ above), paint/species handler corpus `FUN_180140e60` (session-1 finding — colour/scale/part placement only).
- **String-pointer runs ≥150:** 7 qword runs (counts 340×5, 226×1 at file offs `0x516D20, 0x5186C0, 0x519080, 0x51ACE0, 0x51D088, 0x51FDB0, 0x520C78`) — none 203-wide → not per-model. Zero dword runs in the string zone. Label/name pointer tables (`0x517B50` vendor/class labels — qword EN/DE-style pairs `0x8053F9ED/0x80541B84/0x80542809/0x8053FE1D/0x80537ECB…`; `0x51A480` item names stride-16/kind) are per-item/per-class, not per-creature-stat.
- **Near-misses, not creature-indexed:** `0x512B74` — 51 u32 entries (values 0–7, first 4 zero), meaning UNCONFIRMED; `0x51425C` — 100 bytes, single nonzero (=1), reserved/padding.
- **Therefore NO client-side per-species table exists for:** element/damage type, aggression, speed, size class, rarity, loot/drops, spawn positions, hostile/passive class. String sweep corroborates: `hostile` 0 hits, `passive` 0, `aggro` 0, `follow` 0, `loot` 0, `rarity` 0, `element` 0, `feed` 0, `spawn` 0 (creature sense), `tame` 1 hit (`sounds/tamers-whistle.wav` only), `pet` 13 hits (UI strings: `Call Pet`, `Pet health`, `Pet damage`, `CALL_PET`, `PET TAMING`, `icon-petH`, `icon-pets.cub`, `pet-whistle.cub`, `sprites/button-call-pet.cub`, "Strengthen the bond with your pet.", "Ride your pet across the land.", equipment legend `... foot pet.` at `0x549257`).
- Where these properties live instead: **type/mode/target arrive on the wire** (server-chosen; `+0x20` type, `+0x11ACC` mode, designated target `+0x11AD0..DA` — `025-native-mob-ai-policy.md`); combat verbs are runtime **skill u16s** (`+0xA8`; Necromancer `0xB4` via `0x13F250`, Dark Cultist `0xB3`, vampire branch loads `0x8B` in mode 0/2 handler, pet-whistle `0x9B`, bait/tame `0x56`, pose `0xA4`, M1 attack observed as skill 6 in the slime gallery) — per-model skill choice lives in mode-handler branches, not a global table; size is per-instance `+0x80` height/radius; loot/drops had **no verified source** in archived traffic (`025-loot-and-original-spawns.md`: 0 terminal defeat observations, "unknown item, quantity, quality, owner and odds"); spawns are server choices (160 hostile type-1 profiles across 24 models observed, same finding).

## Behaviour classes — how 0.2.5 actually expresses them (consolidation)

There is **no client-side species→class table**. Class is expressed through three orthogonal, mostly server-driven channels:

1. **Wire type byte** (actor `+0x20`; remote rows carry it; observed values with sources):
   - `1` = hostile mob — `025-loot-and-original-spawns.md:33` "160 were hostile type-1 profiles comprising 149 distinct (model, X, Y) observations across 24 models"; `025-npc-behavior-survey.json:205` `{"type":1,"model":17,...}` (green slime); gallery places its hostile row with `classAndFlags | 1` (`025-gallery-hostile-center-friendly.md:3`).
   - `3` = townspeople/NPCs incl. vendors — survey: four staff per class 14,15,16,17 "all type 3, level 10, mode 0, placement mask 0x40", client-labelled **innkeeper, weapon vendor, armor vendor, item vendor** (AVX2 lookup `0x2AC40B–0x2AC426`, pointer table `0x517B50`); gallery friendly row uses `| 3`; cultist handler has an extra type-3 target flag requirement (`025-native-mob-ai-policy.md:37`).
   - `4` = **owned pet** — `025-native-pet-slots.md:17`: remote row `R+0xD` byte0 = 4 for a pet, owner identity at `R+4..6`, HUD "searches for a present type-4 actor, matching all four owner fields and positive life".
   - `5` = neutral animal — survey: "Cats, chickens, cows, pigs and ponies use type 5".
   - `7` = resource-object rows — survey: animals "have data separate from type-7 bush, cotton plant, cobweb scrub, ginseng and mineral deposit rows" (exact parse of which side is type-7: UNCONFIRMED wording is ambiguous, but 7 is object-side).
   - `10` = special — AI policy: "special type 10 or mode 12"; local override gives type-10 actors mode 12 for model `0xC7` (ANGEL), else mode 1 (`025-native-mob-ai-policy.md:45`).
   - `0`, `2`, `9` appear only inside candidate-filter/range descriptions ("non-special path considers types 2–5 or 9 … Ordinary actors consider candidate type 0", `025-native-mob-ai-policy.md:22`); their roles are UNCONFIRMED.
   - Note classes 14–17 are **vendor role classes within type 3**, not type values.
2. **Behaviour mode 0..12** — assigned per actor over time on the wire (companion block byte 0 at `+0x11ACC`; `025-native-mob-ai-policy.md:10`), dispatched locally at `0x37B76B` (13 handlers, `0x528074`). Observed assignments: vendors mode 0; villagers 1↔2, 2↔10; old-man model 9; moles/lemon beetles mode 4 **with the player as designated target** (player-directed pursuit); bats/ogres mode 1; slimes introduced in mode 9, zombie mode 1 (`025-npc-behavior-survey.md:9-14`). Mode NAMES remain UNCONFIRMED (handler-byte behaviours only, `cwo-behavior-modes-and-viewer-states` §1).
3. **Client-side gates keyed on type+flags+predicate, not species:** mount gate (type 4 + exact owner + life + not-in-water + Pet Taming rank ≥10 + 49-model predicate + distance ≤4 — `025-native-pet-slots.md:18`), bait action (equipped BAIT 95 + "eligible idle actor" → skill `0x56`, cleared when unequipped — `:19`; eligibility criteria per species NOT decomposed), candidate scans (type filters + radius 8 ordinary / 20 special + `+0x738` bitmask — AI policy `:22`).

**hostile/passive/tamable/pettable as answer:** hostile ≈ type 1 (+mode-driven pursuit); passive/friendly ≈ types 3/5; pettable ≈ creatures with a food-table entry (models 17–194 window) exercised via BAIT; rideable/pet-mount ≈ the 49-model predicate set. None of these four labels exists as a binary string or table — they are reconstructions from type bytes, gates and the two decoded tables.

## Player-interaction surface (attack / call / ride / feed / follow / trade)

All from cited verified findings + this session's decodes; C2S/S2C word indices are little-endian 32-bit words.

- **Attack:** player click binds a target and swings; observed live: M1 on exhibit → server echo with **skill 6**, target group `0x7ffe…` (`025-live-final-slime-gallery.md:9`); combat log "player 1 attacked exhibit #017 GREEN SLIME" (same finding, evidence json:2696). Damage is applied **server-side**: mole took `1.2914426` (HP 519.4707→518.1793, server seq 8624), lemon beetle `6.4781876` (564.1050→557.6268, seq 1092808) — `025-loot-and-original-spawns.md:26`. No client damage formula for mobs was established; 28 positive player hits with bound targets were the entire observable sample.
- **Call Pet (whistle):** C2S `0x10E=15` + serial bump `++0x13C`, no item/target written; queues sound `0x88` = `sounds/tamers-whistle.wav` (`0x1565AE..0x1565BC`); starts skill `0x9B` if able; posts request at `0x18CF88..0x18CF8F` — `025-native-pet-slots.md:13`. Capture confirmed the whistle animation echoed (seq 604967/582409) without awarding anything (`:25`).
- **Mount / dismount:** already riding (flag `+0x76`) → command clears skill + 12 target bytes (`0x18CC68..0x18CC9A`); otherwise nearest eligible mount → `+0x76` + its ID as rider target (`0x18CDC0..0x18CDEA`); eligibility = the gate quoting the 49-model predicate at `0x18CD44` (§ Mount predicate) with Pet Taming rank ≥10, distance ≤4 units (squared radius 16 float at `0x4FE7C4`), pet not in water (`flags & 4`) — `025-native-pet-slots.md:13,18`. Riding skill ranks live at sheet words `0x152/153`, cap 15 (`:19`).
- **Feed / tame:** equip BAIT (kind 95, slot 9 of 10) → native action update reads runtime slot 9 `+0x7F4`; eligible idle actor enters skill `0x56`, cleared if BAIT unequipped (`0x37E6B0..0x37E6DD`, `0x37E74B`, `0x37EC03..0x37EC16`) — `025-native-pet-slots.md:19`. BAIT word 1 (seed/subtype) selects the displayed food name through `0x2C1E56 → call 0x2B976F` → food table `0x519610` (§ Food table); subtype 37 = chocolate donut = mole's preference. Pet Taming rank/XP at sheet words `0x150/151`, cap 21; level-up toast "PET REACHED LV" at `0x22B58E..0x22B5CA` fires when an owned type-4 actor's rank increases (`:18-19`). **No positive wild→owned tame transaction exists in any capture** (`:23`) — the feed→tame causal chain is design-plausible but UNCONFIRMED end-to-end.
- **Follow / proximity:** pets act on a designated-target mechanism shared with all AI: mode 3/4 handlers resolve `+0x11AD0..DA` and steer (`025-native-mob-ai-policy.md:26-30`); moles were observed in mode 4 with the viewing player as target (1↔4 transitions + owner feedback, `025-npc-behavior-survey.md:11`). "Following" as a named behaviour does not exist in the binary (string sweep: `follow` 0 hits).
- **Trade (vendor NPCs):** type-3 staff classes 14–17 labelled innkeeper/weapon vendor/armor vendor/item vendor via lookup `0x2AC40B–0x2AC426` + table `0x517B50`; stationary vendors kept grounded XY — inventory/pricing/restock rules NOT established (`025-npc-behavior-survey.md:9`).
- **HUD surface:** `Pet health`, `Pet damage`, `CALL_PET`, `PET TAMING` strings (`0x537078`, `0x53789D`, `0x53DCA5`, `0x5404BD`); pet HP bar first checks equipped PET (kind 94) then searches present type-4 actors matching owner+life (`0x15BDF8`, `0x15C368..0x15C40B`).

## Property-by-property answer grid

| Property | Where it lives | How chosen | Which creature ids | Status |
|---|---|---|---|---|
| Classification / name | table `0x5157E8` + name switch @`0x21A7A0` | static per model id | all 203 (`0x00–0xCA`) | **verified** (§ table) |
| Body family (111) | nowhere in DLL | asset pipeline (external) | n/a | UNCONFIRMED as binary relation |
| Paint (colour/scale/parts) | painter corpus `FUN_180140e60`, 252-B record | species handler × PRNG seeds | all 203 (species 0–7 default) | verified (session-1 finding) |
| Rideable/pettable-model gate | table `0x5151E0` + pred `0x2002D0` | static per model, window 17–194 | 49-model set (§) | verified bytes; label caveat flagged |
| Preferred food/bait | table `0x519610` + dispatcher `0x2B976F` | static per model (idx = model−17), default PINEAPPLE | models 17–194 window | verified bytes; −17 inside `0x2B976F` UNCONFIRMED |
| Hostile/passive class | wire type byte `+0x20` | server spawn row | 1/3/4/5(+7,10) observed | verified as wire fact; no species table |
| Aggression/pursuit | mode `+0x11ACC` + designated target | server assignment per actor | none species-keyed client-side | verified mechanism; policy server-side |
| Element/damage type | — | — | — | **absent client-side** (0 string hits, no table) |
| Speed | per-instance movement (`+0x74/78/7C`, roam vector 30·cos/sin) | handler constants, not per species | — | no per-species speed table exists |
| Size class | per-instance `+0x80` height/radius | appearance/paint pipeline | — | no per-species size table |
| Loot/drops | server-side (unobserved) | unknown | — | **no verified source at all** |
| Spawn tables | server-side; client receives rows | unknown algorithm | 24 models observed hostile | master spawn algorithm not established |
| Rarity | — | — | — | **absent** (0 string hits, no table) |
| Skill/combat verb | runtime `+0xA8` u16; per-model branches in handlers | mode handlers + `0x13F250`-style lookups | e.g. B8→`0xB4`, B5/B6→`0xB3`, 62→`0x8B` | partial; no global skill-per-model table |
| "primary" | — | — | — | **concept absent** (§ verdict) |

## Unverified / next steps (priority order)

1. Decompile `0x2B976F` (food dispatcher) — confirm the `−17` adjustment and the BAIT-subtype→entry mapping mechanically (1 Ghidra run: `re\ghidra025-safe.ps1 -Out <f> -Script DecompCreate.java -Timeout 300 -Addrs 0x2B976F`).
2. Decompile `0x18CD44`-context (mount gate) and `0x15C493` (pet-HUD-area caller) — settle whether the 49-set means "rideable" or a broader pet class (anomalous members: 75–79, 154, 185, 192–194).
3. Determine what sets wire type byte 1 vs 3 vs 5 on spawn (server-side; client only consumes) and the roles of types 0/2/9.
4. Mode names (0..12) remain unnamed — no binary strings exist; behaviour descriptions stand as-is.
5. Race-pair axis for ids 0–15 (sex vs variant) — trace the char-create/appearance path.
6. The 7 qword pointer-run tables (counts 340/226) — identify (likely UI label sets); low priority for creature typing.
7. Family↔model crosswalk remains an external-document task (official-creature-families.txt vs § name table), explicitly not a binary claim.