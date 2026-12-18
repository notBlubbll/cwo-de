"""End-to-end RDP -> real app input test.

Sends the input PDU shape the server's slow-path parser actually accepts
(pduType/pduType2, 12 bytes of header, numberEvents(2), then 12-byte events),
after a full suite handshake so the server is streaming and polling.
"""
import struct
import sys, time
sys.path.insert(0, r'C:\Users\User\Desktop\EXPERIMENTS\RDP-EMU')
import _rdp_testcases as t

PTR_MOVE = 0x0800
PTR_BUTTON1 = 0x1000
PTR_DOWN = 0x8000


def input_pdu(events):
    """events: list of (messageType, flags, x, y)"""
    p = struct.pack('<HH', 0x0017, 0x001C) + bytes(12)
    p += struct.pack('<H', len(events))
    for mt, fl, x, y in events:
        p += bytes(4) + struct.pack('<H', mt) + struct.pack('<HHH', fl, x, y)
    return p


def main():
    x = int(sys.argv[1]) if len(sys.argv) > 1 else 300
    y = int(sys.argv[2]) if len(sys.argv) > 2 else 400

    c = t.Conn()
    t.tc_handshake(c)
    t.tc_erect_domain(c)
    t.tc_joins(c)
    t.tc_clientinfo(c)
    t.tc_licensing(c)
    t.tc_demand_active(c)
    t.tc_confirm_active(c)
    print('session up; sending clicks at (%d,%d)' % (x, y))

    for i in range(3):
        px, py = x + i * 25, y + i * 25
        c.send(t.send_data_request(1003, input_pdu([(0x8001, PTR_MOVE, px, py)])))
        time.sleep(0.25)
        c.send(t.send_data_request(1003, input_pdu([(0x8001, PTR_DOWN | PTR_BUTTON1, px, py)])))
        time.sleep(0.15)
        c.send(t.send_data_request(1003, input_pdu([(0x8001, PTR_BUTTON1, px, py)])))
        time.sleep(0.5)

    time.sleep(1.5)
    c.close()
    print('clicks sent')


if __name__ == '__main__':
    main()
