import bisect
import struct
import sys

sys.stdout.reconfigure(encoding="utf-8", errors="replace")
p = r"C:\Users\User\Desktop\EXPERIMENTS\CWO\re\cur\cubeworld-avx2.dll"
d = open(p, "rb").read()
e_lfanew = struct.unpack_from("<I", d, 0x3C)[0]
nsec = struct.unpack_from("<H", d, e_lfanew + 6)[0]
opt_off = e_lfanew + 24
image_base = struct.unpack_from("<Q", d, opt_off + 24)[0]
sec_off = opt_off + struct.unpack_from("<H", d, e_lfanew + 20)[0]
secs = []
for i in range(nsec):
    o = sec_off + 40 * i
    name = d[o:o + 8].rstrip(b"\x00").decode()
    vsize, vaddr, rsize, raddr = struct.unpack_from("<IIII", d, o + 8)
    secs.append((name, vaddr, vsize, raddr, rsize))

text = [s for s in secs if s[0] == ".text"][0]


def off2rva(off):
    for name, vaddr, vsize, raddr, rsize in secs:
        if raddr <= off < raddr + rsize:
            return vaddr + (off - raddr)
    return None


pdata = [s for s in secs if s[0] == ".pdata"][0]
pr0, prs = pdata[3], pdata[4]
funcs = []
for o in range(pr0, pr0 + prs - 11, 12):
    b, e, u = struct.unpack_from("<III", d, o)
    if b == 0:
        break
    funcs.append((b, e))
funcs.sort()
starts = [f[0] for f in funcs]


def func_of(rva):
    i = bisect.bisect_right(starts, rva) - 1
    if i >= 0 and funcs[i][0] <= rva < funcs[i][1]:
        return funcs[i]
    return None


# ---- imports: condition-variable APIs ----
idata_dir_rva = struct.unpack_from("<I", d, opt_off + 112 + 8)[0]
iat_names = {}  # iat rva -> name
o = off2rva(idata_dir_rva)
while True:
    orig, ts, fc, name_rva, thunk_rva, iat_rva = struct.unpack_from("<IIIIII", d, o)
    if orig == 0 and thunk_rva == 0 and iat_rva == 0:
        break
    noff = off2rva(name_rva) if name_rva else None
    dll = d[noff:d.find(b"\x00", noff)].decode(errors="replace") if noff else "?"
    if not thunk_rva:
        o += 20
        continue
    t = off2rva(thunk_rva)
    if t is None:
        o += 20
        continue
    k = t
    while True:
        val = struct.unpack_from("<Q", d, k)[0]
        if val == 0:
            break
        if not (val & (1 << 63)):
            hint_rva = val & 0x7FFFFFFF
            ho = off2rva(hint_rva)
            if ho is None:
                k += 8
                continue
            nm = d[ho + 2:d.find(b"\x00", ho + 2)].decode(errors="replace")
            if any(s in nm for s in ("ConditionVariable", "Cnd_", "Mtx_", "Thrd_", "WaitOnAddress", "WakeByAddress", "InitOnce")):
                iat_names[iat_rva + (k - t)] = nm
                print("import: %-28s %s  iat_rva=0x%X" % (nm, dll, iat_rva + (k - t)))
        k += 8
    o += 20
print()

# ---- direct call sites to those IAT entries (call [rip+disp32] = FF 15) ----
print("== indirect calls to condvar/thread APIs ==")
api_callers = {}  # func start -> set of api names
t0, tr, tsz = text[3], text[4], text[2]
for i in range(t0, t0 + tr - 5):
    if d[i] == 0xFF and d[i + 1] == 0x15:
        disp = struct.unpack_from("<i", d, i + 2)[0]
        tgt = off2rva(i) + 6 + disp
        if tgt in iat_names:
            f = func_of(off2rva(i))
            if f:
                api_callers.setdefault(f[0], set()).add(iat_names[tgt])
for fb, names in sorted(api_callers.items()):
    fe = [e for b, e in funcs if b == fb][0]
    print("   0x%08X (%5d B): %s" % (image_base + fb, fe - fb, ", ".join(sorted(names))))
print()

# ---- field references: condvar 0x56EC0, mutex 0x56E60 ----
for label, disp in (("condvar +0x56EC0", 0x56EC0), ("mutex +0x56E60", 0x56E60)):
    pat = struct.pack("<I", disp)
    print("== refs to %s ==" % label)
    ss = 0
    seen = {}
    while True:
        j = d.find(pat, ss)
        if j < 0:
            break
        ss = j + 1
        rva = off2rva(j)
        if rva is None or not (text[1] <= rva < text[1] + text[2]):
            continue
        f = func_of(rva)
        if f is None:
            continue
        seen.setdefault(f[0], []).append(j)
    for fb, js in sorted(seen.items()):
        fe = [e for b, e in funcs if b == fb][0]
        apis = ", ".join(sorted(api_callers.get(fb, ["-"])))
        print("   0x%08X (%5d B) x%d  apis=[%s]" % (image_base + fb, fe - fb, len(js), apis))
        for j in js[:4]:
            ctx = d[j - 4:j + 8]
            print("      @0x%X  %s" % (image_base + off2rva(j), " ".join("%02X" % b for b in ctx)))
    print()
