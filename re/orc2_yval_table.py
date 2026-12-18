# re\orc2_yval_table.py -- Y = 10 - ((bit+11)>>1) + bit + 11 - 1  over bit = hash(body+1)&1
def mix(x):
    x ^= 0x3D
    x = (x + (x << 3)) & 0xFFFFFFFF
    x ^= x >> 4
    x = (x * 0x27D4EB2D) & 0xFFFFFFFF
    x ^= x >> 15
    return x & 1


print("body  bit  local_12c  local_88  [rsp+0x2d8]  [rsp+0x98]  Y")
for body in range(0, 12):
    b = mix(body + 1)
    l12 = (b + 11) >> 1
    l88 = 10 - l12
    l2d8 = b + 11
    print("%5d  %d   %2d         %2d        %2d           %2d          %2d" % (body, b, l12, l88, l2d8, l88 + l2d8, l88 + l2d8 - 1))