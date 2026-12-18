# mouth_calls025.py -- enumerate direct-call targets inside the 0.2.5 head painters.
# Bin pin: cubeworld-avx2.dll SHA256 574fe21b... (0.2.5), base 0x180000000.
# .pdata entries are BARE RVAs (no base). .text FO = rva - 0xC00.
import pefile, sys, capstone

DLL = r"C:\Users\User\Desktop\EXPERIMENTS\CWO\game-lib\releases\c5c08b24fcc63a692445e9623a882440ca13b6da9241eeea74af5aed95f5c8f2\cubeworld-avx2.dll"
IMAGE_BASE = 0x180000000
PAINTERS = {
    0x1803cdcb0: "undead head painter",
    0x1803c86b0: "elf/human head painter",
    0x180400400: "dwarf head painter",
    0x1803ec1b0: "orc head painter",
    0x1804327f0: "EyesMouthPainter analogue (0.2.1-mapped addr; check 0.2.5)",
}

pe = pefile.PE(DLL, fast_load=True)
pe.parse_data_directories()

def rva2off(rva):
    for s in pe.sections:
        if s.VirtualAddress <= rva < s.VirtualAddress + max(s.Misc_VirtualSize, s.SizeOfRawData):
            return s.PointerToRawData + (rva - s.VirtualAddress)
    return None

# function table from .pdata (bare RVAs)
import struct
def struct_unpack(raw, off):
    a, b, c = struct.unpack_from("<III", raw, off)
    return a, b, c

pdata = None
for d in pe.OPTIONAL_HEADER.DATA_DIRECTORY:
    if d.name == "IMAGE_DIRECTORY_ENTRY_EXCEPTION":
        pdata = d
funcs = []
if pdata and pdata.VirtualAddress:
    off = rva2off(pdata.VirtualAddress)
    n = pdata.Size // 12
    raw = pe.__data__
    for i in range(n):
        beg, end, uni = struct_unpack(raw, off + i * 12)
        funcs.append((beg, end))

fmap = {}
for beg, end in funcs:
    fmap.setdefault(IMAGE_BASE + beg, end)  # va -> end rva

md = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_64)
md.detail = False

def func_span(va):
    rva = va - IMAGE_BASE
    # exact start
    if va in fmap:
        return rva, fmap[va] - rva
    # inside
    for beg, end in funcs:
        if beg <= rva < end:
            return rva, end - rva
    return None, None

for va, name in sorted(PAINTERS.items()):
    rva, size = func_span(va)
    if rva is None:
        print("FUN_%08x  %-46s  NO .pdata RANGE (not a known function in 0.2.5)" % (va, name))
        continue
    fo = rva2off(rva)
    code = pe.__data__[fo:fo + size]
    print("=== FUN_%08x  %s  rva=0x%x size=0x%x" % (va, name, rva, size))
    calls = {}
    for ins in md.disasm(code, va):
        m = ins.mnemonic
        if m == "call" and ins.op_str.startswith("0x"):
            try:
                tgt = int(ins.op_str, 16)
            except ValueError:
                continue
            calls.setdefault(tgt, []).append(ins.address)
    # sort targets; note which are func starts
    for tgt in sorted(calls):
        sites = calls[tgt]
        mark = ""
        if tgt in fmap:
            mark = " [FUNC-START end=+0x%x]" % (fmap[tgt] - (tgt - IMAGE_BASE))
        print("   -> FUN_%08x%s  x%d  sites: %s" % (
            tgt, mark, len(sites),
            ",".join("0x%x" % s for s in sites[:8])))
    print("   total distinct direct-call targets: %d" % len(calls))
    print()