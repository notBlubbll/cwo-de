"""Targeted static scan of cubeworld-*.dll: imports of interest + string hits.
Usage: python tools/pe_scan.py [dllpath]"""
import sys, re
import pefile

path = sys.argv[1] if len(sys.argv) > 1 else (
    r'C:\Users\User\AppData\Local\com.wollay.launcher\games\cube-world-omega\beta\releases'
    r'\173a864fafb399b8eafc501f39976e48b2ed0ed589052720a43e9282364eeddf\cubeworld-avx2.dll')
pe = pefile.PE(path, fast_load=False)
print('exports:', [(e.name.decode() if e.name else e.ordinal) for e in pe.DIRECTORY_ENTRY_EXPORT.symbols])
INTEREST = re.compile(
    r'send|recv|socket|connect|bind|ioctlsocket|WSARecv|WSASend|RIO|Pipe|File|MapView|'
    r'Reg[A-Z]|ProcessMemory|DuplicateHandle|CreateProcess|Environ|Crypto|BCrypt|ssenium|'
    r'WriteConsole|OutputDebug|Debug|Log|Ticket|Auth|Http|WinHttp|URLDownload|Shell|CreateThread',
    re.I)
for entry in pe.DIRECTORY_ENTRY_IMPORT:
    dll = entry.dll.decode()
    names = [imp.name.decode() if imp.name else ('ord%d' % imp.ordinal) for imp in entry.imports]
    hits = [n for n in names if INTEREST.search(n)]
    print('%s: %d imports, %d interesting' % (dll, len(names), len(hits)))
    for n in sorted(hits):
        print('   ', n)
