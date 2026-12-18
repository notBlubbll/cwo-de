using System.Buffers.Binary;
using System.Text;
using System.Text.Json;
using Cwo.Local;

namespace WollayClient;

/// <summary>Stock 0.2.5 social actions on a launch's local graph or read-only hosted snapshot.</summary>
internal static class PlatformSocialActions025
{
    private const string Owner = EmulatedSocial.DefaultUid;
    private const ulong MaxRevision = (1UL << 53) - 1;
    private static readonly string[] Actions = ["request", "accept", "decline", "cancel", "remove", "block", "unblock"];

    internal static WspPipe.Response? Reply(ushort kind, byte[] request, EmulatedSocial? graph, GameService.SocialSnapshot social)
    {
        if (kind is not (4 or 6 or 8 or 10)) return null;
        if (request is null || request.Length > 2048) return Invalid();
        try
        {
            return kind switch
            {
                4 => Lookup(request, graph, social),
                6 => Mutate(request, graph),
                8 => Settings(request, graph),
                _ => Presence(request, social)
            };
        }
        catch (Exception ex) when (ex is IOException or UnauthorizedAccessException or JsonException)
        {
            return Unavailable();
        }
    }

    private static WspPipe.Response Lookup(ReadOnlySpan<byte> body, EmulatedSocial? graph, GameService.SocialSnapshot social)
    {
        if (!ReadString(ref body, 64, out var input) || !body.IsEmpty) return Invalid();
        string handle = input.Trim();
        if (handle.StartsWith('@')) handle = handle[1..].Trim();
        if (!ValidHandle(handle)) return Invalid();

        if (graph != null)
        {
            // Kind 4 always carries a handle, even when its spelling is also somebody else's UID.
            var identity = graph.Resolve(Owner, "@" + handle);
            if (identity == null) return Invalid();
            return LookupRow(identity.Uid, identity.Name, identity.State, identity.Revision);
        }

        if (!HasSnapshot(social)) return Unavailable();
        var matches = Rows(social).Where(e => string.Equals(e?.Name, handle, StringComparison.OrdinalIgnoreCase))
            .DistinctBy(e => e.Uid, StringComparer.Ordinal).Take(2).ToArray();
        if (matches.Length != 1) return Invalid();
        var row = matches[0];
        return LookupRow(row.Uid, row.Name, row.State, row.Rev);
    }

    private static WspPipe.Response LookupRow(string uid, string name, string state, uint revision)
    {
        byte code = StateCode(state);
        if (!EmulatedSocial.ValidUid(uid) || !ValidHandle(name) || code == 255) return Unavailable();
        using var body = new MemoryStream();
        using var writer = new BinaryWriter(body);
        WriteString(writer, uid);
        WriteString(writer, name);
        writer.Write(code);
        writer.Write((ulong)revision);
        return new(body.ToArray());
    }

    private static WspPipe.Response Mutate(ReadOnlySpan<byte> body, EmulatedSocial? graph)
    {
        if (body.IsEmpty || body[0] >= Actions.Length) return Invalid();
        var action = Actions[body[0]];
        body = body[1..];
        if (!ReadString(ref body, 128, out var target) || !EmulatedSocial.ValidUid(target) || !ReadRevision(ref body, out var expected)
            || !ReadString(ref body, 36, out var key) || !body.IsEmpty || !Guid.TryParseExact(key, "D", out var id)
            || key != id.ToString("D")) return Invalid();
        if (graph == null) return Unavailable();
        if (expected > uint.MaxValue) return Stale(); // Valid wire revision, but cannot match a local row.

        var change = graph.Mutate(Owner, action, target, (uint)expected, targetName: null, ownerName: "test", requestId: id);
        if (!change.Ok)
        {
            // With no visible edge, the target's private block can also prevent a new request.
            if (change.Code == "INVALID_STATE" && action == "request" && expected == 0) return WspPipe.Response.Error(4, 0);
            return GraphError(change.Code);
        }

        // An absent edge compares against zero on the next request. The receipt carries the original
        // social revision even if another operation changed the graph before this retry arrived.
        var result = new byte[18];
        result[0] = StateCode(change.State);
        if (result[0] == 255) return Unavailable();
        BinaryPrimitives.WriteUInt64LittleEndian(result.AsSpan(1), change.RowRevision);
        BinaryPrimitives.WriteUInt64LittleEndian(result.AsSpan(9), change.Revision);
        result[17] = change.Repeated ? (byte)1 : (byte)0;
        return new(result);
    }

