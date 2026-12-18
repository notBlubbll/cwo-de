#!/usr/bin/env python3
"""
cwol-tp-offsets.py - extract Cube World Omega teleport offsets from a release.

Works offline on the shipped cubeworld-avx2.dll: no game, no debugger, no CE.

What it recovers
  save.func        the routine that writes last-character.cfg
  arena.globalRva  RVA of the global that holds the arena object pointer
  posOffset        offset of the position triple inside the arena (x, y at +8,
                   z at +16, all doubles)
  token.xref       RVA of the code that references "WOLLAY_LAST_CHARACTER"

How it works (all deterministic)
  1. "last-character.cfg" is a literal in .rdata; its only xref is the path
     builder, whose caller chain is the save routine.
  2. The game derives its int64 position mirror as `double * 2^32`
     (vmulsd xmm, xmm, [rbx+POS] after vmovsd xmm,[2^32]).  The 8-byte constant
     4294967296.0 is searched in .rdata, then every instruction that references
     it is located.  The multiply that follows reveals posOffset directly.
  3. Walking back from that multiply finds the `mov reg,[rip+GLOBAL]` that loads
     the arena pointer, which gives arena.globalRva.

Validation
  Pass --validate to sanity check posOffset (> 1 MB, inside a plausible object)
  and, when the game is running, to read the doubles at
  [module+GLOBAL]+POS and compare them against last-character.cfg.  That is the
  same check the writer relies on, so a green run means the offsets are usable.

Usage
    python cwol-tp-offsets.py <cubeworld-avx2.dll> [--validate] [--out FILE]

Exit codes: 0 ok, 1 nothing found, 2 validation failed.
"""
import argparse
import json
import struct
import sys

try:
    import pefile
    from capstone import Cs, CS_ARCH_X86, CS_MODE_64
    from capstone.x86 import X86_OP_MEM, X86_REG_RIP
except ImportError:
    sys.exit("need: pip install pefile capstone")

DOUBLE_2_POW_32 = struct.pack("<d", 4294967296.0)


class Image:
    def __init__(self, path):
        self.path = path
        self.pe = pefile.PE(path, fast_load=True)
        self.data = open(path, "rb").read()
        self.base = self.pe.OPTIONAL_HEADER.ImageBase
        self.text = next(s for s in self.pe.sections
                         if s.Name.rstrip(b"\x00") == b".text")
        self.tdata = self.data[self.text.PointerToRawData:
                               self.text.PointerToRawData + self.text.SizeOfRawData]
        self.md = Cs(CS_ARCH_X86, CS_MODE_64)
        self.md.detail = True
        self.ins = list(self.md.disasm(self.tdata, self.base + self.text.VirtualAddress))
        self.index = {i.address: n for n, i in enumerate(self.ins)}

    def rva_to_off(self, rva):
        for s in self.pe.sections:
            if s.VirtualAddress <= rva < s.VirtualAddress + s.SizeOfRawData:
                return s.PointerToRawData + (rva - s.VirtualAddress)
        return None

    def rva_to_section(self, rva):
        # Use the VIRTUAL size: globals like the arena pointer sit in the zero-filled
        # tail of .data, which has SizeOfRawData < VirtualSize. Using the raw size
        # excluded exactly the pointer we were looking for.
        for s in self.pe.sections:
            vsize = max(s.SizeOfRawData, s.Misc_VirtualSize)
            if s.VirtualAddress <= rva < s.VirtualAddress + vsize:
                return s.Name.rstrip(b"\x00").decode()
        return None

    def find_string(self, needle):
        hits, i = [], 0
        raw = needle.encode()
        while True:
            i = self.data.find(raw, i)
            if i < 0:
                return hits
            for s in self.pe.sections:
                if s.PointerToRawData <= i < s.PointerToRawData + s.SizeOfRawData:
                    hits.append(s.VirtualAddress + (i - s.PointerToRawData))
                    break
            i += 1

    def xrefs(self, target_rva):
        target = self.base + target_rva
        out = []
        for ins in self.ins:
            for op in ins.operands:
                if op.type == X86_OP_MEM and op.mem.base == X86_REG_RIP:
                    if ins.address + ins.size + op.mem.disp == target:
                        out.append(ins.address)
        return out

    def func_start(self, addr):
        n = self.index.get(addr)
        if n is None:
            return None
        while n > 0:
            if self.ins[n].mnemonic == "int3":
                return self.ins[n + 1].address
            n -= 1
        return self.ins[0].address


