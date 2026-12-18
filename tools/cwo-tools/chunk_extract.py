#!/usr/bin/env python3
"""
chunk_extract.py - parse launcher-wsp-hunt.txt, extract every type=1 frame's EXACT payload
(first len*2 hex chars), and print the byte-level stream in id order to reconstruct the
launcher's social document.
"""
import re
import sys

path = sys.argv[1] if len(sys.argv) > 1 else r"C:\Users\User\Desktop\EXPERIMENTS\CWO\run-forge\launcher-wsp-hunt.txt"
lines = open(path, encoding="utf-8", errors="replace").read().splitlines()

frames = []
i = 0
while i < len(lines):
    line = lines[i]
    m = re.match(r"\[(\d\d:\d\d:\d\d)\] NEW type=1 reserved=(\d+) id=(\d+) len=(\d+)", line.strip())
    if m:
        t, resv, fid, ln = m.group(1), int(m.group(2)), int(m.group(3)), int(m.group(4))
        # the hex line follows
        if i + 1 < len(lines):
            hx = lines[i + 1].strip()
            if hx.startswith("hex:") or set(hx) <= set("0123456789abcdef"):
                hx = hx[4:] if hx.startswith("hex:") else hx
                payload = hx[: ln * 2]
                extra = hx[ln * 2: ln * 2 + 48]
                frames.append((t, fid, ln, payload, extra))
    i += 1

print(f"type=1 frames: {len(frames)}")
seen = {}
for t, fid, ln, payload, extra in frames:
    key = payload[:48]
    if key in seen:
        seen[key] += 1
        continue
    seen[key] = 1
    b = bytes.fromhex(payload) if len(payload) % 2 == 0 else bytes.fromhex(payload + "0")
    print(f"\n--- id={fid} len={ln}")
    for off in range(0, len(b), 16):
        row = b[off:off + 16]
        print(f"  {off:03d}: " + " ".join(f"{c:02x}" for c in row).ljust(48) + "  " +
              "".join(chr(c) if 32 <= c < 127 else "." for c in row))
    if extra:
        print(f"  (context after: {extra[:48]})")
