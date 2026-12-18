import re, struct, sys, binascii

# Lengths verified against FreeRDP _freerdp_caps.c writers (+4 byte header).
EXPECT = {
    0x01: 24, 0x02: 28, 0x03: 88, 0x04: 40, 0x05: 12, 0x07: 12, 0x08: 10,
    0x09: 8, 0x0A: 8, 0x0B: 8, 0x0C: 8, 0x0D: 88, 0x0E: 8, 0x0F: 8,
    0x10: 52, 0x11: 12, 0x12: 8, 0x13: 40, 0x14: 12,
    0x15: 8, 0x16: 8, 0x17: 8, 0x18: 8, 0x19: 8, 0x1A: 8, 0x1B: 6,
    0x1C: 12, 0x1D: 8, 0x1E: 8,
}

log = r'C:\Users\User\Desktop\EXPERIMENTS\RDP-EMU\_mstsc_srv.out.txt'
line = None
for ln in open(log, encoding='utf-8', errors='replace'):
    if 'TX Demand Active' in ln:
        line = ln
if line is None:
    print('no Demand Active line found'); sys.exit(1)

hexs = re.search(r'\):\s*([0-9A-Fa-f ]+)\s*$', line.rstrip())
hx = hexs.group(1).replace(' ', '')
b = binascii.unhexlify(hx)
print('PDU length =', len(b), '(hex len %d)' % (len(hx)//2))

total, ptype, source = struct.unpack('<HHH', b[:6])
shareId = struct.unpack('<I', b[6:10])[0]
lenSrc, lenCaps = struct.unpack('<HH', b[10:14])
src = b[14:18]
ncaps, pad2 = struct.unpack('<HH', b[18:22])
print('totalLength        = %d  (actual %d)  %s' % (total, len(b), 'OK' if total == len(b) else '*** MISMATCH'))
print('pduType            = 0x%04X %s' % (ptype, 'OK' if ptype == 0x0011 else '*** BAD'))
print('pduSource          = %d' % source)
print('shareId            = 0x%08X' % shareId)
print('lenSourceDescriptor= %d  descriptor=%r %s' % (lenSrc, src, 'OK' if lenSrc == 4 and src == b'RDP\x00' else '*** BAD'))
print('lenCombinedCaps    = %d' % lenCaps)
print('numberCapabilities = %d' % ncaps)
print('pad2Octets         = %d  %s' % (pad2, 'OK' if pad2 == 0 else '*** BAD'))

pos = 22
end = len(b) - 4
print('caps region        = [%d..%d)  = %d bytes' % (pos, end, end - pos))
print('lenCombinedCaps check: want %d, get %d  %s'
      % (4 + (end - pos), lenCaps, 'OK' if lenCaps == 4 + (end - pos) else '*** MISMATCH'))
print()
seen = 0
bad = []
while pos + 4 <= end:
    t, l = struct.unpack('<HH', b[pos:pos+4])
    exp = EXPECT.get(t)
    flag = '' if exp is None else ('' if exp == l else '  *** want %d' % exp)
    if exp is not None and exp != l:
        bad.append((t, l, exp))
    print('  capset type 0x%02X  length %3d (data %3d)%s' % (t, l, l - 4, flag))
    if l < 4 or pos + l > end:
        print('    *** length overruns caps region'); break
    pos += l
    seen += 1
print()
print('capsets seen = %d (declared %d) %s' % (seen, ncaps, 'OK' if seen == ncaps else '*** MISMATCH'))
print('walk ended at %d, caps region ends at %d %s' % (pos, end, 'OK' if pos == end else '*** TRAILING BYTES'))
print('sessionId      = 0x%08X' % struct.unpack('<I', b[end:end+4])[0])
print()
print('BAD LENGTHS:', bad if bad else 'none')