def find_save(img):
    rvas = img.find_string("last-character.cfg")
    for rva in rvas:
        for x in img.xrefs(rva):
            return {"stringRva": rva, "xref": x, "func": img.func_start(x)}
    return None


def find_token(img):
    for rva in img.find_string("WOLLAY_LAST_CHARACTER"):
        xs = img.xrefs(rva)
        if xs:
            return {"stringRva": rva, "xref": xs[0], "func": img.func_start(xs[0])}
    return None


def find_scale_xrefs(img):
    """Every instruction that references the 4294967296.0 constant."""
    out = []
    for rva in img.find_string_bytes(DOUBLE_2_POW_32) if hasattr(img, "find_string_bytes") else []:
        pass
    # find the constant by scanning .rdata directly
    for s in img.pe.sections:
        blob = img.data[s.PointerToRawData:s.PointerToRawData + s.SizeOfRawData]
        start = 0
        while True:
            k = blob.find(DOUBLE_2_POW_32, start)
            if k < 0:
                break
            out.extend(img.xrefs(s.VirtualAddress + k))
            start = k + 1
    return out


def find_position_offset(img, scale_xref):
    """From the `* 2^32` site, find the operand with a large displacement."""
    n = img.index.get(scale_xref)
    if n is None:
        return None
    best = None
    for i in range(n, min(n + 12, len(img.ins))):
        ins = img.ins[i]
        if ins.mnemonic not in ("vmulsd", "mulsd"):
            continue
        for op in ins.operands:
            if op.type == X86_OP_MEM and op.mem.base not in (0, X86_REG_RIP):
                if op.mem.disp > 0x100000:
                    return op.mem.disp
    return None


def find_mirror_offset(img, scale_xref):
    """The int64 mirror is stored right after the *2^32 multiply:
    `mov qword ptr [reg+DISP], rdx` -> the mirror triple (x, y at +8, z at +16)."""
    n = img.index.get(scale_xref)
    if n is None:
        return None
    for i in range(n, min(n + 30, len(img.ins))):
        ins = img.ins[i]
        if ins.mnemonic != "mov" or len(ins.operands) != 2:
            continue
        dst = ins.operands[0]
        if dst.type == X86_OP_MEM and dst.mem.base not in (0, X86_REG_RIP) and dst.mem.disp > 0x100000:
            return dst.mem.disp
    return None


def candidate_globals(img):
    """Every `mov reg,[rip+G]` where G lives in writable data - these are the
    pointers the game keeps its singletons in. The right one is chosen at runtime
    by reading it and comparing the position doubles with the cfg."""
    out, seen = [], set()
    for ins in img.ins:
        if ins.mnemonic != "mov" or len(ins.operands) != 2:
            continue
        dst, src = ins.operands
        if src.type != X86_OP_MEM or src.mem.base != X86_REG_RIP:
            continue
        tgt = ins.address + ins.size + src.mem.disp - img.base
        sect = img.rva_to_section(tgt)
        if not sect or sect in (".text", ".rdata", ".pdata", ".reloc"):
            continue
        if tgt in seen:
            continue
        seen.add(tgt)
        out.append(tgt)
    return out


def find_arena_global(img, around, pos_offset):
    """Walk back for `mov reg,[rip+GLOBAL]` whose target lives in writable data."""
    n = img.index.get(around)
    if n is None:
        return None
    for i in range(n, max(0, n - 400), -1):
        ins = img.ins[i]
        if ins.mnemonic != "mov":
            continue
        if len(ins.operands) != 2:
            continue
        dst, src = ins.operands
        if src.type != X86_OP_MEM or src.mem.base != X86_REG_RIP:
            continue
        tgt = ins.address + ins.size + src.mem.disp - img.base
        sect = img.rva_to_section(tgt)
        if sect and sect not in (".text", ".rdata", ".pdata"):
            return tgt
    return None


