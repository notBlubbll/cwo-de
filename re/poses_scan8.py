# poses_scan8.py — locate the movement-state name table and the animation_matrix
# diagnostic printer in the 0.2.5 build, and dump the strings.
import struct, pefile, bisect
from capstone import Cs, CS_ARCH_X86, CS_MODE_64

DLL = r"C:\Users\User\Desktop\EXPERIMENTS\CWO\game-lib\releases\c5c08b24fcc63a692445e9623a882440ca13b6da9241eeea74af5aed95f5c8f2\cubeworld-avx2.dll"
BASE = 0x180000000
pe = pefile.PE(DLL, fast_load=True)
sec = {s.Name.rstrip(b"\0").decode(): s for s in pe.sections}

def secdata(name):
    s = sec[name]
    return pe.get_data(s.VirtualAddress, s.SizeOfRawData), BASE + s.VirtualAddress

RDATA, RDATA_VA = secdata(".rdata")
DATA, DATA_VA = secdata(".data")
TEXT, TEXT_VA = secdata(".text")

def find_str(blob, va, needle):
    b = needle.encode()
    out = []
    s = 0
    while True:
        j = blob.find(b, s)
        if j < 0:
            break
        out.append(va + j)
        s = j + 1
    return out

for label, blob, va in (("rdata", RDATA, RDATA_VA), ("data", DATA, DATA_VA)):
    for n in ("CLIMBING", "SWIMMING", "PET TAMING", "animation_matrix", "queued_matrix"):
        hs = find_str(blob, va, n)
        if hs:
            print("%s %r -> %s" % (label, n, " ".join(hex(h) for h in hs)))

# dump the name table: find pointer to "CLIMBING" string, then walk qwords
hits = find_str(RDATA, RDATA_VA, "CLIMBING")
print("\nCLIMBING string VAs:", [hex(h) for h in hits])
pat_list = []
for h in hits:
    pat_list.append(struct.pack("<Q", h))
for label, blob, va in (("rdata", RDATA, RDATA_VA), ("data", DATA, DATA_VA)):
    for p in pat_list:
        s = 0
        while True:
            j = blob.find(p, s)
            if j < 0:
                break
            if j % 8 == 0:
                print("ptr to CLIMBING in %s @ %#x" % (label, va + j))
            s = j + 1
