#!/usr/bin/env python3
"""create_tape_records.py - walk (tag, cnt, u32*) records of every packet in the
create tape; print record census + per-packet record lists; hunt appearance
values (class byte, model dword, nibble-slot dwords) in all lanes."""
import struct, sys
from collections import Counter

TAPE = sys.argv[1] if len(sys.argv) > 1 else r"C:\Users\User\Desktop\EXPERIMENTS\CWO\run-emu\create-tape.hex"

pkts = []
for l in open(TAPE):
    p = l.split(' ', 2)
    pkts.append((int(p[0]), bytes.fromhex(p[2])))

def walk(b):
    i = 32
    recs = []
    while i + 4 <= len(b):
        tag, cnt = struct.unpack_from('<HH', b, i)
        if cnt > 400 or i + 4 + 4 * cnt > len(b):
            break
        vals = [struct.unpack_from('<I', b, i + 4 + 4 * j)[0] for j in range(cnt)]
        recs.append((i, tag, cnt, vals))
        i += 4 + 4 * cnt
    return recs, i

census = Counter()
for tick, b in pkts:
    recs, end = walk(b)
    clean = (end == len(b))
    print(f"=== tick {tick} len {len(b)} records {len(recs)} consumed {end}/{len(b)} {'CLEAN' if clean else 'PARTIAL'}")
    for off, tag, cnt, vals in recs:
        census[tag] += 1
        vv = ' '.join(f'{v:08x}' for v in vals[:6])
        more = f' ...+{len(vals)-6}' if len(vals) > 6 else ''
        print(f"  @{off:4} tag {tag:04x} n{cnt:3}: {vv}{more}")

print("\n=== TAG CENSUS ===")
for tag, n in census.most_common():
    print(f"  {tag:04x}: {n}")
