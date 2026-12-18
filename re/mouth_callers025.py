# mouth_callers025.py (v2) -- direct callers of the four wired head painters in 0.2.5.
import pefile, struct

DLL = r"C:\Users\User\Desktop\EXPERIMENTS\CWO\game-lib\releases\c5c08b24fcc63a692445e9623a882440ca13b6da9241eeea74af5aed95f5c8f2\cubeworld-avx2.dll"
IMAGE_BASE = 0x180000000
TARGETS = [0x1803c86b0, 0x1803cdcb0, 0x180400400, 0x1803ec1b0, 0x18042c720]

pe = pefile.PE(DLL, fast_load=True)
pe.parse_data_directories()

def rva2off(rva):
    for s in pe.sections:
        if s.VirtualAddress <= rva < s.VirtualAddress + max(s.Misc_VirtualSize, s.SizeOfRawData):
            return s.PointerToRawData + (rva - s.VirtualAddress)
    return None

pdata = [d for d in pe.OPTIONAL_HEADER.DATA_DIRECTORY
         if d.name == "IMAGE_DIRECTORY_ENTRY_EXCEPTION"][0]
off0 = rva2off(pdata.VirtualAddress)
raw = pe.__data__
funcs = []
for i in range(pdata.Size // 12):
    a, b, c = struct.unpack_from("<III", raw, off0 + i * 12)
    funcs.append((a, b))

text = [s for s in pe.sections if s.Name.startswith(b".text")][0]
tfo = text.PointerToRawData
tsz = text.SizeOfRawData
tva = IMAGE_BASE + text.VirtualAddress
data = raw

def owner(va):
    rva = va - IMAGE_BASE
    best = None
    for beg, e in funcs:
        if beg <= rva < e:
            if best is None or (e - beg) < (best[1] - best[0]):
                best = (beg, e)
    return best

hits = {t: [] for t in TARGETS}
i = 0
end = tfo + tsz
while i < end - 5:
    if data[i] == 0xE8:
        rel = struct.unpack_from("<i", data, i + 1)[0]
        site_va = tva + (i - tfo)
        if (site_va + 5 + rel) in hits:
            hits[site_va + 5 + rel].append(site_va)
        i += 5
        continue
    i += 1

for t in TARGETS:
    o = owner(t)
    span = ("rva 0x%x..0x%x size 0x%x" % (o[0], o[1], o[1] - o[0])) if o else "NOT-A-FUNC-START"
    print("FUN_%08x  span=%s  callers=%d" % (t, span, len(hits[t])))
    for s in hits[t]:
        so = owner(s)
        print("    caller site 0x%x inside FUN_%08x (size 0x%x)"
              % (s, IMAGE_BASE + so[0], so[1] - so[0]))