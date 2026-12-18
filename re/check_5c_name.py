# Settle the 0x5C name conflict: which string does model-table slot 0x5C hold?
# Find the VA of the candidate name strings, then find the pointer tables that
# reference them, and report the referencing arrays' bases + offsets.
import struct
import pefile

DLL = r"C:\Users\User\Desktop\EXPERIMENTS\CWO\game-lib\releases\c5c08b24fcc63a692445e9623a882440ca13b6da9241eeea74af5aed95f5c8f2\cubeworld-avx2.dll"
B = 0x180000000
pe = pefile.PE(DLL)

want = [b"KOALA\x00", b"SORCERER\x00"]
found = {}
for s in pe.sections:
    raw = s.get_data()
    for w in want:
        i = 0
        while True:
            j = raw.find(w, i)
            if j < 0:
                break
            va = B + s.VirtualAddress + j
            found.setdefault(w.decode(), []).append(va)
            i = j + 1
print("string VAs:", {k: ["%#x" % v for v in vs] for k, vs in found.items()})

# scan every section for 4-byte little-endian dwords equal to any of those VAs
targets = {v: n for n, vs in found.items() for v in vs}
hits = []
for s in pe.sections:
    raw = s.get_data()
    base = B + s.VirtualAddress
    for i in range(0, len(raw) - 4):
        u = struct.unpack_from("<I", raw, i)[0]
        if u in targets:
            hits.append((base + i, targets[u]))
print("pointer refs:")
byarray = {}
for h, t in hits:
    byarray.setdefault(h >> 2, []).append((h, t))
for key in sorted(byarray):
    items = sorted(byarray[key])
    # group contiguous runs (same array, consecutive slots)
    run = [items[0]]
    runs = []
    for prev, cur in zip(items, items[1:]):
        if cur[0] - prev[0] == 4:
            run.append(cur)
        else:
            runs.append(run); run = [cur]
    runs.append(run)
    for r in runs:
        if len(r) >= 2:
            print("  array near %#x (%d consecutive ptrs): %s .. %#x" %
                  (r[0][0], len(r), [(hex(a - r[0][0]), t) for a, t in r[:3]], r[-1][0]))