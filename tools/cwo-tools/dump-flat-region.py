#!/usr/bin/env python3
# dump-flat-region.py - hexdump + naive disassembly of the height validation region
import struct, sys
PATH = r"C:\Users\User\Desktop\EXPERIMENTS\CWO\cwoe-test-010910\releases\854fba2e817ae6478ea684302947a49fe3db8babb8869de0d1ce06b04d9c668d\cubeworld-avx2.dll"
data = open(PATH, "rb").read()
# file off == va - 0x800 here (text: va 0x1000 -> raw 0x400; delta = 0xC00)
def va2off(va): return va - 0xC00
start = int(sys.argv[1], 0) if len(sys.argv) > 1 else 0x475E00
end   = int(sys.argv[2], 0) if len(sys.argv) > 2 else 0x475F60
o = va2off(start)
n = end - start
print(f"; region va 0x{start:X}..0x{end:X} (file 0x{o:X})")
# find "reason=invalid_height" lea refs: scan text for lea reg,[rip+disp] hitting 0x4DFF34/0x4DFF54
for tgt, name in [(0x4DFF34, "invalid_height"), (0x4DFF54, "invalid_column"),
                  (0x4D6363, "terrain_generation_rejected")]:
    # scan .text raw 0x400..0x492A00 for 48 8D 0D/15/05... disp32 == tgt
    tstart, tend = 0x400, 0x492A00
    i = tstart
    hits = []
    while i < tend - 7:
        if data[i] == 0x48 and data[i+1] == 0x8D and (data[i+2] & 0xC7) == 0x05:
            disp = struct.unpack_from("<i", data, i + 3)[0]
            va = i + 0xC00
            if va + 7 + disp == tgt:
                hits.append(va)
        i += 1
    print(f"lea refs to {name} (0x{tgt:X}): {[hex(h) for h in hits]}")
print()
i = o
while i < o + n:
    va = i + 0xC00
    print(f"{va:08X}  {data[i:i+16].hex(' ')}")
    i += 16