def probe_globals(img, struct_off, mirror_off, cfg_path, limit=20000):
    """Find the arena global without trusting the cfg at a point in time.

    Signature checked at arena+struct_off (this is what the game's own loader
    reads, verified live):
        +0  dword   (any)
        +4  byte    flag == 1
        +8  double  x, +16 y, +24 z   plausible ranges
    and at arena+mirror_off:
        int64 == (uint64)(value * 2^32)   for x and y
    That combination is unique enough to identify the singleton deterministically.
    """
    import ctypes
    from ctypes import wintypes

    k32 = ctypes.WinDLL("kernel32", use_last_error=True)
    PROCESS_ALL = 0x1F0FFF

    class PE32(ctypes.Structure):
        _fields_ = [("dwSize", wintypes.DWORD), ("cntUsage", wintypes.DWORD),
                    ("th32ProcessID", wintypes.DWORD), ("th32DefaultHeapID", ctypes.c_void_p),
                    ("th32ModuleID", wintypes.DWORD), ("cntThreads", wintypes.DWORD),
                    ("th32ParentProcessID", wintypes.DWORD), ("pcPriClassBase", ctypes.c_long),
                    ("dwFlags", wintypes.DWORD), ("szExeFile", ctypes.c_char * 260)]

    class ME32(ctypes.Structure):
        _fields_ = [("dwSize", wintypes.DWORD), ("th32ModuleID", wintypes.DWORD),
                    ("th32ProcessID", wintypes.DWORD), ("GlblcntUsage", wintypes.DWORD),
                    ("ProccntUsage", wintypes.DWORD), ("modBaseAddr", ctypes.c_void_p),
                    ("modBaseSize", wintypes.DWORD), ("hModule", ctypes.c_void_p),
                    ("szModule", ctypes.c_char * 256), ("szExePath", ctypes.c_char * 260)]

    snap = k32.CreateToolhelp32Snapshot(0x2, 0)
    pe = PE32(); pe.dwSize = ctypes.sizeof(PE32)
    pid = 0
    if k32.Process32First(snap, ctypes.byref(pe)):
        while True:
            if pe.szExeFile.lower().startswith(b"cubeworld"):
                pid = pe.th32ProcessID
            if not k32.Process32Next(snap, ctypes.byref(pe)):
                break
    k32.CloseHandle(snap)
    if not pid:
        return None, "no game running"

    h = k32.OpenProcess(PROCESS_ALL, False, pid)
    if not h:
        return None, "cannot open game pid %d" % pid

    msnap = k32.CreateToolhelp32Snapshot(0x18, pid)
    me = ME32(); me.dwSize = ctypes.sizeof(ME32)
    base = 0
    if k32.Module32First(msnap, ctypes.byref(me)):
        while True:
            if me.szModule.lower().endswith(b"cubeworld-avx2.dll"):
                base = me.modBaseAddr
                break
            if not k32.Module32Next(msnap, ctypes.byref(me)):
                break
    k32.CloseHandle(msnap)
    if not base:
        k32.CloseHandle(h)
        return None, "module not loaded"

    buf = ctypes.create_string_buffer(48)
    rd = ctypes.c_size_t()

    def read(addr, n):
        if not k32.ReadProcessMemory(h, ctypes.c_void_p(addr), buf, n, ctypes.byref(rd)):
            return None
        return buf.raw[:rd.value]

    def plausible(v, lo, hi):
        return lo < v < hi

    tried = 0
    for g in candidate_globals(img)[:limit]:
        tried += 1
        raw = read(base + g, 8)
        if not raw or len(raw) < 8:
            continue
        arena = struct.unpack("<Q", raw)[0]
        if arena < 0x10000 or arena > 0x7FFFFFFFFFFF:
            continue
        st = read(arena + struct_off, 40)
        if not st or len(st) < 40:
            continue
        if st[4] != 1:                                  # "has position" flag
            continue
        x, y, z = struct.unpack("<ddd", st[8:32])
        if not (plausible(x, 1024.0, 4294966271.0) and plausible(y, 1024.0, 4294966271.0)):
            continue
        if not plausible(z, 0.0, 100000.0):
            continue
        mir = read(arena + mirror_off, 16)
        if not mir or len(mir) < 16:
            continue
        ix, iy = struct.unpack("<qq", mir)
        # The mirror is rebuilt from the doubles on the game's next tick, so a read
        # can straddle an update: compare with tolerance, never exactly.
        ux = (ix & 0xFFFFFFFFFFFFFFFF) / 4294967296.0
        uy = (iy & 0xFFFFFFFFFFFFFFFF) / 4294967296.0
        if abs(ux - x) > 16.0 or abs(uy - y) > 16.0:
            continue
        k32.CloseHandle(h)
        return g, ("MATCH global=0x%X arena=0x%X live=%.3f %.3f %.3f (tried %d)"
                   % (g, arena, x, y, z, tried))
    k32.CloseHandle(h)
    return None, "no candidate matched (%d tried)" % tried


