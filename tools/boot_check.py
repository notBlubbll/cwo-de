import os, re, sys
sys.stdout.reconfigure(encoding="utf-8", errors="replace")
b = r"C:\Users\User\Desktop\EXPERIMENTS\CWO-BUILD\build\release"
van = os.path.join(b, "VANILLA")

print("=== root files: build\\release vs VANILLA ===")
ours = set(os.listdir(b))
theirs = set(os.listdir(van))
print("  ours  (%d): %s" % (len(ours), ", ".join(sorted(ours)[:30])))
print()
print("  VANILLA-only (they have, we lack): %s" % ", ".join(sorted(theirs - ours)))
print("  ours-only: %s" % ", ".join(sorted(ours - theirs - {"VANILLA"})[:20]))
print()

# the boot code: steam init / early exits in main.cpp
print("=== main.cpp boot sequence (steam init, early returns) ===")
p = r"C:\Users\User\Desktop\EXPERIMENTS\CWO-BUILD\Infinite-Cubes\release\src\main.cpp"
lines = open(p, encoding="utf-8", errors="replace").read().split("\n")
for i, ln in enumerate(lines):
    if re.search(r'SteamAPI|steam_api|Steam|return 1;|exit\(|MessageBox|log\b|main\(', ln):
        print("  %d: %s" % (i + 1, ln.strip()[:132]))
