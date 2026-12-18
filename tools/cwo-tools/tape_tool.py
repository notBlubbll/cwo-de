#!/usr/bin/env python3
"""
tape_tool.py - decode / patch / generate for WollayEmu.Game tapes.

Tape line format:  <tick_decimal> <ms_epoch> <hex_packet>

DECODED PACKET LAYOUT (derived from run-emu/tape.hex, validated on all 8082 records)
  header (16 B):
      u8   [0]      step        (3 = world state; 0x03 with an "IA" tag = the second family)
      u8   [1..3]   tag         (00 00 00) or ('I','A',00)
      u32  [4]      tick        == the tape's tick column (100% of records)
      u16  [8]      x           (0x0000 constant in the sample)
      u16  [10]     y           (0x0001 / 0x0003 seen)
      u16  [12]     payloadLen  == total size - 16
      u16  [14]     flag        (0xFFFF normally, 0x0000 in the first handshake records)
  payload (payloadLen B):
      u32  [0]      magic       0xA4B37105  (bytes 05 71 b3 a4)
      u32  [4]      clientId    0 when unassigned, else the session id (c6 84 4b bf)
      u32  [8]      tick        repeated
      u32  [12]     horizon     tick + N (a look-ahead tick; N is fixed per session)
      u16  [16]     seg1Len
      u16  [18]     seg2Len
      seg1 [20 .. 20+seg1Len)      fixed-size segment (constant per session: the 12-byte trailer)
      seg2 [20+seg1Len .. )        pairs: (u16 key, u16 value) * (seg2Len/4)

  seg2 is the interesting part: it is a keyed state stream - the same keys recur in most
  packets with small integer values. That is the tape's own dictionary, and patching a
  value there is the smallest meaningful "fake packet".

Subcommands:
  analyze  <tape>              deep decode + recurring-part dictionary
  gen      --tick N [--key K --val V ...] [--template <tape>]
                               build ONE synthetic packet from scratch (hex on stdout)
  patch    <tape> <out> --set K=V[,K=V...] [--tick N] [--drop-pairs] [--retime MS]
                               write a modified copy of the tape (original untouched)
  verify   <tape>              re-parse a tape and report only structural violations
"""
import sys
import json
from collections import Counter, defaultdict

MAGIC = bytes([0x05, 0x71, 0xB3, 0xA4])
SENTINEL = 0xFFFF


def u16(b, o):
    return int.from_bytes(b[o:o + 2], "little")


def u32(b, o):
    return int.from_bytes(b[o:o + 4], "little")


def p16(v):
    return int(v).to_bytes(2, "little")


def p32(v):
    return int(v).to_bytes(4, "little")


# ---------------------------------------------------------------- parsing

class Pkt:
    __slots__ = ("tick", "ms", "raw", "line", "ok", "why", "tag", "y", "flag",
                 "magic_ok", "cid", "ptick", "horizon", "seg1", "pairs")

    def __init__(self, tick, ms, raw, line):
        self.tick, self.ms, self.raw, self.line = tick, ms, raw, line
        self.ok, self.why = False, []
        self.tag = raw[1:4] if len(raw) >= 4 else b""
        self.y = u16(raw, 10) if len(raw) >= 12 else None
        self.flag = u16(raw, 14) if len(raw) >= 16 else None
        self.magic_ok = None
        self.cid = self.ptick = self.horizon = None
        self.seg1 = b""
        self.pairs = []
        self._decode()

    def _decode(self):
        b = self.raw
        if len(b) < 36:
            self.why.append("too short")
            return
        if u32(b, 4) != self.tick:
            self.why.append("tick mismatch")
        if u16(b, 12) != len(b) - 16:
            self.why.append(f"len field {u16(b,12)} != size-16 {len(b)-16}")
        p = b[16:]
        self.magic_ok = p[:4] == MAGIC
        if not self.magic_ok:
            self.why.append("magic")
        self.cid = u32(p, 4)
        self.ptick = u32(p, 8)
        self.horizon = u32(p, 12)
        s1, s2 = u16(p, 16), u16(p, 18)
        if 20 + s1 + s2 != len(p):
            self.why.append(f"seg len {20+s1+s2} != payload {len(p)}")
            return
        self.seg1 = p[20:20 + s1]
        body = p[20 + s1:]
        self.pairs = [(u16(body, i), u16(body, i + 2)) for i in range(0, len(body) - 3, 4)]
        self.ok = not self.why


def load(path):
    recs = []
    for ln, line in enumerate(open(path, "r", encoding="utf-8", errors="replace"), 1):
        line = line.rstrip("\r\n")
        if not line.strip():
            continue
        parts = line.split(" ", 2)
        if len(parts) < 3:
            continue
        try:
            recs.append(Pkt(int(parts[0]), int(parts[1]), bytes.fromhex(parts[2].strip()), ln))
        except ValueError:
            pass
    return recs


