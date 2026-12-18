import pefile, re
NEW = r"C:\Users\User\Desktop\EXPERIMENTS\CWO\game-lib\releases\c5c08b24fcc63a692445e9623a882440ca13b6da9241eeea74af5aed95f5c8f2\cubeworld-avx2.dll"
B = 0x180000000
d = open(NEW, "rb").read(); pe = pefile.PE(NEW)
secs = [(s.Name.rstrip(b"\0").decode(), s.VirtualAddress, s.Misc_VirtualSize, s.PointerToRawData, s.SizeOfRawData) for s in pe.sections]
def off2va(o):
    for n, va, vs, raw, rs in secs:
        if raw and raw <= o < raw + rs: return B + va + o - raw
    return None
needles = [b"[WorldMap] event=", b"mesh_recovered", b"world_map_voxels_generating", b"world_map_sprites_generating",
           b"world_map_tiles_generating", b"world_map_mesh_updating", b"map_tile@world_map@plasma",
           b"world_map@plasma@@", b"world_map_metadata@plasma", b"initial\x00", b"refresh\x00"]
for nd in needles:
    hits = [m.start() for m in re.finditer(re.escape(nd), d)]
    show = []
    for h in hits[:6]:
        s = d[h: h+110].split(b"\x00")[0]
        try: txt = s.decode("ascii")
        except Exception: txt = s.decode("latin1")
        show.append("%s:%r" % (hex(off2va(h) or 0), txt[:100]))
    print("%-36s %d hit(s)  %s" % (nd.decode("latin1"), len(hits), " | ".join(show)))
print()
# RTTI: find .?AV... decorated names mentioning world_map
for m in re.finditer(rb"\.\?A[VU][^\x00]{0,200}?world_map[^\x00]{0,120}", d):
    print("RTTI %s: %s" % (hex(off2va(m.start()) or 0), m.group(0).decode("latin1")[:170]))
