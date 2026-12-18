#!/usr/bin/env python3
"""strings_rva.py - dump ASCII strings (>=5 chars) from a PE with VA addresses.

Maps file offsets -> VA via the PE section table, so a string's address can be
grepped directly in the objdump full disasm (objdump prints `# 1804xxxxx`
comments for rip-relative references).

Usage: python strings_rva.py <file.dll> [out.txt] [minlen]
"""
import sys, re, struct

def main():
    path = sys.argv[1]
    out = sys.argv[2] if len(sys.argv) > 2 else '-'
    minlen = int(sys.argv[3]) if len(sys.argv) > 3 else 5
    data = open(path, 'rb').read()
    e_lfanew = struct.unpack_from('<I', data, 0x3C)[0]
    assert data[e_lfanew:e_lfanew+4] == b'PE\x00\x00', 'not a PE'
    fh_off = e_lfanew + 4
    machine, nsec, _tds, _psym, _nsym, opt_size, _chars = struct.unpack_from('<HHIIIHH', data, fh_off)
    opt_off = fh_off + 20
    magic = struct.unpack_from('<H', data, opt_off)[0]
    if magic == 0x20b:  # PE32+
        image_base = struct.unpack_from('<Q', data, opt_off + 24)[0]
    else:
        image_base = struct.unpack_from('<I', data, opt_off + 28)[0]
    sec_off = opt_off + opt_size
    secs = []
    for i in range(nsec):
        o = sec_off + i * 40
        name = data[o:o+8].rstrip(b'\x00').decode('ascii', 'replace')
        vsize, vaddr, rsize, raddr = struct.unpack_from('<IIII', data, o + 8)
        secs.append((name, vaddr, vsize, raddr, rsize))

    def off2va(off):
        for name, vaddr, vsize, raddr, rsize in secs:
            if raddr <= off < raddr + rsize:
                return image_base + vaddr + (off - raddr)
        return None

    pat = re.compile(rb'[\x20-\x7e]{%d,}' % minlen)
    lines = []
    for m in pat.finditer(data):
        va = off2va(m.start())
        if va is None:
            continue
        s = m.group().decode('ascii')
        lines.append('%016x %s' % (va, s))
    text = '\n'.join(lines)
    if out == '-':
        print(text)
    else:
        with open(out, 'w') as f:
            f.write(text)
        print('wrote %d strings to %s (image_base=0x%x, %d secs: %s)' % (
            len(lines), out, image_base, len(secs), ','.join(s[0] for s in secs)))

if __name__ == '__main__':
    main()