# ---------------------------------------------------------------- analyze

def cmd_analyze(path):
    recs = load(path)
    n = len(recs)
    ok = [r for r in recs if r.ok]
    print("=" * 78)
    print(f"DECODE: {path}")
    print("=" * 78)
    print(f"records          : {n}")
    print(f"structurally fit : {len(ok)}/{n}  ({len(ok)/n*100:.1f}%)")
    bad_why = Counter(w for r in recs if not r.ok for w in r.why)
    for w, c in bad_why.most_common(6):
        print(f"    violation: {w}  x{c}")

    fams = Counter((r.raw[0], r.tag.hex(" ")) for r in recs)
    print(f"families (step,tag): {dict(fams)}")

    print()
    print("-" * 78)
    print("PER-FAMILY LAYOUT")
    print("-" * 78)
    for (step, tag), cnt in fams.most_common():
        sub = [r for r in recs if r.raw[0] == step and r.tag.hex(" ") == tag]
        oks = sum(1 for r in sub if r.ok)
        magics = sum(1 for r in sub if r.magic_ok)
        s1 = Counter(len(r.seg1) for r in sub)
        npair = Counter(len(r.pairs) for r in sub)
        cids = Counter(r.cid for r in sub)
        hor = Counter((r.horizon - r.ptick) for r in sub if r.horizon is not None)
        print(f"step 0x{step:02x} tag '{tag}' : {cnt} pkts")
        print(f"    structure ok   : {oks}/{cnt}")
        print(f"    magic ok       : {magics}/{cnt}")
        print(f"    clientIds      : {dict(cids.most_common(4))}")
        print(f"    seg1 sizes     : {dict(s1.most_common(6))}")
        print(f"    pair counts    : min {min(npair)} max {max(npair)}  "
              f"top {dict(npair.most_common(5))}")
        print(f"    horizon - tick : {dict(hor.most_common(4))}")

    print()
    print("-" * 78)
    print("SEG1: the invariant segment (this is the 'trailer' seen in the raw hex)")
    print("-" * 78)
    s1vals = Counter(r.seg1 for r in recs if r.seg1)
    for v, c in s1vals.most_common(5):
        print(f"    {len(v):3d} B  x{c:<6d} {v.hex(' ')}")

    print()
    print("-" * 78)
    print("SEG2: the recurring key dictionary  (u16 key -> u16 value)")
    print("-" * 78)
    keyfreq = Counter()
    keyvals = defaultdict(Counter)
    pkts_with_key = Counter()
    for r in recs:
        for k, v in r.pairs:
            keyfreq[k] += 1
            keyvals[k][v] += 1
        for k in {k for k, _ in r.pairs}:
            pkts_with_key[k] += 1
    print(f"distinct keys    : {len(keyfreq)}")
    total_pairs = sum(keyfreq.values())
    print(f"total pairs      : {total_pairs}")
    print(f"pairs per packet : {total_pairs/n:.1f}")
    print()
    print(f"{'key':>8}  {'occurrences':>11}  {'in pkts':>8}  {'values (top 5)':<40}")
    for k, c in keyfreq.most_common(25):
        vs = ", ".join(f"{v}x{c2}" for v, c2 in keyvals[k].most_common(5))
        print(f"  0x{k:04x}  {c:11d}  {pkts_with_key[k]:8d}  {vs[:40]}")
    print()
    print("value alphabet across all pairs:", dict(Counter(v for r in recs for _, v in r.pairs).most_common(10)))
    # keys whose value only ever grows = counters
    mono = [(k, keyvals[k]) for k in keyvals if len(keyvals[k]) > 1
            and sorted(keyvals[k]) == list(keyvals[k])]
    print(f"keys with strictly increasing values (counter-like): {len(mono)}")
    for k, vs in mono[:10]:
        print(f"    0x{k:04x}: {min(vs)}..{max(vs)} over {sum(vs.values())} writes")

    print()
    print("-" * 78)
    print("PATCH SURFACE  (what a modified tape can reach)")
    print("-" * 78)
    print(" * tick            -> header u32@4 and payload u32@8 (both must match)")
    print(" * horizon         -> payload u32@12 (tick + N)")
    print(" * seg1            -> replaced wholesale (constant per session)")
    print(" * any key's value -> in-place u16 patch; does not move any other byte")
    print(" * payloadLen      -> must equal the payload size; recompute after any size change")
    print(" * ms retiming     -> pacing only; not part of the transmitted bytes")
    best = [k for k, _ in keyfreq.most_common(12)]
    print(f" * recommended patch keys (present in most packets): "
          f"{', '.join(f'0x{k:04x}' for k in best)}")


