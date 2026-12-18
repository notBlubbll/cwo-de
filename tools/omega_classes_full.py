import re, sys
sys.stdout.reconfigure(encoding="utf-8", errors="replace")

d = open(r"C:\Users\User\Desktop\EXPERIMENTS\CWO\re\cur\cubeworld-avx2.dll", "rb").read()

names = set()
i = 0
pat = b".?AV"
while True:
    i = d.find(pat, i)
    if i < 0:
        break
    start = i
    end = d.find(b"\x00", start)
    if end < 0 or end - start > 200:
        i = start + 1
        continue
    raw = d[start:end]
    try:
        s = raw.decode("ascii")
    except UnicodeDecodeError:
        i = start + 1
        continue
    # plain classes: .?AVname@ns@@
    m = re.match(r"^\.\?AV([a-z][a-z0-9_]{2,48})@([a-z0-9_]+)@@$", s)
    if m:
        names.add((m.group(2), m.group(1)))
    i = start + 1

print("plain RTTI classes found: %d" % len(names))
by_ns = {}
for ns, name in names:
    by_ns.setdefault(ns, []).append(name)
for ns in sorted(by_ns):
    lst = sorted(by_ns[ns])
    print()
    print("=== namespace %s (%d) ===" % (ns, len(lst)))
    line = ""
    for n in lst:
        line += n + "  "
        if len(line) > 110:
            print("  " + line)
            line = ""
    if line:
        print("  " + line)

# dump for the matrix tool
with open(r"C:\Users\User\Desktop\EXPERIMENTS\CWO\tools\omega_rtri_classes.txt", "w", encoding="utf-8") as f:
    for ns, name in sorted(names):
        f.write("%s:%s\n" % (ns, name))
print()
print("written: tools/omega_rtri_classes.txt")
