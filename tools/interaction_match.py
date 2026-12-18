import re, sys
sys.stdout.reconfigure(encoding="utf-8", errors="replace")

# 2019 InteractionType enum (from release/include/cube/CreatureIds.h — OBSERVED, quoted verbatim)
interaction_2019 = {
    1: ("InteractionUseItem", "Game::useItem; the bomb (consumable 9) spawns a bomb creature"),
    2: ("InteractionUseSpecialItem", "the action item after ability 137 or a speech bubble's item; special item 5 opens gates"),
    3: ("InteractionActivate", "Game::interact; opens gates, starts the arena champion's fight"),
    4: ("InteractionSpeech", "Game::updateSpeech, a speech bubble without an item"),
    5: ("InteractionTalk", "Game::ask/interactionPrompt and AI; the innkeeper rests the player at night"),
    7: ("InteractionPickUp", "Game's pickup of a zone item (position = zone, item index)"),
    8: ("InteractionDrop", "World::dropItem of the item near the creature"),
    10: ("InteractionWhistle", "the tamer's whistle (sound 124): the pet comes back"),
}

# Omega action kinds (from tools/action_kinds.py — OBSERVED posters)
omega_kinds = {
    0x01: ("FUN_180292B60 = action_use_item (620B)", "use item in slot"),
    0x02: ("FUN_180182820 (367B)", "?"),
    0x03: ("FUN_1801800B0 (8318B) = the entity sim loop", "entity/game-logic driven"),
    0x05: ("FUN_18028DB70 (534B binder) + FUN_180301160 (258B)", "?"),
    0x06: ("FUN_1802651D0 (2231B)", "?"),
    0x07: ("FUN_1802651D0 (2231B)", "?"),
    0x08: ("FUN_1802E1950 (786B)", "?"),
    0x09: ("FUN_180292AF0 (108B)", "?"),
    0x0A: ("FUN_1802E1950 (786B)", "?"),
}

print("== InteractionType (2019) vs Omega action kinds — THE COMPARISON ==")
print()
for v2019 in sorted(interaction_2019):
    name, desc = interaction_2019[v2019]
    if v2019 in omega_kinds:
        poster, note = omega_kinds[v2019]
        match = "EXACT VALUE MATCH"
        # semantic plausibility checks
        sem = ""
        if v2019 == 1 and "use_item" in poster: sem = " — SEMANTICS MATCH (use item!)"
        if v2019 == 3 and "1801800B0" in poster: sem = " — SEMANTICS MATCH (game/entity-driven activate!)"
        if v2019 == 7 and "2651D0" in poster: sem = " — same poster as kind 6/7 (zone-item pickup)"
        if v2019 == 8 and "2E1950" in poster: sem = " — same poster as kind 8/10 (drop/whistle)"
        print("  %2d  %-26s -> Omega kind 0x%02X: %s%s" % (v2019, name, v2019, poster, sem))
        print("      2019: %s" % desc)
    else:
        print("  %2d  %-26s -> Omega kind 0x%02X: NOT POSTED (kind %d absent from Omega scan)" % (v2019, name, v2019, v2019))
print()
print("  Omega kind 4 absent — 2019 InteractionSpeech=4 (speech bubbles may be handled differently in Omega)")
print("  Omega kind 6 posted by FUN_1802651D0 — no 2019 value 6 (Omega-era addition or enum shift)")
print("  Omega kind 9 posted by FUN_180292AF0 — no 2019 value 9 (Omega-era addition)")
print("  Omega kinds 0x0B+ (11-40) — Omega-era extensions (interact 0x0D, place 0x27, etc.)")
