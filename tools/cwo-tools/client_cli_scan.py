#!/usr/bin/env python3
"""
client_cli_scan.py - recover the game's own CLI (and its singleplayer/server surface).

The DLL contains a usage block ("  --server <host[:port]>  IPv4, DNS, or computer name
(default: localhost:1235)") and server-side strings, so the build can host. This extracts:

  * every flag-like string ("--...") with its file offset
  * the strings surrounding the usage block, in file order (= the help text)
  * singleplayer / save / host related strings in BOTH ASCII and UTF-16
  * whether a singleplayer save directory exists on disk

Usage: python client_cli_scan.py [dll] [--context N]
"""
import re
import sys
import os

DLL = (r"C:\Users\User\AppData\Local\com.wollay.launcher\games\cube-world-omega\beta"
       r"\releases\b6126c60781805887d4982e161a5b569ad7059e81287d4b48482162b1ca30b10"
       r"\cubeworld-avx2.dll")


def ascii_strings(data, minlen=4):
    return [(m.start(), m.group().decode("latin1"))
            for m in re.finditer(rb"[\x20-\x7e]{%d,}" % minlen, data)]


def utf16_strings(data, minlen=4):
    out = []
    pat = re.compile(("(?:[\x20-\x7e]\x00){%d,}" % minlen).encode())
    for m in pat.finditer(data):
        out.append((m.start(), m.group().decode("utf-16-le", errors="replace")))
    return out


def main():
    dll = sys.argv[1] if len(sys.argv) > 1 and not sys.argv[1].startswith("--") else DLL
    ctx = 14
    for a in sys.argv[1:]:
        if a.startswith("--context="):
            ctx = int(a.split("=", 1)[1])
    data = open(dll, "rb").read()
    print(f"dll: {dll}  ({len(data)/1048576:.1f} MB)")
    astr = ascii_strings(data)
    ustr = utf16_strings(data)
    print(f"ascii strings: {len(astr)}   utf-16 strings: {len(ustr)}")

    # ---- flag-like strings
    print()
    print("=== flag-like strings (the CLI) ===")
    flags = sorted({s for _o, s in astr if re.match(r"^--[A-Za-z][A-Za-z0-9_-]*", s) and len(s) < 100})
    for f in flags:
        print(f"  {f}")

    # ---- usage block context
    print()
    print("=== usage / help block (strings around the --server line) ===")
    anchor = next((o for o, s in astr if "--server" in s and "host" in s), None)
    if anchor is None:
        anchor = next((o for o, s in astr if "--server" in s), None)
    if anchor is not None:
        near = [t for t in astr if abs(t[0] - anchor) < 4096]
        near.sort()
        for o, s in near[:ctx * 2]:
            mark = "  <<<" if o == anchor else ""
            print(f"  0x{o:08x}  {s[:110]}{mark}")

    # ---- singleplayer / host / save surface (both encodings)
    print()
    print("=== singleplayer / save / host surface ===")
    keys = ["singleplayer", "single-player", "single player", "saves/", "save", "host",
            "listen", "dedicated", "world", "character", "profile", "integrated"]
    seen = set()
    for _o, s in astr:
        sl = s.lower()
        if len(s) > 120:
            continue
        for k in keys:
            if k in sl and s not in seen:
                seen.add(s)
                print(f"  A: {s}")
                break
    for _o, s in ustr:
        sl = s.lower()
        if len(s) > 120:
            continue
        for k in ("singleplayer", "single-player"):
            if k in sl and s not in seen:
                seen.add(s)
                print(f"  U: {s}")
                break

    # ---- is there a save on disk?
    print()
    print("=== singleplayer save on disk? ===")
    rel = os.path.dirname(dll)
    for base in (rel, os.path.join(rel, "saves"), os.path.join(rel, ".."),
                 os.path.join(os.environ.get("LOCALAPPDATA", ""), "com.wollay.launcher")):
        p = os.path.join(base, "saves", "singleplayer-v1")
        if os.path.isdir(p):
            kids = os.listdir(p)
            print(f"  FOUND {p}  ({len(kids)} entries)")
            for k in kids[:12]:
                full = os.path.join(p, k)
                sz = os.path.getsize(full) if os.path.isfile(full) else 0
                print(f"      {k}  ({sz} B)")
        elif os.path.isdir(os.path.dirname(p)):
            print(f"  no {os.path.basename(p)} under {base} (dir exists: {os.path.dirname(p)})")
    print(f"  (checked under {rel})")


if __name__ == "__main__":
    main()
