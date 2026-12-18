"""Make a code-only copy of the game DLL so Ghidra's auto-analysis finishes inside its timeout.

The shipped module is 109 MB, but that is almost entirely the `.tls` section (109,314,117 bytes)
of asset data; the actual code is `.text` = 4.1 MB. Ghidra analyses every section, so it times out
on the blob while our questions only concern .text/.rdata/.pdata/.data.

This keeps the PE headers and ALL section RVAs/sizes intact (so every address we care about stays
identical) and only zero-fills the raw bytes of the given sections. The result must never be
executed -- it exists purely as an analysis artifact.

Usage: python -u tools/shrink_pe.py <in.dll> <out.dll> [section ...]
Default sections to blank: .tls .rsrc
"""
import struct
import sys

src, dst = sys.argv[1], sys.argv[2]
blank = sys.argv[3:] or ['.tls', '.rsrc']

data = bytearray(open(src, 'rb').read())
e_lfanew = struct.unpack_from('<I', data, 0x3C)[0]
assert data[e_lfanew:e_lfanew + 4] == b'PE\0\0', 'not a PE'
coff = e_lfanew + 4
nsec = struct.unpack_from('<H', data, coff + 2)[0]
opt_size = struct.unpack_from('<H', data, coff + 16)[0]
sec_off = coff + 20 + opt_size

print(f'{src}: {len(data):,} bytes, {nsec} sections')
total_saved = 0
for i in range(nsec):
    off = sec_off + i * 40
    name = data[off:off + 8].rstrip(b'\0').decode('latin1')
    vsize, vaddr, rawsize, rawptr = struct.unpack_from('<IIII', data, off + 8)
    if name in blank and rawsize:
        for b in range(rawptr, min(rawptr + rawsize, len(data))):
            data[b] = 0
        total_saved += rawsize
        print(f'  blanked {name:<8} {rawsize:>12,} bytes at file offset {rawptr:,}')
    else:
        print(f'  kept    {name:<8} {rawsize:>12,} bytes')

open(dst, 'wb').write(data)
print(f'wrote {dst}: {len(data):,} bytes (blanked {total_saved:,})')
