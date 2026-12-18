"""Corrected record walker + structural dump of a capture's server->client messages.

The old walkers assumed the record stream always ran to the END OF PACKET at a fixed offset 36.
Both halves of that were wrong for many packet types:
  * the message length lives in the transport header as a u16 at [12:14) (payload = len-16),
    with [14:16) carrying flags (seen 0xffff on some packets)
  * walk to 16 + msglen, not to the packet end

Usage: python -u tools/msgwalk.py <capture.log> [max_msgs] [name_filter]
"""
import json
import struct
import sys

fp = sys.argv[1]
max_msgs = int(sys.argv[2]) if len(sys.argv) > 2 else 40
filt = sys.argv[3] if len(sys.argv) > 3 else None


def walk(d):
    """Return (msglen, [(tag, cnt, raw)] walked from 36 to 16+msglen)."""
    msglen = struct.unpack_from('<H', d, 12)[0]
    flags = struct.unpack_from('<H', d, 14)[0]
    end = min(len(d), 16 + msglen)
    recs = []
    i = 36
    while i + 4 <= end:
        tag, cnt = struct.unpack_from('<HH', d, i)
        need = 4 + cnt * 4
        if cnt > 64 or i + need > end:
            recs.append(('DESYNC', i, b''))
            break
        recs.append((tag, cnt, d[i + 4:i + need]))
        i += need
    return msglen, flags, recs


n = 0
for line in open(fp, errors='ignore'):
    js = line.split(' ', 1)[1] if ' ' in line else ''
    try:
        p = json.loads(js)
    except Exception:
        continue
    if p.get('ev') != 'recvfrom':
        continue
    try:
        d = bytes.fromhex(p.get('data', ''))
    except Exception:
        continue
    if len(d) < 40 or d[0] != 0x03:
        continue
    tick = struct.unpack_from('<I', d, 4)[0]
    msglen, flags, recs = walk(d)
    if filt and filt.encode() not in d:
        continue
    n += 1
    if n > max_msgs:
        break
    names = []
    for tag, cnt, raw in recs:
        if isinstance(tag, str):
            continue
        if tag == 0x0174 and cnt and b'\x00' in raw:
            t = raw.split(b'\x00')[0]
            if all(32 <= x < 127 for x in t) and t:
                names.append(t.decode())
    tagstr = ' '.join(('0x%04x' % t) if not isinstance(t, str) else t for t, _, _ in recs[:12])
    print('%s tick=%-5d pkt=%-5d msg=%-5d fl=0x%04X nrec=%-3d %s%s'
          % (line[:12], tick, len(d), msglen, flags, len(recs), tagstr,
             ('  NAMES=%s' % ','.join(names)) if names else ''))