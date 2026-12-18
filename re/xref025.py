# xref025.py — authoritative direct-call (E8/E9 rel32) cross-reference for the REAL 0.2.5 build.
# Complements Ghidra's reference index (which under-covers the 0x18022xxxx region) and only
# sees direct calls -- pair with FindCallersMulti.java for indirect/vtable references.
#
# Usage: python xref025.py <hexaddr> [<hexaddr>...]   -> every direct caller of each target
#        python xref025.py --callees <hexaddr>       -> every direct callee of one function
import bisect, struct, sys, pefile

DLL = r"C:\Users\User\Desktop\EXPERIMENTS\CWO\game-lib\releases\c5c08b24fcc63a692445e9623a882440ca13b6da9241eeea74af5aed95f5c8f2\cubeworld-avx2.dll"
BASE = 0x180000000
pe = pefile.PE(DLL)
sec = {s.Name.rstrip(b"\0").decode(): s for s in pe.sections}
_t = sec[".text"]; TEXT_VA, TEXT_RVA, TEXT_SZ = BASE + _t.VirtualAddress, _t.VirtualAddress, _t.SizeOfRawData
CODE = pe.get_data(TEXT_RVA, TEXT_SZ)
_pd = sec[".pdata"]; PD = pe.get_data(_pd.VirtualAddress, _pd.Misc_VirtualSize)
STARTS = []
for i in range(0, len(PD) - 11, 12):
    b, e, u = struct.unpack_from("<III", PD, i)
    if b: STARTS.append((BASE + b, BASE + e))
STARTS.sort(); KEYS = [s[0] for s in STARTS]

def fn_bounds(va):
    """Exact .pdata (begin,end) owner, or None. NOTE: many leaf/thunk functions have NO .pdata
    entry; for those this returns None -- never fall back to the nearest preceding entry (that
    mislabelled the FUN_1804d3ab0 tail-jmp thunks at 0x180376163/0x180376243 as being inside
    FUN_180376ab0 on 2026-12-03). Trust Ghidra's function table when this returns None."""
    i = bisect.bisect_right(KEYS, va) - 1
    if i >= 0 and STARTS[i][0] <= va < STARTS[i][1]: return STARTS[i]
    return None

def name(va):
    b = fn_bounds(va)
    if b and b[0] == va: return "FUN_%x" % va          # exact entry
    if b: return "in_FUN_%x+0x%x" % (b[0], va - b[0])  # interior of a .pdata function
    return "no_pdata_%x" % va                            # thunk/leaf without unwind info

# one pass over .text recording every direct call/jmp, keyed by target
CALLS = {}   # target -> [(site, caller)]
SITES = []   # (site, target) sorted by site for callee queries
for i in range(len(CODE) - 4):
    op = CODE[i]
    if op in (0xE8, 0xE9):
        rel = struct.unpack_from("<i", CODE, i + 1)[0]
        tgt = TEXT_VA + i + 5 + rel
        if BASE <= tgt < BASE + 0x600000:
            site = TEXT_VA + i
            CALLS.setdefault(tgt, []).append(site)
            SITES.append((site, tgt))
SITES.sort()

def callers(target):
    out = {}
    for s in CALLS.get(target, []):
        out[name(s)] = out.get(name(s), 0) + 1
    return out

def callees(target):
    b = fn_bounds(target)
    if not b: return {}
    lo, hi = b
    i = bisect.bisect_left(SITES, (lo, 0))
    out = {}
    while i < len(SITES) and SITES[i][0] < hi:
        out[SITES[i][1]] = out.get(SITES[i][1], 0) + 1
        i += 1
    return out

if __name__ == "__main__":
    args = sys.argv[1:]
    if args and args[0] == "--callees":
        for a in args[1:]:
            t = int(a, 16); b = fn_bounds(t)
            print("== callees of %s  %s" % (name(t), ("(%#x-%#x)" % b) if b else "(no bounds)"))
            for tgt, n in sorted(callees(t).items()):
                print("   %s x%d" % (name(tgt), n))
        sys.exit(0)
    for a in args:
        t = int(a, 16); b = fn_bounds(t)
        c = callers(t)
        print("== callers of %s  %s  direct sites=%d" % (name(t), ("(%#x-%#x)" % b) if b else "(no bounds)", sum(c.values())))
        for k, n in sorted(c.items()): print("   %s x%d" % (k, n))
