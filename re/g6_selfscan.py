# G6 part 1: dump the road-seam table + the seven named DATs (self-scan).
import struct
import pefile

DLL = r"C:\Users\User\Desktop\EXPERIMENTS\CWO\game-lib\releases\c5c08b24fcc63a692445e9623a882440ca13b6da9241eeea74af5aed95f5c8f2\cubeworld-avx2.dll"
B = 0x180000000
pe = pefile.PE(DLL)
out = []

def rd(va, n):
    return pe.get_data(va - B, n)

def dump_dats():
    dats = [0x180502364, 0x180513278, 0x18051327c, 0x1804fb290,
            0x18051f580, 0x1804fbfd0, 0x1804fe9c4]
    out.append("=== the seven named DATs ===")
    for va in dats:
        raw = rd(va, 8)
        f1 = struct.unpack("<f", raw[:4])[0]
        f2 = struct.unpack("<f", raw[4:])[0]
        u1 = struct.unpack("<I", raw[:4])[0]
        u2 = struct.unpack("<I", raw[4:])[0]
        out.append("  %#x  qword=%s  f32=(%.6f, %.6f)  u32=(%#x, %#x)"
                   % (va, raw.hex(), f1, f2, u1, u2))

def dump_table():
    base = 0x180510274
    out.append("")
    out.append("=== linkPath table @ %#x (u32 array) ===" % base)
    raw = rd(base, 0x100)
    vals = struct.unpack("<64I", raw)
    # print as both absolute-looking and relative interpretations
    for i in range(0, 64, 4):
        row = vals[i:i + 4]
        out.append("  [%3d..%3d] %s   (as rel-to-base: %s)"
                   % (i, i + 3,
                      " ".join("%#010x" % v for v in row),
                      " ".join("%#010x" % (base + v if v < 0x10000000 else v) for v in row)))

def classify():
    # heuristic: is the table an array of RVAs into .text, offsets, or something else?
    base = 0x180510274
    raw = rd(base, 0x100)
    vals = struct.unpack("<64I", raw)
    in_text = sum(1 for v in vals if 0x1000 <= v < 0x4F3686)
    small = sum(1 for v in vals if v < 0x1000)
    out.append("")
    out.append("=== table classification ===")
    out.append("  values looking like .text RVAs (0x1000..0x4F3686): %d / 64" % in_text)
    out.append("  values < 0x1000 (offsets/counts): %d / 64" % small)
    out.append("  min=%#x max=%#x" % (min(vals), max(vals)))

dump_dats()
dump_table()
classify()
open(r"C:\Users\User\AppData\Local\Temp\opencode\g6_dump.txt", "w", encoding="utf-8").write("\n".join(out))
print("written %d lines" % len(out))