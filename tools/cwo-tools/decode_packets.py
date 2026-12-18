"""Full packet record + decode for Cube World Omega UDP captures (Frida JSONL).
Usage: python tools/decode_packets.py <capture.log> [max_packets]
Decodes f0 handshake (01/02/03/04) and 03-channel headers + payload record scan.
"""
import json, sys
from collections import Counter

def hx(b):
    return b.hex()

def decode_f0(raw):
    step = raw[1]
    out = {'len': len(raw), 'step': '%02x' % step}
    if step == 0x01 and len(raw) >= 18:
        out.update(salt=hx(raw[2:4]), nonce8=hx(raw[4:12]), nonce6=hx(raw[12:18]),
                   flags=hx(raw[18:22]) if len(raw) >= 22 else '')
    elif step == 0x02 and len(raw) >= 46:
        out.update(salt=hx(raw[2:4]), nonce8=hx(raw[4:12]), nonce6=hx(raw[12:18]),
                   zero=hx(raw[18:22]), challenge=hx(raw[22:46]),
                   tail=hx(raw[46:58]) if len(raw) >= 58 else hx(raw[46:]) + ' (SHORT)')
    elif step == 0x03:
        out.update(salt=hx(raw[2:4]), nonce8=hx(raw[4:12]), nonce6=hx(raw[12:18]),
                   echo=hx(raw[22:46]) if len(raw) >= 46 else '',
                   tail=hx(raw[46:58]) if len(raw) >= 58 else '',
                   owj1_head=hx(raw[58:66]) if len(raw) >= 66 else '')
    elif step == 0x04:
        out.update(salt=hx(raw[2:4]), nonce8=hx(raw[4:12]), nonce6=hx(raw[12:18]))
    return out

def decode_03(raw):
    d = {'len': len(raw)}
    if len(raw) < 36:
        d['note'] = 'short'
        return d
    import struct
    d.update(tick=struct.unpack('<I', raw[4:8])[0],
             magic=hx(raw[8:12]),
             len1=struct.unpack('<I', raw[12:16])[0],
             own=hx(raw[16:20]), peer=hx(raw[20:24]),
             ack=struct.unpack('<I', raw[24:28])[0])
    d['len2'] = struct.unpack('<I', raw[32:36])[0] if len(raw) >= 36 else -1
    paylen = d['len2']
    payload = raw[-paylen:] if 0 < paylen <= len(raw) - 36 else raw[36:]
    d['paylen'] = len(payload)
    d['first'] = hx(payload[:8]) if payload else ''
    # record scan: XX 03 tags, XX 4c segment ends, message opens
    tags = Counter()
    opens = Counter()
    terms = 0
    for i in range(len(payload) - 1):
        if payload[i + 1] == 0x03 and payload[i] >= 0x20:
            tags[payload[i]] += 1
        if payload[i + 1] == 0x4c and payload[i] in (0x87, 0x6d, 0x7a, 0x45, 0x41, 0x51, 0x5d):
            opens[payload[i]] += 1
    for i in range(len(payload) - 3):
        if payload[i + 1] == 0x4c and payload[i + 2] == 0x01 and payload[i + 3] == 0x00:
            terms += 1
    d['tags'] = dict(sorted(tags.items(), key=lambda kv: -kv[1])[:8])
    d['opens'] = dict(opens)
    d['terms'] = terms
    return d

def main():
    fp = sys.argv[1]
    maxn = int(sys.argv[2]) if len(sys.argv) > 2 else 30
    udp_evs = ('sendto', 'recvfrom', 'WSASendTo', 'WSARecvFrom')
    pkts = []
    other = Counter()
    for line in open(fp, errors='ignore'):
        js = line.split(' ', 1)[1] if ' ' in line else ''
        try:
            p = json.loads(js)
        except Exception:
            continue
        ev = p.get('ev', '')
        data = p.get('data', '')
        if ev not in udp_evs or not data or '...' in data:
            if ev:
                other[ev] += 1
            continue
        try:
            raw = bytes.fromhex(data)
        except Exception:
            continue
        if not raw:
            continue
        ts = line[:12]
        direction = 'c->s' if ev in ('sendto', 'WSASendTo') else 's->c'
        peer = p.get('to', p.get('from', ''))
        pkts.append((ts, ev, direction, peer, raw))
    print('file:', fp)
    print('udp packets:', len(pkts), '| non-udp events:', dict(other.most_common(10)))
    kinds = Counter()
    for _, ev, direction, _, raw in pkts:
        if raw[0] == 0xF0 and len(raw) >= 2:
            kinds['f0_%02x' % raw[1]] += 1
        elif raw[0] == 0x03:
            kinds['03_%s' % direction] += 1
        else:
            kinds['other_%02x' % raw[0]] += 1
    print('kinds:', dict(kinds))
    # tick continuity for 03
    ticks = []
    for _, ev, direction, _, raw in pkts:
        if raw[0] == 0x03 and len(raw) >= 8:
            import struct
            ticks.append((direction, struct.unpack('<I', raw[4:8])[0]))
    if ticks:
        print('tick span: %d packets, first %s, last %s' % (len(ticks), ticks[0], ticks[-1]))
    print('--- first %d decoded ---' % min(maxn, len(pkts)))
    for ts, ev, direction, peer, raw in pkts[:maxn]:
        if raw[0] == 0xF0 and len(raw) >= 2:
            print('%s %s %-4s f0 %s peer=%s' % (ts, ev, direction, decode_f0(raw), peer))
        elif raw[0] == 0x03:
            d = decode_03(raw)
            print('%s %s %-4s 03 tick=%05X len=%d own=%s peer=%s ack=%05X pay=%d first=%s tags=%s opens=%s terms=%d peer=%s'
                  % (ts, ev, direction, d.get('tick', 0), d['len'], d.get('own'), d.get('peer'),
                     d.get('ack', 0), d.get('paylen', 0), d.get('first'), d.get('tags'), d.get('opens'), d.get('terms', 0), peer))
        else:
            print('%s %s %-4s %02x len=%d head=%s peer=%s' % (ts, ev, direction, raw[0], len(raw), hx(raw[:16]), peer))

if __name__ == '__main__':
    main()
