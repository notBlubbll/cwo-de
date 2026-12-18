# THE OFFICIAL GAME-SYSTEMS DECODE (2026-11-02, goal-mode)

## THE CONFIG/PREFERENCES KEYS (observed: dll string table @ 0x1804e9340+)
- `WOLLAY_PREFERENCES` (0x1804e9340), `WOLLAY_PLAY_LAST_CHARACTER`, `WOLLAY_LAST_CHAR`,
  `crashdumps` (0x1804e969f cluster).
- The preference keys (back-to-back at 0x1804e937f+): `controller_aim_assist`,
  `camera_smoothing`, `camera_sensitivity`, `menu_button_visibility` (0x1804e93d0).
- `gamepad.cfg` (0x18051d1bb) - a CONFIG FILE for the gamepad mapping.
  'Command-line graphics options override options.cfg' - options.cfg exists.
- In-code strings: ' skill_direction' (0x18051caf6), 'skill_active' (0x18051d28e),
  'Boost stamina cost reduction' (0x18051cab3, a talent description),
  '% of blocked damage' (0x18051d72b),
  'Block while spinning, consuming Block Power. Deflect returns blocked damage to the attacker.' (0x180529a8f),
  'Strengthen the bond with your pet.' (0x1805291ff),
  'Ride your pet across the land.' (0x18052ae48).
- RTTI: `row_widget@talent_xp_widget@plasma` (0x1805692bf - the talents widget has
  inner row_widget rows); `thread_pool<$02,$07>@w` = w::thread_pool<2,8> (2 queues,
  8 threads - the async plumbing of the world generation).

## THE OFFICIAL SKILL SET (observed: the icon-skill-* manifest, 63 skills)
Melee/warrior: attack-left/right, slash-left/right, punch-left/right, pierce-left/right,
  jab, kick, smash, slam, slam-back, crush, execute, intercept, shield-attack,
  shield-slam, bulwark, block, heroic-shout, war-frenzy, cyclone, swiftness, retreat,
  rock-fist, ranger-kick
Rogue: sneak, ambush, camouflage, ninjutsu, shuriken, poison-vial, perforate,
  quicksand-trap, mark-prey
Mage: fireball, firebolt (-left/-right), fire-explosion, fire-missiles, fire-salvo,
  fire-swirl, fire-vortex, waterball, waterbolt (-left/-right), water-salvo,
  water-swirl, water-vortex, whirlpool, healing-stream, mana-shield, teleport
Ranged: shoot, charge-shoot, charge-salvo, charge-boomerang, throw-boomerang, swirl
The tools: icon-climbing, icon-hang-gliding, icon-sailing, icon-swimming, icon-riding,
  icon-pets, icon-talents, pet-whistle, button-call-pet
GUI interaction: button-keyboard-interact, button-gamepad-interact
NEXT: the ability DEFINITIONS (cooldowns/damage/mana) = the ability functions decode
(the icon strings' xrefs locate the skill tables).

## THE OFFICIAL CREATURE MANIFEST (observed: folder + dll string table)
- 111 -body families (saved: official-creature-families.txt; tool:
  tools/extract_creature_manifest.py). The dll's string table (1064 .cub strings,
  case-folded, saved: official-sprite-strings.txt) carries 105 of them as full
  '<family>-body.cub' strings; the rest load via family-name + format.
- SPECIALS with parts but no -body sprite: sand-horror (-hand/-foot/-head),
  frightener (-eyes), chiling-sprout, plant-creature-sprout, radish-creature-sprout.
- THE PLAYER RACES (bare strings + elf.cub): human, elf, dwarf, goblin, lizardman,
  undead, frogman, orc - the creation screen's set.
- NOT IN THE OFFICIAL (delta 2019-only, seen nowhere in the official's manifest):
  the slimes (green/pink/yellow/blue - only icon-slime exists, the ITEM icon),
  ogre, rockling, gnobold, hornet (+nest), radish-creature, onionling, devourer,
  spike-creature, nomad-male/female, spitter, owl, santa, vampire, witch, bandit,
  old-man, egg, bullterrier, terrier (vs official scottish-terrier/collie),
  brown-cat/white-cat (the official has cat-head1..4 variation instead).
- The name-level audit: CREATURE-AUDIT.md (delta 319 Race* entries: 130 matched,
  ~189 delta-only incl. enum machinery RaceId/RaceFamily*/RaceNone, 6 official-only:
  forest-spirit, parrot-blue, pirate-boss, pony, skull-horse, squid).
- CAVEAT: name-level diff is PHASE 1. The definitive spawn-set audit = the official's
  spawn/creaturegen tables in the binary (re/cur/creaturegen-callers.c 629KB +
  creaturegen-lambdas.c 196KB are the existing corpus; the gen entry points still to
  decode). 'wolf'/'dog' etc. string-format from family names is confirmed by the
  folder-only six (gnoll/jester/lion/parrot/turtle/wolf families exist as files but
  build their sprite names from bare family strings).

## THE TERRAIN GENERATION (CORRECTED understanding, 2026-11-02)
- FUN_18014fdd0 = the SHUTDOWN/dtor (prints the in-flight gen counters while
  draining; joins w::thread_pool<2,8>), NOT the generation orchestrator.
- The in-flight counters (world+0x443a58 gen_meshes1..3, +0x443a64 gen_zone1..5,
  +0x443a74 gen_zone_inner1..5, +0x443a88/8c gen_zone_z1/z2, +0x10026fd8/dc/e0
  world_map_sprites/tiles/voxels, +0x10026fe4/e8 world_map_mesh_updating1/2).
- world_map_voxels INC/DEC: inside FUN_18048ba90 - a 55KB+ monster spanning
  0x18048ba90..0x180499249+ (the 0x18043-0x18049 terrain-family region per the
  October decode: column builder FUN_180433560, blend FUN_18045b110, callers
  FUN_180452380/1804528a0).
- world_map_sprites INC/DEC: FUN_1804aace0 + FUN_1804ab200.
- gen_zone1/gen_meshes1 counters show NO direct [reg+off] INC - the sites use a
  computed base (e.g. lea base,[world+0x443a58]; inc [base+12]); range scan running
  (re/v021/terrain-counters-range.log).
- The schedule executor FUN_180150770: pops 0x24-byte task records from the object
  at world+0x101cb0d0 (FUN_18021e5c0), rate-limited 5s cadence, force-flag runs inline
  (FUN_1801c3570). The task submission side is the real generation entry.

## THE ESC MENU + WIDGETS (static RTTI walk, tools/rtti_vtable_walk.py)
- The "variant registry shape" was a false lead: the standard RTTI->COL->vtable walk
  works (the earlier scan missed NAMESPACED mangling: .?AVsystem_widget@plasma@@).
- system_widget  vtable@180504ef8 | customs 1802d2b20 1802d2be0 1802d2d60 | ctor/use @1802d2064
- options_widget vtable@180505588 | custom  1802dcbd0                  | ctor/use @1802d993c
- skill_widget   vtable@1804f9c68 | custom  1802a9ee0 | uses 1801b25be 1801d5709 1802a3b5f
- vendor_widget  vtable@1804f9cf8 | customs 1802df490 1802e2010 (overridden slot1
                 1802e0f90)       | uses 1801b2647 1801d57a9 1802decd0
- info_widget    vtable@1804f9ab8 | customs 18026bd80 180273cd0 (slot1 18026bcd0)
- social_widget  vtable@1804f9878 | custom 1801b2b60 (the earlier "trio 1804f9908"
                 was a different class' record - CORRECTED)
