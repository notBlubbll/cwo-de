using System.Runtime.InteropServices;

namespace WollayClient;

/// <summary>
/// The launcher's game sign-in channel, implemented so our client can launch a game that signs in
/// WITHOUT the launcher.
///
/// Why this exists (all observed — see .opencode-findings\wsp1-pipe-auth-2026-10-13.md):
///   * "--auth-pipe" on the command line is a DECOY: the game never reads it. The real rendezvous is
///     the environment variables WOLLAY_JOIN_PIPE / WOLLAY_PLATFORM_PIPE / WOLLAY_EVENTS_PIPE, whose
///     values are pipe names the launcher creates and serves ("\\.\pipe\wollay-platform-&lt;64hex&gt;").
///     Without a served pipe the game prints "GAME SIGN-IN FAILED. CHECK THE LAUNCHER.".
///   * The wire format is a 16-byte header plus payload:
///         "WSP1" | u16 type | u16 reserved(=0) | u32 id (non-zero) | u32 len (&lt;=0x800) | payload
///     read out of the launcher's own parser (wollay-launcher.exe, file offset 0x366d1e):
///         cmp dword [rsi+0x1b8], 0x31505357   ; magic
///         cmp word  [rsi+0x1be], 0            ; reserved must be 0
///         cmp dword [rsi+0x1c0], 0 / je       ; id must be non-zero
///         cmp dword [rsi+0x1c4], 0x800 / ja   ; len &lt;= 0x800
///   * The game polls: type=1 with an incrementing id, roughly every 5 s, until the session is live;
///     the id must be echoed back or the client CloseHandle()s the pipe (observed err=109).
///   * type=2 is the gated ticket request (accepted only once the launcher's session flags are set).
/// </summary>
public static class WspPipe
{
    public const uint Magic0 = 0x31505357;   // "WSP1" little-endian
    public const int HeaderSize = 16;
    public const int MaxPayload = 0x800;

    private const uint PIPE_ACCESS_DUPLEX = 0x00000003;
    private const uint PIPE_TYPE_BYTE = 0x00000000;
    private const uint PIPE_READMODE_BYTE = 0x00000000;
    private const uint PIPE_WAIT = 0x00000000;

    [DllImport("kernel32.dll", CharSet = CharSet.Unicode, SetLastError = true)]
    private static extern IntPtr CreateNamedPipeW(string name, uint openMode, uint pipeMode,
        uint maxInstances, uint outBuf, uint inBuf, uint timeout, IntPtr sa);

    [DllImport("kernel32.dll", SetLastError = true)]
    private static extern bool ConnectNamedPipe(IntPtr h, IntPtr overlapped);

    [DllImport("kernel32.dll", SetLastError = true)]
    private static extern bool DisconnectNamedPipe(IntPtr h);

    [DllImport("kernel32.dll", SetLastError = true)]
    private static extern bool ReadFile(IntPtr h, byte[] buf, uint toRead, out uint read, IntPtr overlapped);

    [DllImport("kernel32.dll", SetLastError = true)]
    private static extern bool WriteFile(IntPtr h, byte[] buf, uint toWrite, out uint written, IntPtr overlapped);

    [DllImport("kernel32.dll", SetLastError = true)]
    private static extern bool GetNamedPipeClientProcessId(IntPtr pipe, out uint clientPid);

    [DllImport("kernel32.dll", SetLastError = true)]
    private static extern bool CloseHandle(IntPtr h);

    public sealed record Request(ushort Type, ushort Reserved, uint Id, byte[] Payload);
    public sealed record Response(byte[] Body, ushort Status = 0, bool Raw = true)
    {
        public static Response Error(ushort status, uint detail)
        {
            var body = new byte[4];
            System.Buffers.Binary.BinaryPrimitives.WriteUInt32LittleEndian(body, detail);
            return new(body, status);
        }
    }

    /// <summary>Server state, for logging/verification from the UI.</summary>
    public static int Connections, Requests, Replies, TicketsServed;

    /// <summary>Invoked every time a game (re)connects to any of the served pipes. WspSession
    /// resets its reply phase here, so a NEW game session starts with the identity payload
    /// instead of inheriting the previous session's phase.</summary>
    public static Action<string>? ClientConnected;

    /// <summary>
    /// Start serving <paramref name="pipeName"/> on a background thread.
    /// <paramref name="reply"/> receives (type, id, payload) and returns the payload to send back
    /// (null/empty = acknowledge with an empty body). It must return the TICKET for type 2.
    /// </summary>
    public static void Start(string pipeName, Func<ushort, uint, byte[], string, byte[]> reply, Action<string> log, string role = "")
        => StartWithStatus(pipeName, (type, id, bytes, channel) => new Response(reply(type, id, bytes, channel), Raw: false), log, role);

    public static void StartWithStatus(string pipeName, Func<ushort, uint, byte[], string, Response> reply, Action<string> log, string role)
    {
        Action<string> tagged = string.IsNullOrEmpty(role) ? log : (s => log($"[{role}] {s}"));
        var t = new Thread(() => Serve(pipeName, reply, tagged, role)) { IsBackground = true, Name = "wsp-pipe" };
        t.Start();
    }

