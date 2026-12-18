import os, re, sys
sys.stdout.reconfigure(encoding="utf-8", errors="replace")
rel = r"C:\Users\User\Desktop\EXPERIMENTS\CWO-BUILD\Infinite-Cubes\release"
p = os.path.join(rel, "include", "cube", "ServerUpdateIds.h")
lines = open(p, encoding="utf-8", errors="replace").read().split("\n")
print("=== 2019 ServerUpdateIds.h — the enum catalog ===")
for i, ln in enumerate(lines):
    if re.match(r"\s*enum [A-Z]", ln):
        print("  L%d: %s" % (i + 1, ln.strip()[:90]))
print()
for i, ln in enumerate(lines):
    if "enum HitType" in ln:
        print("=== enum HitType (full) ===")
        for j in range(i, min(i + 26, len(lines))):
            s = lines[j].strip()
            if s.startswith("};"): break
            print("  %d: %s" % (j + 1, s[:130]))
        break
print()
# the SoundType too (already known +16) — and the packet types for the record
for i, ln in enumerate(lines):
    if "enum SoundType" in ln or "enum UpdateType" in ln or "enum Particle" in ln:
        print("=== %s ===" % ln.strip()[:60])
        for j in range(i, min(i + 30, len(lines))):
            s = lines[j].strip()
            if s.startswith("};"): break
            print("  %d: %s" % (j + 1, s[:130]))
        print()
