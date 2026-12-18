# CWO race catalog — full Model→mob table (client decompile + shipped sprites)

## Ground truth (2026-10-26)
- Client race-name function: `FUN_1801c0b50` (decompile-baseline\ghidra.c L277003-278057). Switches on **raceGender 0-200**, default `""`. Cases end at 200 = FOREST SPIRIT.
- Wire formula (emu lane build, EmuCore): `raceGender = (Model & 0xFF)*2 + (Gender==1 ? 1:0)`.
- Empirically confirmed: Model 8 → name "ZOMBIE", renders undead (user); Model 9 → "BLUE SLIME", renders slime (user). Name enum == render order so far.
- Playable races = raceGender 0-15 (Model 0-7 × gender), 16-entry name table rva 0x4b5830 (0 elf … 7 orc). Char widget shows "unknown" for race index ≥ 8 — bounds-checked, cosmetic only.
- Shipped model assets: `game-lib\releases\854fba2e…\sprites\*.cub` — **2587 files, 678 unique named keys** (zombie, wolf, yeti, werewolf, vampire, golem, mammoth, lich, necromancer, dragon…). **Dragon is NOT in the race switch** — boss pipeline, not a playable Model slot.
- **Every Model = 2 mobs**: the gender bit selects the pair partner (G0 = base, G1 = +1).
- Char name limit: 8 chars (roster splice constraint).

## Full Model→mob table (G0 / G1)
| Model | G0 | G1 | | Model | G0 | G1 |
|---|---|---|---|---|---|---|
| 8 | ZOMBIE ✓undead | GREEN SLIME | | 55 | YETI | CYCLOPS |
| 9 | BLUE SLIME ✓ | PINK SLIME | | 56 | MAMMOTH | LICH |
| 10 | YELLOW SLIME | HEDGEHOG | | 57 | SNOW BERRY BUSH | COTTON PLANT |
| 11 | HORNET | CRAB | | 58 | SCRUB | COBWEB SCRUB |
| 12 | BAT | TROLL | | 59 | FIRE SCRUB | GINSENG |
| 13 | OGRE | BUSH | | 60 | CACTUS | THORN TREE |
| 14 | SNOW BUSH | IRON DEPOSIT | | 61 | SCARE CROW | AIM |
| 15 | SILVER DEPOSIT | GOLD DEPOSIT | | 62 | DUMMY | VASE |
| 16 | EMERALD DEPOSIT | SAPPHIRE DEPOSIT | | 63 | BOMB | BLUE FISH |
| 17 | RUBY DEPOSIT | DIAMOND DEPOSIT | | 64 | YELLOW FISH | SEAHORSE |
| 18 | WATER BUBBLE | MOLE | | 65 | MERMAID | MERMAN |
| 19 | SKELETON | OLD MAN | | 66 | SHARK | LANTERN FISH |
| 20 | COLLIE | SHEPHERD DOG | | 67 | MAW FISH | PIRANHA |
| 21 | SKULL BULL | ALPACA | | 68 | BLOW FISH | BEAVER |
| 22 | BROWN ALPACA | EGG | | 69 | MOOSE | ZEBRA |
| 23 | TURTLE | TERRIER | | 70 | ELEPHANT | ICELING |
| 24 | SCOTTISH TERRIER | **WOLF** | | 71 | RHINO | OSTRICH |
| 25 | **PANTHER** | CAT | | 72 | LION | LIONESS |
| 26 | BROWN CAT | WHITE CAT | | 73 | SKELETON KNIGHT | SKELETON HORSE |
| 27 | PIG | SHEEP | | 74 | SORCERER | HYENA |
| 28 | BUNNY | PORCUPINE | | 75 | GIRAFFE | WARTHOG |
| 29 | FRIGHTENER | SAND HORROR | | 76 | ANTELOPE | MAKAKE |
| 30 | WIZARD | ROCKLING | | 77 | SKELETON DOG | LAVA TURTLE |
| 31 | GNOLL | POLAR GNOLL | | 78 | MANTIS | PLANT CREATURE |
| 32 | MONKEY | GNOBOLD | | 79 | RADISH CREATURE | RADISH SPROUT |
| 33 | INSECTOID | INSECT GUARD | | 80 | PLANT CREATURE SPROUT | DESERT ONIONLING |
| 34 | CROW | CHICKEN | | 81 | DESERT ONIONLING | SEEKER |
| 35 | SEAGULL | PARROT | | 82 | BABY ELEPHANT | BABY MAMMOTH |
| 36 | FLY | MIDGE | | 83 | PIRATE | PIRATE (f) |
| 37 | MOSQUITO | PLAIN RUNNER | | 84 | PIRATE CAPTAIN | FLAMINGO |
| 38 | LEAF RUNNER | SNOW RUNNER | | 85 | TOUCAN | SILVER LION |
| 39 | DESERT RUNNER | PEACOCK | | 86 | BLUE TURTLE | SNOW GNOBOLD |
| 40 | FROG | DUCKBILL | | 87 | SAVAGE DOG | SNOW LION |
| 41 | CROCODILE | **ANUBIS** | | 88 | SNOW LIONESS | SNOW LEOPARD |
| 42 | HORUS | JESTER | | 89 | ALPHA DOG | FLYING EYE |
| 43 | SPECTRINO | DJINN | | 90 | DEMON MARAUDER | DARK CULTIST |
| 44 | **MINOTAUR** | IMP | | 91 | DARK CULTIST (f) | CRAWLER |
| 45 | SQUID | BITER | | 92 | NECROMANCER | TREANT |
| 46 | KOALA | SQUIRREL | | 93 | WRAITH | MANA DEER |
| 47 | RACCOON | OWL | | 94 | CHILING | CHILING SPROUT |
| 48 | PENGUIN | **WEREWOLF** | | 95 | HABANERO | BLOOMLING |
| 49 | **VAMPIRE** | PONY | | 96 | CATERPILLAR | EARTH CATERPILLAR |
| 50 | CAMEL | COW | | 97 | SNAIL | DARK JESTER |
| 51 | BARK BEETLE | FIRE BEETLE | | 98 | MEAN MUSHROOM | MONSTROSITY |
| 52 | SNOUT BEETLE | LEMON BEETLE | | 99 | DEMON PORTAL | **ANGEL** |
| 53 | HELL DEMON | **GOLEM** | | 100 | **FOREST SPIRIT** | (OOB → "") |
| 54 | EMBER GOLEM | SNOW GOLEM | | | | |

