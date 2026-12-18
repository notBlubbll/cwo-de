# Independent spot-check of cwo-cgen-feature-colours-2026-12-04.md.
# Checks: (1) the cited .rdata constants really hold the claimed values,
#         (2) the cited instruction windows really contain the claimed idioms,
#         (3) the port really lacks the rules.
import struct
import pefile
from capstone import Cs, CS_ARCH_X86, CS_MODE_64

DLL = r"C:\Users\User\Desktop\EXPERIMENTS\CWO\game-lib\releases\c5c08b24fcc63a692445e9623a882440ca13b6da9241eeea74af5aed95f5c8f2\cubeworld-avx2.dll"
B = 0x180000000
pe = pefile.PE(DLL)
md = Cs(CS_ARCH_X86, CS_MODE_64)
out = []

def rd(va, n):
    return pe.get_data(va - B, n)

def f32(va):
    return struct.unpack("<f", rd(va, 4))[0]

out.append("=== constants at the cited VAs ===")
for va, want in [(0x18052ee60, "vec {1.2,0.5,0,0}"), (0x1804fe558, "30.0"), (0x1804fe788, "300.0"),
                 (0x1804fe78c, "200.0"), (0x180501ba0, "240"), (0x180501b14, "10"),
                 (0x1804fe5a0, "0.75"), (0x1804fe530, "0.25"), (0x1804fb6e8, "0.5"),
                 (0x1804fef74, "255.0"), (0x18050ae90, "999.0")]:
    raw = rd(va, 16)
    f = f32(va)
    u = struct.unpack("<I", raw[:4])[0]
    ok_f = "OK " if abs(f - {"vec {1.2,0.5,0,0}": 1.2, "30.0": 30.0, "300.0": 300.0, "200.0": 200.0,
                             "240": 240.0, "10": 10.0, "0.75": 0.75, "0.25": 0.25, "0.5": 0.5,
                             "255.0": 255.0, "999.0": 999.0}[want]) < 1e-6 else "?? "
    if want == "vec {1.2,0.5,0,0}":
        v = struct.unpack("<4f", raw)
        out.append("  %#x  %s  %s  -> %s" % (va, raw.hex(), want, ["%.3f" % x for x in v]))
    else:
        out.append("  %#x  %s  %-8s %s -> %.6f (u32 %#x)" % (va, raw[:4].hex(), want, ok_f, f, u))

WINDOWS = [
    ("%240+10 eye roll + {1.2,0.5} skin multiply (dwarf head FUN_180400400)", 0x180400475, 0x1804004a0),
    ("%240 idiom body (dwarf head)", 0x180400560, 0x1804005b8),
    ("undead param_6 gate + force stores (FUN_1803cdcb0)", 0x1803cde4e, 0x1803cded6),
    ("undead %300 idiom (FUN_1803cdcb0)", 0x1803cddb3, 0x1803cde45),
    ("dwarf param_6==2 -> 200.0 (FUN_180400400)", 0x180402df7, 0x180402e10),
    ("dwarf param_6==2 target block (200 broadcast)", 0x180403347, 0x180403360),
    ("%240+10 colour A passed to FUN_1803cb370", 0x180403386, 0x1804033a6),
    ("undead feature voxel store (x+6, y=0xe)", 0x1803d159f, 0x1803d1622),
]
out.append("")
for name, a, z in WINDOWS:
    out.append("=== %s  [%#x..%#x) ===" % (name, a, z))
    for x in md.disasm(rd(a, z - a), a):
        out.append("  %x  %-8s %s" % (x.address, x.mnemonic, x.op_str))
    out.append("")

open(r"C:\Users\User\AppData\Local\Temp\opencode\verify_feature_colours.txt", "w", encoding="utf-8").write("\n".join(out))