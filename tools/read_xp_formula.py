import os, sys
sys.stdout.reconfigure(encoding="utf-8", errors="replace")
rel = r"C:\Users\User\Desktop\EXPERIMENTS\CWO-BUILD\Infinite-Cubes\release"
p = os.path.join(rel, "src", "cube", "Creature.cpp")
lines = open(p, encoding="utf-8", errors="replace").read().split("\n")

print("=== Creature.cpp maxExperience (L5559) + maxHP (L5575) + neighbors ===")
for i in range(5552, 5640):
    print("  %d: %s" % (i+1, lines[i].rstrip()[:138]))
print()

# also the level-up / addExperience
print("=== Creature.cpp: experience gain / level-up ===")
for i, ln in enumerate(lines):
    if re.search(r"levelUp|addExperience|m_experience|setLevel|experiences\b", ln):
        print("  L%d: %s" % (i+1, ln.strip()[:135]))
