#!/usr/bin/env python3
"""verify the DEMO character block: menu ticks -> entry -> capture s2c, walk
records and decode 0x0174/0x4c22/0x4c2a/0x4e62/0x4e6a name lanes to ASCII."""
import socket, time, sys, struct
sys.path.insert(0, r'C:\Users\User\Desktop\EXPERIMENTS\CWO\CWO\tools')
import packet_decode as PD

s = socket.socket(socket.AF_INET, socket.SOCK_DGRAM)
s.settimeout(2)
EP = ('127.0.0.2', 1235)
CID = b'\xa1\x0c\x11\x22'
HEX = '0123456789abcdef'

def rd(deadline=2.0):
    got = []
    t0 = time.time()
    while time.time() - t0 < deadline:
        try: d, a = s.recvfrom(65536)
        except socket.timeout: continue
        got.append(d)
    return got

def heart(t, size=100):
    p = bytearray(size)
    p[0] = 3; p[4:8] = t.to_bytes(4, 'little'); p[11] = 1
    p[12:14] = (size - 16).to_bytes(2, 'little'); p[16:20] = CID
    p[32:34] = (20).to_bytes(2, 'little')
    return bytes(p)

# handshake
f1 = bytearray(58); f1[0] = 0xF0; f1[1] = 0x01
f1[2:18] = b'\xc0\xde\xba\xbe' * 4; f1[22] = 0x0D
s.sendto(bytes(f1), EP)
r = rd(1.5)
f2 = r[0]
f3 = bytearray(58); f3[0] = 0xF0; f3[1] = 0x03; f3[2:18] = f1[2:18]
f3[22:46] = f2[22:46]; f3[46:58] = f2[46:58]
s.sendto(bytes(f3), EP); rd(1.0)

# menu ticks
for t in range(1, 240):
    s.sendto(heart(t), EP)
    if t % 40 == 0: time.sleep(0.2)
time.sleep(0.5); rd(1.5)

# entry burst
for t in (240, 241, 242):
    big = bytearray(892); big[0] = 3
    big[4:8] = t.to_bytes(4, 'little'); big[11] = 1
    big[12:14] = (892 - 16).to_bytes(2, 'little'); big[16:20] = CID
    big[32:34] = (20).to_bytes(2, 'little')
    s.sendto(bytes(big), EP)
    time.sleep(1.2)

r = rd(2.0)
print(f'entry replies: {len(r)}')
NAME_TAGS = (0x0174, 0x4c22, 0x4c2a, 0x4e62, 0x4e6a)
LVL_TAGS = (0x0178, 0x4c26, 0x4c2e, 0x4e66, 0x4e68, 0x4e6e, 0x4e70)
hits = 0
for pkt in r:
    if len(pkt) < 40 or pkt[0] != 3: continue
    i, end, found = 36, len(pkt), {}
    ok = True
    while i + 4 <= end:
        tag, cnt = struct.unpack_from('<HH', pkt, i)
        if cnt == 0 or cnt > 64 or i + 4 + cnt * 4 > end: break
        vals = struct.unpack_from('<%dI' % cnt, pkt, i + 4)
        if tag in NAME_TAGS:
            raw = b''.join(struct.pack('<I', v) for v in vals)
            nm = raw.split(b'\0')[0].decode('ascii', 'replace')
            found.setdefault(hex(tag), nm)
        elif tag in LVL_TAGS:
            found.setdefault(hex(tag), [str(v) for v in vals])
        i += 4 + cnt * 4
    if any(h in found for h in ('0x4c22', '0x4e62', '0x4e6a')):
        hits += 1
        tick = int.from_bytes(pkt[4:8], 'little')
        print(f'-- demo rows in {len(pkt)}B pkt tick={tick}: {found}')
print(f'demo-row packets: {hits}')
sys.exit(0 if hits else 1)
