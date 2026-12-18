"""String scan of the Omega dll: find UI-related names (minimap, compass, widget names).
Byte-level scan (the standing rule: shell/python scans only, no REA queries)."""
import re
import sys

sys.stdout.reconfigure(encoding="utf-8", errors="replace")

DLL = r"C:\Users\User\Desktop\EXPERIMENTS\CWO\game-lib\releases\3f902e9680008490013c87878c179f54deb590d7830568ff8e2631d17c414d79\cubeworld-avx2.dll"

data = open(DLL, "rb").read()
print("dll: %d bytes" % len(data))

# ascii + utf-16le strings
KEYS = [b"minimap", b"Minimap", b"MINIMAP", b"compass", b"Compass", b"COMPASS",
        b"map", b"Map", b"widget", b"Widget", b"slot", b"Slot", b"hotbar", b"Hotbar",
        b"inventory", b"Inventory", b"health", b"Health", b"quest", b"Quest",
        b"gui", b"GUI", b"panel", b"Panel", b"button", b"Button", b"hint", b"Hint"]

found = {}
for k in KEYS:
    # ASCII
    for m in re.finditer(re.escape(k), data):
        # require C-string-ish boundaries
        s, e = m.start(), m.end()
        if s > 0 and 32 <= data[s - 1] < 127:
            continue
        if e < len(data) and 32 <= data[e] < 97:
            continue
        ctx = data[max(0, s - 40):min(len(data), e + 60)]
        found.setdefault(k.decode(), set()).add(("ascii", s, bytes(ctx)))
    # UTF-16LE
    k16 = k.decode().encode("utf-16-le")
    for m in re.finditer(re.escape(k16), data):
        s, e = m.start(), m.end()
        if s >= 2 and 32 <= data[s - 2] < 127:
            continue
        if e + 1 < len(data) and 32 <= data[e + 2] < 127:
            continue
        ctx = data[max(0, s - 80):min(len(data), e + 120)].decode("utf-16-le", errors="replace")
        found.setdefault(k.decode(), set()).add(("utf16", s, ctx))

for k, hits in found.items():
    print("\n== %s == (%d hits)" % (k, len(hits)))
    for enc, off, ctx in sorted(hits, key=lambda t: t[1])[:12]:
        printable = "".join(chr(c) if 32 <= c < 127 else "." for c in ctx) if enc == "ascii" else ctx
        print("  %s 0x%08x  %r" % (enc, off, printable[:110]))
