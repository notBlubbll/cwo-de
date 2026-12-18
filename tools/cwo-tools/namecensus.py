"""Scan the tape for a character name and report which ticks carry it,
plus the 0x014a slot value and 0x0146 value in the same packet."""
import struct, sys

tape = r'C:\Users\User\AppData\Local\Temp\opencode\mitm\tape_46300.hex'
name = (sys.argv[1] if len(sys.argv) > 1 else 'RHIZAR').encode()


def records(buf):
    """Walk the record stream from the fixed 36-byte server header."""
    i, end = 36, len(buf)
    while i + 4 <= end:
        tag, cnt = struct.unpack_from('<HH', buf, i)
        need = 4 + cnt * 4
        if cnt > 64 or i + need > end:
            break
        yield i, tag, cnt, buf[i + 4:i + 4 + cnt * 4]
        i += need


hits = 0
first = last = None
names_seen = {}
for line in open(tape, errors='ignore'):
    parts = line.split()
    if len(parts) < 3:
        continue
    try:
        tick = int(parts[0])
    except ValueError:
        continue
    try:
        b = bytes.fromhex(parts[2])
    except ValueError:
        continue
    if len(b) < 40 or b[0] != 0x03:
        continue

    # harvest every name record regardless of the search term
    for off, tag, cnt, val in records(b):
        if tag == 0x0174:
            nm = val.split(b'\x00')[0].decode('latin1', 'replace')
            names_seen.setdefault(nm, [tick, tick, 0])
            names_seen[nm][1] = tick
            names_seen[nm][2] += 1

    if name not in b:
        continue
    slot = slot46 = None
    for off, tag, cnt, val in records(b):
        if tag == 0x014a and cnt >= 1 and slot is None:
            slot = struct.unpack_from('<I', val, 0)[0]
        if tag == 0x0146 and cnt >= 1 and slot46 is None:
            slot46 = struct.unpack_from('<I', val, 0)[0]
    print('tick %-6d len=%-5d 0x014a[0]=%s  0x0146[0]=%s' % (tick, len(b), slot, slot46))
    if first is None:
        first = tick
    last = tick
    hits += 1
    if hits >= 12:
        break

print('\n%s: %d hits shown, ticks %s..%s' % (name.decode(), hits, first, last))
print('\nall names in tape (name: first_tick..last_tick, count):')
for nm, (a, z, c) in sorted(names_seen.items(), key=lambda kv: kv[1][0]):
    print('  %-14s %6d..%-6d x%d' % (nm, a, z, c))