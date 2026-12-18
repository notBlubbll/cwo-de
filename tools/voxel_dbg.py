import os, sys
sys.stdout.reconfigure(encoding="utf-8", errors="replace")
root = r"C:\Users\User\Desktop\EXPERIMENTS\CWO"
d = open(os.path.join(root, "re", "cur", "cubeworld-avx2.dll"), "rb").read()

def dump(off, back=0x30, fwd=0x90, label=""):
    lo = max(0, off - back)
    chunk = d[lo:off + fwd]
    print("== %s @ 0x%x ==" % (label, off))
    # print as escaped ascii, splitting on nulls
    s = chunk.decode("ascii", errors="replace")
    parts = s.split("\x00")
    for p in parts:
        if p.strip():
            print("   %r" % p[:130])
    print()

# the 6 voxel_input name occurrences
for off in (0x576d4b, 0x576db4, 0x576e2b, 0x576e94, 0x576f0b, 0x576f74):
    dump(off, 0x40, 0x40, "voxel_input ref")

# the 4 terrain_diag name occurrences
for off in (0x56a051, 0x56a0ca, 0x56a14a, 0x56a1b3):
    dump(off, 0x40, 0x40, "terrain_diag ref")

# voxel_widget plain occurrences (only 1 found earlier at 0x577904)
dump(0x577904, 0x40, 0x40, "voxel_widget ref")
