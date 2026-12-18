#!/usr/bin/env python3
"""emu_live.py - minimal LIVE synthetic server (CUSTOM mode, NOT a replay).
Listens 127.0.0.3:1235: f001->f002 (fresh challenge), f003->f004,
then a real 30Hz tick loop emitting empty 03 keepalives with advancing ticks.
World content (spawn/entities) comes next; transport first.
"""
import asyncio, os, random, struct, time

HOST, PORT = '127.0.0.3', 1235
# Portable log: <repo-root>/run-emu/game.log (repo root = parent of CWO/).
_here = os.path.dirname(os.path.abspath(__file__))
_root = os.path.dirname(os.path.dirname(_here)) if os.path.basename(os.path.dirname(_here)) == 'CWO' else os.path.dirname(_here)
LOG = open(os.path.join(_root, 'run-emu', 'game.log'), 'a', buffering=1)

def log(s):
    line = f'[{time.strftime("%H:%M:%S")}.000] live {s}'
    print(line, flush=True)
    LOG.write(line + '\n')

TAIL = bytes.fromhex('c1824c97ba8d7775575f01f6')
sessions = {}  # addr -> {tick, client_id}

def f002(req):
    out = bytearray(58)
    out[0] = 0xF0; out[1] = 0x02
    out[2:18] = req[2:18]
    ch = bytearray(24); ch[0] = 0x0A; ch[1] = 0xAD
    ch[2:] = random.randbytes(22)
    out[22:46] = ch
    out[46:58] = TAIL
    return bytes(out)

def keepalive(tick, cid):
    b = bytearray(36)
    b[0] = 0x03
    struct.pack_into('<I', b, 4, tick)
    b[16:20] = bytes.fromhex('a4b37105')
    b[20:24] = cid
    return bytes(b)

class Proto(asyncio.DatagramProtocol):
    def connection_made(self, t):
        self.t = t

    def datagram_received(self, d, addr):
        if len(d) >= 2 and d[0] == 0xF0:
            step = d[1]
            log(f'f0 {step:02x} ({len(d)}B) from {addr}')
            if step == 0x01 and len(d) >= 18:
                self.t.sendto(f002(d), addr)
                sessions[addr] = {'tick': 1, 'cid': d[16:20] if len(d) >= 20 else b'\0\0\0\0'}
                log(f'-> f002 + session {addr}')
            elif step == 0x03:
                out = bytearray(18); out[0] = 0xF0; out[1] = 0x04
                out[2:18] = d[2:18]
                self.t.sendto(bytes(out), addr)
                log(f'-> f004 join {addr}')
                asyncio.get_running_loop().create_task(self.loop(addr))
        elif d and d[0] == 0x03 and len(d) >= 20:
            sessions.setdefault(addr, {'tick': 0, 'cid': d[16:20]})
            sessions[addr]['cid'] = d[16:20]

    async def loop(self, addr):
        s = sessions.get(addr, {'tick': 1, 'cid': b'\0\0\0\0'})
        log(f'tick loop start {addr}')
        try:
            while True:
                s['tick'] += 1
                self.t.sendto(keepalive(s['tick'], s['cid']), addr)
                if s['tick'] % 300 == 0:
                    log(f'tick={s["tick"]} -> {addr}')
                await asyncio.sleep(1 / 30)
        except asyncio.CancelledError:
            pass

async def main():
    await asyncio.get_running_loop().create_datagram_endpoint(Proto, local_addr=(HOST, PORT))
    log(f'live synthetic server on {HOST}:{PORT}')
    await asyncio.Future()

asyncio.run(main())
