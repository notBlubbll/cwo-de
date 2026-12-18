#!/usr/bin/env python3
"""
client_schema_scan.py - hunt the record schema in the real client binary.

Established by tape analysis: the per-tick segments are a tagged stream
    (u16 id, u16 count, count * <per-id element size>) *
so the client must carry a table saying, per id, how big an element is. This scans the game
DLL's .rdata/.data for dense clusters of the ids actually observed on the wire - a landscape
where several known ids sit within a few dozen bytes is a schema/descriptor table, not
coincidence.

Also searches for the session magic 0xA4B37105 (the "serverId" the emulator auto-detects),
which is how the packet code can be located at all in a symbol-less 109 MB Rust/C++ DLL.

Usage: python client_schema_scan.py <dll> [--tape <tape.hex>]
"""
import sys
import struct
from collections import Counter, defaultdict

sys.path.insert(0, r"C:\Users\User\Desktop\EXPERIMENTS\CWO\CWO\tools")
from tape_tool import load  # noqa: E402

TAPE = r"C:\Users\User\Desktop\EXPERIMENTS\CWO\run-emu\tape.hex"
DLL = (r"C:\Users\User\AppData\Local\com.wollay.launcher\games\cube-world-omega\beta"
       r"\releases\b6126c60781805887d4982e161a5b569ad7059e81287d4b48482162b1ca30b10"
       r"\cubeworld-avx2.dll")


def observed_ids(tape_path):
    """Every (id, count) header seen on the wire -> ids worth looking for."""
    ids = Counter()
    for r in load(tape_path):
        if not r.ok:
            continue
        p = r.raw[16:]
        s1, s2 = p[16] | (p[17] << 8), p[18] | (p[19] << 8)
        for seg in (p[20:20 + s1], p[20 + s1:20 + s1 + s2]):
            for i in range(0, len(seg) - 3, 4):
                _id = seg[i] | (seg[i + 1] << 8)
                cnt = seg[i + 2] | (seg[i + 3] << 8)
                if 1 <= cnt <= 32:
                    ids[_id] += 1
    return ids


def sections(data):
    """Minimal PE section walk - no pefile dependency."""
    pe = struct.unpack_from("<I", data, 0x3C)[0]
    nsec = struct.unpack_from("<H", data, pe + 6)[0]
    opt = struct.unpack_from("<H", data, pe + 20)[0]
    base = pe + 24 + opt
    out = []
    for i in range(nsec):
        o = base + 40 * i
        name = data[o:o + 8].rstrip(b"\x00").decode("latin1")
        vsize, va, rawsize, rawptr = struct.unpack_from("<IIII", data, o + 8)
        out.append((name, va, vsize, rawptr, rawsize))
    return out


def main():
    dll = sys.argv[1] if len(sys.argv) > 1 and not sys.argv[1].startswith("--") else DLL
    tape = TAPE
    for a in sys.argv[1:]:
        if a.startswith("--tape="):
            tape = a.split("=", 1)[1]

    ids = observed_ids(tape)
    hot = {i for i, c in ids.items() if c >= 200}
    print(f"tape ids observed (>=200 occurrences): {len(hot)}")
    print("   e.g. " + ", ".join(f"0x{i:04x}" for i, _ in ids.most_common(12)))

    data = open(dll, "rb").read()
    print(f"dll: {dll}")
    print(f"     {len(data)/1048576:.1f} MB")

    # magic / serverId
    for label, pat in (("magic 0xA4B37105 (LE)", b"\x05\x71\xb3\xa4"),
                       ("magic reversed (BE)", b"\xa4\xb3\x71\x05")):
        hits = []
        start = 0
        while True:
            k = data.find(pat, start)
            if k < 0 or len(hits) >= 8:
                break
            hits.append(k)
            start = k + 1
        print(f"  {label}: {len(hits)} hit(s) at file offsets "
              + ", ".join(f"0x{h:x}" for h in hits))

    # dense clusters of known ids
    secs = [s for s in sections(data) if s[0] in (".rdata", ".data", ".text")]
    print()
    print("scanning for dense id clusters (are schema tables present?):")
    for name, va, vsize, rawptr, rawsize in secs:
        blob = data[rawptr:rawptr + rawsize]
        best = []
        # slide a 64-byte window, count distinct known ids inside
        step = 2
        for off in range(0, len(blob) - 64, step):
            win = blob[off:off + 64]
            found = set()
            for i in range(0, 62, 2):
                v = win[i] | (win[i + 1] << 8)
                if v in hot:
                    found.add(v)
            if len(found) >= 6:
                best.append((len(found), off, sorted(found)))
        best.sort(reverse=True)
        uniq = []
        last = -100
        for n, off, found in best:
            if off - last > 64:
                uniq.append((n, off, found))
                last = off
        print(f"  {name}: {len(best)} windows with >=6 known ids, {len(uniq)} distinct clusters")
        for n, off, found in uniq[:5]:
            va_abs = va + off
            print(f"    file 0x{rawptr+off:x}  VA 0x{0x140000000+va_abs:x}  "
                  f"{n} known ids: " + ", ".join(f"0x{i:04x}" for i in found[:10]))
            dump = blob[off:off + 48]
            print(f"       bytes: {dump.hex(' ')}")
        if uniq:
            # is there a regular stride between consecutive known ids in the top cluster?
            n, off, found = uniq[0]
            positions = []
            for i in range(0, 4096 - 2, 1):
                v = blob[off + i] | (blob[off + i + 1] << 8) if off + i + 1 < len(blob) else 0
                if v in hot:
                    positions.append(i)
            gaps = Counter(b - a for a, b in zip(positions, positions[1:]) if b - a <= 64)
            print(f"    id spacing histogram (within 4 KB of the top cluster): "
                  f"{dict(gaps.most_common(8))}")


if __name__ == "__main__":
    main()
