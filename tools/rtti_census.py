import struct, sys, collections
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
print("total RTTI type descriptors:", len(names))
out = open(r"C:\Users\User\Desktop\EXPERIMENTS\CWO\re\cur\rtti-names.txt", "w", encoding="utf-8")
for n in sorted(set(names)):
    out.write(n + "\n")
out.close()
print("unique:", len(set(names)))
# categorize plasma:: classes by prefix
plasma = [n for n in set(names) if "plasma@@" in n]
print("plasma:: classes:", len(plasma))
buckets = collections.Counter()
for n in plasma:
    m = n.replace(".?AV", "")
    # strip decorations
    key = m.split("@@")[0]
    buckets[key.split("?A")[0][:46]] += 1
print("== plasma class stems (count) ==")
for k, c in sorted(buckets.items()):
    print("  %-48s %d" % (k, c))