## Zoo state (~14:10)
- `run-emu\custom-chars.player.json`: WOLFECHO(8) · TEST:09(9) · TEST:10(10) · TEST:12(12) · TEST:13(13) · TEST:19(19) · TEST:25(25) · VAMPIRE(49 G0). Backups: `.bak-model4` `.bak-prezoo` `.bak-zoo1` `.bak-pre-vampire`.

## Session mechanics (zombie-resume)
- After a hard panel **Kill**, the next client launch **skips the emu's UDP hello** (no f0, no char-screen serve, no Play gate) but still gets HTTP login_accepted + roster + char_state (with old position) from the panel → char screen + client-side world entry work fully (slime rendered correctly from roster data, empirically).
- **Deleting last-character.cfg does NOT fix the resume**: the panel resets that cfg to default on EVERY launch anyway (GameService.ResetLastCharacterCfgToDefault, L4179+), and the resume state rides in the login/char-state response, not the file.
- Clean flow (13:43 session) happened only after an in-game LOGOUT. Emu-side serving (scripted mobs, per-card sheet lanes) returns only via the full handshake.
- Roster file is re-read at every boot ("chars: loaded N"); whether the panel re-reads per char-screen open is being tested (user Esc-flip test).
- Unmatched `cre01111` spam in zombie sessions = the client streaming in-world traffic at a deaf emu (cosmetic; log bloat only).

## Next
- User flips cards (Esc → change character → card → Play) and reports renders → verify table entries (10/12/13/19/25/49 pending).
- Rotate cards on request (any mob name ≤8 chars; gender bit for pair partners).
- Optional later: emu swallow for the in-world echo family (log spam); clean-handshake fix (panel logout state).

## Render confirmations (2026-10-26)
- **Model 99 G1 = ANGEL: CONFIRMED** (user, 14:32 session: "yea im angel rn") - served session (REAL rejoin open slot 1 'TEST:09', emu 14:31:42 boot). Empirical map now: 8=zombie, 9=blue slime, 49=vampire, 99G1=angel.
- **In-session hot-swap emu build deployed 14:30:23** (ReloadChars at the 4 roster decision points; see model-hotswap-emu-build-2026-10-26.md). Live test: TEST:09 edited 99/G1 -> 4/G0 (lizardman) mid-session at ~14:33; user Esc -> change character -> TEST:09 -> Play; watch game.log for "chars: reloaded ... M4G0" + SELECT/Play serve.

