#!/usr/bin/env python3
"""Find display/resolution related strings in a binary (ASCII + UTF-16LE) with context."""
import re, sys, os

WORDS = sys.argv[1].split(",")
for path in sys.argv[2:]:
    if not os.path.isfile(path):
        print(f"!! missing {path}")
        continue
    d = open(path, "rb").read()
    print(f"===== {os.path.basename(path)} ({len(d):,} bytes) =====")
    for w in WORDS:
        hits = []
        for enc, pat in (("ascii", w.encode()), ("utf16", w.encode("utf-16le"))):
            for m in re.finditer(re.escape(pat), d):
                hits.append((enc, m.start()))
        print(f"  -- {w}: {len(hits)} hits")
        for enc, off in hits[:6]:
            if enc == "ascii":
                s = d[max(0, off - 55):off + 75]
                ctx = "".join(chr(c) if 32 <= c < 127 else "." for c in s)
            else:
                s = d[max(0, off - 110):off + 150]
                ctx = s.decode("utf-16le", "replace").replace("\x00", ".")
            print(f"     [{enc} @0x{off:x}] {ctx}")
