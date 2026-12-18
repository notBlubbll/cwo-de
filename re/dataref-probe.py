import struct, pefile
pe = pefile.PE(r"C:\Users\User\Desktop\EXPERIMENTS\CWO\game-lib\releases\c5c08b24fcc63a692445e9623a882440ca13b6da9241eeea74af5aed95f5c8f2\cubeworld-avx2.dll")
base = 0x180000000
def rd(va, n): return pe.get_data(va - base, n)
# The DATA refs the caller-scan found for the A-side / building functions
for name, va in [("areaPass 18035bb20", 0x18072cb90), ("primarySite 180374650", 0x18072cdb8),
                 ("poiA 180353b60", 0x18072cb78), ("buildPrimaryColumn 1800f4c60", 0x1807221ec),
                 ("sampleRegionA 1801122c0", 0x18072248c), ("constructFamily 180364340", 0x18072cc50)]:
    v = struct.unpack("<Q", rd(va, 8))[0]
    print(f"{name:34s} DATA@{va:x} -> {v:#x}")
# Are those DATA slots part of a contiguous pointer table? dump neighbourhood of the 0x18072cbxx cluster
print("\n--- pointer table around 0x18072cb60..0x18072cbe0 ---")
for va in range(0x18072cb60, 0x18072cbe0, 8):
    v = struct.unpack("<Q", rd(va, 8))[0]
    print(f"  {va:x}: {v:#x}")
# Which section are these in?
for s in pe.sections:
    if s.VirtualAddress + base <= 0x18072cb90 < s.VirtualAddress + base + s.Misc_VirtualSize:
        print("\nsection:", s.Name.rstrip(b"\0").decode(errors="replace"), hex(base + s.VirtualAddress), "size", hex(s.Misc_VirtualSize))
