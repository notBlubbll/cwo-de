import sys
sys.stdout.reconfigure(encoding="utf-8", errors="replace")
rel = r"C:\Users\User\Desktop\EXPERIMENTS\CWO-BUILD\Infinite-Cubes\release"

def grep(path, patterns, limit=12, label=""):
    try:
        lines = open(path, encoding="utf-8", errors="replace").read().split("\n")
    except OSError:
        print("  %s: NOT FOUND" % label); return
    print("  == %s ==" % (label or path.split("\\")[-1]))
    n = 0
    for i, ln in enumerate(lines):
        for p in patterns:
            if p in ln:
                print("  L%d: %s" % (i+1, ln.strip()[:118]))
                n += 1
                break
        if n >= limit:
            break
    print()

# the combat path: where damage lands
grep(rel + r"\src\cube\World.cpp", ["void World::applyHit", "applyDamage", "hit(", "m_hitPacketList.push", "HitType"], 12, "World.cpp combat")
# the ability enum + handling
grep(rel + r"\include\cube\CreatureIds.h", ["enum Ability", "Ability[A-Z]"], 14, "CreatureIds.h abilities")
# the crafting
grep(rel + r"\src\cube\Game.cpp", ["void Game::craft", "crafting", "Crafting", "formula", "Formula"], 12, "Game.cpp crafting")
# the stun/crit model
grep(rel + r"\include\cube\CreatureIds.h", ["enum HitType", "HitType", "StunTime", "critical"], 8, "CreatureIds.h hit types")
