#!/usr/bin/env python3
"""build_diff.py - compare old (69bc) vs new (cd91) game DLLs at key RVAs."""
import struct

OLD = r"C:\Users\User\AppData\Local\com.wollay.launcher\games\cube-world-omega\beta\releases\69bc9c7e6e8d0f9c1dd5e32b77a46d430a50de1d2cfc9ce6a8e697f83f0916f6\cubeworld-avx2.dll"
NEW = r"C:\Users\User\AppData\Local\com.wollay.launcher\games\cube-world-omega\beta\releases\cd91d89dca8b4eaecda5d96024183de905b197da732fb07f60e4042ed3e9498e\cubeworld-avx2.dll"

def load(path, limit=0x4d6300):
    return open(path, 'rb').read(limit)

def secs(d):
    e = struct.unpack_from('<I', d, 0x3C)[0]
    coff = e + 4
    nsec = struct.unpack_from('<H', d, coff + 2)[0]
    opt = struct.unpack_from('<H', d, coff + 16)[0]
    out = []
    so = coff + 20 + opt
    for i in range(nsec):
        nm = d[so:so+8].rstrip(b'\0').decode()
        vsz, va, rsz, ra = struct.unpack_from('<IIII', d, so + 8)
        out.append((nm, va, vsz, ra, rsz))
        so += 40
    return out

def rva2off(sec, rva):
    for n, v, vsz, ra, rsz in sec:
        if v <= rva < v + vsz:
            return ra + (rva - v)
    return None

old = load(OLD)
new = load(NEW)
so_, sn_ = secs(old), secs(new)
print('old secs:', [(n, hex(v), hex(ra)) for n, v, vsz, ra, rsz in so_])
print('new secs:', [(n, hex(v), hex(ra)) for n, v, vsz, ra, rsz in sn_])

# how much of .text is byte-identical?
otext = rva2off(so_, 0x1000)
ntext = rva2off(sn_, 0x1000)
tsz = min(0x414cd6, len(old) - otext, len(new) - ntext)
same = 0
runs = []
cur = None
for i in range(tsz):
    if old[otext + i] == new[ntext + i]:
        same += 1
        if cur is None:
            cur = i
    else:
        if cur is not None and i - cur >= 16:
            runs.append((cur, i))
        cur = None
print(f'.text identical bytes: {same}/{tsz} ({100.0*same/tsz:.2f}%)')
if runs:
    print(f'identical runs >=16B: {len(runs)}; first few:')
    for a, b in runs[:5]:
        print(f'  rva {hex(0x1000+a)} .. {hex(0x1000+b)} ({b-a}B)')

CHECKS = [
    ('monster_apply fn 0x175130', 0x175130),
    ('widget_update fn 0x20b240', 0x20b240),
    ('log string 0x454e83', 0x454e83),
    ('rootptr .data 0x54e270', 0x54e270),
    ('ccw vtable 0x436c68', 0x436c68),
    ('handler table 0x42e318', 0x42e318),
]
for name, rva in CHECKS:
    oo = rva2off(so_, rva)
    no = rva2off(sn_, rva)
    ob = old[oo:oo+24] if oo else b''
    nb = new[no:no+24] if no else b''
    tag = 'SAME' if ob == nb else 'DIFF'
    print(f'{name}: [{tag}]')
    print(f'   old {ob.hex(" ")}')
    print(f'   new {nb.hex(" ")}')
