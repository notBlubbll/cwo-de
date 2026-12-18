// dotnet run --file CWO/tools/tests/platform_lists025.cs --artifacts-path <fresh-temp-dir>
// Only the fixture executes; it references the panel model types without constructing a service.
#:property PublishAot=false
#:project ../../WollayClient.Blazor/WollayClient.Blazor.csproj
using System.Buffers.Binary;
using System.Text;
using WollayClient;

static void Check(bool condition, string label)
{
    if (!condition) throw new InvalidDataException(label);
}

static byte[] Success(WspPipe.Response? response)
{
    Check(response is { Status: 0, Raw: true } && response.Body.Length <= 8192, "expected raw success <= 8 KiB");
    return response!.Body;
}

static void Error(WspPipe.Response? response, ushort status, uint detail = 0)
{
    Check(response is { Raw: true, Body.Length: 4 } && response.Status == status
        && BinaryPrimitives.ReadUInt32LittleEndian(response.Body) == detail, $"expected status {status}/{detail}");
}

static void Bytes(byte[] actual, string hex) =>
    Check(actual.SequenceEqual(Convert.FromHexString(hex.Replace(" ", ""))), "unexpected bytes: " + Convert.ToHexString(actual));

static string ReadString(BinaryReader reader, int max)
{
    int size = reader.ReadUInt16();
    var bytes = reader.ReadBytes(size);
    Check(size <= max && bytes.Length == size && bytes.All(b => b is >= 0x20 and <= 0x7e), "bad native string");
    return Encoding.ASCII.GetString(bytes);
}

static byte[] Request(byte category, string cursor)
{
    byte[] bytes = Encoding.ASCII.GetBytes(cursor);
    byte[] request = new byte[3 + bytes.Length];
    request[0] = category;
    BinaryPrimitives.WriteUInt16LittleEndian(request.AsSpan(1), checked((ushort)bytes.Length));
    bytes.CopyTo(request, 3);
    return request;
}

static string ReadPage(byte[] body, GameService.SocialEntry[] expected, ulong revision, byte state)
{
    using var reader = new BinaryReader(new MemoryStream(body));
    Check(reader.ReadUInt64() == revision && reader.ReadByte() == expected.Length, "page revision/count");
    foreach (var row in expected)
    {
        Check(ReadString(reader, 128) == row.Uid && ReadString(reader, 16) == row.Name, "page identity/order");
        Check(reader.ReadByte() == state && reader.ReadUInt64() == row.Rev, "relationship state/revision");
    }
    var cursor = ReadString(reader, 1024);
    Check(reader.BaseStream.Position == reader.BaseStream.Length, "unconsumed page bytes");
    return cursor;
}

var empty = new GameService.SocialSnapshot(1, [], [], [], [], DateTime.UnixEpoch, "local-owner");
var entry = new GameService.SocialEntry("demo-uid", "Ada", "friends", 1, "", "");
var realm = new WspSession.RealmEntry("demo", "Demo", "Local", "127.0.0.1", 1235);
var snapshot = empty with { Friends = [entry] };
WspPipe.Response? Reply(ushort kind, byte[] request, GameService.SocialSnapshot? social = null) =>
    PlatformLists025.Reply(kind, request, [realm], social ?? snapshot);
WspPipe.Response? Realms(params WspSession.RealmEntry[] rows) => PlatformLists025.Reply(9, [], rows, empty);

Bytes(Success(Realms()), "00");
Bytes(Success(Realms(realm)), "01 04 00 64 65 6d 6f 04 00 44 65 6d 6f 05 00 4c 6f 63 61 6c 09 00 31 32 37 2e 30 2e 30 2e 31 d3 04");
Bytes(Success(Reply(5, [0, 0, 0], empty)), "01 00 00 00 00 00 00 00 00 00 00");
Bytes(Success(Reply(5, [0, 0, 0])), "01 00 00 00 00 00 00 00 01 08 00 64 65 6d 6f 2d 75 69 64 03 00 41 64 61 03 01 00 00 00 00 00 00 00 00 00");
Bytes(Success(Reply(3, [], empty)), "01 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00");
var categories = snapshot with
{
    Friends = [entry, entry], // Duplicate UID must not make the summary disagree with the page.
    Incoming = [entry with { Uid = "in", Name = "", State = "incoming", Rev = uint.MaxValue }],
    Outgoing = [entry with { Uid = "out1", State = "outgoing" }, entry with { Uid = "out2", State = "outgoing" }],
    Blocked = [entry with { Uid = "block", State = "blocked" }]
};
Bytes(Success(Reply(3, [], categories)), "01 00 00 00 00 00 00 00 01 00 00 00 01 00 00 00 02 00 00 00");
Check(ReadPage(Success(Reply(5, [0, 0, 0], categories)), [entry], 1, 3) == "", "deduplicated friends");
Check(ReadPage(Success(Reply(5, [1, 0, 0], categories)), categories.Incoming, 1, 1) == "", "incoming");
Check(ReadPage(Success(Reply(5, [2, 0, 0], categories)), categories.Outgoing, 1, 2) == "", "outgoing");
Check(ReadPage(Success(Reply(5, [3, 0, 0], categories)), categories.Blocked, 1, 4) == "", "blocked");

