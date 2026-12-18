import struct, io

path = r'C:\Users\User\AppData\Local\com.wollay.launcher\games\cube-world-omega\beta\releases\69bc9c7e6e8d0f9c1dd5e32b77a46d430a50de1d2cfc9ce6a8e697f83f0916f6\cubeworld-avx2.dll'
d = open(path, 'rb').read()

# --- PE section map ---
pe = struct.unpack_from('<I', d, 0x3c)[0]
assert d[pe:pe+4] == b'PE\x00\x00'
nsec = struct.unpack_from('<H', d, pe+6)[0]
opt = struct.unpack_from('<H', d, pe+20)[0]
imgbase = struct.unpack_from('<Q', d, pe+24+24)[0]
sec0 = pe + 24 + opt
sections = []
for i in range(nsec):
    o = sec0 + i*40
    name = d[o:o+8].rstrip(b'\x00').decode()
    vsize, va, rsize, ra = struct.unpack_from('<IIII', d, o+8)
    sections.append((name, va, vsize, ra, rsize))
    print(f'{name:10} va=0x{va:08x} vsize=0x{vsize:08x} raw=0x{ra:08x} rsize=0x{rsize:08x}')
print(f'image base 0x{imgbase:x}')

def off2va(off):
    for name, va, vsize, ra, rsize in sections:
        if ra <= off < ra + rsize:
            return imgbase + va + (off - ra)
    return None

for label, off in [('EMPTY SLOT', 0x47fc2d), ('CHARACTER', 0x44bcf7)]:
    va = off2va(off)
    print(f'{label}: file 0x{off:x} -> VA {hex(va) if va else None}')

# --- cluster scan for record-tag tables (u32 and u16 forms) ---
TAGS = [0x0146,0x014a,0x014e,0x0150,0x0152,0x0154,0x0156,0x0158,0x015a,0x015c,
        0x015e,0x0160,0x0162,0x0164,0x0166,0x0168,0x0169,0x0174,0x0178,0x017a,
        0x01b8,0x01be,0x01c4,0x01ca,0x01d0,0x01d6,0x01dc,0x01e2,0x01e8,0x01ee,
        0x4c22,0x4c26,0x4c28,0x4c2a,0x4c2e,0x4c30,
        0x4e62,0x4e66,0x4e68,0x4e6a,0x4e6e,0x4e70,0x09bf]
idx = {}
for t in TAGS:
    p = t.to_bytes(4, 'little'); s = 0; hits = []
    while len(hits) < 400:
        i = d.find(p, s)
        if i < 0: break
        hits.append(i); s = i+1
    idx[t] = hits

# cluster = anchor where >=4 distinct tags within 512 bytes
found = []
for t, offs in idx.items():
    for o in offs:
        near = set()
        for t2, offs2 in idx.items():
            if any(0 <= x-o <= 512 for x in offs2[:40]):
                near.add(t2)
        if len(near) >= 4:
            found.append((o, tuple(sorted(near))))
found = sorted(set(found))
last = -10**9
shown = 0
for o, near in found:
    if o - last < 600: continue
    last = o
    shown += 1
    print(f'--- cluster file-off 0x{o:x} VA {hex(off2va(o) or 0)} ---')
    for a in range(o & ~3, o + 512, 4):
        v = struct.unpack_from('<I', d, a)[0]
        if v in TAGS or (0x100 < v < 0x200) or (0x4c00 < v < 0x4f00):
            mark = ' <== 0x%04x' % v if v in TAGS else ''
            print(f'  0x{a:x} (VA {hex(off2va(a) or 0)}): 0x{v:08x}{mark}')
    if shown >= 12: break
print('clusters shown:', shown, 'total anchors:', len(found))
