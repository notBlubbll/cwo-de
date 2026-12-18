import struct, re, sys
sys.stdout.reconfigure(encoding="utf-8", errors="replace")
root = r"C:\Users\User\Desktop\EXPERIMENTS\CWO"
d = open(root + r"\re\cur\cubeworld-avx2.dll", "rb").read()

# 2019: maxExp(L) = int(10 * 2^((L-1)*0.5)); cumulative sums
import math
maxexp = [int(10.0 * (2.0 ** ((L - 1) * 0.5))) for L in range(1, 101)]
cum = []
t = 0
for v in maxexp:
    t += v
    cum.append(t)
print("2019 XP curve: maxExp L1-12:", maxexp[:12])
print("cumulative L1-12:", cum[:12])
print()

# A. search .rdata for the cumulative sequence as int32 (any 4+ consecutive)
print("=== XP table hunt: cumulative int32 sequence [10,24,44,72,...] ===")
pat = struct.pack("<4i", cum[0], cum[1], cum[2], cum[3])
i = d.find(pat)
while i >= 0 and i < len(d):
    # verify more
    ok = True
    for j in range(8):
        v = struct.unpack_from("<i", d, i + 4 * j)[0]
        if v != cum[j]:
            ok = False
            break
    if ok:
        print("  FOUND at file 0x%x: %s" % (i, [struct.unpack_from('<i', d, i+4*k)[0] for k in range(12)]))
    i = d.find(pat, i + 1)
# also per-level maxExp sequence [10,14,20,28,40,...]
pat2 = struct.pack("<4i", maxexp[0], maxexp[1], maxexp[2], maxexp[3])
i = d.find(pat2)
if i >= 0:
    ok = all(struct.unpack_from("<i", d, i + 4 * j)[0] == maxexp[j] for j in range(8))
    print("  per-level table at 0x%x ok=%s" % (i, ok))
print("  (search done)")

# B. float version: 10.0, 14.1421, 20.0, 28.2843, 40.0...
print("=== XP curve as floats [10.0, 14.142135, 20.0, 28.284271, ...] ===")
fl = [10.0 * (2.0 ** ((L - 1) * 0.5)) for L in range(1, 9)]
patf = b"".join(struct.pack("<f", v) for v in fl[:4])
i = d.find(patf)
while i >= 0:
    ok = all(abs(struct.unpack_from("<f", d, i + 4 * j)[0] - fl[j]) < 0.01 for j in range(6))
    if ok:
        print("  FOUND at 0x%x" % i)
    i = d.find(patf, i + 1)
print("  (float search done)")

# C. the sqrt(2) base: 1.41421356f — the pow base if compiled as 1.41421^(L-1)
print("=== sqrt(2) float + pow-style usage ===")
pat = struct.pack("<f", 1.414213562)
idx = 0
refs = []
while True:
    i = d.find(pat, idx)
    if i < 0: break
    idx = i + 1
    refs.append(i)
    if len(refs) >= 10: break
print("  sqrt(2) refs: %s" % [hex(r) for r in refs])

# D. the 1500/3000 stun contexts in FUN 0x18016c320 and 0x18049dde0
print()
print("=== 1500/3000 stun contexts ===")
path = root + r"\re\cur\text-disasm.txt"
want = (0x18016c320, 0x18049dde0)
with open(path, encoding="utf-8", errors="replace") as f:
    cur = None
    buf = []
    for line in f:
        parts = line.rstrip("\n").split(" ", 3)
        if len(parts) < 4: continue
        fva = int(parts[0], 16)
        if fva not in want: continue
        addr = int(parts[1], 16)
        mn, ops = parts[2], parts[3]
        if re.search(r"(1500|3000|0x5dc|0xbb8)$", ops):
            # print the context: this line + previous 6
            for a2, m2, o2 in buf[-6:]:
                print("    0x%x: %-8s %s" % (a2, m2, o2[:70]))
            print("  0x%x: %-8s %s   <<<<" % (addr, mn, ops[:70]))
