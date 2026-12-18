"""shrink_pe.py - zero the .tls section's raw bytes (109 MB blob) for fast Ghidra
analysis. Addresses preserved; writes cubeworld-avx2-shrunk.dll next to the tool."""
import struct
import sys

SRC = r"C:\Users\User\Desktop\EXPERIMENTS\CWO\game-lib\releases\3f902e9680008490013c87878c179f54deb590d7830568ff8e2631d17c414d79\cubeworld-avx2.dll"
DST = r"C:\Users\User\Desktop\EXPERIMENTS\CWO\re\v021\cubeworld-avx2-shrunk.dll"

data = bytearray(open(SRC, "rb").read())
e_lfanew = struct.unpack_from("<I", data, 0x3C)[0]
nsec = struct.unpack_from("<H", data, e_lfanew + 6)[0]
opt_size = struct.unpack_from("<H", data, e_lfanew + 20)[0]
sec_off = e_lfanew + 24 + opt_size
for i in range(nsec):
    o = sec_off + i * 40
    name = bytes(data[o:o+8]).rstrip(b"\0").decode()
    vsize, va, rsize, roff = struct.unpack_from("<IIII", data, o + 8)
    if name == ".tls":
        print(".tls: raw %#x size %#x (%.1f MB)" % (roff, rsize, rsize / 1e6))
        data[roff:roff + rsize] = b"\x00" * rsize
        print("zeroed.")
open(DST, "wb").write(data)
print("wrote", DST)
