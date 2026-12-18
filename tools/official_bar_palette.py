"""The official bar palette: the dominant fill colours of voxel-hpbar.cub and voxel-mpbar.cub
(the models the official client renders through the SAME voxel shading)."""
import struct
import sys
from collections import Counter

sys.stdout.reconfigure(encoding="utf-8", errors="replace")

SPRITES = r"C:\Users\User\Desktop\EXPERIMENTS\CWO\game-lib\releases\3f902e9680008490013c87878c179f54deb590d7830568ff8e2631d17c414d79\sprites"
for name in ("voxel-hpbar.cub", "voxel-mpbar.cub", "voxel-hpbar-bg.cub"):
    data = open(SPRITES + "\\" + name, "rb").read()
    x, y, z = struct.unpack_from("<iii", data, 0)
    body = data[12:]
    c = Counter()
    for i in range(0, len(body) - 2, 3):
        rgb = (body[i], body[i + 1], body[i + 2])
        if rgb != (0, 0, 0):
            c[rgb] += 1
    print("== %s (%dx%dx%d) ==" % (name, x, y, z))
    for rgb, n in c.most_common(8):
        print("   rgb%-18s x%d" % (str(rgb), n))
