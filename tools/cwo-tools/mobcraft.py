/* mobcraft.py - craft a mid-session mob APPEAR packet from the p4431 sheep template.
 *
 * The 0x0b81 record carries the creature TYPE as a float (458.5 = sheep in the tape).
 * This tool clones p4431, rewrites type/slot/position, and writes the packet for the
 * emu injector - or prints the byte patch offsets so it can be done in-process.
 *
 * Usage: python mobcraft.py <out.bin> <type-float> [slot] [dx] [dz]
 */
import struct, sys, os

sys.stdout.reconfigure(encoding="utf-8", errors="replace")

TPL = r"C:\Users\User\Desktop\EXPERIMENTS\CWO\run-emu\ladder018\p4431.bin"
out = sys.argv[1] if len(sys.argv) > 1 else "mob-appear.bin"
mtype = float(sys.argv[2]) if len(sys.argv) > 2 else 458.5
slot = int(sys.argv[3], 0) if len(sys.argv) > 3 else 0x50
dx = int(sys.argv[4]) if len(sys.argv) > 4 else 0
dz = int(sys.argv[5]) if len(sys.argv) > 5 else 0

t = bytearray(open(TPL, "rb").read())

# walk records, find the ones we need
i = 36
type_off = slot_off = x1 = y1 = x2 = z2 = None
while i + 4 <= len(t):
    rtag, rcnt = struct.unpack_from("<HH", t, i)
    if rcnt == 0 or rcnt > 64 or i + 4 + 4 * rcnt > len(t):
        break
    if rtag == 0x0B81 and type_off is None:
        type_off = i + 4
    if rtag == 0x0B6E and slot_off is None:
        slot_off = i + 4
    if rtag == 0x0B85 and x1 is None:
        x1, y1 = i + 8, i + 12
    if rtag == 0x44D3 and x2 is None:
        x2, z2 = i + 12, i + 16
    i += 4 + 4 * rcnt

print("template records: type@%s slot@%s x1@%s y1@%s x2@%s z2@%s" %
      (type_off, slot_off, x1, y1, x2, z2))

# player's live position from the panel (or defaults to the tape world coords)
px = py = pz = None
try:
    import urllib.request, json
    r = urllib.request.urlopen("http://localhost:5280/api/cwo/pos", timeout=3)
    p = json.loads(r.read())
    px = int(p["x"]) * 65536
    py = int(p["z"])            # z is the height (raw)
    pz = int(p["y"]) * 65536
    print("player: x=%d z16=%d py=%d" % (px, py, pz))
except Exception as e:
    print("panel pos unavailable (%s) - using template coords" % e)

if px is not None:
    sx = (px + dx * 65536) & 0xFFFFFFFF
    sz = (pz + dz * 65536) & 0xFFFFFFFF
    struct.pack_into("<I", t, x1, (sx << 4) | 8)
    struct.pack_into("<I", t, y1, (py << 16) | 0x8000)
    struct.pack_into("<I", t, x2, (sx << 4) | 8)
    struct.pack_into("<I", t, z2, (sz << 4) | 8)

struct.pack_into("<f", t, type_off, mtype)
struct.pack_into("<I", t, slot_off, (slot << 16) | 3)

open(out, "wb").write(t)
print("wrote %s (%d bytes): type=%.1f slot=0x%X" % (out, len(t), mtype, slot))
