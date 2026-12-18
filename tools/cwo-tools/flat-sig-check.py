#!/usr/bin/env python3
# flat-sig-check.py - verify uniqueness of the flat-world patch sigs + slot safety
import struct
PATH = r"C:\Users\User\Desktop\EXPERIMENTS\CWO\cwoe-test-010910\releases\854fba2e817ae6478ea684302947a49fe3db8babb8869de0d1ce06b04d9c668d\cubeworld-avx2.dll"
data = open(PATH, "rb").read()
def va2off(va): return va - 0xC00 if 0x1000 <= va < 0x493456 else (va - 0x1600 if 0x494000 <= va < 0x519DE4 else None)
def off2va(o): return o + 0xC00 if 0x400 <= o < 0x492A00 else (o + 0x1600 if 0x492A00 <= o < 0x518800 else None)

# sig A: final-height assembly (16B) at 0x10CCEF
sigA = bytes.fromhex("C5 FA 5E C2 C5 A2 58 C0 C5 DA 5E CA C5 FA 58 D7")
# sig B: fallback tail (19B) at 0x10CC3F (call at +14)
sigB = bytes.fromhex("48 89 5C 24 70 4C 8D 4C 24 70 44 89 F9 44 89 EA C5 F8 77 E8")

for name, sig in [("A main height", sigA), ("B fallback", sigB)]:
    hits = []
    i = 0
    while True:
        i = data.find(sig, i)
        if i < 0: break
        hits.append(off2va(i))
        i += 1
    print(f"sig {name}: {len(hits)} hits at {[hex(h) for h in hits]}")

# slot candidate 0x4C0BDE: -256.0 float; verify content + zero rip-refs from ALL sections
slot = 0x4C0BDE
o = va2off(slot)
print(f"\nslot 0x{slot:X}: bytes {data[o:o+4].hex()} (expect 00 00 80 c3 = -256.0)")
print(f"slot context: {data[o-16:o+16].hex(' ')}")
# rip-ref scan over .text for ANY instruction whose disp32 targets the slot:
# (same heuristic as before: modrm mod=00 rm=101 anywhere; check targets)
tstart, tend = 0x400, 0x492A00
refs = 0
i = tstart
while i < tend - 6:
    if (data[i] & 0xC7) == 0x05:
        disp = struct.unpack_from("<i", data, i + 1)[0]
        for back in (1, 2, 3, 4, 5, 6):
            va = off2va(i - back)
            if va is None: continue
            if va + back + 5 + disp in (slot, slot - 1, slot + 1):
                refs += 1
                print(f"  !! rip ref near va 0x{va:X}")
    i += 1
print(f"rip refs to slot: {refs}")
# also: any 4-byte absolute/rva references? scan .text for the raw rva bytes
raw = struct.pack("<I", slot)
j = data.find(raw)
print(f"raw u32 0x{slot:X} occurrences: ", end="")
n = 0
while j >= 0:
    n += 1; j = data.find(raw, j + 1)
print(n)
# dump the two neighbor constants for context
print(f"\n0x4D1350 area: {data[va2off(0x4D1350)-16:va2off(0x4D1350)+16].hex(' ')}")
