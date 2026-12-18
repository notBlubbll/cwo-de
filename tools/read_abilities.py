import sys
sys.stdout.reconfigure(encoding="utf-8", errors="replace")
rel = r"C:\Users\User\Desktop\EXPERIMENTS\CWO-BUILD\Infinite-Cubes\release"
lines = open(rel + r"\include\cube\CreatureIds.h", encoding="utf-8", errors="replace").read().split("\n")
# the Ability enum at L390
print("=== enum Ability (CreatureIds.h:390 — first 40 entries) ===")
n = 0
for i in range(389, min(389+60, len(lines))):
    ln = lines[i].rstrip()
    print("  %d: %s" % (i+1, ln[:118]))
    n += 1
    if ln.strip().startswith("};"):
        break
