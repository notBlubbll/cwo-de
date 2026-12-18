"""Raw hex of a byte range inside a tick's payload.
Usage: python -u tools/rawrange.py <capture.log> <tick> <pkt_index> <from> <to>"""
import json, struct, sys
fp, want, idx = sys.argv[1], int(sys.argv[2]), int(sys.argv[3])
lo, hi = int(sys.argv[4]), int(sys.argv[5])
seen, hit = set(), 0
for line in open(fp, errors='ignore'):
    js = line.split(' ', 1)[1] if ' ' in line else ''
    try:
        p = json.loads(js)
    except Exception:
        continue
    if p.get('ev') != 'recvfrom':
        continue
    d = p.get('data', '')
    if not d or '...' in d or not d.startswith('03') or len(d) < 72:
        continue
    if d in seen:
        continue
    seen.add(d)
    raw = bytes.fromhex(d)
    if struct.unpack_from('<I', raw, 4)[0] != want:
        continue
    if hit != idx:
        hit += 1
        continue
    paylen = struct.unpack_from('<I', raw, 32)[0]
    pay = raw[-paylen:] if 0 < paylen <= len(raw) - 36 else raw[36:]
    print('tick=%d pktlen=%d paylen=%d op=0x%02x' % (want, len(raw), len(pay), pay[0] if pay else -1))
    b = pay[lo:hi]
    for i in range(0, len(b), 16):
        chunk = b[i:i + 16]
        print('%4d (pay%4d)  %-47s  %s' % (lo + i, lo + i, ' '.join('%02x' % c for c in chunk),
              ''.join(chr(c) if 32 <= c < 127 else '.' for c in chunk)))
    break
