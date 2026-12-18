import sys
sys.stdout.reconfigure(encoding="utf-8", errors="replace")

# The COMPLETE 2019 InteractionType enum (CreatureIds.h — OBSERVED, verbatim comments)
i2019 = {
    1:  ("InteractionUseItem",      "Game::useItem; the bomb spawns a bomb creature", "FUN_180292B60 = action_use_item"),
    2:  ("InteractionUseSpecialItem","the action item after ability 137; special item 5 opens gates", "FUN_180182820 (367B)"),
    3:  ("InteractionActivate",     "Game::interact; opens gates, starts the arena champion's fight", "FUN_1801800B0 (entity sim)"),
    4:  ("InteractionSpeech",       "'no case in passInteractions' (2019 comment!)", "ABSENT from Omega scan — the gap matches!"),
    5:  ("InteractionTalk",         "Game::ask/interactionPrompt and AI", "FUN_18028DB70 (binder) + FUN_180301160"),
    7:  ("InteractionPickUp",       "Game's pickup of a zone item", "FUN_1802651D0 (posts 6+7)"),
    8:  ("InteractionDrop",         "World::dropItem near the creature", "FUN_1802E1950 (posts 8+10)"),
    10: ("InteractionWhistle",      "the tamer's whistle: the pet comes back", "FUN_1802E1950 (same fn as Drop)"),
    11: ("InteractionShadowClone",  "spawns up to three owned COPIES", "FUN_1801800B0 (THE ENTITY SIM = the spawner!)"),
    12: ("InteractionWaterBubbles", "spawns an owned race 285 creature", "FUN_18025F9C0 + FUN_1802FAA00"),
    13: ("InteractionHeroicShout",  "draws the enemies' aggro (reaches 50 blocks)", "FUN_1801CD090 via FUN_180182420 (entity-sim ally/aggro path)"),
}

print("== THE COMPLETE 13-VALUE MAPPING: 2019 InteractionType == Omega action kinds ==")
print()
for v in sorted(i2019):
    name, desc, omega = i2019[v]
    semantic = ""
    if "action_use_item" in omega: semantic = " <== LITERAL NAME MATCH"
    if "entity sim" in omega and "Activate" in name: semantic = " <== Game::interact = the entity sim"
    if "entity sim" in omega and "ShadowClone" in name: semantic = " <== 'spawns copies' = THE SPAWNER!"
    if "posts 6+7" in omega and "PickUp" in name: semantic = " <== same poster pair"
    if "posts 8+10" in omega and "Drop" in name: semantic = " <== same poster as Whistle (both held-item)"
    if "ABSENT" in omega: semantic = " <== THE GAP MATCHES THE 2019 COMMENT"
    print("  %2d  %-27s Omega: %s%s" % (v, name, omega, semantic))
    print("      2019: %s" % desc)
print()
print("  enum gaps: value 6 (Omega: FUN_1802651D0 posts it with 7 — a pickup variant)")
print("             value 9 (Omega: FUN_180292AF0 posts it — an Omega-era action in the 2019 gap)")
print()
print("== CORRECTION to the earlier 'interact poster' identification ==")
print("  Earlier I called FUN_1801CD090 (kind 0x0D=13) 'the INTERACT poster'.")
print("  With the full enum: kind 13 = InteractionHeroicShout ('draws the enemies' aggro'),")
print("  and FUN_180182420 (its caller, from the entity sim) posts kind 0x1D FIRST then 13 —")
print("  consistent with an ability+aggro path. The GENERIC world-interact is kind 3")
print("  (InteractionActivate = 'Game::interact; opens gates, starts the arena champion's fight'),")
print("  posted directly by the entity sim. The ZONE-ITEM PICKUP is kind 7 (InteractionPickUp),")
print("  posted by FUN_1802651D0. All three are 2019 InteractionType values.")
