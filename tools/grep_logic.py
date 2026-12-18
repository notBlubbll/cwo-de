import sys
sys.stdout.reconfigure(encoding="utf-8", errors="replace")
rel = r"C:\Users\User\Desktop\EXPERIMENTS\CWO-BUILD\Infinite-Cubes\release"

def grep(path, patterns, limit=8, label=""):
    try:
        lines = open(path, encoding="utf-8", errors="replace").read().split("\n")
    except OSError:
        print("  %s: NOT FOUND" % label)
        return
    print("  == %s (%d lines) ==" % (label or path.split("\\")[-1], len(lines)))
    n = 0
    for i, ln in enumerate(lines):
        for p in patterns:
            if p in ln:
                print("  L%d: %s" % (i+1, ln.strip()[:110]))
                n += 1
                break
        if n >= limit:
            break
    print()

grep(rel + r"\src\cube\World.cpp", ["m_despawnDistance", "respawn", "Respawn", "spawnRate", "SpawnPlace"], 10, "World.cpp spawn/respawn")
grep(rel + r"\src\cube\SpawnTable.cpp", ["SpawnTable::", "struct Spawn", "Biome", "DayNight"], 10, "SpawnTable.cpp")
grep(rel + r"\include\cube\Creature.h", ["despawnDistance", "200.0f", "m_aggro"], 8, "Creature.h despawn")
grep(rel + r"\src\cube\Creature.cpp", ["m_despawnDistance", "die(", "onDeath", "dropLoot", "respawn"], 10, "Creature.cpp death/respawn")
grep(rel + r"\src\cube\Game.cpp", ["m_controlStates", "ButtonUse", "ringMenu", "RingMenu", "quickItem"], 8, "Game.cpp input/ring")
