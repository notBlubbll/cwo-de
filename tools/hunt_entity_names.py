"""The official's entity-name strings, UTF-16LE hunt: the creature race names,
the NPC names, the nameplate text. The official's nameplates (the
player_nameplate_widget + the mini_bar_widget) show WHAT text?"""
import struct
import sys

sys.stdout.reconfigure(encoding="utf-8", errors="replace")

DLL = r"C:\Users\User\Desktop\EXPERIMENTS\CWO\game-lib\releases\3f902e9680008490013c87878c179f54deb590d7830568ff8e2631d17c414d79\cubeworld-avx2.dll"
data = open(DLL, "rb").read()

probes = ["Biter", "Wolf", "Zombie", "Yeti", "Bunny", "Collie", "Boss", "LV ",
          "Amy", "Sarah", "Emilia", "Warrior", "Rogue", "Mage", "Ranger",
          "Hang Glider", "Sailing Boat", "Llama", "Alpaca", "Pet"]
for p in probes:
    needle = p.encode("utf-16-le")
    hits = []
    i = data.find(needle)
    while i >= 0 and len(hits) < 3:
        # the enclosing wide string
        lo = i
        while lo > 0 and data[lo - 2:lo] != b"\x00\x00" and 0x20 <= data[lo - 2] < 0x7f:
            lo -= 2
        hi = data.find(b"\x00\x00", i)
        try:
            s = data[lo:hi].decode("utf-16-le", "replace")
            hits.append((lo, s))
        except Exception:
            pass
        i = data.find(needle, i + 1)
    if hits:
        print("%-14r (utf16):" % p)
        for off, s in hits:
            print("    file 0x%x: %r" % (off, s))
    else:
        print("%-14r (utf16): none" % p)
