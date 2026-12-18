import ctypes, os, re, sys, time
import ctypes.wintypes as wt

sys.stdout.reconfigure(encoding="utf-8", errors="replace")
k32 = ctypes.WinDLL("kernel32", use_last_error=True)
psapi = ctypes.WinDLL("psapi", use_last_error=True)

ACCESS = 0x1F0FFF
CONTEXT_AMD64 = 0x10000B  # CONTEXT_FULL for x64
CTX_SIZE = 1232

k32.OpenProcess.restype = wt.HANDLE
k32.OpenProcess.argtypes = [wt.DWORD, wt.BOOL, wt.DWORD]
k32.OpenThread.restype = wt.HANDLE
k32.OpenThread.argtypes = [wt.DWORD, wt.BOOL, wt.DWORD]
k32.GetThreadContext.argtypes = [wt.HANDLE, ctypes.c_void_p]
k32.GetThreadContext.restype = wt.BOOL
k32.CloseHandle.argtypes = [wt.HANDLE]
psapi.GetModuleFileNameExW.argtypes = [wt.HANDLE, wt.HANDLE, ctypes.c_wchar_p, wt.DWORD]
psapi.GetModuleFileNameExW.restype = wt.DWORD
psapi.EnumProcessModules.argtypes = [wt.HANDLE, ctypes.POINTER(ctypes.c_void_p), wt.DWORD,
                                     ctypes.POINTER(wt.DWORD)]
psapi.EnumProcessModules.restype = wt.BOOL
psapi.GetModuleInformation.argtypes = [wt.HANDLE, wt.HANDLE, ctypes.c_void_p, wt.DWORD]
psapi.GetModuleInformation.restype = wt.BOOL

class MI(ctypes.Structure):
    _fields_ = [("Base", ctypes.c_void_p), ("Size", wt.DWORD), ("Entry", ctypes.c_void_p)]

class TL(ctypes.Structure):
    _fields_ = [("dwSize", wt.DWORD), ("cntUsage", wt.DWORD), ("th32ThreadID", wt.DWORD),
                ("th32OwnerProcessID", wt.DWORD), ("tpBasePri", ctypes.c_long),
                ("tpDeltaPri", ctypes.c_long), ("dwFlags", wt.DWORD)]

def list_threads(pid):
    tl = TL(); tl.dwSize = ctypes.sizeof(TL)
    snap = k32.CreateToolhelp32Snapshot(0x4, pid)
    out = []
    if k32.Thread32First(snap, ctypes.byref(tl)):
        while True:
            if tl.th32OwnerProcessID == pid:
                out.append(tl.th32ThreadID)
            if not k32.Thread32Next(snap, ctypes.byref(tl)):
                break
    k32.CloseHandle(snap)
    return out

def module_base(pid):
    proc = k32.OpenProcess(ACCESS, False, pid)
    if not proc:
        return 0
    mods = (ctypes.c_void_p * 128)()
    need = wt.DWORD()
    base = 0
    if psapi.EnumProcessModules(proc, mods, ctypes.sizeof(mods), ctypes.byref(need)):
        buf = ctypes.create_unicode_buffer(1024)
        for i in range(need.value // 8):
            psapi.GetModuleFileNameExW(proc, mods[i], buf, 1024)
            if buf.value.lower().endswith("cubeworld.exe"):
                mi = MI()
                psapi.GetModuleInformation(proc, mods[i], ctypes.byref(mi), ctypes.sizeof(MI))
                base = mi.Base
                break
    k32.CloseHandle(proc)
    return base or 0

def main():
    pid = int(sys.argv[1])
    seconds = float(sys.argv[2]) if len(sys.argv) > 2 else 10.0
    base = module_base(pid)
    print("base: 0x%x" % base, flush=True)
    # 16-aligned context buffer
    raw = ctypes.create_string_buffer(CTX_SIZE + 16)
    addr = (ctypes.addressof(raw) + 15) & ~15
    ctx = ctypes.c_void_p(addr)
    counts = {}
    t_end = time.time() + seconds
    rounds = 0
    while time.time() < t_end:
        for tid in list_threads(pid):
            th = k32.OpenThread(ACCESS, False, tid)
            if not th:
                continue
            ctypes.memset(addr, 0, CTX_SIZE)
            ctypes.memmove(addr + 0x30, struct_pack_flags(), 4)
            if k32.GetThreadContext(th, ctx):
                rip = ctypes.c_uint64.from_address(addr + 0xF8).value
                if base and base <= rip < base + 0x800000:
                    rva = rip - base
                    counts[rva] = counts.get(rva, 0) + 1
            k32.CloseHandle(th)
        rounds += 1
    print("rounds: %d, samples in exe: %d, distinct: %d" % (
        rounds, sum(counts.values()), len(counts)), flush=True)
    # resolve via the map
    mp = r"C:\Users\User\Desktop\EXPERIMENTS\CWO-BUILD\build\release\cubeworld.map"
    entries = []
    pat = re.compile(r"^ [0-9a-f]{4}:([0-9a-f]{8})\s+(\S+)")
    for ln in open(mp, encoding="utf-8", errors="replace"):
        m = pat.match(ln)
        if m:
            entries.append((0x1000 + int(m.group(1), 16), m.group(2)))
    entries.sort()
    import bisect
    keys = [e[0] for e in entries]
    print("=== hot sites (RVA x count = function+off) ===", flush=True)
    for rva, n in sorted(counts.items(), key=lambda kv: -kv[1])[:22]:
        i = bisect.bisect_right(keys, rva) - 1
        if i >= 0:
            print("  0x%-8x x%-5d %s+0x%x" % (rva, n, entries[i][1], rva - entries[i][0]))
        else:
            print("  0x%-8x x%-5d (unresolved)" % (rva, n))

def struct_pack_flags():
    import struct as _s
    return _s.pack("<I", CONTEXT_AMD64)

main()
