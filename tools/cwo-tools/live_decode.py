"""Live decode console: tail-follows a Frida capture log, prints one decoded line per packet.
Usage: python tools/live_decode.py <capture.log>
"""
import json, os, sys, time
sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
from decode_packets import decode_f0, decode_03

def hx(b):
    return b.hex()

def main():
    fp = sys.argv[1]
    try:
        os.system('title CWO live decode - ' + os.path.basename(fp))
    except Exception:
        pass
    print('LIVE DECODE: following', fp, flush=True)
    print('(f0 handshake fully split; 03 = tick/len/own/peer/ack/pay + record tags)', flush=True)
    pos = 0
    udp_evs = ('sendto', 'recvfrom', 'WSASendTo', 'WSARecvFrom')
    n = 0
    while True:
        try:
            size = os.path.getsize(fp)
        except OSError:
            time.sleep(1)
            continue
        if size < pos:
            pos = 0  # rotated/truncated
        if size == pos:
            time.sleep(0.5)
            continue
        with open(fp, errors='ignore') as f:
            f.seek(pos)
            chunk = f.read()
        pos = size
        for line in chunk.splitlines():
            js = line.split(' ', 1)[1] if ' ' in line else ''
            try:
                p = json.loads(js)
            except Exception:
                continue
            ev = p.get('ev', '')
            data = p.get('data', '')
            if ev not in udp_evs or not data or '...' in data:
                continue
            try:
                raw = bytes.fromhex(data)
            except Exception:
                continue
            if not raw:
                continue
            n += 1
            ts = line[:12]
            direction = 'c->s' if ev in ('sendto', 'WSASendTo') else 's->c'
            peer = p.get('to', p.get('from', ''))
            if raw[0] == 0xF0 and len(raw) >= 2:
                print('%s %s f0 %s %s' % (ts, direction, decode_f0(raw), peer), flush=True)
            elif raw[0] == 0x03:
                d = decode_03(raw)
                print('%s %s 03 tick=%05X len=%-4d own=%s peer=%s ack=%05X pay=%-4d first=%s tags=%s terms=%d'
                      % (ts, direction, d.get('tick', 0), d['len'], d.get('own'), d.get('peer'),
                         d.get('ack', 0), d.get('paylen', 0), d.get('first'), d.get('tags'), d.get('terms', 0)), flush=True)
            else:
                print('%s %s %02x len=%d head=%s %s' % (ts, direction, raw[0], len(raw), hx(raw[:16]), peer), flush=True)

if __name__ == '__main__':
    main()
