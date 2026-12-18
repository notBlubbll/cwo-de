# poses_scan9.py — dump the state-name pointer tables and find their code refs,
# plus the animation_matrix diagnostic site.
import struct, pefile, bisect
from capstone import Cs, CS_ARCH_X86, CS_MODE_64

DLL = r"C:\Users\User\Desktop\EXPERIMENTS\CWO\game-lib\releases\c5c08b24fcc63a692445e9623a882440ca13b6da9241eeea74af5aed95f5c8f2\cubeworld-avx2.dll"
BASE = 0x180000000
pe = pefile.PE(DLL, fast_load=True)
img = pe.get_memory_mapped_image()
# pefile memory mapped image is RVA-indexed (starts at 0)

def rva_bytes(rva, n):
    return pe.get_data(rva, n)

def cstr(va):
    if va < BASE:
        return None
    rva = va - BASE
    try:
        b = pe.get_data(rva, 64)
    except Exception:
        return None
    if not b or b[0] < 0x20 or b[0] > 0x7e:
        return None
    z = b.find(b"\0")
    if z <= 0 or z > 48:
        return None
    s = b[:z]
    if any(c < 0x20 or c > 0x7e for c in s):
        return None
    return s.decode("ascii")

def dump_table(anchor_va, back, fwd):
    print("\n== table around %#x ==" % anchor_va)
    # walk back while qwords are cstrings
    rva = anchor_va - BASE
    start = rva
    for k in range(1, back + 1):
        q = struct.unpack_from("<Q", pe.get_data(rva - 8 * k, 8))[0]
        if cstr(q) is None:
            break
        start = rva - 8 * k
    end = rva
    for k in range(1, fwd + 1):
        q = struct.unpack_from("<Q", pe.get_data(rva + 8 * k, 8))[0]
        if cstr(q) is None:
            break
        end = rva + 8 * k
    n = (end - start) // 8 + 1
    blob = pe.get_data(start, n * 8)
    print("  span RVA %#x .. %#x  (%d entries)" % (start, end, n))
    for i in range(n):
        q = struct.unpack_from("<Q", blob, i * 8)[0]
        print("  [%2d] %#x  %s" % (i, BASE + start + i * 8, cstr(q)))

dump_table(0x180511db0, 40, 40)
dump_table(0x18051af30, 40, 40)

# code refs: lea reg, [rip+disp] targeting the table base region, and the strings
TEXT = pe.get_data(0x1000, pe.sections[0].SizeOfRawData)
# find .text section properly
sec = {s.Name.rstrip(b"\0").decode(): s for s in pe.sections}
T = sec[".text"]
TEXT = pe.get_data(T.VirtualAddress, T.SizeOfRawData)
TEXT_VA = BASE + T.VirtualAddress

def rip_refs_to(target_lo, target_hi):
    hits = []
    # lea r64, [rip+disp32] = 48 8d modrm(00_rrr_101) disp32   or 4c 8d
    i = 0
    n = len(TEXT) - 7
    while i < n:
        if TEXT[i] in (0x48, 0x4C) and TEXT[i + 1] == 0x8D and (TEXT[i + 2] & 0xC7) == 0x05:
            disp = struct.unpack_from("<i", TEXT, i + 3)[0]
            tgt = TEXT_VA + i + 7 + disp
            if target_lo <= tgt < target_hi:
                hits.append((TEXT_VA + i, tgt))
        i += 1
    return hits

print("\n== lea refs into first table span 0x180511d00..0x180511f00 ==")
for site, tgt in rip_refs_to(0x180511c00, 0x180512000):
    print("  %#x -> %#x" % (site, tgt))
print("== lea refs into second table 0x18051ae00..0x18051b200 ==")
for site, tgt in rip_refs_to(0x18051ae00, 0x18051b200):
    print("  %#x -> %#x" % (site, tgt))
print("== lea refs to animation_matrix string ==")
for site, tgt in rip_refs_to(0x180536390, 0x1805363d0):
    print("  %#x -> %#x" % (site, tgt))
