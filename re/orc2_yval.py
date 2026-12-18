# re\orc2_yval.py -- compute the numeric female-path eye Y at runtime symbolically.
# Chain (all byte-proven, see findings file):
#   [rsp+0x12c] @0x1803edb05  = r10d = (bit0+11)>>1   (writer 0x1803ec38c)
#   [rsp+0x88]  @0x1803edb0e  = 10 - [rsp+0x12c]      (seed-free)
#   [rsp+0x2d8] = edx = esi+11, esi = hash(param_2+1)&1  (bit1)  writer 0x1803ec31e
#   r15d        @0x1803edce7  = [rsp+0x88] + [rsp+0x2d8]
#   [rsp+0x98]  @0x1803eddc4  = r15d
#   esi         @0x1803ef61f  = [rsp+0x98] - 1  (plaid block, last-writer of [rsp+0x58])
#   [rsp+0x58]  @0x1803ef768  = rsi
# shell + python only (project rule: no rea.* on the DLL). ASCII stdout only.

HASH_K = 0x27D4EB2D


def mix(x):
    # the game's 32-bit hash fold used everywhere here
    x ^= 0x3D
    x = (x + (x << 3)) & 0xFFFFFFFF
    x ^= x >> 4
    x = (x * HASH_K) & 0xFFFFFFFF
    x ^= x >> 15
    x &= 1
    return x


import sys
if len(sys.argv) > 1:
    bodies = [int(sys.argv[1])]
else:
    bodies = list(range(16))
for body in bodies:
    bit0 = mix(body + 1)
    bit1 = mix(body + 2)
    r10 = (bit0 + 11) >> 1
    local_12c = r10                # what [rsp+0x12c] holds at 0x1803edb05
    local_88 = 10 - local_12c
    local_2d8 = bit1 + 11
    r15 = local_88 + local_2d8
    local_98 = r15
    esi = local_98 - 1
    print("body=%2d bit0=%d bit1=%d local_12c=%d local_88=%d local_2d8=%d local_98=%d  eyeY=%d"
          % (body, bit0, bit1, local_12c, local_88, local_2d8, local_98, esi))