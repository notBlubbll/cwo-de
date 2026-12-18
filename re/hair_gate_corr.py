# Correlate the female pass/fail cases with candidate ellipsoid gates.
# A "fail" case = one where the oracle found voxels the port missed in the
# ellipsoid region (y 12..14, x 8..14, z 6..11).
def h32(x):
    x &= 0xFFFFFFFF
    x = ((x >> 16) ^ x ^ 0x3D) * 9 & 0xFFFFFFFF
    x = ((x >> 4) ^ x) * 0x27D4EB2D & 0xFFFFFFFF
    return (x >> 15) ^ x

# female cases from hair_result.txt: 1 = DLL had voxels the port missed
fails = {0: 0, 1: 0, 7: 1, 42: 1, 100: 0, 999: 0, 12345: 0, 0xDEAD: 1, 0x1000: 0,
         0xABCDEF: 0, 0x12DAF: 1, 0x55AA55AA: 1, 0x2468ACE0: 0, 0x0BADF00D: 1,
         0x7FFFFFFF: 1, 0x11111111: 1, 0x22222222: 1, 0x33333333: 1, 0xDEADBEEF: 1,
         0xCAFEBABE: 1}

cands = {
    "hash(seed+2)&1": lambda d: h32((d + 7 + 2) & 0xFFFFFFFF) & 1,
    "hash(seed+3)&1": lambda d: h32((d + 7 + 3) & 0xFFFFFFFF) & 1,
    "hash(seed+1)&1": lambda d: h32((d + 7 + 1) & 0xFFFFFFFF) & 1,
    "hash(seed)&1": lambda d: h32((d + 7) & 0xFFFFFFFF) & 1,
    "hash(seed+4)&1": lambda d: h32((d + 7 + 4) & 0xFFFFFFFF) & 1,
    "style==1": lambda d: 1 if h32((d + 7) & 0xFFFFFFFF) % 2 == 0 else 0,
    "hash(seed+5)&1": lambda d: h32((d + 7 + 5) & 0xFFFFFFFF) & 1,
    "hash(seed+6)&1": lambda d: h32((d + 7 + 6) & 0xFFFFFFFF) & 1,
}
for name, fn in cands.items():
    err = 0
    for d, f in fails.items():
        if fn(d) != f:
            err += 1
    print("%-18s disagreements: %2d / 20" % (name, err))
print()
print("per-detail: fail? " + " ".join("%x:%d" % (d, f) for d, f in fails.items()))