Check(Reply(12, []) is null && Reply(1, [1]) is null, "unhandled kinds must fall through");
Error(Reply(9, [0]), 8);
Error(Reply(3, [1]), 8);
foreach (byte[] invalid in new byte[][] { [], [0, 0], [4, 0, 0], [0, 1, 0], [0, 0, 0, 42], [0, 1, 0, 10], [0, 1, 0, 255] })
    Error(Reply(5, invalid), 8);
Error(Reply(5, Request(0, new string('x', 1025))), 8);
Error(Reply(5, Request(0, "not-a-cursor")), 8);
Error(Reply(5, [0, 0, 0], empty with { Revision = 0, At = DateTime.MinValue, Uid = "" }), 1);
Bytes(Success(Reply(5, [0, 0, 0], empty with { Revision = 0 })), "00 00 00 00 00 00 00 00 00 00 00");

string longestHost = string.Join('.', new string('a', 63), new string('b', 63), new string('c', 63), new string('d', 61));
var maxRealms = Enumerable.Range(0, 16).Select(i => new WspSession.RealmEntry($"{i:D2}".PadRight(32, 'x'),
    new string('n', 48), new string('r', 12), longestHost, 65535)).ToArray();
using (var reader = new BinaryReader(new MemoryStream(Success(Realms(maxRealms)))))
{
    Check(reader.ReadByte() == 16, "realm count at limit");
    foreach (var item in maxRealms)
        Check(ReadString(reader, 32) == item.Id && ReadString(reader, 48) == item.Name && ReadString(reader, 12) == item.Region
            && ReadString(reader, 253) == item.Host && reader.ReadUInt16() == item.Port, "normalized endpoint not preserved");
    Check(reader.BaseStream.Position == reader.BaseStream.Length, "realm trailing bytes");
}
foreach (var bad in new[] { realm with { Id = "" }, realm with { Id = new string('x', 33) }, realm with { Name = new string('a', 49) },
         realm with { Region = new string('x', 13) }, realm with { Host = "" }, realm with { Host = longestHost + "x" },
         realm with { Name = "a\0b" }, realm with { Port = 0 }, realm with { Port = 65536 } })
    Error(Realms(bad), 7, 15);
Error(Realms([.. maxRealms, realm]), 7, 15);
foreach (var bad in new[] { entry with { Uid = "" }, entry with { Uid = new string('x', 129) },
         entry with { Name = new string('x', 17) }, entry with { Name = "\u00e9" }, entry with { State = "unknown" } })
    Error(Reply(5, [0, 0, 0], empty with { Friends = [bad] }), 7, 15);

var many = Enumerable.Range(0, 65).Select(i => entry with
    { Uid = $"{i:D3}".PadRight(128, 'u'), Name = new string('z', 16), Rev = (uint)i }).ToArray();
var paged = empty with { Revision = 19, Friends = many };
byte[] Page(string cursor, GameService.SocialSnapshot source) => Success(Reply(5, Request(0, cursor), source));
var first = Page("", paged);
var next = ReadPage(first, many[..32], 19, 3);
Check(next.Length > 0 && first.SequenceEqual(Page("", paged)), "first-page retries differ");
var second = Page(next, paged);
var last = ReadPage(second, many[32..64], 19, 3);
Check(last.Length > 0 && last != next && ReadPage(Page(last, paged), many[64..], 19, 3) == "", "last page/cursor");
var presenceOnly = paged with { At = DateTime.UtcNow, Friends = many.Select(r => r with { Realm = "elsewhere", Session = "new" }).ToArray() };
Check(second.SequenceEqual(Page(next, presenceOnly)), "cursor unstable across presence-only refresh");
Error(Reply(5, Request(0, next), paged with { Revision = 20 }), 5);
Error(Reply(5, Request(0, next), paged with { Uid = "other-owner" }), 5);
Error(Reply(5, Request(1, next), paged with { Incoming = many }), 5);
Error(Reply(5, Request(0, next), paged with { Friends = [.. many[..64], many[64] with { Name = "changed" }] }), 5);
Error(Reply(5, Request(0, next[..^1] + (next[^1] == 'A' ? "B" : "A")), paged), 5);
Error(Reply(5, Request(0, next[..^1] + "!"), paged), 8);
var overCapacity = Enumerable.Range(0, 4097).Select(i => entry with { Uid = $"test-{i}" }).ToArray();
Error(Reply(3, [], empty with { Friends = overCapacity }), 7, 15);
Error(Reply(5, [0, 0, 0], empty with { Friends = overCapacity }), 7, 15);
Console.WriteLine("PASS: 0.2.5 native realm/summary/friends bytes, limits, errors, and stable category-scoped continuations");
