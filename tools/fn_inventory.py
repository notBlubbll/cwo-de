import re, sys, collections
sys.stdout.reconfigure(encoding="utf-8", errors="replace")
p = r"C:\Users\User\Desktop\EXPERIMENTS\CWO\re\cur\cubeworld-avx2.dll"
d = open(p, "rb").read()
names = []
start = 0
while True:
    j = d.find(b".?AV", start)
    if j < 0:
        break
    e = d.find(b"\x00", j)
    if 0 < e - j < 300:
        names.append(d[j:e].decode("ascii", errors="replace"))
    start = j + 1
# enclosing function names from lambda RTTI:
# pattern: ??collect@controller_ui@plasma@@ / ??generator@creaturegen@plasma@@
# MSVC lambda naming: ?name@namespace@plasma@@...
fns = collections.Counter()
for n in names:
    for m in re.finditer(r"\?\?(\w+)@(\w+)@(\w+)@@?", n):
        fn, cls, ns = m.group(1), m.group(2), m.group(3)
        fns["%s::%s::%s" % (ns, cls, fn)] += 1
print("unique enclosing functions:", len(fns))
for k, c in sorted(fns.items()):
    print("  %-64s (%d lambdas)" % (k, c))
