"""pkt.py — Cube World Omega UDP encode/decode for the server engine.
Tape line format: <tick> <ms> <hex>. 03-channel: 36B header, then records
<tag u16><count u16><count x u32>. Message length u16 at [12:14), walk to 16+msglen.
Usage: pkt.py <tape.hex> <tick_lo> [tick_hi] — dump record walks.
"""
import struct
import sys


def walk(d):
    """Return (msglen, flags, [(tag, cnt, raw)]) or (None, None, []) if not 03."""
    if len(d) < 40 or d[0] != 0x03:
        return None, None, []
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


def load_tape(path):
    tape = {}
    with open(path) as f:
        for line in f:
            p = line.split()
            if len(p) < 3:
                continue
            tape.setdefault(int(p[0]), []).append(bytes.fromhex(p[2]))
    return tape


def show(pkt):
    msglen, flags, recs = walk(pkt)
    if msglen is None:
        return 'not-03 len=%d head=%s' % (len(pkt), pkt[:8].hex())
    names = []
    parts = []
    for tag, cnt, raw in recs:
        if isinstance(tag, str):
            parts.append(tag)
            continue
        parts.append('0x%04x[n=%d]' % (tag, cnt))
        if tag == 0x0174 and b'\x00' in raw:
            t = raw.split(b'\x00')[0]
            if t and all(32 <= x < 127 for x in t):
                names.append(t.decode())
    s = 'len=%d msg=%d fl=0x%04X nrec=%d %s' % (len(pkt), msglen, flags, len(recs), ' '.join(parts))
    if names:
        s += ' NAMES=' + ','.join(names)
    return s


def main():
    tape = load_tape(sys.argv[1])
    lo = int(sys.argv[2])
    hi = int(sys.argv[3]) if len(sys.argv) > 3 else lo
    for tick in sorted(tape):
        if not (lo <= tick <= hi):
            continue
        for pkt in tape[tick]:
            print('tick=%-5d %s' % (tick, show(pkt)))


if __name__ == '__main__':
    main()
