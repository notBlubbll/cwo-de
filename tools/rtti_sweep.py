import struct
import sys
from collections import Counter

sys.stdout.reconfigure(encoding="utf-8", errors="replace")
p = r"C:\Users\User\Desktop\EXPERIMENTS\CWO\re\cur\cubeworld-avx2.dll"
d = open(p, "rb").read()

names = []
seen = set()
ss = 0
while True:
    i = d.find(b".?AV", ss)
    if i < 0:
        break
    ss = i + 1
    e = d.find(b"\x00", i)
    nm = d[i:e].decode("ascii", errors="replace")
    if len(nm) > 200:
        continue
    if nm not in seen:
        seen.add(nm)
        names.append(nm)

print("unique RTTI type names: %d" % len(names))
groups = Counter()
by_prefix = {"vk": [], "plasma_class": [], "graphics": [], "other_ns": []}
for nm in names:
    if "@vk@@" in nm:
        by_prefix["vk"].append(nm)
        groups["vk"] += 1
    elif "graphics" in nm or "render" in nm.lower() or "mesh" in nm.lower() or "shader" in nm.lower():
        by_prefix["graphics"].append(nm)
        groups["graphics/render/mesh/shader"] += 1
    elif nm.startswith(".?AV") and "@plasma@@" in nm and "@" not in nm[4:].split("@")[0] + "@":
        by_prefix["plasma_class"].append(nm)
        groups["plasma direct"] += 1
    elif "@w@@" in nm:
        groups["w"] += 1
    elif "@plasma@@" in nm:
        groups["plasma nested"] += 1
    else:
        groups["other"] += 1
print()
for k, v in sorted(groups.items()):
    print("  %-28s %d" % (k, v))

print()
print("== ALL vk:: classes ==")
for nm in sorted(by_prefix["vk"]):
    print("   " + nm.replace(".?AV", "").replace("@vk@@", ""))

print()
print("== graphics/render/mesh/shader classes ==")
for nm in sorted(by_prefix["graphics"])[:40]:
    print("   " + nm)
