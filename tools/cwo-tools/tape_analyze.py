#!/usr/bin/env python3
"""
tape_analyze.py - structural decode + recurring-part analysis of a WollayEmu.Game tape.

Tape line format:   <tick_decimal> <ms_epoch> <hex_packet>
                      tick  : the REAL server tick the packet belongs to
                      ms    : wall-clock ms when the packet was captured
                      hex   : the packet bytes as sent over UDP (before the emulator rewraps)

Output: a structural report on stdout - format validation, timing (so replay can be paced
exactly), per-step sizes, header field tables, payload layout, and the recurring byte
sequences that make up the tape's own compression dictionary.

Usage:  python tape_analyze.py [path/to/tape.hex] [--samples N] [--top N]
"""
import sys
import statistics
from collections import Counter, defaultdict

DEFAULT = r"C:\Users\User\Desktop\EXPERIMENTS\CWO\run-emu\tape.hex"


def u32(b, off):
    return int.from_bytes(b[off:off + 4], "little") if len(b) >= off + 4 else None


def load(path):
    recs = []
    bad = []
    for ln, line in enumerate(open(path, "r", encoding="utf-8", errors="replace"), 1):
        line = line.rstrip("\r\n")
        if not line.strip():
            continue
        parts = line.split(" ", 2)
        if len(parts) < 3:
            bad.append((ln, "fields<3", line[:60]))
            continue
        try:
            tick = int(parts[0])
            ms = int(parts[1])
        except ValueError:
            bad.append((ln, "tick/ms not int", line[:60]))
            continue
        hx = parts[2].strip()
        try:
            raw = bytes.fromhex(hx)
        except ValueError:
            bad.append((ln, "hex not decodable", line[:60]))
            continue
        recs.append((tick, ms, raw, ln))
    return recs, bad


def hx(b, start=0, size=16):
    return b[start:start + size].hex(" ")