# ---------------------------------------------------------------- generate

def cmd_gen(argv):
    tick = 1
    keys = []
    tmpl = None
    for a in argv:
        if a.startswith("--tick="):
            tick = int(a.split("=", 1)[1])
        elif a.startswith("--template="):
            tmpl = a.split("=", 1)[1]
        elif a.startswith("--key="):
            kv = a.split("=", 1)[1]
            k, v = kv.split(":", 1)
            keys.append((int(k, 0), int(v, 0)))
    base = None
    if tmpl:
        pks = [r for r in load(tmpl) if r.ok]
        if pks:
            base = pks[len(pks) // 2]
    cid = base.cid if base else 0xC6844BBF
    horizon = tick + ((base.horizon - base.ptick) if base else 51)
    seg1 = base.seg1 if base else bytes.fromhex("9b4502009f11000086c10000")
    if base and not keys:
        keys = list(base.pairs)
    body = b"".join(p16(k) + p16(v) for k, v in keys)
    payload = (MAGIC + p32(cid) + p32(tick) + p32(horizon)
               + p16(len(seg1)) + p16(len(body)) + seg1 + body)
    header = (bytes([3, 0, 0, 0]) + p32(tick) + p16(0x0000) + p16(0x0001)
              + p16(len(payload)) + p16(0xFFFF))
    pkt = header + payload
    print(f"# synthetic packet: tick={tick} pairs={len(keys)} size={len(pkt)}")
    print(pkt.hex())
    return pkt


# ---------------------------------------------------------------- patch

def cmd_patch(path, out, sets, only_tick, retime):
    recs = load(path)
    n_changed = 0
    with open(out, "w", encoding="utf-8", newline="\n") as f:
        for r in recs:
            raw = bytearray(r.raw)
            ms = r.ms + (retime or 0)
            if only_tick is not None and r.tick != only_tick:
                f.write(f"{r.tick} {ms} {raw.hex()}\n")
                continue
            if not r.ok:
                f.write(f"{r.tick} {ms} {raw.hex()}\n")
                continue
            pairs = [(k, sets.get(k, v)) for k, v in r.pairs]
            seg1 = r.seg1
            body = b"".join(p16(k) + p16(v) for k, v in pairs)
            payload = (MAGIC + p32(r.cid) + p32(r.tick) + p32(r.horizon)
                       + p16(len(seg1)) + p16(len(body)) + seg1 + body)
            header = (bytes([raw[0], raw[1], raw[2], raw[3]]) + p32(r.tick)
                      + raw[8:12] + p16(len(payload)) + raw[14:16])
            new = bytearray(header + payload)
            # only count it as changed if a byte actually moved
            if bytes(new) != bytes(raw):
                n_changed += 1
            f.write(f"{r.tick} {ms} {bytes(new).hex()}\n")
    print(f"patched {out}: {len(recs)} records, {n_changed} rewritten, "
          f"keys {', '.join(f'0x{k:04x}={v}' for k, v in sets.items()) or '(none)'}")


def cmd_verify(path):
    recs = load(path)
    bad = [r for r in recs if not r.ok]
    print(f"{path}: {len(recs)} records, {len(recs)-len(bad)} structurally OK, {len(bad)} bad")
    for r in bad[:10]:
        print(f"    line {r.line} tick {r.tick}: {', '.join(r.why)}")
    if not bad:
        print("    every packet satisfies: tick==u32@4, len==size-16, magic, seg lengths")


def main():
    if len(sys.argv) < 2:
        print(__doc__)
        return
    cmd, rest = sys.argv[1], sys.argv[2:]
    if cmd == "analyze":
        cmd_analyze(rest[0] if rest else r"C:\Users\User\Desktop\EXPERIMENTS\CWO\run-emu\tape.hex")
    elif cmd == "gen":
        cmd_gen(rest)
    elif cmd == "patch":
        tape, out = rest[0], rest[1]
        sets, only_tick, retime = {}, None, None
        for a in rest[2:]:
            if a.startswith("--set="):
                for kv in a.split("=", 1)[1].split(","):
                    k, v = kv.split("=", 1)
                    sets[int(k, 0)] = int(v, 0)
            elif a.startswith("--tick="):
                only_tick = int(a.split("=", 1)[1])
            elif a.startswith("--retime="):
                retime = int(a.split("=", 1)[1])
        cmd_patch(tape, out, sets, only_tick, retime)
    elif cmd == "verify":
        cmd_verify(rest[0] if rest else r"C:\Users\User\Desktop\EXPERIMENTS\CWO\run-emu\tape.hex")
    else:
        print(__doc__)


if __name__ == "__main__":
    main()
