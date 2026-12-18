#!/usr/bin/env python3
"""0.2.5 game-stream decoder (canonical). Reads run-mitm/dtls-plain.jsonl.

Game message (03 frames, reassembled by 12-byte frame header tagA/tagB/fragIdx/fragCnt):
  body[0:4]   seq (u32)            body[4:8]  ack (u32)
  body[8:10]  unknown              body[10:12] unknown (flags)
  body[20:22] dataLen (u16)        body[22:24] reqLen (u16)
  body[24:24+dataLen]              record stream: u16 key, u16 kind, kind*4 bytes
  body[24+dataLen:...+reqLen]      request list: (u16 key, u16 kind) pairs = "resend these"

Usage: rxdecode.py [start_offset] [end_offset] [out.jsonl]
Writes one JSON object per message and prints integrity stats.
"""
import json, struct, sys, collections

SRC = r"C:\Users\User\Desktop\EXPERIMENTS\CWO\run-mitm\dtls-plain.jsonl"


def records(buf):
    out, o = [], 0
    while o + 4 <= len(buf):
        key, kind = struct.unpack_from("<HH", buf, o)
        o += 4
        n = kind * 4
        if kind == 0 or o + n > len(buf):
            return out, False
        out.append((key, kind, buf[o:o + n]))
        o += n
    return out, o == len(buf)


def decode_body(body):
    # body = [u32 len-4][u32 tagA][u32 tagB][u32 seq][u32 ack][u16 dataLen][u16 reqLen][data][req]
    if len(body) < 24:
        return None
    (ln,) = struct.unpack_from("<I", body, 0)
    seq, ack = struct.unpack_from("<II", body, 12)
    dl, rl = struct.unpack_from("<HH", body, 20)
    if 24 + dl + rl != len(body):   # first word is NOT a reliable length in all variants
        return {"seq": seq, "ack": ack, "ok": False, "why": "length mismatch"}
    data, dok = records(body[24:24 + dl])
    rb = body[24 + dl:24 + dl + rl]
    req = [struct.unpack_from("<HH", rb, i) for i in range(0, rl - 3, 4)]
    return {"seq": seq, "ack": ack, "ok": dok and rl % 4 == 0, "dl": dl, "rl": rl,
            "data": data, "req": req}


def main():
    start = int(sys.argv[1]) if len(sys.argv) > 1 else 4673041918
    end = int(sys.argv[2]) if len(sys.argv) > 2 else 4703931583
    out_path = sys.argv[3] if len(sys.argv) > 3 else None
    # Frame tag (bytes 4..8) is NOT a unique message id (it repeats), so fragments
    # are grouped in arrival order: fragIdx 0 starts a message; fragIdx i>0 appends.
    msgs = []          # list of (dir, t, cnt, {fr: payload})
    cur = {}           # dir -> open message
    stats = collections.Counter()
    f = open(SRC, "rb")
    f.seek(start)
    pos = start
    while pos < end:
        line = f.readline()
        if not line:
            break
        pos += len(line)
        try:
            j = json.loads(line)
        except Exception:
            stats["bad_json"] += 1
            continue
        b = bytes.fromhex(j["full_hex"])
        if len(b) < 12 or b[0] != 3:
            stats["control"] += 1
            continue
        _tag, fr, cnt = struct.unpack_from("<IHH", b, 4)
        d = j["dir"]
        if fr == 0 or d not in cur or fr not in range(len(cur[d][3]) + 1) or cnt != cur[d][2]:
            if d in cur:
                msgs.append(cur[d])
            cur[d] = (d, j["t"], cnt, {})
        cur[d][3][fr] = b[12:]
    msgs.extend(cur.values())
    order = msgs
    sink = open(out_path, "w", encoding="utf-8") if out_path else None
    for (dr, t, cnt, parts) in order:
        m = {"t": t, "parts": parts, "cnt": cnt, "dir": dr}
        if len(m["parts"]) != m["cnt"]:
            stats["incomplete"] += 1
            continue
        body = b"".join(m["parts"][i] for i in sorted(m["parts"]))
        d = decode_body(body)
        if d is None:
            stats["short"] += 1
            continue
        stats["ok" if d.get("ok") else "bad"] += 1
        if sink:
            rec = {"dir": dr, "t": t, "seq": d["seq"], "ack": d["ack"], "ok": d.get("ok")}
            if "data" in d:
                rec["data"] = [[key, kind, v.hex()] for key, kind, v in d["data"]]
                rec["req"] = d["req"]
            else:
                rec["why"] = d.get("why")
            sink.write(json.dumps(rec) + "\n")
    if sink:
        sink.close()
    print("messages:", len(order), dict(stats))


if __name__ == "__main__":
    main()
