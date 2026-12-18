# reanchor_twins.py — resolve the UNRESOLVED rows of cwo-tgen/tools/tgen_reanchor.py on the REAL
# 0.2.5 build. Two were "ambiguous" only because the 0.2.1 function exists as TWO byte-identical
# twins in 0.2.5 (one per terrain consumer); this script reports every hit with its .pdata size and
# direct-caller count so the twins can be told apart. For truly missing functions it widens the
# instruction window (48/64) and falls back to a body-window search (skip the prologue, which is
# what changes between builds) before declaring "no match".
import bisect, re, struct, sys
import pefile
from capstone import Cs, CS_ARCH_X86, CS_MODE_64

ROOT = r"C:\Users\User\Desktop\EXPERIMENTS\CWO"
OLD = ROOT + r"\game-lib\releases\3f902e9680008490013c87878c179f54deb590d7830568ff8e2631d17c414d79\cubeworld-avx2.dll"
NEW = ROOT + r"\game-lib\releases\c5c08b24fcc63a692445e9623a882440ca13b6da9241eeea74af5aed95f5c8f2\cubeworld-avx2.dll"
BASE = 0x180000000

def load(p):
    pe = pefile.PE(p); d = open(p, "rb").read()
    secs = [(s.Name.rstrip(b"\0").decode(), s.VirtualAddress, s.Misc_VirtualSize, s.PointerToRawData, s.SizeOfRawData, s.Characteristics) for s in pe.sections]
    return pe, d, secs

PO, DO, SO = load(OLD); PN, DN, SN = load(NEW)
md = Cs(CS_ARCH_X86, CS_MODE_64); md.detail = True

def r2o(secs, rva):
    for n, va, vs, raw, rs, ch in secs:
        if va <= rva < va + max(vs, rs) and rva - va < rs: return raw + rva - va
    return None
def o2r(secs, off):
    for n, va, vs, raw, rs, ch in secs:
        if raw and raw <= off < raw + rs: return va + off - raw
    return None
TXT_N = [(raw, raw + rs) for n, va, vs, raw, rs, ch in SN if ch & 0x20000000 and rs > 0x100]

# .pdata bounds on the new build
pd = [s for s in PN.sections if s.Name.rstrip(b"\0") == b".pdata"][0]
PD = PN.get_data(pd.VirtualAddress, pd.Misc_VirtualSize)
STARTS = []
for i in range(0, len(PD) - 11, 12):
    b, e, u = struct.unpack_from("<III", PD, i)
    if b: STARTS.append((BASE + b, BASE + e))
STARTS.sort(); KEYS = [s[0] for s in STARTS]
def bounds(va):
    i = bisect.bisect_right(KEYS, va) - 1
    return STARTS[i] if i >= 0 and STARTS[i][0] <= va < STARTS[i][1] else None

# direct-call index on the new build (who calls a given target)
TN = [s for s in SN if s[0] == ".text"][0]
CODE = DN[TN[3]:TN[3] + TN[4]]; TVA = BASE + TN[1]
CALLERS = {}
for i in range(len(CODE) - 4):
    if CODE[i] in (0xE8, 0xE9):
        t = TVA + i + 5 + struct.unpack_from("<i", CODE, i + 1)[0]
        CALLERS.setdefault(t, []).append(TVA + i)

def pattern(rva, n, skip):
    o = r2o(SO, rva)
    if o is None: return None, 0
    pat = b""; ln = 0; k = 0
    for ins in md.disasm(DO[o:o + 1200], rva):
        if skip and k < skip: k += 1; continue
        raw = bytes(ins.bytes); mask = bytearray(b"\x01" * len(raw))
        if ins.mnemonic in ("call", "jmp") or ins.mnemonic.startswith("j"):
            if len(raw) >= 5 and (raw[0] in (0xE8, 0xE9) or raw[0] == 0x0F):
                for j in range(len(raw) - 4, len(raw)): mask[j] = 0
        elif ins.disp_offset and ins.modrm_offset is not None and ins.disp_size == 4:
            if (raw[ins.modrm_offset] & 0xC7) == 0x05:
                for j in range(ins.disp_offset, ins.disp_offset + 4): mask[j] = 0
        for b, m in zip(raw, mask): pat += (re.escape(bytes([b])) if m else b".")
        ln += len(raw); k += 1
        if k >= skip + n: break
    return pat, ln

def search(pat):
    rx = re.compile(pat, re.S); out = []
    for a, b in TXT_N:
        for m in rx.finditer(DN, a, b): out.append(o2r(SN, m.start()))
    return out

def report(name, old, windows, skips=(0, 6)):
    print("== %s  old %#x" % (name, old)); final = []
    for skip in skips:
        for n in windows:
            pat, ln = pattern(old, n, skip)
            if pat is None: print("   no old bytes"); continue
            hits = search(pat)
            tag = "entry-window" if skip == 0 else "body-window(skip %d prologue ins)" % skip
            if len(hits) == 1 or (skip and hits):
                print("   %s n=%d len=%d -> %s" % (tag, n, ln, [hex(h) for h in hits]))
                final = hits
                if len(hits) == 1: return hits
                break
            else:
                print("   %s n=%d len=%d -> %d hits" % (tag, n, ln, len(hits)))
    # detail for every hit found
    for h in set(final):
        b = bounds(h)
        print("      hit %#x: size %s, direct callers %d" % (h, (b[1] - b[0]) if b else "?", len(CALLERS.get(h, []))))
    return sorted(set(final))

if __name__ == "__main__":
    report("classaccum (0.2.1 0x4b3fd0)", 0x4B3FD0, (16, 24, 32))
    report("combineweightmap (0.2.1 0x4b3560)", 0x4B3560, (16, 24, 32))
    report("voxelcolors (0.2.1 0x48ba90)", 0x48BA90, (16, 24, 32, 48, 64))
    report("spawnpass (0.2.1 0xfe0b0)", 0x0FE0B0, (16, 24, 32, 48, 64))
    report("orchestrator (0.2.1 0x14fdd0)", 0x14FDD0, (16, 24, 32, 48, 64))
