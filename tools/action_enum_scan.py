import struct, glob, os, sys, collections
sys.stdout.reconfigure(encoding="utf-8", errors="replace")
base = r"C:\Users\User\Desktop\EXPERIMENTS\CWO\run-emu\ladder018"
files = sorted(glob.glob(os.path.join(base, "p*.bin")))
vals_a = collections.Counter()
vals_b = collections.Counter()
where = {}
for p in files:
    t = open(p, "rb").read()
    i = 36
    while i + 4 <= len(t):
        rtag, rcnt = struct.unpack_from("<HH", t, i)
        if rcnt == 0 or rcnt > 64 or i + 4 + 4 * rcnt > len(t):
            break
        if rtag == 0x002A:
            for k in range(rcnt):
                v = struct.unpack_from("<I", t, i + 4 + 4 * k)[0]
                vals_a[v] += 1
                where.setdefault(v, []).append(os.path.basename(p))
        elif rtag == 0x002B:
            for k in range(rcnt):
                v = struct.unpack_from("<I", t, i + 4 + 4 * k)[0]
                vals_b[v] += 1
                where.setdefault(("b", v), []).append(os.path.basename(p))
        i += 4 + 4 * rcnt
print("0x002a distinct values:", len(vals_a))
for v, n in vals_a.most_common(20):
    print("  %d (0x%x) x%d  e.g. %s" % (v, v, n, ",".join(where[v][:3])))
print("0x002b distinct values:", len(vals_b))
for v, n in vals_b.most_common(20):
    print("  %d (0x%x) x%d  e.g. %s" % (v, v, n, ",".join(where[("b", v)][:3])))
