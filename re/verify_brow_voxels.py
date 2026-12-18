# Independent spot-check of cwo-cgen-undead-brow-voxels-2026-12-04.md.
# Disassembles the cited windows on the 0.2.5 file AND resolves every rip-relative
# operand to its VA + stored value, so the claimed constant loads can be confirmed
# without trusting the agent's arithmetic.
import re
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

SECS = []
for s in pe.sections:
    nm = s.Name.rstrip(b"\0").decode(errors="replace")
    SECS.append((nm, B + s.VirtualAddress, B + s.VirtualAddress + max(s.Misc_VirtualSize, s.SizeOfRawData)))

def sec_of(va):
    for nm, lo, hi in SECS:
        if lo <= va < hi:
            return nm
    return None

def describe(va):
    sec = sec_of(va)
    if sec is None:
        return "outside sections"
    try:
        raw = rd(va, 4)
    except Exception:
        return sec + " (unreadable)"
    f = struct.unpack("<f", raw)[0]
    u = struct.unpack("<I", raw)[0]
    i = struct.unpack("<i", raw)[0]
    s = "%s  f32=%.6f u32=%#x i32=%d" % (sec, f, u, i)
    return s

RIP = re.compile(r"\[rip \+ (0x[0-9a-f]+)\]|\[rip - (0x[0-9a-f]+)\]")

def win(name, a, z):
    out.append("=== %s  [%#x..%#x) ===" % (name, a, z))
    for x in md.disasm(rd(a, z - a), a):
        line = "  %x  %-8s %s" % (x.address, x.mnemonic, x.op_str)
        m = RIP.search(x.op_str)
        if m:
            disp = int(m.group(1), 16) if m.group(1) else -int(m.group(2), 16)
            tgt = x.address + x.size + disp
            line += "\n        -> %#x  %s" % (tgt, describe(tgt))
        out.append(line)
    out.append("")

out.append("=== constants claimed ===")
for va, label in [(0x1804fb6e8, "0.5 scale"), (0x1804fe510, "0.15"), (0x1804feabc, "0.85"),
                  (0x1804fe5a0, "0.75"), (0x18052ed78, "yoff table (3 dwords)")]:
    if "table" in label:
        out.append("  %#x %-22s dwords = %s" % (va, label, list(struct.unpack("<3i", rd(va, 12)))))
    else:
        out.append("  %#x %-22s f32 = %.6f" % (va, label, struct.unpack("<f", rd(va, 4))[0]))
out.append("")

win("volume dims loads + index formula", 0x1803ccb16, 0x1803ccb38)
win("mirror swap", 0x1803cc97b, 0x1803cc99c)
win("expression 1/4 z raise", 0x1803cc99c, 0x1803cc9a9)
win("write A blend (0.15/0.85/0.5)", 0x1803cc9e0, 0x1803ccab6)
win("write B/C solid (*0.5)", 0x1803ccaf5, 0x1803ccb3c)
win("write D angry-only voxel", 0x1803ccbe9, 0x1803ccc5c)
win("undead brow call 1 (x=6, mirror 0)", 0x1803d48d0, 0x1803d4918)
win("undead brow call 2 (x=11, mirror 1)", 0x1803d4930, 0x1803d4963)
win("angry gate (mov ebx,2 / cmove)", 0x1803d4875, 0x1803d48a0)
win("colour * 0.75 at the call", 0x1803d48a0, 0x1803d48c8)
win("yoff table load", 0x1803d17e5, 0x1803d1818)
win("skip rule: (requested & 0xFB) == 1", 0x1803d475f, 0x1803d4770)
win("uVar24 from body seed", 0x1803cdd1d, 0x1803cdd80)
win("head box call the brows sit on", 0x1803ce236, 0x1803ce26c)
win("skip target: eyes instead of brows", 0x1803d484d, 0x1803d48a0)

open(r"C:\Users\User\AppData\Local\Temp\opencode\verify_brow_voxels.txt", "w", encoding="utf-8").write("\n".join(out))
print("written %d lines" % len(out))