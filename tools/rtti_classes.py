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
classes = sorted(set(n for n in names if "lambda" not in n and "@@" in n))
print("non-lambda RTTI classes:", len(classes))
for c in classes:
    print("  " + c.replace(".?AV", "").replace(".?AU", "struct:"))