    private static void Serve(string pipeName, Func<ushort, uint, byte[], string, Response> reply, Action<string> log, string role)
    {
        var h = CreateNamedPipeW(pipeName,
            PIPE_ACCESS_DUPLEX, PIPE_TYPE_BYTE | PIPE_READMODE_BYTE | PIPE_WAIT,
            8, 65536, 65536, 0, IntPtr.Zero);
        if (h == IntPtr.Zero || h == new IntPtr(-1))
        {
            log($"wsp: CreateNamedPipe failed for {pipeName} (err {Marshal.GetLastWin32Error()})");
            return;
        }
        log($"wsp: serving {pipeName}");

        var buf = new byte[65536];
        while (true)
        {
            if (!ConnectNamedPipe(h, IntPtr.Zero) && Marshal.GetLastWin32Error() != 535 /*ERROR_PIPE_CONNECTED*/)
            {
                log($"wsp: ConnectNamedPipe failed (err {Marshal.GetLastWin32Error()}) — retrying");
                Thread.Sleep(500);
                continue;
            }
            Connections++;
            // Spec 6: bridge verifies pipe client is the game it started (same PID).
            // Nothing else checks caller — but we enforce PID match to mirror official.
            if (GetNamedPipeClientProcessId(h, out var cliPid))
            {
                var expected = 0u;
                try { expected = WspSession.GamePidProvider(); } catch { }
                if (expected != 0 && cliPid != expected)
                {
                    log($"wsp: client PID {cliPid} != game PID {expected} on [{role}] — rejecting");
                    DisconnectNamedPipe(h);
                    Thread.Sleep(200);
                    continue;
                }
            }
            log($"wsp: client connected (#{Connections}) pid ok");
            try { ClientConnected?.Invoke(role); } catch { }

            var pending = new List<byte>();
            while (true)
            {
                if (!ReadFile(h, buf, (uint)buf.Length, out var n, IntPtr.Zero) || n == 0)
                {
                    log($"wsp: read end (err {Marshal.GetLastWin32Error()})");
                    break;
                }
                pending.AddRange(buf.AsSpan(0, (int)n).ToArray());

                while (pending.Count >= HeaderSize)
                {
                    if (pending[0] != 'W' || pending[1] != 'S' || pending[2] != 'P' || pending[3] != '1')
                    {
                        log($"wsp: non-WSP1 {pending.Count}B {BitConverter.ToString(pending.ToArray(), 0, Math.Min(48, pending.Count))} — dropping");
                        pending.Clear();
                        break;
                    }
                    var type = BitConverter.ToUInt16(pending.ToArray(), 4);
                    var resv = BitConverter.ToUInt16(pending.ToArray(), 6);
                    var id = BitConverter.ToUInt32(pending.ToArray(), 8);
                    var len = BitConverter.ToUInt32(pending.ToArray(), 12);
                    if (len > MaxPayload)
                    {
                        log($"wsp: len {len} > 0x{MaxPayload:X} — dropping connection");
                        pending.Clear();
                        break;
                    }
                    if (pending.Count < HeaderSize + (int)len) break;

                    var payload = pending.GetRange(HeaderSize, (int)len).ToArray();
                    pending.RemoveRange(0, HeaderSize + (int)len);
                    Requests++;
                    log($"wsp: recv type={type} id={id} len={len} resv={resv} " +
                        (payload.Length > 0 ? $"body={BitConverter.ToString(payload, 0, Math.Min(48, payload.Length))}" : ""));

                    Response response;
                    try { response = reply(type, id, payload, role); }
                    catch (Exception ex) { log("wsp: reply handler failed: " + ex.GetType().Name); response = Response.Error(7, 15); }
                    var body = response.Body ?? Array.Empty<byte>();

                    var hdr = new byte[HeaderSize];
                    BitConverter.GetBytes(Magic0).CopyTo(hdr, 0);
                    BitConverter.GetBytes(type).CopyTo(hdr, 4);
                    // This field is zero in requests; in replies it is the operation status.
                    BitConverter.GetBytes(response.Status).CopyTo(hdr, 6);
                    BitConverter.GetBytes(id).CopyTo(hdr, 8);          // id MUST be echoed
                    // Official framing: an enveloped body goes on the wire whole, but the header
                    // carries the INNER length (observed live: 64B identity wire with len=36,
                    // 342B ticket wire with len=314). Full-length headers make the game stop
                    // polling after 2 tries; inner-length keeps it going.
                    var wireLen = (uint)body.Length;
                    if (!response.Raw && WspSession.IsEnveloped(body, out var innerLen)) wireLen = innerLen;
                    BitConverter.GetBytes(wireLen).CopyTo(hdr, 12);
                    if (!WriteFile(h, hdr, (uint)hdr.Length, out _, IntPtr.Zero))
                        log($"wsp: write hdr failed (err {Marshal.GetLastWin32Error()})");
                    if (body.Length > 0 && !WriteFile(h, body, (uint)body.Length, out _, IntPtr.Zero))
                        log($"wsp: write body failed (err {Marshal.GetLastWin32Error()})");
                    Replies++;
                    if (type == 2) TicketsServed++;
                    log($"wsp: -> type={type} id={id} body={body.Length}B status={response.Status}");
                }
            }
            DisconnectNamedPipe(h);
                log($"pipe: client disconnected [{pipeName}] (waiting for reconnect)");
        }
    }
}
