#!/usr/bin/env python3
"""Scan binaries for command-line option strings (ASCII and UTF-16LE) and show context."""
import re, sys, os

ASCII = re.compile(rb'--[a-zA-Z][a-zA-Z0-9\-]{2,28}')
UTF16 = re.compile(rb'(?:--[a-zA-Z][a-zA-Z0-9\-]{2,28})\x00'.replace(b'\\x00', b'\x00'))

KEYS = ("res", "width", "height", "window", "fullscreen", "screen", "size", "borderless",
        "server", "view-range", "shadows", "bloom", "vsync", "auth-pipe")

for path in sys.argv[1:]:
    if not os.path.isfile(path):
        print(f"!! missing {path}")
        continue
    d = open(path, "rb").read()
    print(f"===== {os.path.basename(path)}  ({len(d):,} bytes) =====")
    found = {}
    for m in ASCII.finditer(d):
        found.setdefault(m.group().decode("ascii", "replace"), set()).add("ascii")
    for m in re.finditer(rb'(?:[\x20-\x7e]\x00){4,}', d):
        txt = m.group().decode("utf-16le", "replace")
        for om in re.finditer(r'--[a-zA-Z][a-zA-Z0-9\-]{2,28}', txt):
            found.setdefault(om.group(), set()).add("utf16")
    if not found:
        print("  (no --option strings)")
    for opt in sorted(found):
        if any(k in opt.lower() for k in KEYS):
            print(f"  {opt:30s} {sorted(found[opt])}")
    other = [o for o in sorted(found) if not any(k in o.lower() for k in KEYS)]
    if other:
        print(f"  ...{len(other)} other options, e.g. {other[:8]}")