    private static WspPipe.Response Settings(ReadOnlySpan<byte> body, EmulatedSocial? graph)
    {
        bool allow;
        uint revision;
        if (body.IsEmpty)
        {
            if (graph == null) return Unavailable();
            var current = graph.GetSettings(Owner);
            allow = current.Allow;
            revision = current.Revision;
        }
        else
        {
            if (body.Length != 9 || body[0] > 1) return Invalid();
            allow = body[0] == 0;
            body = body[1..];
            if (!ReadRevision(ref body, out var expected)) return Invalid();
            if (graph == null) return Unavailable();
            if (expected > uint.MaxValue) return Stale();
            var change = graph.SetSettings(Owner, allow, (uint)expected);
            if (!change.Ok) return GraphError(change.Code);
            revision = change.Revision;
        }
        var result = new byte[9];
        result[0] = allow ? (byte)0 : (byte)1;
        BinaryPrimitives.WriteUInt64LittleEndian(result.AsSpan(1), revision);
        return new(result);
    }

    private static WspPipe.Response Presence(ReadOnlySpan<byte> body, GameService.SocialSnapshot social)
    {
        if (body.IsEmpty || body[0] > 16) return Invalid();
        var targets = new string[body[0]];
        body = body[1..];
        var requested = new HashSet<string>(StringComparer.Ordinal);
        for (int i = 0; i < targets.Length; i++)
        {
            if (!ReadString(ref body, 128, out var uid) || !EmulatedSocial.ValidUid(uid) || !requested.Add(uid)) return Invalid();
            targets[i] = uid;
        }
        if (!body.IsEmpty) return Invalid();
        if (targets.Length == 0) return new([0]);
        if (!HasSnapshot(social)) return Unavailable();

        var visible = new Dictionary<string, GameService.SocialEntry>(StringComparer.Ordinal);
        foreach (var row in Rows(social))
        {
            if (row is null) return Unavailable();
            if (requested.Contains(row.Uid) && !visible.TryAdd(row.Uid, row)) return Unavailable();
        }

        using var result = new MemoryStream();
        using var writer = new BinaryWriter(result);
        writer.Write((byte)targets.Length);
        foreach (var uid in targets)
        {
            var row = visible.GetValueOrDefault(uid);
            var realm = row?.Realm ?? "";
            if (realm.Length > 32 || realm.Any(c => c is < ' ' or > '~')) return Unavailable();
            var session = row?.Session;
            string locator = Guid.TryParseExact(session, "N", out var id) || Guid.TryParseExact(session, "D", out id)
                ? id.ToString("N") : "";
            WriteString(writer, uid); // One result for every requested UID, including offline/unknown ones.
            WriteString(writer, realm);
            WriteString(writer, locator);
        }
        return new(result.ToArray());
    }

    private static bool HasSnapshot(GameService.SocialSnapshot social) => social is
        { Revision: >= 0, Friends: not null, Incoming: not null, Outgoing: not null, Blocked: not null }
        && (social.At != DateTime.MinValue || social.Revision != 0 || Rows(social).Any());

    private static IEnumerable<GameService.SocialEntry> Rows(GameService.SocialSnapshot social) =>
        social.Friends.Concat(social.Incoming).Concat(social.Outgoing).Concat(social.Blocked);

    private static bool ValidHandle(string value) => value.Length is >= 3 and <= 16 && value.All(c => char.IsAsciiLetterOrDigit(c) || c == '_');

    private static byte StateCode(string? state) => state switch
    {
        "none" => 0, "incoming" => 1, "outgoing" => 2, "friends" => 3, "blocked" => 4, _ => byte.MaxValue
    };

    private static bool ReadString(ref ReadOnlySpan<byte> body, int max, out string value)
    {
        value = "";
        if (body.Length < 2) return false;
        int length = BinaryPrimitives.ReadUInt16LittleEndian(body);
        if (length > max || length > body.Length - 2) return false;
        var bytes = body.Slice(2, length);
        if (bytes.IndexOfAnyExceptInRange((byte)0x20, (byte)0x7e) >= 0) return false;
        value = Encoding.ASCII.GetString(bytes);
        body = body[(2 + length)..];
        return true;
    }

    private static bool ReadRevision(ref ReadOnlySpan<byte> body, out ulong revision)
    {
        revision = 0;
        if (body.Length < 8) return false;
        revision = BinaryPrimitives.ReadUInt64LittleEndian(body);
        body = body[8..];
        return revision <= MaxRevision;
    }

    private static void WriteString(BinaryWriter writer, string text)
    {
        writer.Write((ushort)text.Length);
        writer.Write(text.AsSpan()); // Already validated printable ASCII.
    }

    private static WspPipe.Response GraphError(string? code) => code switch
    {
        "STALE" or "INVALID_STATE" => Stale(),
        "REQUESTS_CLOSED" or "BLOCKED" => WspPipe.Response.Error(4, 0),
        "INCOMING_REQUEST" => WspPipe.Response.Error(9, 0),
        "CAPACITY" => WspPipe.Response.Error(10, 0),
        "INVALID_NAME" or "INVALID_UID" or "SELF" or "REQUEST_ID_REUSED" => Invalid(),
        _ => Unavailable()
    };

    private static WspPipe.Response Invalid() => WspPipe.Response.Error(8, 0);
    private static WspPipe.Response Stale() => WspPipe.Response.Error(5, 0);
    private static WspPipe.Response Unavailable() => WspPipe.Response.Error(7, 15);
}
