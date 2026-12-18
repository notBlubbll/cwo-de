"""Complete creature manifest, case-insensitive, path-aware. Reconciles the dll
string table with the shipped sprite folder; classifies: creature families
(-body/-Body), player races (the character-creation set), specials (-eyes etc.)."""
import os
import re
import struct
import sys

sys.stdout.reconfigure(encoding="utf-8", errors="replace")

DLL = r"C:\Users\User\Desktop\EXPERIMENTS\CWO\game-lib\releases\3f902e9680008490013c87878c179f54deb590d7830568ff8e2631d17c414d79\cubeworld-avx2.dll"
SPR = r"C:\Users\User\Desktop\EXPERIMENTS\CWO\game-lib\releases\3f902e9680008490013c87878c179f54deb590d7830568ff8e2631d17c414d79\sprites"
data = open(DLL, "rb").read()

pat = re.compile(rb"[A-Za-z0-9][A-Za-z0-9-]*(?:/[A-Za-z0-9-]+)*\.cub")
strings = set(m.group().decode().lower() for m in pat.finditer(data))
print("dll .cub strings (case-folded): %d" % len(strings))

# the folder's file set (lowercased, relative names only)
folder = set()
for root, dirs, files in os.walk(SPR):
    for fn in files:
        if fn.lower().endswith(".cub"):
            folder.add(fn.lower())
print("folder .cub files: %d" % len(folder))

dll_only = sorted(s for s in strings if os.path.basename(s) not in folder)
print("dll-named but NOT in folder: %d" % len(dll_only))
for s in dll_only[:20]:
    print("   " + s)

bodies = set()
for s in folder:
    b = os.path.basename(s)[:-4]
    m = re.match(r"^(.*)-body$", b)
    if m:
        bodies.add(m.group(1))
print("\nofficial creature families (folder, exact -body): %d" % len(bodies))

# the dll-only creatures (names in the manifest but no folder file - they may be
# loaded from elsewhere or dead entries)
dll_bodies = set()
for s in strings:
    b = os.path.basename(s)[:-4]
    m = re.match(r"^(.*)-body$", b)
    if m:
        dll_bodies.add(m.group(1))
print("dll creature families: %d" % len(dll_bodies))
only_dll = sorted(dll_bodies - bodies)
only_folder = sorted(bodies - dll_bodies)
print("in dll table only: %s" % only_dll)
print("in folder only:    %s" % only_folder)

with open(r"C:\Users\User\Desktop\EXPERIMENTS\CWO\.opencode-findings\official-creature-families.txt", "w", encoding="utf-8") as f:
    for b in sorted(bodies):
        f.write(b + "\n")
print("\nsaved official-creature-families.txt (%d)" % len(bodies))
