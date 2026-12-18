"""Inspect the native Omega GUI sprites: the .cub header (dims) of the voxel-gui family -
the models the real GUI is built from."""
import os
import struct
import sys

sys.stdout.reconfigure(encoding="utf-8", errors="replace")

SPRITES = r"C:\Users\User\Desktop\EXPERIMENTS\CWO\game-lib\releases\3f902e9680008490013c87878c179f54deb590d7830568ff8e2631d17c414d79\sprites"
FILES = ["voxel-gui.cub", "voxel-gui-bg.cub", "voxel-hpbar.cub", "voxel-hpbar-bg.cub",
         "voxel-mpbar.cub", "voxel-mpbar-bg.cub", "menu-buttons.cub", "selector.cub",
         "selector-wide.cub", "top-selector.cub", "red-pin.cub", "yellow-pin.cub",
         "sword-pin.cub", "star-pin.cub", "map.cub", "red-map.cub", "star-map.cub",
         "sword-map.cub", "x.cub", "mark.cub", "stamp.cub", "stamp-location.cub"]

for name in FILES:
    path = os.path.join(SPRITES, name)
    if not os.path.exists(path):
        print("%-22s MISSING" % name)
        continue
    data = open(path, "rb").read()
    # the .cub header: dims then the voxel data; find the layout by size analysis
    # try the known cub layout: (int x, y, z) + markers + RGBA voxels
    for header in (12, 16, 20):
        rest = len(data) - header
        if rest > 0 and rest % 4 == 0:
            x, y, z = struct.unpack_from("<iii", data, 0)
            if 0 < x <= 512 and 0 < y <= 512 and 0 < z <= 64 and x * y * z * 4 <= rest:
                print("%-22s %6d B  dims %dx%dx%d (voxels %d, rgba %d)" %
                      (name, len(data), x, y, z, x * y * z, x * y * z * 4))
                break
    else:
        print("%-22s %6d B  header? first bytes %r" % (name, len(data), data[:20]))
