#!/usr/bin/env python3
"""qdump.py - dump qwords at a VA range with annotations (RTTI/string/code).
Usage: python qdump.py <start_va_hex> [end_va_hex]
"""
import struct, sys
import capstone

PATH = r"C:\Tools\ghidra-work\cubeworld-avx2.codeonly.dll"
IMG = 0x180000000
d = open(PATH, 'rb').read()

e = struct.unpack_from('<I', d, 0x3C)[0]
coff = e + 4
nsec = struct.unpack_from('<H', d, coff + 2)[0]
opt = struct.unpack_from('<H', d, coff + 16)[0]
secs = []
so = coff + 20 + opt
for i in range(nsec):
    nm = d[so:so+8].rstrip(b'\0').decode()
    vsz, va, rsz, ra = struct.unpack_from('<IIII', d, so + 8)
    secs.append((nm, va, vsz, ra, rsz))
    so += 40

def va2off(va):
    r = va - IMG
    for n, v, vsz, ra, rsz in secs:
        if v <= r < v + vsz:
            return ra + (r - v)
    return None

def sec_of(va):
    r = va - IMG
    for n, v, vsz, ra, rsz in secs:
        if v <= r < v + vsz:
            return n
    return None

start = int(sys.argv[1], 16)
end = int(sys.argv[2], 16) if len(sys.argv) > 2 else start + 0x100

md = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_64)

def annotate(v):
    if not (IMG <= v < IMG + 0x700000):
        return ''
    sec = sec_of(v)
    o = va2off(v)
    if o is None:
        return ''
    b = d[o:o+64]
    s = b.split(b'\0')[0]
    if s.startswith(b'.?A'):
        return '  RTTI: ' + s.decode('ascii', 'replace')
    if len(s) >= 4 and all(32 <= c < 127 for c in s[:8]):
        return '  str: ' + s[:48].decode('ascii', 'replace')
    if sec == '.text':
        # first instruction
        try:
            ins = next(md.disasm(d[o:o+16], v))
            return f'  code: {ins.mnemonic} {ins.op_str}'
        except StopIteration:
            return '  code?'
    return f'  [{sec}]'

o = va2off(start)
while o and o < va2off(end):
    v = struct.unpack_from('<Q', d, o)[0]
    va = IMG + 0  # compute below
    # compute VA of this slot
    for n, vv, vsz, ra, rsz in secs:
        if ra <= o < ra + rsz:
            va = IMG + vv + (o - ra)
            break
    print(f"{hex(va)}: {hex(v)}{annotate(v)}")
    o += 8
