#!/usr/bin/env python3
"""
stitch_frames.py - reconstruct the social document from the captured type=1 windows.

Each launcher reply is 36 bytes = 9-byte session tag + 27-byte window. Consecutive
replies' windows overlap, so we stitch by longest-suffix/prefix match, then decode
the record structure.
"""
import re
import sys

path = r"C:\Users\User\Desktop\EXPERIMENTS\CWO\run-forge\launcher-10hz2.log"
text = open(path, encoding="utf-8", errors="replace").read()

frames = []
for line in text.splitlines():
    m = re.search(r"NEW type=1 reserved=(\d+) id=(\d+) len=(\d+)", line)
    if not m:
        continue
    fid, ln = int(m.group(2)), int(m.group(3))
    nxt = text[text.index(line) + len(line):].splitlines()
    hx = ""
    if nxt:
        hm = re.match(r"\s*hex: ([0-9a-f]+)", nxt[0])
        if hm:
            hx = hm.group(1)
    payload = bytes.fromhex(hx[: ln * 2])
    frames.append((fid, ln, payload))

frames.sort(key=lambda f: f[0])
print(f"frames: {len(frames)}")

doc = bytearray()
for fid, ln, payload in frames:
    if not doc:
        doc.extend(payload)
        continue
    best = 0
    maxk = min(len(doc), len(payload))
    for k in range(maxk, 0, -1):
        if doc[-k:] == payload[:k]:
            best = k
            break
    doc.extend(payload[best:])

print(f"reconstructed {len(doc)} bytes")
for off in range(0, len(doc), 16):
    row = doc[off:off + 16]
    print(f"  {off:03d}: " + " ".join(f"{b:02x}" for b in row).ljust(48) + "  " +
          "".join(chr(b) if 32 <= b < 127 else "." for b in row))
