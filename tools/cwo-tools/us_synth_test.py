import socket, os
# Manual US join with realm-patched ticket: f001->f002->f003(synth)->f004?
R = ('127.0.0.1', 1236)
s = socket.socket(socket.AF_INET, socket.SOCK_DGRAM)
s.settimeout(8)
f001 = bytearray(58)
f001[0] = 0xF0
f001[1] = 0x01
f001[2:18] = os.urandom(16)
f001[22] = 0x07
s.sendto(bytes(f001), R)
f002, _ = s.recvfrom(2048)
print('f002', len(f002), f002[:2].hex())
assert f002[1] == 0x02, 'gated: ' + f002[:4].hex()
ch24 = f002[22:46]
echo20 = f002[2:22]
t = bytearray(open('run-forge/last_ticket.bin', 'rb').read())
assert len(t) == 314 and t[:4] == b'OWJ1', 'bad template'
realm = b'omega-us-bluewater'
t[24:56] = bytes(32)
t[24:24 + len(realm)] = realm
f003 = bytearray()
f003 += bytes([0xF0, 0x03])
f003 += echo20
f003 += ch24
f003 += f002[46:58]
f003 += bytes(t)
print('f003 len', len(f003))
s.sendto(bytes(f003), R)
r, _ = s.recvfrom(2048)
print('resp', len(r), r[:8].hex(), 'F004!' if r[1] == 0x04 else ('f005 reason %02x' % r[-1]))
