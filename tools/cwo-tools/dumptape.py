"""Dump full raw bytes + record walk for packets at a given tape tick."""
import struct, sys

tape = r'C:\Users\User\AppData\Local\Temp\opencode\mitm\tape_46300.hex'
want = int(sys.argv[1])
for line in open(tape, errors='ignore'):
    parts = line.split()
    if len(parts) < 3:
        continue
    try:
        tick = int(parts[0])
    except ValueError:
        continue
    if tick != want:
        continue
    b = bytes.fromhex(parts[2])
    if len(b) < 40 or b[0] != 0x03:
        continue
    print('=== tick %d  len=%d ===' % (tick, len(b)))
    for i in range(0, len(b), 16):
        c = b[i:i + 16]
        print('%4d  %-47s  %s' % (i, ' '.join('%02x' % x for x in c),
                                   ''.join(chr(x) if 32 <= x < 127 else '.' for x in c)))
    print('--- record walk from offset 36 ---')
    i, end = 36, len(b)
    while i + 4 <= end:
        tag, cnt = struct.unpack_from('<HH', b, i)
        need = 4 + cnt * 4
        if cnt > 64 or i + need > end:
            print('  @%-4d tag=0x%04x cnt=%d  DESYNC (need %d, %d left)' % (i, tag, cnt, need, end - i))
            break
        vals = struct.unpack_from('<%dI' % cnt, b, i + 4) if cnt else ()
        txt = ''
        raw = b[i + 4:i + 4 + cnt * 4]
        if cnt and all(32 <= x < 127 or x == 0 for x in raw) and b'\x00' in raw:
            txt = '  str=%r' % raw.split(b'\x00')[0].decode('latin1')
        print('  @%-4d tag=0x%04x n=%-3d %s%s' % (i, tag, cnt, list(vals)[:6], txt))
        i += need
    print()