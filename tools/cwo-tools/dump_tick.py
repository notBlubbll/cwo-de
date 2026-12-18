"""Full record dump of a tick's server->client payload (protocol decoding aid).
Usage: python -u tools/dump_tick.py <capture.log> <tick> [pkt_index]"""
import json, struct, sys
fp, want = sys.argv[1], int(sys.argv[2])
idx = int(sys.argv[3]) if len(sys.argv) > 3 else 0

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
    tick = struct.unpack_from('<I', raw, 4)[0]
    if tick != want:
        continue
    if hit != idx:
        hit += 1
        continue
    paylen = struct.unpack_from('<I', raw, 32)[0]
    pay = raw[-paylen:] if 0 < paylen <= len(raw) - 36 else raw[36:]
    print('tick=%d pktlen=%d paylen=%d op=0x%02x' % (tick, len(raw), len(pay), pay[0] if pay else -1))
    i = 0
    while i + 4 <= len(pay):
        tag, cnt = struct.unpack_from('<HH', pay, i)
        need = 4 + cnt * 4
        if need > len(pay) - i or cnt > 64:
            print('  @%-4d UNPARSED %s' % (i, pay[i:i + 16].hex()))
            break
        data = pay[i + 4:i + need]
        vals = list(struct.unpack_from('<%dI' % cnt, pay, i + 4)) if cnt else []
        txt = ''
        if cnt and all(32 <= b < 127 or b == 0 for b in data):
            s = data.rstrip(b'\x00').decode('ascii', 'replace')
            if s and sum(c.isalpha() for c in s) >= 2:
                txt = '  "%s"' % s
        print('  @%-4d tag=0x%04x n=%-2d %s%s' % (i, tag, cnt, vals[:6], txt))
        i += need
    break
