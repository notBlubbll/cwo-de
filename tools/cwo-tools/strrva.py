"""strrva.py — locate a literal string in a PE and print its file offset, section, RVA and VA.

Complements strfind.py (which lowercases patterns and so missed uppercase UI text). Case-sensitive.

Usage: python -u tools/strrva.py <pe> <literal> [max]
"""
import struct
import sys

fp, needle = sys.argv[1], sys.argv[2]
maxhits = int(sys.argv[3]) if len(sys.argv) > 3 else 8

data = open(fp, 'rb').read()
ib = struct.unpack_from('<Q', data, struct.unpack_from('<I', data, 0x3C)[0] + 4 + 20 + 24)[0]
e = struct.unpack_from('<I', data, 0x3C)[0]
opt = e + 24
nsec = struct.unpack_from('<H', data, e + 6)[0]
opt_size = struct.unpack_from('<H', data, e + 20)[0]
secs = []
for i in range(nsec):
    o = e + 24 + opt_size + i * 40
    name = data[o:o + 8].rstrip(b'\0').decode('latin1')
    vsize, vaddr, rawsize, rawptr = struct.unpack_from('<IIII', data, o + 8)
    secs.append((name, vaddr, vsize, rawptr, rawsize))

print(f'{fp.split(chr(92))[-1]}: imagebase 0x{ib:X}, {nsec} sections')
for pat in (needle.encode(), needle.encode('utf-16-le')):
    kind = 'ascii' if len(pat) == len(needle) else 'utf16'
    n = 0
    start = 0
    while n < maxhits:
        o = data.find(pat, start)
        if o < 0:
            break
        start = o + 1
        sec = next((s for s in secs if s[3] and s[3] <= o < s[3] + s[4]), None)
        if sec is None:
            print(f'  [{kind}] off=0x{o:X}  (not in a raw section)')
        else:
            rva = sec[1] + (o - sec[3])
            print(f'  [{kind}] off=0x{o:X}  {sec[0]:<8} rva=0x{rva:X}  VA=0x{ib + rva:X}')
        n += 1
    if n == 0:
        print(f'  [{kind}] not found')
