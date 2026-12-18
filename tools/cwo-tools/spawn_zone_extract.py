#!/usr/bin/env python3
"""spawn_zone_extract.py - extract creature identity records from s2c world packets.

Walks the record streams of tape packets + capture s2c packets, finds records whose
values contain the known zone ids (2068505/2068506 x 2262141 etc.), and prints the
surrounding record group so the per-creature wire layout (identity/instance/seed/
position/life) becomes readable.
"""
import json, struct, sys

TAPE = r"C:\Users\User\Desktop\EXPERIMENTS\CWO\run-emu\tape.hex"
CAPS = [
    r"C:\Users\User\Desktop\EXPERIMENTS\CWO\run-mitm\cap-join-1235.jsonl",
    r"C:\Users\User\Desktop\EXPERIMENTS\CWO\run-mitm\cap-1235.jsonl",
]
ZONE_IDS = {2068504, 2068505, 2068506, 3061772, 3061775, 3061776}

def walk(d, start=36):
    """yield (tag, cnt, at) consuming (u16 tag, u16 cnt, cnt*u32) records."""
    i = start
    while i + 4 <= len(d):
        tag = struct.unpack_from("<H", d, i)[0]
        cnt = struct.unpack_from("<H", d, i + 2)[0]
        need = 4 + cnt * 4
        if cnt == 0 or cnt > 64 or i + need > len(d):
            return
        yield tag, cnt, i + 4
        i += need

def recs(d):
    out = []
    for tag, cnt, at in walk(d):
        vals = [struct.unpack_from("<I", d, at + 4 * k)[0] for k in range(cnt)]
        out.append((tag, cnt, at, vals))
    return out

def show_group(tagname, tick, d, hit_at, label):
    r = recs(d)
    # find record containing the hit offset, print it +- 4 records
    idx = None
    for j, (tag, cnt, at, vals) in enumerate(r):
        if at <= hit_at < at + cnt * 4:
            idx = j
            break
    if idx is None:
        print(f"[{label}] tick={tick} hit@{hit_at} not inside a clean record walk")
        return
    print(f"[{label}] tick={tick} len={len(d)} rec#{idx} of {len(r)}")
    for j in range(max(0, idx - 4), min(len(r), idx + 5)):
        tag, cnt, at, vals = r[j]
        vs = " ".join(f"{v:,}" + (f"/0x{v:06X}" if v < 0x1000000 and v > 999 else "")
                      for v in vals[:6])
        mark = " <<<< identity" if ZONE_IDS & set(vals) else ""
        print(f"    rec[{j:3d}] +{at:4d} tag=0x{tag:04X} cnt={cnt} vals={vs}{mark}")

def tape_pass():
    for line in open(TAPE, "r", encoding="utf-8", errors="replace"):
        parts = line.split()
        if len(parts) < 3: continue
        tick = int(parts[0])
        raw = bytes.fromhex(parts[2])
        for z in ZONE_IDS:
            pat = struct.pack("<I", z)
            i = raw.find(pat)
            if i >= 0:
                show_group(None, tick, raw, i, f"tape t{tick}")
                break

def cap_pass():
    for path in CAPS:
        cap = path.split("\\")[-1]
        shown = 0
        for line in open(path, "r", encoding="utf-8", errors="replace"):
            line = line.strip()
            if not line: continue
            try: e = json.loads(line)
            except Exception: continue
            if e.get("dir") != "s2c": continue
            hexs = e.get("full_hex")
            if not hexs: continue
            raw = bytes.fromhex(hexs)
            for z in ZONE_IDS:
                i = raw.find(struct.pack("<I", z))
                if i >= 0:
                    tick = (e.get("dec") or {}).get("tick")
                    show_group(None, tick, raw, i, f"{cap}")
                    shown += 1
                    break
            if shown >= 4:
                break

if __name__ == "__main__":
    print("======== TAPE ========")
    tape_pass()
    print("\n======== CAPTURES (s2c) ========")
    cap_pass()
