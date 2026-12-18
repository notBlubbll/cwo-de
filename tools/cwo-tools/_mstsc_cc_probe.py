import socket, sys, binascii

# Exactly mstsc's X.224 Connection Request (captured, 19 bytes):
CR = binascii.unhexlify("030000130ee0000000000000010008000b000000")

s = socket.create_connection(("127.0.0.1", 13389), timeout=6)
s.settimeout(6)
s.sendall(CR)
try:
    data = s.recv(4096)
except Exception as e:
    print("RECV-ERROR:", type(e).__name__, e)
    data = b""
print("CC len =", len(data))
print("CC hex =", binascii.hexlify(data).decode().upper())
if data:
    print("TPKT ver   =", hex(data[0]), "len =", (data[2] << 8) | data[3], "(actual", len(data), ")")
    print("X224 LI    =", data[4], "(implies", data[4] + 1, "bytes after LI)")
    print("X224 type  =", hex(data[5]))
    print("DST-REF    =", binascii.hexlify(data[6:8]).decode())
    print("SRC-REF    =", binascii.hexlify(data[8:10]).decode())
    print("CLASS-OPT  =", hex(data[10]))
    rest = data[11:]
    print("variable   =", binascii.hexlify(rest).decode().upper() if rest else "(none)")
    if rest:
        print("  negType  =", hex(rest[0]), "flags =", hex(rest[1]),
              "length =", (rest[3] << 8) | rest[2],
              "selectedProtocol =", hex(int.from_bytes(rest[4:8], "little")) if len(rest) >= 8 else "?")
s.close()
