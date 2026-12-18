import struct
import sys

sys.stdout.reconfigure(encoding="utf-8", errors="replace")

DLL = r"C:\Users\User\Desktop\EXPERIMENTS\CWO\game-lib\releases\3f902e9680008490013c87878c179f54deb590d7830568ff8e2631d17c414d79\cubeworld-avx2.dll"
data = open(DLL, "rb").read()
BASE = 0x180000000
for cls, td_name_va in (("widget", 0x180578c50), ("bar_widget", 0x180579280),
                        ("voxel_widget", 0x180578f00), ("character_slot_widget", 0x180579440)):
    td = td_name_va - 16
    td_rva = td - BASE
    print(cls, "td VA 0x%x rva 0x%x" % (td, td_rva))
    target = struct.pack("<I", td_rva)
    i = 0
    hits = 0
    while True:
        i = data.find(target, i)
        if i < 0:
            break
        hits += 1
        if hits <= 3:
            ctx = data[max(0, i - 16):i + 20]
            print("   hit at file 0x%x: %s" % (i, ctx.hex()))
        i += 4
    print("   total 4-byte hits:", hits)
