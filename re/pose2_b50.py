# pose2_b50.py — does FUN_180194b50 write or read the part matrix?
# PIN SHA256 574fe21b..., base 0x180000000, .text FO=rva-0xC00, .rdata FO=rva-0x1400.
import hashlib, struct
from pathlib import Path
from capstone import Cs, CS_ARCH_X86, CS_MODE_64, CS_OP_MEM, CS_OP_IMM
import pefile

DLL = Path(r"C:\Users\User\Desktop\EXPERIMENTS\CWO\game-lib\releases\c5c08b24fcc63a692445e9623a882440ca13b6da9241eeea74af5aed95f5c8f2\cubeworld-avx2.dll")
data = DLL.read_bytes()
assert hashlib.sha256(data).hexdigest().startswith("574fe21b")
BASE, FO_TEXT, FO_RDATA = 0x180000000, 0xC00, 0x1400
pe = pefile.PE(str(DLL), fast_load=True)
sec = {s.Name.rstrip(b"\0").decode(): s for s in pe.sections}
pdata = pe.get_data(sec[".pdata"].VirtualAddress, sec[".pdata"].Misc_VirtualSize)

def endof(entry):
    for i in range(0, len(pdata) - 11, 12):
        b, e, u = struct.unpack_from("<III", pdata, i)
        if BASE + b == entry:
            return BASE + e
    raise SystemExit("no pdata")

md = Cs(CS_ARCH_X86, CS_MODE_64)
md.detail = True

def dump(entry, path):
    hi = endof(entry)
    code = data[(entry - BASE - FO_TEXT):(hi - BASE - FO_TEXT)]
    lines = []
    for ins in md.disasm(code, entry):
        extra = ""
        for op in ins.operands:
            if op.type == CS_OP_MEM and op.mem.base == 41:
                t = ins.address + ins.size + op.mem.disp
                off = t - BASE - FO_RDATA
                if 0 <= off <= len(data) - 4:
                    fv = struct.unpack_from("<f", data, off)[0]
                    if abs(fv) < 1e6:
                        extra = "  ; %#x f=%.6g" % (t, fv)
        lines.append("%#x: %s %s%s" % (ins.address, ins.mnemonic, ins.op_str, extra))
    Path(path).write_text("\n".join(lines) + "\n", encoding="utf-8")
    print(path, len(lines), "insns", hex(entry), hex(hi))

dump(0x180194b50, r"C:\Users\User\Desktop\EXPERIMENTS\CWO\re\pose2_194b50.txt")

# context around the other slot-addressing sites
sites = [0x180197640, 0x1801ce940, 0x180228470, 0x180126aa0]
print("\n== neighbour windows ==")
for s in sites:
    code = data[(s - BASE - FO_TEXT):(s + 0x90 - BASE - FO_TEXT)]
    print("-- %#x --" % s)
    for ins in md.disasm(code, s):
        if ins.address >= s + 0x90:
            break
        print("  %#x: %s %s" % (ins.address, ins.mnemonic, ins.op_str))
