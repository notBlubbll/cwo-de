// dotnet run --file CWO/tools/tests/platform_social_actions025.cs --artifacts-path <fresh-temp-dir>
// Exercise the panel's internal handler directly, without starting a service or opening a pipe.
#:property PublishAot=false
#:project ../../WollayClient.Blazor/WollayClient.Blazor.csproj
using System.Buffers.Binary;
using System.Reflection;
using System.Text;
using Cwo.Local;
using WollayClient;

const string owner = EmulatedSocial.DefaultUid;
const string ada = "demo-ada";
var reply = typeof(GameService).Assembly.GetType("WollayClient.PlatformSocialActions025", throwOnError: true)!
    .GetMethod("Reply", BindingFlags.NonPublic | BindingFlags.Static)!
    .CreateDelegate<Func<ushort, byte[], EmulatedSocial?, GameService.SocialSnapshot, WspPipe.Response?>>();
var empty = new GameService.SocialSnapshot(0, [], [], [], [], DateTime.UnixEpoch, owner);
var directory = Directory.CreateTempSubdirectory("cwo-native-social-");
try
{
    var graph = new EmulatedSocial(directory.FullName);
    WspPipe.Response? Local(ushort kind, byte[] request) => reply(kind, request, graph, empty);
    byte[] Action(byte code, ulong revision, string? key = null, string target = ada) =>
        [code, .. Text(target), .. Revision(revision), .. Text(key ?? Guid.NewGuid().ToString("D"))];
    WspPipe.Response? Lookup(string handle) => Local(4, Text(handle));

    Check(Local(7, []) == null && Local(5, []) == null, "leave events and list kinds to their handlers");
    Check(graph.RegisterIdentity(ada, "Ada"), "declare Ada locally, with no edge to the native menu owner");
    Check(graph.RegisterIdentity("Ada", "OtherAda"), "declare a UID that also spells an existing handle");
    Error(Lookup("Ghost"), 8);
    Success(Lookup("Ada"), Row(ada, "Ada", 0, 0));
    Success(Lookup(" @aDa "), Row(ada, "Ada", 0, 0));
    Check(graph.Snapshot(owner).Entries.Length == 0 && graph.Resolve(owner, "Ghost") == null, "lookup created a relationship or profile");

    const string key = "01234567-89ab-cdef-0123-456789abcdef";
    var send = Action(0, 0, key);
    Success(Local(6, send), Receipt(2, 1, 1));
    Success(Lookup("Ada"), Row(ada, "Ada", 2, 1));
    Check(graph.Snapshot(ada).Incoming.Single().Uid == owner && graph.Snapshot(owner).Friends.Length == 0, "send auto-accepted or lost the incoming edge");
    Error(Local(6, Action(3, 0)), 5);
    Success(Local(6, Action(3, 1)), Receipt(0, 0, 2));
    graph = new EmulatedSocial(directory.FullName);
    Success(Local(6, send), Receipt(2, 1, 1, repeated: true));
    Error(Local(6, Action(5, 0, key)), 8);
    Check(graph.Snapshot(owner).Revision == 2 && graph.Snapshot(ada).Entries.Length == 0, "old receipt changed the current graph");

    Check(graph.Request(ada, owner, ownerName: "Ada").Ok, "incoming request");
    Success(Lookup("Ada"), Row(ada, "Ada", 1, 3));
    Error(Local(6, Action(0, 3)), 9);
    Success(Local(6, Action(2, 3)), Receipt(0, 0, 4));
    Check(graph.Request(ada, owner, ownerName: "Ada").Ok, "second incoming request");
    Success(Local(6, Action(1, 5)), Receipt(3, 6, 6));
    Check(graph.Snapshot(ada).Friends.Single().Uid == owner, "accept is not reciprocal");
    Success(Local(6, Action(4, 6)), Receipt(0, 0, 7));
    Success(Local(6, Action(5, 0)), Receipt(4, 8, 8));
    Success(Lookup("Ada"), Row(ada, "Ada", 4, 8));
    Check(!graph.Request(ada, owner).Ok && graph.Snapshot(ada).Entries.Length == 0, "block became a visible reciprocal edge");
    Success(Local(6, Action(6, 8)), Receipt(0, 0, 9));
    Success(Lookup("Ada"), Row(ada, "Ada", 0, 0));

    var theirBlock = graph.Mutate(ada, "block", owner, 0);
    Check(theirBlock.Ok, "independent block by the other account");
    Error(Local(6, Action(0, 0)), 4);
    Check(graph.Act(ada, "unblock", owner, theirBlock.RowRevision).Ok, "remove the other account's block");

    var initial = graph.GetSettings(owner);
    Check(initial.Allow, "new account should allow requests");
    Success(Local(8, []), Settings(0, initial.Revision));
    var disable = Settings(1, initial.Revision);
    Success(Local(8, disable), Settings(1, initial.Revision + 1));
    Error(Local(8, Settings(0, initial.Revision)), 5);
    graph = new EmulatedSocial(directory.FullName);
    Success(Local(8, []), Settings(1, initial.Revision + 1));
    Check(!graph.Request(ada, owner).Ok, "settings accepted an incoming request while disabled");
    Success(Local(8, Settings(0, initial.Revision + 1)), Settings(0, initial.Revision + 2));
    Check(graph.SetSettings(ada, false, graph.GetSettings(ada).Revision).Ok, "disable requests on target");
    Error(Local(6, Action(0, 0)), 4);

    var entry = new GameService.SocialEntry(ada, "Ada", "friends", 22, "local-realm", "01234567-89AB-CDEF-0123-456789ABCDEF");
    var snapshot = empty with { Friends = [entry], Incoming = [new("has-name", "Second", "incoming", 9, "other", "invalid-locator")] };
    WspPipe.Response? Hosted(ushort kind, byte[] body) => reply(kind, body, null, snapshot);
    Success(Hosted(4, Text("@ada")), Row(ada, "Ada", 3, 22));
    Success(Hosted(4, Text("Second")), Row("has-name", "Second", 1, 9));
    Error(Hosted(4, Text("Invisible")), 8);
    Error(Hosted(6, send), 7, 15);
    Error(Hosted(8, []), 7, 15);
    Error(Hosted(8, Settings(0, 0)), 7, 15);
    Success(Hosted(10, [0]), [0]);
    Success(reply(10, [0], null, empty with { At = DateTime.MinValue }), [0]);
    Error(reply(10, Batch(ada), null, empty with { At = DateTime.MinValue }), 7, 15);
    Success(Hosted(10, Batch("unknown", ada, "has-name")), [3, .. Location("unknown", "", ""),
        .. Location(ada, "local-realm", "0123456789abcdef0123456789abcdef"), .. Location("has-name", "other", "")]);
    Success(Local(10, Batch(ada)), [1, .. Location(ada, "", "")]);
    snapshot = snapshot with { Outgoing = [new("impostor", "ADA", "outgoing", 1, "", "")] };
    Error(Hosted(4, Text("Ada")), 8);

    foreach (var bad in new byte[][] { [], [1], [2, 0, 65], [3, 0, 0, 65, 65], [.. Text("Ada"), 0], Text("@@Ada"), Text("a-b"), Text("ab") })
        Error(Local(4, bad), 8);
    foreach (var bad in new byte[][] { [7], Action(0, 0, key.ToUpperInvariant()), Action(0, 0, "abc"),
             Action(0, 1UL << 53), Action(0, 0, target: "bad:uid"), send[..^1], [.. send, 0] })
        Error(Local(6, bad), 8);
    Error(Local(6, Action(0, (ulong)uint.MaxValue + 1)), 5);
    Error(Local(6, Action(0, 0, target: owner)), 8);
    Error(Local(8, [1]), 8);
    Error(Local(8, Settings(2, 0)), 8);
    Error(Local(8, Settings(0, 1UL << 53)), 8);
    Error(Local(8, Settings(0, (ulong)uint.MaxValue + 1)), 5);
    foreach (var bad in new byte[][] { [], [1], [0, 0], Batch(""), Batch("same", "same"), Batch("bad:name"), [17] })
        Error(Local(10, bad), 8);
    string[] max = Enumerable.Range(0, 16).Select(i => $"peer-{i}").ToArray();
    Success(Local(10, Batch(max)), [16, .. max.SelectMany(uid => Location(uid, "", ""))]);
    Check(graph.Snapshot(owner).Entries.Length == 0, "invalid request mutated graph");
    Console.WriteLine("PASS: native lookup, seven relationship actions, durable replay, settings/privacy, and read-only snapshot presence");
}
finally { directory.Delete(recursive: true); }

