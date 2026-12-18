"""Compare the emulator's replayed packets for a tick against the real capture.

Usage: python -u tools/diffserved.py <capture.log> <tick> [tick2 ...]
"""
import json
import socket
import struct
import sys
import time

fp = sys.argv[1]
ticks = [int(t) for t in sys.argv[2:]] or [32]
CID = bytes.fromhex('aabbccdd')


def real_packets(tick):
    out = []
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
        if struct.unpack_from('<I', d, 4)[0] == tick:
            out.append(d)
    return out


s = socket.socket(socket.AF_INET, socket.SOCK_DGRAM)
s.settimeout(0.3)
s.bind(('127.0.0.1', 0))
EP = ('127.0.0.2', 1235)
s.sendto(bytes.fromhex('f001') + bytes.fromhex('ee01') + bytes(8) + bytes(6) + bytes.fromhex('00000007'), EP)
s.recvfrom(4096)
s.sendto(bytes.fromhex('f003') + bytes.fromhex('ee01') + bytes(8) + bytes(6) + bytes(4) + bytes(24) + bytes(326), EP)
s.recvfrom(4096)


def drain():
    out = []
    while True:
        try:
            r, _ = s.recvfrom(65536)
        except Exception:
            break
        out.append(r)
    return out


served = {}
for t in range(1, max(ticks) + 2):
    s.sendto((bytes.fromhex('03') + bytes(3) + struct.pack('<I', t) + bytes.fromhex('00000100')
              + struct.pack('<I', 60) + CID + bytes(4) + struct.pack('<I', 0)
              + bytes(4) + struct.pack('<I', 24) + bytes(24)), EP)
    time.sleep(0.006)
    for r in drain():
        served.setdefault(t, []).append(r)
time.sleep(0.5)
for r in drain():
    pass

# header fields the emulator legitimately rewrites
MASK = set(range(4, 8)) | set(range(16, 32))

for tick in ticks:
    rl = real_packets(tick)
    sl = served.get(tick, [])
    print('=== tick %d: real %d packets, emu served %d ===' % (tick, len(rl), len(sl)))
    for i in range(max(len(rl), len(sl))):
        a = rl[i] if i < len(rl) else None
        b = sl[i] if i < len(sl) else None
        if a is None:
            print('  [%d] only emu: len=%d head=%s' % (i, len(b), b[:20].hex()))
            continue
        if b is None:
            print('  [%d] only real: len=%d head=%s' % (i, len(a), a[:20].hex()))
            continue
        if len(a) != len(b):
            print('  [%d] LENGTH real=%d emu=%d' % (i, len(a), len(b)))
            continue
        diffs = [j for j in range(len(a)) if a[j] != b[j] and j not in MASK]
        head = [j for j in range(len(a)) if a[j] != b[j] and j in MASK]
        print('  [%d] len=%d  payload diffs=%d  header diffs=%d  first payload diff=%s'
              % (i, len(a), len(diffs), len(head), diffs[:8]))