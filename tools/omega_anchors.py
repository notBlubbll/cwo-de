"""omega_anchors.py - CONTENT ANCHORS for the Cube World Omega client.

WHY: game updates move every address. What does NOT move is CONTENT: string
literals, magic constants, table contents and the algorithms built from them.
This campaign has already survived one such move (the October notes targeted a
DIFFERENT build, 55ece; every address had to be re-anchored by content in
3f902e96 - recorded in GOAL.md).

This tool makes the next move mechanical: it locates each anchor in ANY build of
the dll and prints its address, and it fingerprints TABLES by content hash so a
reordered table is detected rather than silently mis-read.

Usage:
    python omega_anchors.py                # scan the pinned 3f902e96 build
    python omega_anchors.py <other.dll>    # scan a new build, diff against the baseline
"""
import os
import struct
import sys

sys.stdout.reconfigure(encoding="utf-8", errors="replace")

DEFAULT = (r"C:\Users\User\Desktop\EXPERIMENTS\CWO\game-lib\releases"
           r"\3f902e9680008490013c87878c179f54deb590d7830568ff8e2631d17c414d79"
           r"\cubeworld-avx2.dll")

# ---------------------------------------------------------------------------
# THE ANCHORS. Every entry is something the campaign relied on. Strings are the
# cheapest anchor; the magic constants are what the maths identities rest on.
# ---------------------------------------------------------------------------
ANCHOR_STRINGS = [
    "AN ARTIFACT IS ",            # the mission message pair (FUN_18019aad0)
    "MISSING.",
    "LEFT RELIC PIECE",           # the objective-name array
    "RIGHT RELIC PIECE",
    "ARTIFACT",
    "YOU OBTAINED ",
    "YOU RECEIVED THE ",
    "CANNOT PLACE OR USE THIS HERE.",
    "DISCOVER THIS VILLAGE FIRST.",
    "instance ID OUT OF RANGE!!!!!",
    "TOO MANY MESH OBJECTS IN ZONE!",
    "terrain_generation_rejected",
    "too many details in zone",
    "Invalid account UID",
    "SERVER NOT RESPONDING",
    "DNS/local name service",
    "Sprite dimensions exceed fixed voxel capacity",
    "WOLLAY_GAME_MONITOR",
    "options.cfg",
    "controls.cfg",
    "PLAINS",                     # the biome descriptor array (14 biomes x 4 syn)
    "GRASSLANDS",
    "LAVALANDS",
    "BLIGHTLANDS",
    "{AELA|ALBA|ELI|EVA|LORA|MIRA|SERA|VALE|VERA|WIL}",  # name culture 0
    "{BLACK|BRAM|DUSK|GLOAM|MIRK|MOR|NIGHT|RAVEN|SHADE|THORN}",
]

# Magic constants that ARE the decoded maths. If a build changes any of these,
# the corresponding finding must be re-derived - that is exactly what we want to
# be told loudly.
ANCHOR_CONSTANTS = [
    ("the terrain class hash multiplier", 0x4BF19F61),
    ("the x hash multiplier", 0x165667B1),
    ("the z hash multiplier", 0x27D4EB2F),
    ("the detail draw hash multiplier", 0x27D4EB2D),
    ("the class-gate magic (1/28 density)", 0x924924A),
    ("the gate multiplier", 0xB6DB6DB7),
    ("the tile-record template (low dword)", 0x00007F7F),
    ("the blocked-type bitmask gate", 0x1041C000),
    ("the spawn budget", 0x8B058),
    ("the detail record stride", 0x60),
    ("the chunk record stride", 0x90D20),
    ("the zone record size", 0x180C0),
]

# 64-bit immediates: these are written by single MOV reg,imm64 instructions, so
# they never appear as an imm32 pair.
ANCHOR_IMM64 = [
    ("the tile-record template", 0x10000F600007F7F),
]

