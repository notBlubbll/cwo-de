# hair_styles.py -- male hair styles 2..5 of FUN_1803c4670.
# Ghidra could not recover the jump table at 0x1803c5829, so the style bodies only appear as
# mid-function fragments. Disassemble each body DIRECTLY with capstone from the real 0.2.5 file.
# The table DAT_18052e520 holds int32 offsets relative to the TABLE BASE (MSVC idiom
# `movsxd rcx,[rax+rcx*4]; add rcx,rax; jmp rcx`), NOT to the image base.
import struct
import pefile
from capstone import Cs, CS_ARCH_X86, CS_MODE_64

DLL = r"C:\Users\User\Desktop\EXPERIMENTS\CWO\game-lib\releases\c5c08b24fcc63a692445e9623a882440ca13b6da9241eeea74af5aed95f5c8f2\cubeworld-avx2.dll"
B = 0x180000000
pe = pefile.PE(DLL)
md = Cs(CS_ARCH_X86, CS_MODE_64)
START = 0x1803c4670
ins = list(md.disasm(pe.get_data(START - B, 0x6000), START))
idx = {x.address: i for i, x in enumerate(ins)}
out = []

# --- jump table -------------------------------------------------------------
tbl = 0x18052e520
rv = struct.unpack("<5i", pe.get_data(tbl - B, 5 * 4))
targets = [tbl + v for v in rv]
pd = [s for s in pe.sections if s.Name.rstrip(b"\0") == b".pdata"][0]
PD = pe.get_data(pd.VirtualAddress, pd.Misc_VirtualSize)
fn_end = next((B + e for i in range(0, len(PD) - 11, 12)
               for b, e, u in [struct.unpack_from("<III", PD, i)] if B + b == START), None)
# The painter indexes table[local_160 - 1] for local_160 in {1,2,3,4}; local_160 == 0 falls to the
# default (no jump). So table entry k serves male hair style k+1, and entry [4] is the style-5 body.
style_of = {targets[0]: 1, targets[1]: 2, targets[2]: 3, targets[3]: 4, targets[4]: 5}
out.append("DAT_18052e520 raw int32: %s" % list(rv))
out.append("male hair style -> body: %s" % {("style%d" % style_of[t]): hex(t) for t in targets})
out.append("FUN_1803c4670 Ghidra body ends 0x1803c5bc6 (5446 B); .pdata range ends %s"
           % (hex(fn_end) if fn_end else "?"))
out.append("bodies beyond the Ghidra body: %s <- why Ghidra could not recover the table"
           % [hex(t) for t in targets if t >= 0x1803c5bc6])
out.append("")
# Partition the bodies by sorted start so each gets a clean, non-overlapping span.
lo_ends = sorted(targets)
BUDGET = 1024   # instructions per body, plenty
limit = next((t for t in lo_ends if t > targets[3]), 0x1803c7f00)

CAL = {0x1804825a0: "box_prim", 0x1804828e0: "ellipsoid_prim", 0x180482ba0: "beveled_box_prim",
       0x180483da0: "colour_fn", 0x18013ae60: "invalid_grid_abort"}

def f32(va):
    try:
        return struct.unpack("<f", pe.get_data(va - B, 4))[0]
    except Exception:
        return None

def is_terminal(x):
    """A style body ends at a ret, or jumps back into the shared tail."""
    if x.mnemonic == "ret":
        return True
    if x.mnemonic == "jmp" and x.op_str.startswith("0x"):
        t = int(x.op_str, 16)
        # a jump into a region that is none of the style bodies and not the immediate next ins
        return t in BACK_TARGETS
    return False

BACK_TARGETS = set()
for k, lo in enumerate(targets, start=0):
    out.append("=== style index %d  body starts 0x%x ===" % (k, lo))
    i0 = idx.get(lo)
    if i0 is None:
        out.append("  not an instruction boundary in the linear 0x6000 walk; raw: %s"
                   % pe.get_data(lo - B, 48).hex(" "))
        out.append("")
        continue
    calls, rolls, consts, cmps, size = [], [], [], [], 0
    k = lo_ends.index(lo)
    hi = lo_ends[k + 1] if k + 1 < len(lo_ends) else lo + 0x1800
    for j in range(i0, len(ins)):
        x = ins[j]
        if j > i0 and (is_terminal(x) or x.address >= hi):
            break
        size = x.address + x.size - lo
        if size > 0x1800:
            break
        m, o = x.mnemonic, x.op_str
        if m == "call":
            try:
                t = int(o, 16)
            except ValueError:
                t = None
            calls.append("%s@%x" % (CAL.get(t, "sub_%x" % t) if t else o, x.address))
        if m == "xor" and o.endswith(", 0x3d"):
            for q in range(j + 1, min(j + 6, len(ins))):
                if ins[q].mnemonic == "imul" and "0x27d4eb2d" in ins[q].op_str:
                    salt = "?"
                    for p in range(j - 1, max(j - 6, i0 - 1), -1):
                        if ins[p].mnemonic in ("add", "lea") and "," in ins[p].op_str and "ptr" not in ins[p].op_str:
                            salt = "%s %s" % (ins[p].mnemonic, ins[p].op_str)
                            break
                    use = ""
                    for q2 in range(q + 1, min(q + 6, len(ins))):
                        if ins[q2].mnemonic in ("and", "imul", "cmp", "test", "movzx", "sar", "shr", "cdq", "idiv", "setae", "setb"):
                            use = "%s %s" % (ins[q2].mnemonic, ins[q2].op_str)
                            break
                    rolls.append((x.address, salt, use))
                    break
        if m in ("vmovss", "vmovsd") and "rip" in o:
            try:
                disp = (int(o.split("[rip + ")[1].rstrip("]"), 16) if "[rip + " in o
                        else -int(o.split("[rip - ")[1].rstrip("]"), 16))
                va = x.address + x.size + disp
                v = f32(va)
                if v is not None and v == v and abs(v) < 1e6:
                    consts.append("%s@%x" % (v, va))
            except Exception:
                pass
        if m == "cmp":
            cmps.append(o)
    out.append("  size ~0x%x, calls: %s" % (size, ", ".join(calls) or "none"))
    out.append("  seed rolls: %d" % len(rolls))
    for a, s, u in rolls:
        out.append("     @%x  salt[%s]  used[%s]" % (a, s, u))
    out.append("  .rdata floats: %s" % (", ".join(consts) or "none"))
    out.append("  cmps: %s" % ("; ".join(cmps[:10]) or "none"))
    out.append("")

open(r"C:\Users\User\AppData\Local\Temp\opencode\hair_styles.txt", "w", encoding="utf-8").write("\n".join(out))