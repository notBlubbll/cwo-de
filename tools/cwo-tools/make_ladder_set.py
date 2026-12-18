"""make_ladder_set.py - build a Ladder018 template set from a recorded .hex tape.

The emulator's REPLAY leg does not serve a .hex tape directly: it drives the client
through loading with a SCRIPTED ladder whose packets are individual files:

    <dir>\p0001.bin .. pNNNN.bin      raw server->client (s2c) plaintext packets
    <dir>\manifest.json               [{"dt": <seconds>}, ...] for the FIRST 27 only

(Ladder018.LoadSet reads p*.bin ordered by name, requires >= 27 files, takes the
 first 27 as "scripted" with manifest dt spacing, and cycles the rest as "steady".)

So a tape can be turned into a ladder set, which is what this tool does - that is
how REPLAY can show YOUR recording instead of the canned session that shipped in
box-update-stage.

Usage:
    python make_ladder_set.py <tape.hex> <outdir> [--lead 03] [--start N] [--count N]

  --lead   only keep lines whose first hex byte matches (default: 03 = game data;
           the f0 handshake/control packets are replayed by the ladder itself)
  --start  skip the first N kept packets (default 0)
  --count  write at most N kept packets (default: all)

Output is written fresh: <outdir> is created, any old p*.bin/manifest.json removed.
"""
import json
import os
import sys


def main(argv):
    if len(argv) < 3:
        print(__doc__)
        return 2
    tape, outdir = argv[1], argv[2]
    lead = "03"
    start = 0
    count = None
    # Ladder018 restamps the LIVE session id into [20:24] only where the template
    # still carries this captured id (CapturedCliId in Ladder018.cs). A tape from a
    # different session carries its own id there, the restamp never matches, and the
    # client silently drops the world push -> "loading character". So normalize it.
    cliid = "8a2e0d42"
    i = 3
    while i < len(argv):
        if argv[i] == "--lead" and i + 1 < len(argv):
            lead = argv[i + 1].lower(); i += 2
        elif argv[i] == "--start" and i + 1 < len(argv):
            start = int(argv[i + 1]); i += 2
        elif argv[i] == "--count" and i + 1 < len(argv):
            count = int(argv[i + 1]); i += 2
        elif argv[i] == "--cliid" and i + 1 < len(argv):
            cliid = argv[i + 1].lower(); i += 2
        else:
            print("unknown arg: " + argv[i]); return 2

    if not os.path.isfile(tape):
        print("tape not found: " + tape); return 1

    rows = []
    kept = 0
    for line in open(tape, errors="ignore"):
        parts = line.split()
        if len(parts) < 3:
            continue
        hexs = parts[2].strip()
        if not hexs or len(hexs) < 8 or len(hexs) % 2:
            continue
        if not hexs.lower().startswith(lead):
            continue
        kept += 1
        if kept <= start:
            continue
        try:
            ms = int(parts[1])
        except ValueError:
            ms = 0
        rows.append((ms, hexs.lower()))
        if count is not None and len(rows) >= count:
            break

    if len(rows) < 27:
        print("ERROR: only %d packets kept - Ladder018 needs >= 27" % len(rows))
        return 1

    os.makedirs(outdir, exist_ok=True)
    for name in os.listdir(outdir):
        if name.startswith("p") and name.endswith(".bin"):
            os.remove(os.path.join(outdir, name))

    cli = bytes.fromhex(cliid)
    if len(cli) != 4:
        print("ERROR: --cliid must be 4 bytes of hex"); return 2
    replaced = 0

    width = 4 if len(rows) < 10000 else 5
    for idx, (ms, hexs) in enumerate(rows, 1):
        raw = bytearray(bytes.fromhex(hexs))
        # normalize the captured client id lane so Ladder018 can restamp it
        if len(raw) >= 24:
            if raw[20:24] != cli:
                raw[20:24] = cli
                replaced += 1
        with open(os.path.join(outdir, ("p%0" + str(width) + "d.bin") % idx), "wb") as f:
            f.write(bytes(raw))

    # manifest: dt (seconds) between the first 27 scripted packets, clamped sane
    manifest = []
    for idx in range(min(27, len(rows))):
        if idx == 0:
            dt = 0.0
        else:
            delta = rows[idx][0] - rows[idx - 1][0]
            if delta <= 0 or delta > 2000:
                delta = 33
            dt = round(delta / 1000.0, 4)
        manifest.append({"dt": dt})
    with open(os.path.join(outdir, "manifest.json"), "w") as f:
        json.dump(manifest, f, indent=1)

    print("wrote %d templates -> %s" % (len(rows), outdir))
    print("  scripted: 27 (first), steady: %d (cycle %d)"
          % (len(rows) - 27, (len(rows) - 27) - ((len(rows) - 27) % 2)))
    print("  client id [20:24] normalized in %d packets -> %s" % (replaced, cliid))
    print("  first packet: %s..." % rows[0][1][:32])
    return 0


if __name__ == "__main__":
    sys.exit(main(sys.argv))
