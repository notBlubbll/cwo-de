using System.Buffers.Binary;
using System.Globalization;
using System.Security.Cryptography;
using System.Text;

namespace WollayClient;

/// <summary>Raw 0.2.5 CUSTOM platform-list payloads. The caller selects the launch's data and pipe.</summary>
public static class PlatformLists025
{
    private const int PageSize = 32;
    private const int MaxCategoryRows = 4096; // Native page assembly limit.
    private const int MaxBody = 8192;

    public static WspPipe.Response? Reply(ushort kind, byte[] request,
        IReadOnlyList<WspSession.RealmEntry> realms, GameService.SocialSnapshot social)
    {
        if (kind is not (3 or 5 or 9)) return null;
        if (request is null || (kind != 5 && request.Length != 0)) return InvalidRequest();
        if (kind == 9) return RealmList(realms);

        byte category = 0;
        string cursor = "";
        if (kind == 5)
        {
            if (request.Length < 3 || request[0] > 3) return InvalidRequest();
            int length = BinaryPrimitives.ReadUInt16LittleEndian(request.AsSpan(1));
            if (length > 1024 || length != request.Length - 3) return InvalidRequest();
            foreach (var b in request.AsSpan(3))
                if (b is < 0x20 or > 0x7e) return InvalidRequest();
            category = request[0];
            cursor = Encoding.ASCII.GetString(request, 3, length);
        }

        if (social is null || social.Revision < 0) return Unavailable();
        // GameService's initial placeholder has never received an authoritative snapshot.
        if (social.At == DateTime.MinValue && string.IsNullOrEmpty(social.Uid) && social.Revision == 0
            && social.Friends is { Length: 0 } && social.Incoming is { Length: 0 }
            && social.Outgoing is { Length: 0 } && social.Blocked is { Length: 0 })
            return WspPipe.Response.Error(1, 0);

        using var body = new MemoryStream();
        using var writer = new BinaryWriter(body);
        writer.Write((ulong)social.Revision);
        if (kind == 3)
        {
            foreach (var source in new[] { social.Friends, social.Incoming, social.Outgoing })
            {
                if (!TryRows(source, out var rows)) return Unavailable();
                writer.Write((uint)rows.Count);
            }
        }
        else
        {
            var source = category switch
            {
                0 => social.Friends, 1 => social.Incoming, 2 => social.Outgoing, _ => social.Blocked
            };
            if (!TryRows(source, out var rows)) return Unavailable();

            int start = 0;
            if (cursor.Length != 0)
            {
                if (cursor.Length != 37 || cursor[4] != '-'
                    || cursor.AsSpan(5).IndexOfAnyExcept("0123456789ABCDEF".AsSpan()) >= 0
                    || !int.TryParse(cursor.AsSpan(0, 4), NumberStyles.AllowHexSpecifier,
                        CultureInfo.InvariantCulture, out start)) return InvalidRequest();
                if (start == 0 || start >= rows.Count || start % PageSize != 0
                    || cursor != PageCursor(social, category, rows, start))
                    return WspPipe.Response.Error(5, 0); // List changed; restart from the first page.
            }

            int count = Math.Min(PageSize, rows.Count - start);
            writer.Write((byte)count);
            int end = start + count;
            for (int i = start; i < end; i++) WriteRow(writer, rows[i]);
            WriteString(writer, end < rows.Count ? PageCursor(social, category, rows, end) : "");
        }
        return Finish(body);
    }

    private static WspPipe.Response RealmList(IReadOnlyList<WspSession.RealmEntry> realms)
    {
        if (realms is null || realms.Count > 16) return Unavailable();
        using var body = new MemoryStream();
        using var writer = new BinaryWriter(body);
        writer.Write((byte)realms.Count);
        foreach (var realm in realms)
        {
            // The caller supplies trusted, launch-normalized endpoints. Never rewrite or resolve one here.
            if (realm is null || !Fits(realm.Id, 1, 32) || !Fits(realm.Name, 1, 48)
                || !Fits(realm.Region, 0, 12) || !Fits(realm.Host, 1, 253)
                || realm.Port is < 1 or > ushort.MaxValue) return Unavailable();
            WriteString(writer, realm.Id);
            WriteString(writer, realm.Name);
            WriteString(writer, realm.Region);
            WriteString(writer, realm.Host);
            writer.Write((ushort)realm.Port);
        }
        return Finish(body);
    }

    private static bool TryRows(GameService.SocialEntry[] source, out List<GameService.SocialEntry> rows)
    {
        rows = [];
        if (source is null) return false;
        var identities = new HashSet<string>(StringComparer.Ordinal);
        foreach (var row in source)
        {
            if (row is null || !Fits(row.Uid, 1, 128) || !Fits(row.Name, 0, 16)
                || StateCode(row.State) == byte.MaxValue) return false;
            if (!identities.Add(row.Uid)) continue; // Duplicate UIDs invalidate a native assembled page.
            if (rows.Count == MaxCategoryRows) return false;
            rows.Add(row);
        }
        return true;
    }

    private static byte StateCode(string state) => state switch
    {
        "none" => 0, "incoming" => 1, "outgoing" => 2, "friends" => 3, "blocked" => 4,
        _ => byte.MaxValue
    };

    private static string PageCursor(GameService.SocialSnapshot social, byte category,
        List<GameService.SocialEntry> rows, int start)
    {
        // Bind the offset to exactly the visible ordered data, even if the panel's optimistic
        // edits reused its revision. A presence-only refresh or a new fetch timestamp is harmless.
        using var data = new MemoryStream();
        using var writer = new BinaryWriter(data);
        writer.Write(social.Uid ?? "");
        writer.Write(social.Revision);
        writer.Write(category);
        writer.Write(start);
        foreach (var row in rows) WriteRow(writer, row);
        var hash = SHA256.HashData(data.GetBuffer().AsSpan(0, (int)data.Length));
        return start.ToString("X4", CultureInfo.InvariantCulture) + "-" + Convert.ToHexString(hash.AsSpan(0, 16));
    }

    private static void WriteRow(BinaryWriter writer, GameService.SocialEntry row)
    {
        WriteString(writer, row.Uid);
        WriteString(writer, row.Name);
        writer.Write(StateCode(row.State));
        writer.Write((ulong)row.Rev); // Source is uint, always within the native 53-bit bound.
    }

    private static bool Fits(string text, int min, int max)
    {
        if (text is null || text.Length < min || text.Length > max) return false;
        foreach (char c in text)
            if (c is < ' ' or > '~') return false;
        return true;
    }

    private static void WriteString(BinaryWriter writer, string value)
    {
        writer.Write((ushort)value.Length); // All wire strings have been checked as printable ASCII.
        writer.Write(value.AsSpan());       // BinaryWriter's UTF-8 emits those bytes verbatim, no prefix.
    }

    private static WspPipe.Response Finish(MemoryStream body) =>
        body.Length <= MaxBody ? new WspPipe.Response(body.ToArray()) : Unavailable();

    private static WspPipe.Response InvalidRequest() => WspPipe.Response.Error(8, 0);
    private static WspPipe.Response Unavailable() => WspPipe.Response.Error(7, 15);
}