def main():
    args = [a for a in sys.argv[1:] if not a.startswith("--")]
    path = args[0] if args else DEFAULT
    top = 12
    samples = 3
    for a in sys.argv[1:]:
        if a.startswith("--top="):
            top = int(a.split("=", 1)[1])
        if a.startswith("--samples="):
            samples = int(a.split("=", 1)[1])

    recs, bad = load(path)
    if not recs:
        print("no records parsed - check the path")
        return

    print("=" * 78)
    print("TAPE STRUCTURE REPORT")
    print("=" * 78)
    print(f"file      : {path}")
    print(f"records   : {len(recs)}")
    print(f"bad lines : {len(bad)}")
    for b in bad[:5]:
        print(f"    line {b[0]}: {b[1]}: {b[2]}")

    ticks = [r[0] for r in recs]
    ms = [r[1] for r in recs]
    bodies = [r[2] for r in recs]
    print(f"ticks     : {min(ticks)}..{max(ticks)}  ({len(set(ticks))} distinct)")
    dupes = [t for t, c in Counter(ticks).items() if c > 1]
    print(f"ticks with >1 record: {len(dupes)}"
          + (f"  e.g. {sorted(dupes)[:8]}" if dupes else ""))

    lens = [len(b) for b in bodies]
    print(f"pkt sizes : min {min(lens)}  max {max(lens)}  mean {statistics.mean(lens):.1f}  "
          f"median {statistics.median(lens)}")

    # ---------------------------------------------------------------- timing
    print()
    print("-" * 78)
    print("TIMING  (drives replay pacing - a fixed guess is worse than this)")
    print("-" * 78)
    d = [ms[i + 1] - ms[i] for i in range(len(ms) - 1)]
    d = [x for x in d if x >= 0]
    if d:
        print(f"delta ms  : mean {statistics.mean(d):.2f}  median {statistics.median(d)}  "
              f"min {min(d)}  max {max(d)}")
        srt = sorted(d)
        for q in (0.05, 0.25, 0.5, 0.75, 0.95):
            print(f"    p{int(q*100):02d} = {srt[int(q*(len(srt)-1))]}")
        med = statistics.median(d)
        if med:
            print(f"tick rate : {1000.0/med:.2f} ticks/s from the median gap")
        # gaps that dwarf the typical spacing = session boundaries / stalls
        gaps = [(i, x) for i, x in enumerate(d) if x > 10 * max(1, statistics.median(d))]
        print(f"long gaps (>10x median): {len(gaps)}")
        for i, x in gaps[:top]:
            print(f"    after record {i+1} (tick {ticks[i]} -> {ticks[i+1]}): {x} ms")
    print(f"total span: {ms[-1]-ms[0]} ms  = {(ms[-1]-ms[0])/1000.0/60.0:.1f} min")

    # ---------------------------------------------------------------- header
    print()
    print("-" * 78)
    print("HEADER  (hypothesis: u32 step | u32 tick | u32 const | u32 length | payload)")
    print("-" * 78)
    ok_tick = ok_len = 0
    for (t, m, b, _) in recs:
        if len(b) >= 16 and u32(b, 4) == t:
            ok_tick += 1
        if len(b) >= 16 and u32(b, 12) == len(b) - 16:
            ok_len += 1
    print(f"u32@4  == tick column      : {ok_tick}/{len(recs)}")
    print(f"u32@12 == size-16          : {ok_len}/{len(recs)}")
    steps = Counter(u32(b, 0) for b in bodies if len(b) >= 4)
    print(f"u32@0  (step) values       : {dict(steps.most_common(10))}")
    c8 = Counter(u32(b, 8) for b in bodies if len(b) >= 12)
    print(f"u32@8  (const?) values     : {dict(c8.most_common(6))}")

    # payload-only view
    pays = [b[16:] for b in bodies if len(b) >= 16]
    print(f"payloads                   : {len(pays)}  sizes "
          f"{min(len(p) for p in pays)}..{max(len(p) for p in pays)}")

    # ------------------------------------------------------- common prefix/suffix
    print()
    print("-" * 78)
    print("RECURRING PARTS")
    print("-" * 78)

    def common_prefix(seqs):
        n = 0
        while all(len(s) > n and s[n] == seqs[0][n] for s in seqs):
            n += 1
        return n

    def common_suffix(seqs):
        n = 0
        while all(len(s) > n and s[-1 - n] == seqs[0][-1 - n] for s in seqs):
            n += 1
        return n

    cp, cs = common_prefix(pays), common_suffix(pays)
    print(f"common prefix of ALL payloads : {cp} bytes -> {hx(pays[0], 0, cp)}")
    print(f"common suffix of ALL payloads : {cs} bytes -> {hx(pays[0], len(pays[0]) - cs, cs)}")

    # recurring fixed-width blocks, ranked by (packets they appear in)
    for width in (4, 8, 12, 16):
        where = defaultdict(set)
        for i, p in enumerate(pays):
            for off in range(0, len(p) - width + 1):
                blk = p[off:off + width]
                where[blk].add(i)
        ranked = sorted(where.items(), key=lambda kv: -len(kv[1]))[:top]
        print()
        print(f"--- top {top} {width}-byte blocks by how many packets contain them ---")
        for blk, ids in ranked:
            frac = len(ids) / len(pays) * 100
            print(f"    {blk.hex(' '):<{width*3-1}}  in {len(ids):5d} pkts ({frac:5.1f}%)")

    # ------------------------------------------------------- submessage attempt
    print()
    print("-" * 78)
    print("SUBMESSAGE PROBE  (payload after the 8-byte magic+clientid)")
    print("-" * 78)
    fits_u16 = fits_u32 = total = 0
    for p in pays:
        if len(p) < 10:
            continue
        total += 1
        for mode, lw, hw in (("u16", 2, 2), ("u32", 4, 4)):
            def walk():
                off = 8
                seen = 0
                while off + lw + hw <= len(p):
                    ln = int.from_bytes(p[off:off + lw], "little")
                    if ln == 0 or off + lw + hw + ln > len(p):
                        return False
                    off += lw + hw + ln
                    seen += 1
                    if seen > 200:
                        return False
                return off == len(p) and seen > 0
            if walk():
                if mode == "u16":
                    fits_u16 += 1
                else:
                    fits_u32 += 1
    print(f"payloads tried                          : {total}")
    print(f"parse as (u16 len | u16 type | data)*   : {fits_u16}")
    print(f"parse as (u32 len | u32 type | data)*   : {fits_u32}")

    # ------------------------------------------------------------- raw samples
    print()
    print("-" * 78)
    print(f"RAW SAMPLES ({samples})")
    print("-" * 78)
    idxs = [0, len(recs) // 2, len(recs) - 1][:samples]
    for i in idxs:
        t, m, b, ln = recs[i]
        print(f"record {i+1} (file line {ln})  tick={t}  ms={m}  size={len(b)}")
        for off in range(0, len(b), 16):
            chunk = b[off:off + 16]
            asc = "".join(chr(c) if 32 <= c < 127 else "." for c in chunk)
            print(f"    {off:04x}  {chunk.hex(' '):<47}  {asc}")
        print()

    # ------------------------------------------------------------- verdict
    print("-" * 78)
    print("WHAT THIS MEANS FOR GENERATING PACKETS")
    print("-" * 78)
    print(" * If u32@4==tick and u32@12==size-16 hold for (nearly) every record, the packet")
    print("   framing is fully understood and a packet can be BUILT, not replayed: write the")
    print("   two u32s, append a payload, and the length field falls out of the payload size.")
    print(" * The common prefix/suffix are the invariant skeleton (magic, client id, trailer).")
    print("   Anything outside them is per-tick state and is where a synthesised packet differs.")
    print(" * The timing section gives the true tick rate, so replay can be paced from the")
    print("   recording instead of a hard-coded guess.")


if __name__ == "__main__":
    main()
