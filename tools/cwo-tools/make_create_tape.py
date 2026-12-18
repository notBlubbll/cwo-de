#!/usr/bin/env python3
"""make_create_tape.py - build the RECORDED character-creation screen tape.

Source: run-mitm/cap-1235.jsonl = a real production session in which the
client sat in the character-creation UI. While the user edited the new
character, the client sent 588/600B sub-0b appearance uploads (lead record
0x09BF, tags 0x09BF..0x0D46) and the SERVER streamed back the preview rows:
  652/680/676B opaque preview packs + 1200B companions   (record-walk raw)
  76B 0x4E6A name row ("VAELSEN" NUL-padded, 0x4E6E [7] level, 0x4E70 [1])
  48B  tail rows
at world ticks 1289..1295. Those s2c bytes are exactly what a server must
send to answer the appearance-editor flow - so we replay them byte-exact.

Output: WollayEmu.Game per-tick tape format `<tick> <ms> <hex>`, one s2c
datagram per line, deduped against exact double-log artifacts.

Usage:
  python make_create_tape.py [--cap PATH] [--start 1289] [--end 1295] [-o PATH]
Defaults: cap  C:\\Users\\User\\Desktop\\EXPERIMENTS\\CWO\\run-mitm\\cap-1235.jsonl
          out  <repo>\\run-emu\\create-tape.hex
"""
import json, os, sys, argparse

_repo = os.path.dirname(os.path.dirname(os.path.dirname(os.path.abspath(__file__))))

ap = argparse.ArgumentParser()
ap.add_argument('--cap', default=os.path.join(_repo, 'run-mitm', 'cap-1235.jsonl'))
ap.add_argument('--start', type=int, default=1289)
ap.add_argument('--end', type=int, default=1295)
ap.add_argument('-o', '--out', default=os.path.join(_repo, 'run-emu', 'create-tape.hex'))
A = ap.parse_args()

rows = []
with open(A.cap, encoding='utf-8', errors='replace') as f:
    for line in f:
        i = line.find('{')
        if i < 0:
            continue
        try:
            e = json.loads(line[i:])
        except Exception:
            continue
        if e.get('dir') != 's2c':
            continue
        h = e.get('full_hex') or ''
        if not h or '...' in h:
            continue
        b = bytes.fromhex(h)
        if b[0] != 0x03 or len(b) < 36:
            continue
        tick = int.from_bytes(b[4:8], 'little')
        if not (A.start <= tick <= A.end):
            continue
        rows.append((tick, e.get('t', 0.0), b))

# drop exact duplicate datagrams (relay double-log artifacts)
seen = set()
uniq = []
for tick, t, b in rows:
    k = (tick, b.hex())
    if k in seen:
        continue
    seen.add(k)
    uniq.append((tick, t, b))
uniq.sort(key=lambda r: (r[0], r[1]))

if not uniq:
    sys.exit('no s2c packets in window; check the capture/window')

t0 = uniq[0][1]
os.makedirs(os.path.dirname(A.out), exist_ok=True)
with open(A.out, 'w') as f:
    for tick, t, b in uniq:
        ms = int(round((t - t0) * 1000))
        f.write(f'{tick} {ms} {b.hex()}\n')

from collections import Counter
print(f'create tape -> {A.out}')
print(f'  window tick {A.start}..{A.end}, {len(uniq)} packets, sizes {dict(Counter(len(b) for _, _, b in uniq))}')
for tick, _, b in uniq[:12]:
    print(f'  tick {tick:5d}  {len(b):4d}B  {b.hex()[:40]}')
