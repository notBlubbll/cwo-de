#!/usr/bin/env python3
# callers-blender.py - find all call sites of the 0.1.12 tile blender + dump its tail
import struct
PATH = r"C:\Users\User\Desktop\EXPERIMENTS\CWO\cwoe-test-010910\releases\854fba2e817ae6478ea684302947a49fe3db8babb8869de0d1ce06b04d9c668d\cubeworld-avx2.dll"
data = open(PATH, "rb").read()
def off2va(o): return o + 0xC00 if 0x400 <= o < 0x492A00 else (o - 0x19800 + 0x494000 if 0x492A00 <= o else o - 0x4C400 + 0x51A000 if 0x518800 <= o < 0x52CC00 else None)
def va2off(va): return va - 0xC00

TARGET = 0x10C2A0
# scan .text for E8 rel32 == target
i = 0x400; end = 0x492A00
callers = []
while i < end - 5:
    if data[i] == 0xE8:
        disp = struct.unpack_from("<i", data, i + 1)[0]
        va = i + 0xC00
        if va + 5 + disp == TARGET:
            callers.append(va)
    i += 1
print(f"callers of 0x{TARGET:X}: {len(callers)}")
for c in callers: print(f"  va 0x{c:X}")

# function bounds of the blender via .pdata (exception directory)
# .pdata va 0x6CD000 raw 0x52CC00: RUNTIME_FUNCTION entries: BeginAddress, EndAddress, Unwind
pd = 0x52CC00
lo, hi = 0x10C2A0, None
i = pd
while i < pd + 0xDCB0:
    b, e, u = struct.unpack_from("<III", data, i)
    if b <= TARGET < e:
        print(f"pdata: function 0x{b:X}..0x{e:X} (size 0x{e-b:X})")
        lo, hi = b, e
        break
    i += 12

# dump the last 0x90 bytes before each ret in the tail
tail_start = hi - 0x100
o = va2off(tail_start)
print(f"\n; blender tail va 0x{tail_start:X}..0x{hi:X}")
i = o
while i < o + 0x100:
    va = i + 0xC00
    print(f"{va:08X}  {data[i:i+16].hex(' ')}")
    i += 16
