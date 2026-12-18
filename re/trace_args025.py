# re\trace_args025.py -- remaining byte-proven traces for the eyes-wiring task. ASCII stdout.
#  A) undead: prologue from TRUE entry; backward-jump scan vs the single [rsp+0x9c] write.
#  B) elf/human: colour-A stores; r13 provenance before the eye calls.
#  C) dwarf: jump sources into 0x180403347/0x180403362; [rsp+0xd0] writes; r13b; colour blocks.
#  D) float constants read from .rdata (FO = rva - 0x1400).
import hashlib, struct
from capstone import Cs, CS_ARCH_X86, CS_MODE_64

DLL = r"C:\Users\User\Desktop\EXPERIMENTS\CWO\game-lib\releases\c5c08b24fcc63a692445e9623a882440ca13b6da9241eeea74af5aed95f5c8f2\cubeworld-avx2.dll"
data = open(DLL, "rb").read()
assert hashlib.sha256(data).hexdigest().startswith("574fe21b")
md = Cs(CS_ARCH_X86, CS_MODE_64)
md.skipdata = True

def fo(rva):  # .text
    return rva - 0xC00

def win(va, n, label):
    print("### " + label)
    f = fo(va - 0x180000000)
    for ins in md.disasm(data[f:f + n], va):
        print("    0x%x: %-8s %-52s [%s]" % (ins.address, ins.mnemonic, ins.op_str, ins.bytes.hex()))
    print()

def scan_jumps_to(func_rva, func_len, targets, label):
    """Find rel32/rel8 jumps whose target is in `targets`."""
    lo = fo(func_rva - 0x180000000)
    hi = lo + func_len
    print("### " + label)
    i = lo
    while i < hi - 5:
        b = data[i]
        nxt = 0x180000000 + i + 0xC00
        if b == 0xE9:
            rel = struct.unpack("<i", data[i+1:i+5])[0]
            tgt = nxt + 5 + rel
            if tgt in targets:
                print("    jmp  0x%x -> 0x%x" % (nxt, tgt))
            i += 5; continue
        if b == 0x0F and i + 6 <= hi and 0x80 <= data[i+1] <= 0x8F:
            rel = struct.unpack("<i", data[i+2:i+6])[0]
            tgt = nxt + 6 + rel
            if tgt in targets:
                print("    jcc  0x%x -> 0x%x  (opcode %02x %02x)" % (nxt, tgt, b, data[i+1]))
            i += 6; continue
        if 0x70 <= b <= 0x7F:
            rel = struct.unpack("b", data[i+1:i+2])[0]
            tgt = nxt + 2 + rel
            if tgt in targets:
                print("    jcc8 0x%x -> 0x%x" % (nxt, tgt))
            i += 2; continue
        i += 1
    print()

def scan_slot(func_rva, func_len, disp, label, show=6):
    """Find [rsp+disp32] accesses (modrm mod=10 rm=100) and decode them."""
    lo = fo(func_rva - 0x180000000)
    hi = lo + func_len
    pat = b"\x24" + struct.pack("<I", disp)
    MODRMS = {0x84, 0x8C, 0x94, 0x9C, 0xA4, 0xAC, 0xB4, 0xBC}
    print("### " + label)
    i = lo; n = 0
    while i < hi - 5:
        j = data.find(pat, i, hi)
        if j < 0: break
        i = j + 1
        if data[j-1] not in MODRMS: continue
        n += 1
        st = j - 16; target = None
        for ins in md.disasm(data[st:st+40], 0x180000000 + st + 0xC00):
            if ins.address + ins.size <= 0x180000000 + j + 0xC00 + 5 and \
               ins.address + ins.size > 0x180000000 + j + 0xC00:
                target = ins
        if target is None:
            print("    hit%02d VA 0x%x UNSYNCED [%s]" % (n, 0x180000000 + j - 2 + 0xC00, data[j-4:j+5].hex()))
        else:
            print("    hit%02d VA 0x%x : %-7s %s" % (n, target.address, target.mnemonic, target.op_str))
        if n >= show: 
            print("    ... (truncated)")
            break
    print()

UNDEAD = 0x1803CDCA0 + 0x10   # 0x1803cdcb0 (align math)
UNDEAD = 0x1803CDCC0 - 0x10
win(0x1803CDCA0 + 0x10, 0x40, "A1 undead TRUE entry 0x1803cdcb0")
# backward-jump safety: any jump from > 0x1803ce1f3 back to <= 0x1803ce1f3 ?
scan_jumps_to(0x1803CDCC0 - 0x10, 0x7000, set(range(0x1803CDCC0 - 0x10, 0x1803CE1F4, 4)),
              "A2 undead: jumps landing at or below the [rsp+0x9c] write (0x1803ce1f3) -- sampling every 4B")
win(0x1803C8770, 0x90, "B1 elf colour-A component stores (0x1803c8770)")
scan_jumps_to(0x1803C86B0, 0x2300, {0x1803CA8FE}, "B2 (sanity) jumps to arg6 store")
# r13 writes in elf painter before 0x1803ca8fe: scan lea r13,[rsp+d] / mov r13,reg
lo = fo(0x1803C86B0 - 0x180000000); hi = lo + 0x2300
print("### B3 elf: r13-writing instructions before 0x1803ca8fe")
i = lo
while i < fo(0x1803CA8FE - 0x180000000):
    # lea r13, [rsp+disp8]  = 4C 8D 6C 24 xx ; lea r13,[rsp+disp32] = 4C 8D AC 24 ; mov r13, X = 4C 8D/89/8B ...
    if data[i] in (0x4C,) and i + 2 < hi and data[i+1] in (0x8D, 0x89, 0x8B):
        st = i
        for ins in md.disasm(data[st:st+10], 0x180000000 + st + 0xC00):
            if "r13" in ins.op_str and ins.mnemonic in ("lea", "mov"):
                print("    0x%x: %-6s %s" % (ins.address, ins.mnemonic, ins.op_str))
            break
    i += 1
print()
scan_jumps_to(0x180400400, 0x3400, {0x180403347, 0x180403362, 0x180403359},
              "C1 dwarf: jump sources into the edi/esi selector block")
scan_slot(0x180400400, 0x3400, 0xD0, "C2 dwarf: [rsp+0xd0] accesses (r14 / z source)")
scan_slot(0x180400400, 0x3400, 0x38, "C3 dwarf: [rsp+0x38] (arg8) accesses", show=12)
# D) float constants
def f32(rva):
    f = rva - 0x1400
    return struct.unpack("<f", data[f:f+4])[0]
print("### D float constants (.rdata FO=rva-0x1400)")
for rva in (0x1804FEF74, 0x1804FE78C, 0x1804FF78C, 0x1804FBFC8, 0x180502304):
    print("    DAT_%x = %r" % (rva - 0x180000000, f32(rva)))