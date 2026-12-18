import struct, sys, os
sys.stdout.reconfigure(encoding="utf-8", errors="replace")

def imports_of(path):
    d = open(path, "rb").read()
    pe = struct.unpack_from("<I", d, 0x3c)[0]
    magic = struct.unpack_from("<H", d, pe + 24)[0]
    assert magic in (0x10B, 0x20B), "not a PE"
    opt = struct.unpack_from("<H", d, pe + 20)[0]
    ddoff = pe + 24 + 112
    imp_rva, imp_size = struct.unpack_from("<II", d, ddoff + 8)
    nsec = struct.unpack_from("<H", d, pe + 6)[0]
    secs = []
    for s in range(nsec):
        off = pe + 24 + opt + s * 40
        vsize, vaddr, rsize, raddr = struct.unpack_from("<IIII", d, off + 8)
        secs.append((vaddr, vsize, raddr, rsize))
    def rva2off(rva):
        for vaddr, vsize, raddr, rsize in secs:
            if vaddr <= rva < vaddr + vsize:
                return raddr + (rva - vaddr)
        return None
    dlls = []
    if not imp_rva:
        return dlls
    off = rva2off(imp_rva)
    if off is None:
        return dlls
    i = 0
    while True:
        oft, tds, fwd, name_rva, ft = struct.unpack_from("<IIIII", d, off + i * 20)
        if name_rva == 0 and oft == 0:
            break
        no = rva2off(name_rva)
        if no:
            dlls.append(d[no:].split(b"\x00")[0].decode("ascii", "replace"))
        i += 1
    return dlls

exe = r"C:\Users\User\Desktop\EXPERIMENTS\CWO-BUILD\build\release\cubeworld.exe"
print("=== cubeworld.exe imports ===")
dlls = imports_of(exe)
for x in dlls:
    print("  " + x)
print()
# which are missing next to the exe?
b = os.path.dirname(exe)
print("=== present next to the exe? ===")
for x in dlls:
    p = os.path.join(b, x)
    print("  %-22s %s" % (x, "OK" if os.path.exists(p) else "MISSING"))
print()
# VANILLA has them?
van = os.path.join(b, "VANILLA")
print("=== in VANILLA? ===")
for x in dlls:
    p = os.path.join(van, x)
    print("  %-22s %s" % (x, "yes" if os.path.exists(p) else "NO"))
