import struct

path = r'C:\Users\User\AppData\Local\com.wollay.launcher\games\cube-world-omega\beta\releases\69bc9c7e6e8d0f9c1dd5e32b77a46d430a50de1d2cfc9ce6a8e697f83f0916f6\cubeworld-avx2.dll'
d = open(path, 'rb').read()
imgbase = 0x180000000
# .text: va=0x1000 raw=0x400 rsize=0x43d000 ; .rdata va=0x43e000 raw=0x43d400
TEXT_VA, TEXT_RAW, TEXT_SZ = 0x1000, 0x400, 0x43d000

def off2va(off):
    # section table from scan output
    secs = [('.text',0x1000,0x43ce16,0x400,0x43d000),('.rdata',0x43e000,0xa96bc,0x43d400,0xa9800),
            ('.data',0x4e8000,0x1ac840,0x4e6c00,0xf800),('.pdata',0x695000,0xb370,0x4f6400,0xb400),
            ('.tls',0x6a1000,0x6840045,0x501800,0x6840200),('.rsrc',0x6ee2000,0x1a8,0x6d41a00,0x200),
            ('.reloc',0x6ee3000,0x2c68,0x6d41c00,0x2e00)]
    for n, va, vs, ra, rs in secs:
        if ra <= off < ra + rs:
            return imgbase + va + (off - ra)
    return None

def va2off(va):
    secs = [('.text',0x1000,0x43ce16,0x400,0x43d000),('.rdata',0x43e000,0xa96bc,0x43d400,0xa9800),
            ('.data',0x4e8000,0x1ac840,0x4e6c00,0xf800),('.pdata',0x695000,0xb370,0x4f6400,0xb400),
            ('.tls',0x6a1000,0x6840045,0x501800,0x6840200),('.rsrc',0x6ee2000,0x1a8,0x6d41a00,0x200),
            ('.reloc',0x6ee3000,0x2c68,0x6d41c00,0x2e00)]
    r = va - imgbase
    for n, va_, vs, ra, rs in secs:
        if va_ <= r < va_ + vs:
            return ra + (r - va_)
    return None

def xrefs(target_va):
    """all file offsets in .text where a rip-relative disp32 resolves to target"""
    hits = []
    t = target_va
    for off in range(TEXT_RAW, TEXT_RAW + TEXT_SZ - 4):
        disp = struct.unpack_from('<i', d, off)[0]
        va_here = off2va(off)
        if va_here + 4 + disp == t:
            hits.append(va_here)
    return hits

if __name__ == '__main__':
    import sys
    tgt = int(sys.argv[1], 16)
    hs = xrefs(tgt)
    print(f'xrefs to {hex(tgt)}: {len(hs)}')
    for h in hs[:40]:
        print('  at', hex(h))
