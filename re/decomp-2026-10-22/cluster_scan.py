import struct, io
d = open(r'C:\Tools\ghidra-work\cw-new.codeonly.dll','rb').read()
TAGS = [0x0146,0x014a,0x014e,0x0150,0x0152,0x0154,0x0156,0x0158,0x015a,0x015c,0x015e,0x0160,
        0x0162,0x0164,0x0166,0x0168,0x0174,0x0178,0x017a,0x01b8,0x01be,0x01c4,0x01ca,0x01d0,
        0x01d6,0x01dc,0x01e2,0x01e8,0x01ee,
        0x4c22,0x4c26,0x4c28,0x4c2a,0x4c2e,0x4c30,
        0x4e62,0x4e66,0x4e68,0x4e6a,0x4e6e,0x4e70,0x09bf]

def windows_bytes():
    """occurrences of u32 tags"""
    idx = {}
    for t in TAGS:
        p = t.to_bytes(4,'little'); s = 0
        hits = []
        while True:
            i = d.find(p, s)
            if i < 0: break
            hits.append(i); s = i+1
            if len(hits) > 200: break
        idx[t] = hits
    return idx

# find clusters: any anchor occurrence where >=4 distinct tags fall within 320 bytes
idx = windows_bytes()
best = []
for anchor_tag, offs in idx.items():
    for o in offs:
        near = set()
        for t, os_ in idx.items():
            if any(0 <= x-o <= 320 for x in os_): near.add(t)
        if len(near) >= 4:
            best.append((o, sorted(near), anchor_tag))
best = sorted({(b[0], tuple(b[1])) for b in best})
# merge overlapping report windows
seen = []
last = -10**9
for o, near in best:
    if o - last > 400:
        print(f'--- cluster at file-off 0x{o:x} ---')
        lo, hi = o-64, o+320
        for a in range(lo & ~3, hi, 4):
            v = struct.unpack_from('<I', d, a)[0]
            mark = ' <== TAG 0x%04x' % v if v in TAGS else ''
            if v in TAGS or (0x100 < v < 0x500) or (0x4000 < v < 0x5000):
                print(f'  0x{a:x}: 0x{v:08x}{mark}')
        seen.append(o)
        last = o
print(f'clusters: {len(seen)}')