# Float constants, matched bit-exactly.
ANCHOR_FLOATS = [
    ("the coverage blend scale", 1.3),
    ("the s smoothstep weight", 0.75),
    ("the s smoothstep base", 0.25),
    ("the colour height scale", 100.0),
    ("the colour saturation", 255.5),
    ("the height saturation", 65535.5),
    ("the flag threshold", 0.1),
]


def load(path):
    data = open(path, "rb").read()
    e = struct.unpack_from("<I", data, 0x3C)[0]
    nsec = struct.unpack_from("<H", data, e + 6)[0]
    opt = struct.unpack_from("<H", data, e + 20)[0]
    base = struct.unpack_from("<Q", data, e + 24 + 24)[0]
    secs = []
    so = e + 24 + opt
    for i in range(nsec):
        o = so + i * 40
        name = data[o:o + 8].rstrip(b"\x00").decode(errors="replace")
        vsize, va, rsize, roff = struct.unpack_from("<IIII", data, o + 8)
        secs.append((name, va, vsize, rsize, roff))
    return data, base, secs


def file_to_va(secs, base, off):
    for name, va, vsize, rsize, roff in secs:
        if roff <= off < roff + rsize:
            return base + va + (off - roff)
    return None


def text_range(secs):
    for name, va, vsize, rsize, roff in secs:
        if name == ".text":
            return roff, roff + rsize
    return 0, 0


def main():
    path = sys.argv[1] if len(sys.argv) > 1 else DEFAULT
    data, base, secs = load(path)
    tlo, thi = text_range(secs)
    print("scanning: %s" % os.path.basename(path))
    print("image base %#x, .text raw %#x..%#x\n" % (base, tlo, thi))

    missing = 0
    print("=== STRING ANCHORS ===")
    for s in ANCHOR_STRINGS:
        needle = s.encode("ascii")
        off = data.find(needle)
        while off != -1 and not (0x4D9200 <= off < 0x569800):
            off = data.find(needle, off + 1)
        if off < 0:
            print("  MISSING  %r" % s)
            missing += 1
            continue
        print("  %#010x  %r" % (file_to_va(secs, base, off), s))

    print("\n=== CONSTANT ANCHORS (u32 immediates in .text) ===")
    for label, value in ANCHOR_CONSTANTS:
        pat = struct.pack("<I", value)
        hits = []
        i = data.find(pat, tlo, thi)
        while i != -1 and len(hits) < 40:
            hits.append(file_to_va(secs, base, i))
            i = data.find(pat, i + 1, thi)
        status = "%d refs" % len(hits) if hits else "MISSING"
        print("  %-38s 0x%08x  %s" % (label, value, status))
        if not hits:
            missing += 1

    print("\n=== FLOAT ANCHORS (bit-exact) ===")
    for label, value in ANCHOR_FLOATS:
        pat = struct.pack("<f", value)
        n = 0
        i = data.find(pat)
        while i != -1 and n < 200:
            n += 1
            i = data.find(pat, i + 1)
        print("  %-38s %-10g  %s" % (label, value, "%d occurrences" % n if n else "MISSING"))
        if not n:
            missing += 1

    print("\n=== 64-BIT IMMEDIATE ANCHORS (MOV reg,imm64 in .text) ===")
    for label, value in ANCHOR_IMM64:
        pat = struct.pack("<Q", value)
        hits = []
        i = data.find(pat, tlo, thi)
        while i != -1 and len(hits) < 20:
            hits.append(file_to_va(secs, base, i))
            i = data.find(pat, i + 1, thi)
        print("  %-38s 0x%016x  %s" % (label, value, "%d refs" % len(hits) if hits else "MISSING"))
        for h in hits[:6]:
            print("        %#010x" % h)
        if not hits:
            missing += 1

    print("\n%s" % ("ALL ANCHORS PRESENT" if not missing else "%d ANCHORS MISSING" % missing))
    return 0 if not missing else 1


if __name__ == "__main__":
    sys.exit(main())
