import struct
import sys
from collections import defaultdict

sys.stdout.reconfigure(encoding="utf-8", errors="replace")
p = r"C:\Users\User\Desktop\EXPERIMENTS\CWO\re\cur\cubeworld-avx2.dll"
d = open(p, "rb").read()
OUT = r"C:\Users\User\Desktop\EXPERIMENTS\CWO\re\cur\rtti-classes.txt"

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

groups = defaultdict(list)
for nm in names:
    if nm.startswith(".?AV?$_") or "@std@@" in nm:
        groups["std-lambda-impl"].append(nm)
    elif "@vk@@" in nm:
        groups["vk"].append(nm)
    elif "@w@@" in nm:
        groups["w"].append(nm)
    elif "@plasma@@" in nm:
        groups["plasma"].append(nm)
    else:
        groups["other"].append(nm)

with open(OUT, "w", encoding="utf-8") as f:
    f.write("# cubeworld-avx2.dll (Omega 3f902e96) — full RTTI class inventory (495 unique)\n\n")
    for g in sorted(groups):
        f.write("## %s (%d)\n\n" % (g, len(groups[g])))
        for nm in sorted(groups[g]):
            f.write("  %s\n" % nm)
        f.write("\n")
print("wrote", OUT)
print()
print("== w:: classes ==")
for nm in sorted(groups["w"]):
    print("  " + nm.replace(".?AV", "").replace("@w@@", ""))
print()
print("== plasma:: top-level classes (direct members) ==")
tops = set()
for nm in groups["plasma"]:
    body = nm[4:]
    if body.endswith("@plasma@@"):
        inner = body[:-9]
        if "@" not in inner.split("$")[0]:
            tops.add(inner)
for t in sorted(tops):
    print("  " + t)
print()
print("== plasma:: nested (class::member) ==")
nest = set()
for nm in groups["plasma"]:
    body = nm[4:]
    if body.endswith("@plasma@@"):
        inner = body[:-9]
        if "::" in inner:
            nest.add(inner)
for t in sorted(nest):
    print("  " + t)