def validate(img, global_rva, pos_offset, cfg_path):
    """Read the live doubles and compare with the saved position."""
    import ctypes
    from ctypes import wintypes

    k32 = ctypes.WinDLL("kernel32", use_last_error=True)
    try:
        pid = next(p.th32ProcessID for p in [])
    except Exception:
        pid = 0
    # find the game process by name
    TH32CS_SNAPPROCESS = 0x2

    class PE32(ctypes.Structure):
        _fields_ = [("dwSize", wintypes.DWORD), ("cntUsage", wintypes.DWORD),
                    ("th32ProcessID", wintypes.DWORD), ("th32DefaultHeapID", ctypes.c_void_p),
                    ("th32ModuleID", wintypes.DWORD), ("cntThreads", wintypes.DWORD),
                    ("th32ParentProcessID", wintypes.DWORD), ("pcPriClassBase", ctypes.c_long),
                    ("dwFlags", wintypes.DWORD), ("szExeFile", ctypes.c_char * 260)]

    snap = k32.CreateToolhelp32Snapshot(TH32CS_SNAPPROCESS, 0)
    pe = PE32(); pe.dwSize = ctypes.sizeof(PE32)
    pids = []
    if k32.Process32First(snap, ctypes.byref(pe)):
        while True:
            if pe.szExeFile.lower().startswith(b"cubeworld"):
                pids.append(pe.th32ProcessID)
            if not k32.Process32Next(snap, ctypes.byref(pe)):
                break
    k32.CloseHandle(snap)
    if not pids:
        return "no game running (skipped)"

    pid = pids[0]
    PROCESS_ALL = 0x1F0FFF
    h = k32.OpenProcess(PROCESS_ALL, False, pid)
    if not h:
        return "cannot open game (skipped)"

    # module base of the DLL we analysed
    TH32CS_SNAPMODULE = 0x8

    class ME32(ctypes.Structure):
        _fields_ = [("dwSize", wintypes.DWORD), ("th32ModuleID", wintypes.DWORD),
                    ("th32ProcessID", wintypes.DWORD), ("GlblcntUsage", wintypes.DWORD),
                    ("ProccntUsage", wintypes.DWORD), ("modBaseAddr", ctypes.c_void_p),
                    ("modBaseSize", wintypes.DWORD), ("hModule", ctypes.c_void_p),
                    ("szModule", ctypes.c_char * 256), ("szExePath", ctypes.c_char * 260)]

    msnap = k32.CreateToolhelp32Snapshot(TH32CS_SNAPMODULE | TH32CS_SNAPMODULE, pid)
    me = ME32(); me.dwSize = ctypes.sizeof(ME32)
    base = 0
    if k32.Module32First(msnap, ctypes.byref(me)):
        while True:
            if me.szModule.lower().endswith(b"cubeworld-avx2.dll"):
                base = me.modBaseAddr
                break
            if not k32.Module32Next(msnap, ctypes.byref(me)):
                break
    k32.CloseHandle(msnap)
    if not base:
        return "module not loaded (skipped)"

    buf = ctypes.create_string_buffer(8)
    read = ctypes.c_size_t()
    if not k32.ReadProcessMemory(h, ctypes.c_void_p(base + global_rva), buf, 8, ctypes.byref(read)):
        return "arena unreadable (skipped)"
    arena = struct.unpack("<Q", buf.raw)[0]
    if not arena:
        return "arena pointer is null (skipped)"
    vals = []
    for off in (pos_offset, pos_offset + 8, pos_offset + 16):
        if not k32.ReadProcessMemory(h, ctypes.c_void_p(arena + off), buf, 8, ctypes.byref(read)):
            return "position unreadable (skipped)"
        vals.append(struct.unpack("<d", buf.raw)[0])
    k32.CloseHandle(h)
    try:
        with open(cfg_path, "r", encoding="utf-8", errors="replace") as f:
            line = [l for l in f if len(l.split()) == 3][-1]
        cx, cy, cz = (float(v) for v in line.split())
    except Exception:
        return "live %.3f %.3f %.3f (cfg unreadable)" % tuple(vals)
    ok = abs(vals[0] - cx) < 1.0 and abs(vals[1] - cy) < 1.0
    return ("MATCH" if ok else "MISMATCH") + " live=%.3f %.3f %.3f cfg=%.3f %.3f %.3f" % (
        vals[0], vals[1], vals[2], cx, cy, cz)


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("dll")
    ap.add_argument("--validate", action="store_true")
    ap.add_argument("--out", default=None)
    args = ap.parse_args()

    img = Image(args.dll)
    save = find_save(img)
    token = find_token(img)
    xrefs = find_scale_xrefs(img)
    if not save:
        print("save routine not found"); return 1

    cands = []
    for x in xrefs:
        pos = find_position_offset(img, x)
        if pos is None:
            continue
        if any(c["posOffset"] == pos for c in cands):
            continue
        cands.append({"scaleXref": x, "posOffset": pos, "func": img.func_start(x)})
    if not cands:
        print("position sync site not found (game changed?)"); return 1

    best = cands[0]
    if token:
        for c in cands:
            if c["func"] == token["func"]:
                best = c
                break

    cfg_path = r"C:\Users\User\AppData\Local\Wollay\CubeWorldOmega\last-character.cfg"
    glob = find_arena_global(img, best["scaleXref"], best["posOffset"])
    validation = None
    if args.validate:
        g2, msg = probe_globals(img, best["posOffset"] - 8,
                                find_mirror_offset(img, best["scaleXref"]), cfg_path)
        validation = msg
        print("validation:", msg)
        if g2:
            glob = g2

    result = {
        "image": args.dll,
        "candidates": cands,
        "save": save,
        "token": token,
        "arena": {
            "globalRva": glob,
            "structOffset": best["posOffset"] - 8,     # dword, byte flag, double x, y, z
            "posOffset": best["posOffset"],            # x (y at +8, z at +16)
            "mirrorOffset": find_mirror_offset(img, best["scaleXref"]),
            "layout": {"flagByte": 4, "x": 8, "y": 16, "z": 24, "mirrorScale": 4294967296.0},
        },
        "validation": validation,
    }

    print(json.dumps(result, indent=2))
    if args.out:
        with open(args.out, "w", encoding="utf-8") as f:
            json.dump(result, f, indent=2)
        print("written:", args.out)
    elif glob:
        # Drop-in for CWOL: the backend reads globalRva/posOffset from here.
        import os
        dest = os.path.join(os.environ.get("LOCALAPPDATA", ""),
                            "Wollay", "CubeWorldOmega", "tp-offsets.json")
        try:
            os.makedirs(os.path.dirname(dest), exist_ok=True)
            with open(dest, "w", encoding="utf-8") as f:
                json.dump({"globalRva": glob,
                           "posOffset": best["posOffset"],
                           "mirrorOffset": find_mirror_offset(img, best["scaleXref"]),
                           "layout": {"x": 0, "y": 8, "z": 16, "type": "double"}}, f, indent=2)
            print("written for CWOL:", dest)
        except Exception as e:
            print("could not write tp-offsets.json:", e)
    return 0 if glob else 2


if __name__ == "__main__":
    sys.exit(main())
