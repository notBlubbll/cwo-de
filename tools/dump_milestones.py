"""Dump the full milestone table region + the mission format-string cluster
(the remaining systems' text)."""
import struct
import sys

sys.stdout.reconfigure(encoding="utf-8", errors="replace")

DLL = r"C:\Users\User\Desktop\EXPERIMENTS\CWO\game-lib\releases\3f902e9680008490013c87878c179f54deb590d7830568ff8e2631d17c414d79\cubeworld-avx2.dll"
data = open(DLL, "rb").read()
BASE = 0x180000000

e_lfanew = struct.unpack_from("<I", data, 0x3C)[0]
opt_size = struct.unpack_from("<H", data, e_lfanew + 20)[0]
num_sections = struct.unpack_from("<H", data, e_lfanew + 6)[0]
sec_off = e_lfanew + 24 + opt_size
sections = []
for i in range(num_sections):
    o = sec_off + i * 40
    name = data[o:o + 8].rstrip(b"\0").decode()
    vsize, va, rawsize, rawoff = struct.unpack_from("<IIII", data, o + 8)
    sections.append((name, va, vsize, rawsize, rawoff))


def va_to_file(va):
    rva = va - BASE
    for name, sva, vsize, rawsize, rawoff in sections:
        if sva <= rva < sva + max(vsize, rawsize):
            return rawoff + (rva - sva)
    return None


def dump_strings(lo_va, hi_va):
    off = va_to_file(lo_va)
    end = va_to_file(hi_va)
    cur = b""
    start = off
    while off < end:
        c = data[off]
        if 32 <= c < 127:
            if not cur:
                start = off
            cur += bytes([c])
        else:
            if len(cur) >= 3:
                print("0x%x %r" % (lo_va + (start - va_to_file(lo_va)), cur.decode()))
            cur = b""
        off += 1
    if len(cur) >= 3:
        print("0x%x %r" % (lo_va + (start - va_to_file(lo_va)), cur.decode()))


print("=== the milestone table region 0x18051cf00-0x18051d300 ===")
dump_strings(0x18051CF00, 0x18051D300)
print("\n=== the mission format cluster 0x18052c5e0-0x18052c720 ===")
dump_strings(0x18052C5E0, 0x18052C720)