## Render confirmations (2026-10-26, starve-kick era - switch loop proven)
- 8=zombie, 9=blue slime, 49=vampire, 99G1=angel, 100G0=forest spirit, 62G0=dummy (ALL user-confirmed via the in-session switch loop - no restart, ~44s per switch at x5 speed phase).
- 93G1 (mana deer) served but render not reported before the next switch.

## DRAGON VERDICT (2026-10-26 16:10 research round) - THERE IS NO DRAGON CREATURE
- The ONLY dragon asset in the entire game: sprites/dragon-root.cub (single file, present in all 11 release copies, no variants). It is an ITEM: the item-model loader switch case 0x3c (ghidra.c L441281), sandwiched between snow-berry (0x3b) and dewdrop (0x3d) - a harvestable root reagent like ginseng-root (the only other -root in the game). NOT a creature, NOT reachable via raceGender.
- CORRECTION of the earlier "Dragon ... boss pipeline" note: WRONG - there is no boss pipeline for models at all. The only "boss" model in the game is pirate-boss-* (= PIRATE CAPTAIN, race table 84 G0) - ALREADY playable via the race table.
- No wyvern/drake/hydra/serpent/basilisk strings anywhere in the decompile (grep: 0 hits).
- SPRITE INVENTORY FULLY EXPLAINED (2558 disk keys after anim-suffix strip; earlier "678 unique keys" = same set, coarser strip): (a) race creatures assemble from part files <race>-body/-foot/-hand/-head/-tail/-eyes (zombie-body, wolf-head, yeti-body...); some races are single-file models (egg1, bomb1, blowfish, mawfish); (b) gear randoms (cotton/gold/iron/linen/silver/silk/rivet/wood x weapon/armor types x random1-11); (c) props/furniture/building; (d) ambient-ancient-/ambient-crypt- world dressing; (e) ambient critters (butterflies, moth1/2, fish1/2, sitting-eagle - decoration, no AI, no race slot); (f) UI icons/buttons/bars; (g) vegetation. THE RACE TABLE IS THE COMPLETE CREATURE ROSTER - nothing playable exists beyond the 186 forms.
- Render path confirmed NAME-DRIVEN: raceGender -> FUN_1801c0b50 name -> <name>-body/head/... part files; out-of-range raceGender -> name "" -> no parts -> blank render (confirms Model>100 = blank).
- Switch loop extras: alpha dog M89G0 served 16:02:56-57, egg M22G1 served 16:05:56-57 (renders unconfirmed - user moved on to dragon research).

## Render confirmations round 2 (2026-10-26 evening)
- 91G0 DARK CULTIST (f): USER-CONFIRMED ("ywa dark cultust f i am rn", served 16:17:44-45). Confirmed renders now: 8=zombie, 9=blue slime, 49=vampire, 99G1=angel, 100G0=forest spirit, 62G0=dummy, 91G0=dark cultist (f).
- Served-but-unreported: 93G1 mana deer, 63G0 bomb, 18G0 water bubble, 89G0 alpha dog, 84G0 pirate captain, 22G1 egg.
- old-head sprite = OLD MAN (19 G1) head part ONLY (no old-body/foot/hand in the sprite set - body is generic/shared parts; he is a head swap). Never rendered in captures; playable via 19 G1.
- BOUNDARY PROBE in flight: M100 G1 (raceGender 201 - first value past FOREST SPIRIT 200; name fn default ""). Expectation from decompile: name "" -> no part files -> blank/invisible or stuck old model; LIVE result pending user report (kick 16:19:49).

## BOUNDARY PROBE RESULT (2026-10-26 ~16:20) - raceGender 201 = BLANK RENDER, LIVE-CONFIRMED
- M100 G1 (rg 201, first value past FOREST SPIRIT 200) served via the switch loop; USER: "nothing happened just empty" - blank/invisible character, client STABLE (no crash; session continued; user moved on to the next form). The decompile inference is now live-proven: past 200 the name fn default "" -> no part files load -> blank render. THE 186-FORM TABLE IS THE HARD BOUNDARY of playable forms.
- Creature part loads are HARDCODED per race in a literal switch (evidence: old-head.cub @ ghidra.c L437611; siblings gnobold-head.cub L438073, snow-gnobold-head.cub L439695).
- old-head.cub owner = OLD MAN (19 G1, name literal @ L277186): ships ONLY a unique head (body = generic/shared parts) - a head-swap character. Playable via 19 G1.
- Next probe: demon portal 99 G0 (kick ~16:21).
