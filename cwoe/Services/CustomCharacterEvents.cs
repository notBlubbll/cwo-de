using System.Text;
using Cwo.Local;

namespace WollayClient;

// Per launch. Only the game's WSP events pipe asks for announcements. The
// server is queried asynchronously so a stopped emulator cannot stall WSP.
internal sealed class CustomCharacterEvents(string server)
{
    private static readonly HttpClient HostedHttp = new() { Timeout = TimeSpan.FromSeconds(6) };
    private readonly object gate = new();
    private byte[]? session;
    private Task<CharacterNameResult>? pending;
    private long nextPoll;
    private Guid? delivered;
    private readonly long revision = DateTimeOffset.UtcNow.ToUnixTimeMilliseconds();

    internal void EnteredWorld() { }

    internal void Join(byte[] challenge)
    {
        lock (gate)
        {
            if (session != null && session.AsSpan().SequenceEqual(challenge)) return;
            session = challenge.ToArray();
            pending = null;
            delivered = null;
            nextPoll = 0;
        }
    }

    // The character pipe only exists beside the server. Locally that is this
    // machine; on a hosted session it is on the box, so the same request goes
    // there and the box opens its own pipe.
    private static async Task<CharacterNameResult> PostHostedAsync(byte[] proof, CharacterControlRequest command, CancellationToken cancel)
    {
        try
        {
            using var reply = await HostedHttp.PostAsJsonAsync("https://wollay.win/api/emu/character",
                new { op = command.Operation.ToString(), name = command.Name, page = command.Page, cls = command.Class, session = Convert.ToHexString(proof) }, cancel);
            return await reply.Content.ReadFromJsonAsync<CharacterNameResult>(cancel)
                ?? CharacterNameResult.Failed("the hosted server returned no result");
        }
        catch (Exception ex) when (ex is HttpRequestException or TaskCanceledException or System.Text.Json.JsonException)
        {
            return CharacterNameResult.Failed("hosted character server unavailable");
        }
    }

    private async Task<CharacterNameResult> SendAsync(CharacterControlRequest command, CancellationToken cancel)
    {
        byte[] proof;
        bool hosted;
        lock (gate)
        {
            if (session == null) return CharacterNameResult.Failed("select a CUSTOM character first");
            proof = session.ToArray();
            hosted = server is not ("127.0.0.3" or "127.0.0.3:1235");
        }
        if (!hosted) return await CharacterControlPipe.SendRequestAsync(CwoPaths.RunEmu, proof, command, cancel);
        return await PostHostedAsync(proof, command, cancel);
    }

    internal Task<CharacterNameResult> RenameAsync(string name, CancellationToken cancel) =>
        SendAsync(new(CharacterCommand.Rename, name), cancel);

    internal Task<CharacterNameResult> CommandAsync(CharacterControlRequest command, CancellationToken cancel) =>
        command.IsCommand ? SendAsync(command, cancel)
            : Task.FromResult(CharacterNameResult.Failed("command needs a joined CUSTOM game"));

    internal byte[] Poll(Action<string> log, GameService.SocialSnapshot? social = null)
    {
        lock (gate)
        {
            bool localServer = server is "127.0.0.3" or "127.0.0.3:1235";
            CharacterNameResult? entry = null;
            if (pending is { IsCompleted: true })
            {
                if (pending.IsCompletedSuccessfully && pending.Result is { Ok: true, Entry: Guid id } notice && delivered != id)
                {
                    delivered = id;
                    entry = notice;
                    log($"native announcement: character selected '{entry.Name}' on {server}");
                }
                pending = null;
            }
            // Both local and hosted servers mint a fresh Entry Guid at the
            // exact moment Play enters the world. Polling Status delivers the
            // native "CWOE: Welcome!" notice right after choosing a character.
            if (session != null && pending == null && Environment.TickCount64 >= nextPoll)
            {
                nextPoll = Environment.TickCount64 + (localServer ? 250 : 1000);
                pending = localServer
                    ? CharacterControlPipe.SendAsync(CwoPaths.RunEmu, session, null, CancellationToken.None)
                    : PostHostedAsync(session.ToArray(), new(CharacterCommand.Status), CancellationToken.None);
            }
            return Encode(revision, social?.Revision ?? WspSession.SocialRevision, server, entry, social?.Incoming.Length ?? 0);
        }
    }

    internal static byte[] SocialStatus(int revision, int incoming)
    {
        var status = new byte[14];
        status[0] = 1;
        System.Buffers.Binary.BinaryPrimitives.WriteUInt64LittleEndian(status.AsSpan(1), (ulong)revision);
        System.Buffers.Binary.BinaryPrimitives.WriteUInt32LittleEndian(status.AsSpan(9), (uint)incoming);
        return status;
    }

    // Stock 0.2.5 FUN_180207280: length-prefixed type-7 social status, an
    // announcement revision and count, then four u16-sized ASCII fields and
    // two Unix-ms times per notice. FUN_1801d35b0 filters by host:port/expiry.
    internal static byte[] Encode(long revision, int socialRevision, string server, CharacterNameResult? entry, int incoming = 0)
    {
        using var body = new MemoryStream();
        using var w = new BinaryWriter(body, Encoding.ASCII, leaveOpen: true);
        var status = SocialStatus(socialRevision, incoming);
        w.Write((ushort)status.Length);
        w.Write(status);
        w.Write(revision);

        int count = entry?.Entry is Guid ? 1 : 0;
        w.Write((byte)count);

        if (entry?.Entry is Guid id)
        {
            long now = DateTimeOffset.UtcNow.ToUnixTimeMilliseconds();
            var bytes = Encoding.ASCII.GetBytes(id.ToString("D")); w.Write((ushort)bytes.Length); w.Write(bytes);
            bytes = Encoding.ASCII.GetBytes("CWOE"); w.Write((ushort)bytes.Length); w.Write(bytes);
            bytes = Encoding.ASCII.GetBytes("Welcome!"); w.Write((ushort)bytes.Length); w.Write(bytes);
            bytes = Encoding.ASCII.GetBytes(server); w.Write((ushort)bytes.Length); w.Write(bytes);
            w.Write(now - 1000); w.Write(now + 60_000);
        }

        return body.ToArray();
    }
}
