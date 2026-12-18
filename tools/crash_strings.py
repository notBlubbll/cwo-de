import struct, sys
sys.stdout.reconfigure(encoding="utf-8", errors="replace")

exe = r"C:\Users\User\Desktop\EXPERIMENTS\CWO-BUILD\build\release\cubeworld.exe"
d = open(exe, "rb").read()
BASE = 0x140000000

def rva2off(rva):
    # .text 0x1000 raw 0x400 | .rdata 0x6dc000 raw 0x6dac00 | .data 0x8fa000 raw 0x8f8400
    if 0x1000 <= rva < 0x6dc000: return 0x400 + (rva - 0x1000)
    if 0x6dc000 <= rva < 0x8fa000: return 0x6dac00 + (rva - 0x6dc000)
    if 0x8fa000 <= rva < 0xaaf000: return 0x8f8400 + (rva - 0x8fa000)
    return None

def dump_at(va, n=64, label=""):
    rva = va - BASE
    off = rva2off(rva)
    if off is None:
        print("  0x%x (%s): not mapped" % (va, label)); return
    chunk = d[off:off + n]
    # try ascii + wide
    asc = chunk.split(b"\x00")[0]
    wide = chunk.split(b"\x00\x00")[0]
    print("  0x%x (%s): ascii=%r wide-ish=%r raw=%s" % (
        va, label, asc[:48], wide[:48], chunk[:24].hex()))
    # also as u16
    try:
        w = chunk.decode("utf-16-le", errors="replace").split("\x00")[0]
        print("      utf16: %r" % w[:48])
    except Exception:
        pass

print("=== the strings at the crash site 1 (RVA 0x32d11c context) ===")
dump_at(0x14032d11c + 0x5594b4, 64, "rdx for the faulting vcall")
dump_at(0x14032d10a + 0x559556, 64, "rdx for the +0x18 vcall")
dump_at(0x14032d0e4 + 0x55950c, 64, "rdx earlier lea")
print()
# also scan: all 'resource' / '.dat' / font strings in .rdata
print("=== .rdata font/resource strings ===")
rd = d[0x6dac00:0x6dac00 + (0x8fa000 - 0x6dc000)]
import re
for pat in (b"resource1", b"resource2", b"\x2e\x00\x64\x00\x61\x00\x74\x00", b"font", b"Font", b".ttf", b".otf", b"arial", b"Arial", b"vera", b"Vera"):
    idx = 0
    hits = 0
    while hits < 6:
        i = rd.find(pat, idx)
        if i < 0: break
        idx = i + 1
        hits += 1
        va = BASE + 0x6dc000 + i
        ctx = rd[max(0,i-16):i+48].split(b"\x00")[0]
        print("  0x%x: %r" % (va, ctx[:44]))
