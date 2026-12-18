import os, sys
sys.stdout.reconfigure(encoding="utf-8", errors="replace")
IC = r"C:\Users\User\Desktop\EXPERIMENTS\CWO-BUILD\Infinite-Cubes"

def head(tree, rel, n=26):
    p = os.path.join(IC, tree, rel)
    if not os.path.exists(p):
        print("  [%s] %s: MISSING" % (tree, rel))
        return
    lines = open(p, encoding="utf-8", errors="replace").read().split("\n")
    print("  [%s] %s (%d lines):" % (tree, rel, len(lines)))
    shown = 0
    for ln in lines[:n]:
        s = ln.rstrip()
        if s:
            print("    " + s[:130])
            shown += 1
    print("    ...")

print("=== release/src/cube/Server.cpp (the 6.6 KB stub) ===")
head("release", "src/cube/Server.cpp", 40)
print()
print("=== alpha/src/cube/Server.cpp (the 61 KB server) — head ===")
head("alpha", "src/cube/Server.cpp", 40)
print()
print("=== release/src/cube/Creature.cpp — head ===")
head("release", "src/cube/Creature.cpp", 18)
print()
print("=== alpha/src/cube/Creature.cpp — head (the 3 KB stub) ===")
head("alpha", "src/cube/Creature.cpp", 30)
print()
print("=== alpha/src/cube/Zone.cpp (1.1 KB stub) ===")
head("alpha", "src/cube/Zone.cpp", 30)
print()
print("=== release/src/cube/Zone.cpp — head ===")
head("release", "src/cube/Zone.cpp", 14)
