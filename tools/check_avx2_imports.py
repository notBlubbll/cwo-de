#!/usr/bin/env python3
"""Compare 0.1.12 avx2 libssl requirements vs our custom proxy.

1. List import DLLs (with function names) of:
   - cubeworld-avx2.dll 0.1.12 and 0.1.11
   - our custom proxy libssl (297KB)
2. List exports of our proxy and the official 858KB libssl.
3. Report:
   - proxy static imports (its forward target etc.)
   - libssl symbols 0.1.12 avx2 imports vs 0.1.11 (new symbols?)
   - whether the proxy re-exports every imported libssl symbol
   - whether the official 858KB libssl satisfies them
"""
import struct, sys, os
sys.stdout.reconfigure(encoding="utf-8", errors="replace")

def parse(path):
    d = open(path, "rb").read()
    pe = struct.unpack_from("<I", d, 0x3C)[0]
    nsec = struct.unpack_from("<H", d, pe + 6)[0]
    optsz = struct.unpack_from("<H", d, pe + 20)[0]
    opt = pe + 24
    magic = struct.unpack_from("<H", d, opt)[0]
    ddoff = opt + (112 if magic == 0x20b else 96)
    secs = []
    for i in range(nsec):
        o = pe + 24 + optsz + 40 * i
        vsz, vaddr, rsz, rptr = struct.unpack_from("<IIII", d, o + 8)
        secs.append((vaddr, vsz, rptr, rsz))
    def r2o(rva):
        for vaddr, vsz, rptr, rsz in secs:
            if vaddr <= rva < vaddr + max(vsz, 1) and (rva - vaddr) < rsz:
                return rptr + (rva - vaddr)
        return None
    dds = struct.unpack_from("<" + "II" * 16, d, ddoff)
    def imp():
        out = {}
        o = r2o(dds[2]) if len(dds) > 2 else None  # dir1 rva at dd[2]
        if o is None:
            return out
        while True:
            OFT, TimeDateStamp, ForwarderChain, NameRVA, FirstThunk = struct.unpack_from("<IIIII", d, o)
            if OFT == 0 and NameRVA == 0 and FirstThunk == 0:
                break
            no = r2o(NameRVA)
            name = d[no:d.index(b"\0", no)].decode("ascii", errors="replace")
            funcs = []
            to = r2o(OFT if OFT else FirstThunk)
            if to is not None:
                while True:
                    ent = struct.unpack_from("<Q" if magic == 0x20b else "<I", d, to)[0]
                    if ent == 0:
                        break
                    if ent & (1 << 63 if magic == 0x20b else 1 << 31):
                        fn = f"#ordinal_{ent & 0xffff}"
                    else:
                        ho = r2o(ent & 0x7fffffff if magic != 0x20b else ent & 0x7fffffff)
                        # hint/name table: 2-byte hint then name
                        fo = r2o(ent & 0x7fffffff)
                        if fo is not None:
                            ns = d[fo + 2:d.index(b"\0", fo + 2)]
                            fn = ns.decode("ascii", errors="replace")
                        else:
                            fn = "?unmapped"
                    funcs.append(fn)
                    to += 8 if magic == 0x20b else 4
            out[name] = funcs
            o += 20
        return out
    def exp():
        rva = dds[0]
        if rva == 0:
            return set()
        eo = r2o(rva)
        if eo is None:
            return set()
        nNames = struct.unpack_from("<I", d, eo + 24)[0]
        namesRVA = struct.unpack_from("<I", d, eo + 32)[0]
        no = r2o(namesRVA)
        if no is None:
            return set()
        s = set()
        for i in range(nNames):
            nrva = struct.unpack_from("<I", d, no + 4 * i)[0]
            o2 = r2o(nrva)
            s.add(d[o2:d.index(b"\0", o2)].decode("ascii", errors="replace"))
        return s
    return imp(), exp()

LIB = r"C:\Users\User\Desktop\EXPERIMENTS\CWO\game-lib\releases"
R12 = LIB + r"\854fba2e817ae6478ea684302947a49fe3db8babb8869de0d1ce06b04d9c668d"
R11 = LIB + r"\6b72ef65d0fc8715735f1813ee9acd2202198d27cc5c14d0efc20e6421c81186"
OFFICIAL = r"C:\Users\User\AppData\Local\com.wollay.launcher\games\cube-world-omega\beta\releases\6b72ef65d0fc8715735f1813ee9acd2202198d27cc5c14d0efc20e6421c81186"

imp12, _ = parse(R12 + r"\cubeworld-avx2.dll")
imp11, _ = parse(R11 + r"\cubeworld-avx2.dll")
impP, expP = parse(R11 + r"\libssl-3-x64.dll")  # our proxy (same bytes in both releases)
_, expO = parse(OFFICIAL + r"\libssl-orig.dll")

print("=== 0.1.12 avx2 import DLLs ===")
for dll, f in imp12.items():
    print(f"  {dll} ({len(f)} funcs)")
print("\n=== 0.1.11 avx2 import DLLs ===")
for dll, f in imp11.items():
    print(f"  {dll} ({len(f)} funcs)")

print("\n=== OUR PROXY static imports ===")
for dll, f in impP.items():
    print(f"  {dll} ({len(f)} funcs)")
    for x in f[:8]:
        print("     " + x)
    if len(f) > 8:
        print(f"     ... +{len(f)-8} more")

print(f"\n=== proxy exports: {len(expP)} names ===")
print(f"=== official 858KB exports: {len(expO)} names ===")
print(f"official exports NOT in proxy: {len(expO - expP)}")
for x in sorted(expO - expP):
    print("  -" + x)

l12 = set(imp12.get("libssl-3-x64.dll", []))
l11 = set(imp11.get("libssl-3-x64.dll", []))
print(f"\n=== libssl imports by avx2 ===")
print(f"0.1.11: {len(l11)} symbols; 0.1.12: {len(l12)} symbols")
new = l12 - l11
gone = l11 - l12
print(f"NEW in 0.1.12: {sorted(new)}")
print(f"dropped in 0.1.12: {sorted(gone)}")

missP = l12 - expP
missO = l12 - expO
print(f"\n0.1.12-imported symbols MISSING from proxy: {sorted(missP) if missP else 'NONE - proxy fully covers'}")
print(f"0.1.12-imported symbols MISSING from official: {sorted(missO) if missO else 'NONE - official fully covers'}")

# presence of each 0.1.12 import dll in the deployed Downloads extract
DEP = r"C:\Users\User\Downloads\CWOE\releases\854fba2e817ae6478ea684302947a49fe3db8babb8869de0d1ce06b04d9c668d"
print("\n=== deployed Downloads extract: import-dll presence ===")
for dll in imp12:
    if os.path.exists(os.path.join(DEP, dll)):
        print(f"  OK      {dll}")
    else:
        print(f"  MISSING {dll}")
