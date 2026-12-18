import pefile
pe = pefile.PE(r"C:\Users\User\Desktop\EXPERIMENTS\CWO\game-lib\releases\c5c08b24fcc63a692445e9623a882440ca13b6da9241eeea74af5aed95f5c8f2\cubeworld-avx2.dll")
base = 0x180000000
for s in pe.sections:
    n = s.Name.rstrip(b"\0").decode(errors="replace")
    lo = base + s.VirtualAddress; hi = lo + s.Misc_VirtualSize
    raw = s.SizeOfRawData
    flag = ""
    for probe in (0x18072cb90, 0x1807221ec):
        if lo <= probe < hi: flag += f"  <-- contains {probe:x}"
    print(f"{n:10s} va {lo:#x}-{hi:#x} vsize {s.Misc_VirtualSize:#x} rawsize {raw:#x}{flag}")