static byte[] Revision(ulong revision)
{
    var bytes = new byte[8];
    BinaryPrimitives.WriteUInt64LittleEndian(bytes, revision);
    return bytes;
}

static byte[] Text(string text)
{
    var bytes = Encoding.ASCII.GetBytes(text);
    var field = new byte[2 + bytes.Length];
    BinaryPrimitives.WriteUInt16LittleEndian(field, checked((ushort)bytes.Length));
    bytes.CopyTo(field, 2);
    return field;
}

static byte[] Row(string uid, string name, byte state, ulong revision) => [.. Text(uid), .. Text(name), state, .. Revision(revision)];
static byte[] Receipt(byte state, ulong row, ulong social, bool repeated = false) =>
    [state, .. Revision(row), .. Revision(social), repeated ? (byte)1 : (byte)0];
static byte[] Settings(byte mode, ulong revision) => [mode, .. Revision(revision)];
static byte[] Batch(params string[] uids) => [checked((byte)uids.Length), .. uids.SelectMany(Text)];
static byte[] Location(string uid, string realm, string session) => [.. Text(uid), .. Text(realm), .. Text(session)];

static void Check(bool condition, string label)
{
    if (!condition) throw new InvalidDataException(label);
}

static void Success(WspPipe.Response? response, byte[] expected) => Check(response is { Raw: true, Status: 0 } && response.Body.SequenceEqual(expected),
    $"expected success {Convert.ToHexString(expected)}, got {response?.Status}: {Convert.ToHexString(response?.Body ?? [])}");

static void Error(WspPipe.Response? response, ushort status, uint seconds = 0) => Check(response is { Raw: true, Body.Length: 4 } && response.Status == status
    && BinaryPrimitives.ReadUInt32LittleEndian(response.Body) == seconds, $"expected status {status}/{seconds}, got {response?.Status}");
