"""Minimal MINIDUMP parser: the exception context + the stack scan, resolved against
cubeworld.map (the delta build). Gives the real crash stack."""
import struct
import sys

sys.stdout.reconfigure(encoding="utf-8", errors="replace")

DUMP = r"C:\Users\User\AppData\Local\CrashDumps\cubeworld.exe.6708.dmp"
MAP = r"C:\Users\User\Desktop\EXPERIMENTS\CWO-BUILD\build\delta\cubeworld.map"

data = open(DUMP, "rb").read()
assert data[:4] == b"MDMP", "not a minidump"
(signature, version, num_streams, streams_rva, checksum, timestamp, flags) = \
    struct.unpack_from("<IIIIIIQ", data, 0)
print("streams: %d at 0x%x" % (num_streams, streams_rva))

streams = {}
for i in range(num_streams):
    stype, dataSize, rva = struct.unpack_from("<III", data, streams_rva + i * 12)
    streams.setdefault(stype, []).append((dataSize, rva))
print("stream types present:", sorted(streams.keys()))
print("  (4=ModuleList, 6=Exception, 3=ThreadList, 5=MemoryList, 9=Memory64List, 16=SystemInfo)")

MODULE_LIST = 4
EXCEPTION_STREAM = 6


def modules():
    mods = []
    if MODULE_LIST in streams:
        _, rva = streams[MODULE_LIST][0]
        count = struct.unpack_from("<I", data, rva)[0]
        off = rva + 4
        for i in range(count):
            base, size, checksum, timestamp, nameRva = struct.unpack_from("<QIIII", data, off)
            nvlen = struct.unpack_from("<I", data, nameRva)[0]
            name = data[nameRva + 4:nameRva + 4 + nvlen].decode("utf-16-le").rstrip("\0")
            mods.append((base, size, name))
            off += 108  # MINIDUMP_MODULE size
    return mods


MODS = modules()
for base, size, name in MODS:
    print("module 0x%012x +0x%x %s" % (base, size, name.split("\\")[-1]))


def main_module():
    for base, size, name in MODS:
        if "cubeworld.exe" in name.lower():
            return base, size
    raise SystemExit("cubeworld.exe not in module list")


BASE, MSIZE = main_module()
print("main module base 0x%x" % BASE)

# the exception stream
_, exc_rva = streams[EXCEPTION_STREAM][0]
threadId, alignment = struct.unpack_from("<II", data, exc_rva)
(exceptionCode, exceptionFlags, exceptionRecord, exceptionAddress, numParameters) = \
    struct.unpack_from("<IIQQI", data, exc_rva + 8)
print("exception: code 0x%x at 0x%x (thread %d)" % (exceptionCode, exceptionAddress, threadId))
# ThreadContext: MINIDUMP_LOCATIONDescriptor at exc_rva + 8 + 152 (sizeof(EXCEPTION_RECORD64)=152)
ctxSize, ctxRva = struct.unpack_from("<II", data, exc_rva + 8 + 152)
print("context size 0x%x rva 0x%x" % (ctxSize, ctxRva))
CTX = data[ctxRva:ctxRva + ctxSize]
# CONTEXT x64: Rip at 0xF8, Rsp at 0x98, Rbp at 0x90 (offsets from the winnt CONTEXT layout,
# matching the earlier note: flags at +0x30)
rip = struct.unpack_from("<Q", CTX, 0xF8)[0]
rsp = struct.unpack_from("<Q", CTX, 0x98)[0]
rbp = struct.unpack_from("<Q", CTX, 0x90)[0]
print("RIP 0x%x RSP 0x%x RBP 0x%x" % (rip, rsp, rbp))
print("RIP - base = 0x%x  (the faulting RVA)" % (rip - BASE))

# scan the whole dump for the stack memory around RSP (Memory64 or MemoryList)
def find_region(addr):
    """return (offsetInDump, size) for the memory region containing addr"""
    if 9 in streams:  # Memory64List
        _, rva = streams[9][0]
        n = struct.unpack_from("<Q", data, rva)[0]
        baseRva = struct.unpack_from("<Q", data, rva + 8)[0]
        off = rva + 16
        cur = baseRva
        for i in range(n):
            start, size = struct.unpack_from("<QQ", data, off + i * 16)
            if start <= addr < start + size:
                return cur + (addr - start), size - (addr - start)
            cur += size
    if 5 in streams:  # MemoryList
        for _, rva in streams[5]:
            n = struct.unpack_from("<I", data, rva)[0]
            off = rva + 4
            for i in range(n):
                start = struct.unpack_from("<Q", data, off + i * 16)[0]
                size = struct.unpack_from("<I", data, off + i * 16 + 8)[0]
                dataRva = struct.unpack_from("<I", data, off + i * 16 + 12)[0]
                if start <= addr < start + size:
                    return dataRva + (addr - start), size - (addr - start)
    return None


region = find_region(rsp)
if not region:
    raise SystemExit("stack memory not in dump")
stackOff, stackSize = region
print("stack: dump offset 0x%x, 0x%x bytes" % (stackOff, min(stackSize, 0x800)))

# scan the stack for return addresses into the main module
print("\n=== stack scan (values pointing into cubeworld.exe) ===")
for i in range(0, min(stackSize, 0x800), 8):
    v = struct.unpack_from("<Q", data, stackOff + i)[0]
    if BASE <= v < BASE + MSIZE:
        rva = v - BASE
        print("  rsp+0x%03x: 0x%x (rva 0x%x)" % (i, v, rva))
