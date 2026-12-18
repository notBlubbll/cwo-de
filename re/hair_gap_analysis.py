# Identify which unimplemented path accounts for the missing voxels, using one case.
import struct
import ctypes as ct
import os

DLL = r"C:\Users\User\Desktop\EXPERIMENTS\CWO\game-lib\releases\c5c08b24fcc63a692445e9623a882440ca13b6da9241eeea74af5aed95f5c8f2\cubeworld-avx2.dll"
W, D, H = 18, 24, 20
VOL_BYTES = 0x60010 + ((W * D * H) + 63) // 64 * 8
os.add_dll_directory(os.path.dirname(DLL))
lib = ct.WinDLL(DLL)
PAINT = ct.WINFUNCTYPE(None, ct.c_void_p, ct.c_void_p, ct.c_int, ct.c_int, ct.c_int,
                       ct.c_int, ct.c_int, ct.c_int, ct.c_int, ct.c_uint32, ct.c_int)
paint = PAINT(lib._handle + 0x3c4670)

def flat_ctx():
    return struct.pack("<i f f f i f f f i", 0, 60, 120, 200, 12, 60, 120, 200, 0)

def oracle(detail, female):
    vol = ct.create_string_buffer(VOL_BYTES)
    struct.pack_into("<I", vol, 4, W)
    struct.pack_into("<I", vol, 8, D)
    struct.pack_into("<I", vol, 0xC, H)
    seed = (detail + (7 if female else 8)) & 0xFFFFFFFF
    paint(vol, flat_ctx(), 4, 6, 9, 10, 8, 3, 7, seed, 1 if female else 0)
    out = {}
    for z in range(H):
        for y in range(D):
            for x in range(W):
                idx = (D * z + y) * W + x
                r, g, b = vol.raw[0x10 + idx * 3: 0x10 + idx * 3 + 3]
                if r or g or b:
                    out[idx] = (r, g, b)
    return out

def port_dump(detail, female):
    raw = open(r"C:\Users\User\AppData\Local\Temp\opencode\species-verify\dump025.bin", "rb").read()
    off = 0
    while off < len(raw):
        flat = raw[off]; det = struct.unpack_from("<I", raw, off + 1)[0]; fem = raw[off + 5]
        off += 7
        port = {}
        while True:
            idx = struct.unpack_from("<i", raw, off)[0]; off += 4
            if idx == -1:
                break
            port[idx] = (raw[off], raw[off + 1], raw[off + 2]); off += 3
        if flat == 1 and det == detail and fem == female:
            return port
    return None

def dec(idx):
    z, r = divmod(idx, 432)
    y, x = divmod(r, 18)
    return x, y, z

for (detail, female) in [(1, 0), (7, 1), (0x3039, 0)]:
    got = oracle(detail, female)
    port = port_dump(detail, female)
    missing = sorted(set(got) - set(port))
    print("=== detail=%08x female=%d : dll=%d port=%d missing=%d" % (detail, female, len(got), len(port), len(missing)))
    if missing:
        pts = [dec(i) for i in missing]
        xs = [p[0] for p in pts]; ys = [p[1] for p in pts]; zs = [p[2] for p in pts]
        print("   missing bbox x[%d..%d] y[%d..%d] z[%d..%d]" % (min(xs), max(xs), min(ys), max(ys), min(zs), max(zs)))
        print("   missing voxels:", pts[:24])
        # which DLL voxels are NEIGHBOURS of the missing ones (context)
        nb = set()
        for i in missing:
            x, y, z = dec(i)
            for dx, dy, dz in ((1,0,0),(-1,0,0),(0,1,0),(0,-1,0),(0,0,1),(0,0,-1)):
                j = ((z+dz)*24 + (y+dy))*18 + (x+dx)
                if j in got and j not in port:
                    nb.add(dec(j))
        print("   (all listed are missing; neighbours painted by dll but not port: %d)" % len(nb))