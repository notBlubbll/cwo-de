import re

P = r"C:\Users\User\AppData\Local\Wollay Launcher\wollay-launcher.exe"
d = open(P, "rb").read()

# Candidate JSON keys / payload fields the WSP1 server could emit to the game.
KEYS = [b"signedIn", b"ticket", b"tickets", b"realms", b"expiresIn", b"expires",
        b"challenge", b"userId", b"realm", b"token", b"platform", b"announcements",
        b"channel", b"protocol", b"buildId", b"release", b"entrypoint", b"session",
        b"WSP1", b"joinPipe", b"elevated", b"access"]

for k in KEYS:
    hits = [m.start() for m in re.finditer(re.escape(k), d)]
    if not hits:
        print(f"{k.decode():16s} 0")
        continue
    print(f"--- {k.decode()} : {len(hits)} hit(s) ---")
    for o in hits[:5]:
        s = d[max(0, o - 70):o + 90]
        txt = "".join(chr(c) if 32 <= c < 127 else "." for c in s)
        print(f"   @0x{o:x} {txt}")
