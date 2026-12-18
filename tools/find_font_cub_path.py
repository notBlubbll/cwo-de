"""Find the .cub path passed to the font-atlas loader (FUN_180146970) by its caller."""
import struct
import sys

sys.stdout.reconfigure(encoding="utf-8", errors="replace")

DLL = r"C:\Users\User\Desktop\EXPERIMENTS\CWO\re\v021\cubeworld-avx2.dll"
data = open(DLL, "rb").read()
pe_off = struct.unpack_from("<I", data, 0x3C)[0]
num_sec = struct.unpack_from("<H", data, pe_off + 6)[0]
opt_size = struct.unpack_from("<H", data, pe_off + 20)[0]
sec_off = pe_off + 24 + opt_size
secs = []
for i in range(num_sec):
    s = sec_off + i * 40
    name = data[s:s + 8].rstrip(b"\0").decode()
    vaddr = struct.unpack_from("<I", data, s + 12)[0]
    rsize = struct.unpack_from("<I", data, s + 16)[0]
    raddr = struct.unpack_from("<I", data, s + 20)[0]
    secs.append((name, 0x180000000 + vaddr, rsize, raddr))


def va_to_off(va):
    for name, vbase, rsize, raddr in secs:
        if vbase <= va < vbase + rsize:
            return raddr + (va - vbase)
    return None


def rd(va, n):
    off = va_to_off(va)
    return data[off:off + n] if off else None


def cstr(va):
    off = va_to_off(va)
    if off is None:
        return None
    end = data.index(b"\0", off)
    return data[off:end].decode("ascii", "replace")


# find call sites to FUN_180146970 inside FUN_1801459f0's range
TARGET = 0x180146970
START, END = 0x1801459F0, 0x1801459F0 + 3875
for va in range(START, END):
    off = va_to_off(va)
    if off and data[off] == 0xE8:
        rel = struct.unpack_from("<i", data, off + 1)[0]
        if va + 5 + rel == TARGET:
            print("call to FUN_180146970 at 0x%x" % va)
            # scan backwards ~200 bytes for lea rdx/rcx, [rip+disp32]
            for back in range(5, 220):
                p = va - back
                po = va_to_off(p)
                if po is None:
                    continue
                if data[po] == 0x48 and data[po + 1] == 0x8D:
                    modrm = data[po + 2]
                    if (modrm & 0xC7) == 0x15:  # lea rdx,[rip+d]
                        disp = struct.unpack_from("<i", data, po + 3)[0]
                        tva = p + 7 + disp
                        s = cstr(tva)
                        if s and all(31 < ord(c) < 127 for c in s):
                            print("   lea at 0x%x -> 0x%x: %r" % (p, tva, s))
                    elif (modrm & 0xC7) == 0x05:  # lea rcx,[rip+d]
                        disp = struct.unpack_from("<i", data, po + 3)[0]
                        tva = p + 7 + disp
                        s = cstr(tva)
                        if s and all(31 < ord(c) < 127 for c in s):
                            print("   lea rcx at 0x%x -> 0x%x: %r" % (p, tva, s))
