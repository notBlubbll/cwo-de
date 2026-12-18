import struct
import sys

sys.stdout.reconfigure(encoding="utf-8", errors="replace")
BASE = r"C:\Users\User\Desktop\EXPERIMENTS\CWO\game-lib\releases\3f902e9680008490013c87878c179f54deb590d7830568ff8e2631d17c414d79"


def imports(path):
    d = open(path, "rb").read()
    e_lfanew = struct.unpack_from("<I", d, 0x3C)[0]
    nsec = struct.unpack_from("<H", d, e_lfanew + 6)[0]
    opt_off = e_lfanew + 24
    sec_off = opt_off + struct.unpack_from("<H", d, e_lfanew + 20)[0]
    secs = []
    for i in range(nsec):
        o = sec_off + 40 * i
        name = d[o:o + 8].rstrip(b"\x00").decode()
        vsize, vaddr, rsize, raddr = struct.unpack_from("<IIII", d, o + 8)
        secs.append((name, vaddr, vsize, raddr, rsize))

    def off2rva(off):
        for n, vaddr, vsize, raddr, rsize in secs:
            if raddr <= off < raddr + rsize:
                return vaddr + (off - raddr)
        return None

    idata_rva = struct.unpack_from("<I", d, opt_off + 112 + 8)[0]
    out = {}
    if idata_rva == 0:
        return out
    o = off2rva(idata_rva)
    if o is None:
        return out
    while True:
        orig, ts, fc, name_rva, thunk_rva, iat_rva = struct.unpack_from("<IIIIII", d, o)
        if orig == 0 and thunk_rva == 0 and iat_rva == 0:
            break
        noff = off2rva(name_rva) if name_rva else None
        dll = d[noff:d.find(b"\x00", noff)].decode(errors="replace") if noff else "?"
        if thunk_rva:
            t = off2rva(thunk_rva)
            names = []
            k = t
            while t is not None and k is not None:
                val = struct.unpack_from("<Q", d, k)[0]
                if val == 0:
                    break
                if not (val & (1 << 63)):
                    ho = off2rva(val & 0x7FFFFFFF)
                    if ho:
                        names.append(d[ho + 2:d.find(b"\x00", ho + 2)].decode(errors="replace"))
                k += 8
            out[dll] = names
        o += 20
    return out


for mod in ("cubeworld-avx2.dll", "cubeworld-baseline.dll", "cubeworld.exe"):
    p = BASE + "\\" + mod
    try:
        imps = imports(p)
    except OSError as e:
        print("%s: %s" % (mod, e))
        continue
    print("== %s ==" % mod)
    for dll, names in sorted(imps.items()):
        vk = [n for n in names if n.startswith("vk")]
        print("   %-20s %3d imports%s" % (dll, len(names), ("  VULKAN: " + ", ".join(vk)) if vk else ""))
    print()
