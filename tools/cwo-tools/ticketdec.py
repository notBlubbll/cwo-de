"""Decode a Cube World Omega join ticket (OWJ1) from the forge log.

Usage: python -u tools/ticketdec.py [requests.log] [--all]
Prints hexdump, ASCII strings and field guesses (realm id, host:port, ids).
"""
import base64
import re
import struct
import sys

fp = sys.argv[1] if len(sys.argv) > 1 else r'C:\Users\User\AppData\Local\Temp\opencode\WollayEmu\requests.log'
want_all = '--all' in sys.argv

tickets = []
for line in open(fp, errors='ignore'):
    for m in re.finditer(r'"ticket":"([A-Za-z0-9_\-+/=]+)"', line):
        tickets.append(m.group(1))
if not tickets:
    print('no ticket found in %s' % fp)
    sys.exit(1)
print('tickets found: %d' % len(tickets))
picks = tickets if want_all else [tickets[-1]]

for b64 in picks[-4:]:
    pad = '=' * (-len(b64) % 4)
    raw = base64.urlsafe_b64decode(b64 + pad)
    print('\n=== ticket %d bytes  magic=%r ===' % (len(raw), raw[:4]))
    for off in range(0, len(raw), 16):
        c = raw[off:off + 16]
        print('  %4d  %-47s  %s' % (off, ' '.join('%02x' % x for x in c),
                                     ''.join(chr(x) if 32 <= x < 127 else '.' for x in c)))
    # printable strings >= 4 chars
    print('  --- strings ---')
    for m in re.finditer(rb'[\x20-\x7e]{4,}', raw):
        print('    @%-4d %r' % (m.start(), m.group().decode()))
    # 16/32-bit words that look likelier fields
    print('  --- u32 words 0..64 (non-zero) ---')
    for off in range(0, min(64, len(raw) - 4), 4):
        v = struct.unpack_from('<I', raw, off)[0]
        if v:
            print('    +0x%02X = %d (0x%X)' % (off, v, v))
    print('  --- u16 words 0..64 (non-zero) ---')
    for off in range(0, min(64, len(raw) - 2), 2):
        v = struct.unpack_from('<H', raw, off)[0]
        if v:
            print('    +0x%02X = %d (0x%X)' % (off, v, v))