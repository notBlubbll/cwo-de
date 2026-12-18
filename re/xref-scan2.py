import struct, pefile
pe = pefile.PE(r"C:\Users\User\Desktop\EXPERIMENTS\CWO\game-lib\releases\c5c08b24fcc63a692445e9623a882440ca13b6da9241eeea74af5aed95f5c8f2\cubeworld-avx2.dll")
base = 0x180000000
for s in pe.sections:
    if s.Name.rstrip(b"\0") == b".text": va_t, rva_t, sz_t = base + s.VirtualAddress, s.VirtualAddress, s.SizeOfRawData
code = pe.get_data(rva_t, sz_t)
# Build a quick function-start table from .pdata (RUNTIME_FUNCTION entries: begin,end,unwind rva32)
pd = [s for s in pe.sections if s.Name.rstrip(b"\0") == b".pdata"][0]
pdata = pe.get_data(pd.VirtualAddress, pd.Misc_VirtualSize)
starts = []
for i in range(0, len(pdata) - 11, 12):
    b, e, u = struct.unpack_from("<III", pdata, i)
    if b: starts.append((base + b, base + e))
starts.sort()
import bisect
keys = [s[0] for s in starts]
def fn_at(va):
    i = bisect.bisect_right(keys, va) - 1
    if i >= 0 and starts[i][0] <= va < starts[i][1]: return starts[i][0]
    return None
targets = [0x18022f120, 0x180237280, 0x180114f70, 0x1804d3ab0, 0x18022f2d0, 0x180236130,
           0x1802012e0, 0x1800e2850, 0x180112830, 0x1800f4c60, 0x18035bb20, 0x180374650, 0x1803539b0]
# single pass: record every E8/E9 site whose target is one of ours
want = set(targets)
calls = {t: [] for t in targets}
for i in range(len(code) - 4):
    op = code[i]
    if op in (0xE8, 0xE9):
        rel = struct.unpack_from("<i", code, i + 1)[0]
        tgt = va_t + i + 5 + rel
        if tgt in want: calls[tgt].append(va_t + i)
for t in targets:
    sites = calls[t]
    callers = {}
    for s in sites:
        f = fn_at(s)
        callers[f] = callers.get(f, 0) + 1
    cl = ", ".join(f"{'sub_'+hex(f)[2:] if f else '??'}x{n}" for f, n in sorted(callers.items(), key=lambda kv: str(kv[0])))
    print(f"{hex(t)[2:]:>8s}  {len(sites):3d} sites  <- {cl}")
