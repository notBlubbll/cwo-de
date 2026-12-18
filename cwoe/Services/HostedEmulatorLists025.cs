using System.Net;
using System.Net.Http.Json;
using System.Text.Json;
using WollayClient.Services;

namespace WollayClient;

/// <summary>The public test graph and realm directory for one CUSTOM-HOSTED launch.</summary>
public sealed class HostedEmulatorLists025
{
    private const int MaxCategoryRows = 4096;
    private const string ReadOnlyGraph = "The hosted emulator's public test graph is read-only.";
    private static readonly string[] Categories = ["friends", "incoming", "outgoing", "blocked"];
    private static readonly HttpClient PublicHttp = new(new SocketsHttpHandler
    {
        AllowAutoRedirect = false,
        UseCookies = false,
        UseProxy = false,
        Credentials = null,
        ActivityHeadersPropagator = null,
        ConnectTimeout = TimeSpan.FromSeconds(3),
        PooledConnectionLifetime = TimeSpan.FromMinutes(2)
    }) { Timeout = TimeSpan.FromSeconds(6), MaxResponseContentBufferSize = 1024 * 1024 };

    private static readonly JsonSerializerOptions Json = new()
    {
        PropertyNamingPolicy = JsonNamingPolicy.CamelCase,
        RespectRequiredConstructorParameters = true,
        RespectNullableAnnotations = true
    };
    private sealed record RealmList(GameService.RealmInfo[] Realms);
    private sealed record SocialRow(string Uid, string Username, string State, uint Revision);
    private sealed record SocialPage(int Revision, SocialRow[] Entries, string? NextCursor = null);
    private sealed record PresenceRow(string Uid, string Realm, string Session);
    private sealed record PresenceList(PresenceRow[] Entries);

    private readonly Uri? origin;
    private readonly Action<string> log;
    private readonly HttpClient http;
    private readonly object gate = new();
    private Task refresh = Task.CompletedTask;
    private volatile GameService.SocialSnapshot? social;
    private volatile IReadOnlyList<GameService.RealmInfo> realms = Array.Empty<GameService.RealmInfo>();

    public HostedEmulatorLists025(string configuredHost, Action<string> log) : this(configuredHost, log, PublicHttp) { }

    internal HostedEmulatorLists025(string configuredHost, Action<string> log, HttpClient http)
    {
        this.log = log;
        this.http = http;
        origin = EmulatorOrigin(configuredHost);
        if (origin == null) log("Hosted lists: invalid or non-emulator host; no requests sent.");
    }

    public GameService.SocialSnapshot? Social => social;
    public IReadOnlyList<GameService.RealmInfo> Realms => realms;

    public Task RefreshAsync()
    {
        lock (gate)
        {
            if (origin != null && refresh.IsCompleted)
                refresh = Task.WhenAll(RefreshPartAsync("realms", ReadRealmsAsync), RefreshPartAsync("social", ReadSocialAsync));
            return refresh;
        }
    }

    // The hosted API implements list/presence, but has no hosted resolve or mutation route.
    // Unhandled routes can reach the forge's forwarder; don't probe them or claim success.
    public Task<string?> RequestAsync(string handleOrUid) => Task.FromResult<string?>(ReadOnlyGraph);
    public Task<string?> ActAsync(string action, string uid, uint revision) => Task.FromResult<string?>(ReadOnlyGraph);

    private static Uri? EmulatorOrigin(string configuredHost)
    {
        // Panel settings hold a world endpoint (host:UDP-port); HTTPS normally uses 443.
        // An explicit HTTPS origin may specify its own API port.
        var authority = configuredHost?.Trim() ?? "";
        bool explicitHttps = authority.StartsWith("https://", StringComparison.OrdinalIgnoreCase);
        if (explicitHttps)
        {
            authority = authority[8..];
            if (authority.EndsWith('/')) authority = authority[..^1];
        }
        if (authority.Length == 0 || authority.EndsWith(':') || authority.IndexOfAny(['/', '\\', '@', '?', '#', '%']) >= 0
            || authority.Any(c => char.IsControl(c) || char.IsWhiteSpace(c))
            || !Uri.TryCreate("https://" + authority, UriKind.Absolute, out var uri)
            || uri.HostNameType is not (UriHostNameType.Dns or UriHostNameType.IPv4 or UriHostNameType.IPv6)
            || uri.Port == 0 || uri.IsLoopback) return null;

        string host;
        try { host = uri.IdnHost.TrimEnd('.'); }
        catch (UriFormatException) { return null; }
        if (host.Equals("wollay.com", StringComparison.OrdinalIgnoreCase)
            || host.EndsWith(".wollay.com", StringComparison.OrdinalIgnoreCase)
            || host.Equals("localhost", StringComparison.OrdinalIgnoreCase)
            || host.EndsWith(".localhost", StringComparison.OrdinalIgnoreCase)) return null;
        if (IPAddress.TryParse(host, out var address))
        {
            if (address.IsIPv4MappedToIPv6) address = address.MapToIPv4();
            if (IPAddress.IsLoopback(address) || address.Equals(IPAddress.Any) || address.Equals(IPAddress.IPv6Any)) return null;
        }
        return new UriBuilder(Uri.UriSchemeHttps, host, explicitHttps ? uri.Port : -1).Uri;
    }

    private async Task RefreshPartAsync(string name, Func<CancellationToken, Task> read)
    {
        using var deadline = new CancellationTokenSource(TimeSpan.FromSeconds(12));
        try { await read(deadline.Token).ConfigureAwait(false); }
        catch (OperationCanceledException) { log($"Hosted {name} refresh timed out."); }
        catch (Exception ex) { log($"Hosted {name} refresh failed: {ex.Message}"); }
    }

    private async Task<T> PostAsync<T>(string path, object body, CancellationToken token) where T : class
    {
        using var response = await http.PostAsJsonAsync(new Uri(origin!, path), body, Json, token).ConfigureAwait(false);
        response.EnsureSuccessStatusCode();
        return await response.Content.ReadFromJsonAsync<T>(Json, token).ConfigureAwait(false)
            ?? throw new InvalidDataException("Missing JSON response.");
    }

    private async Task ReadRealmsAsync(CancellationToken token)
    {
        var list = await PostAsync<RealmList>("/api/game/realms", new { }, token).ConfigureAwait(false);
        var ids = new HashSet<string>(StringComparer.Ordinal);
        foreach (var r in list.Realms)
        {
            if (r == null || !WireText(r.Id, 1, 32) || !WireText(r.Name, 1, 48) || !WireText(r.Region, 0, 12)
                || !WireText(r.Host, 1, 253) || Uri.CheckHostName(r.Host) == UriHostNameType.Unknown
                || r.Port is < 1 or > 65535 || !ids.Add(r.Id)) throw new InvalidDataException("Invalid hosted realm row.");
        }
        realms = Array.AsReadOnly(list.Realms);
    }

    private async Task ReadSocialAsync(CancellationToken token)
    {
        var lists = await Task.WhenAll(Categories.Select(c => ReadCategoryAsync(c, token))).ConfigureAwait(false);
        int revision = lists[0].Revision;
        if (lists.Any(list => list.Revision != revision) || revision < (social?.Revision ?? 0))
            throw new InvalidDataException("Inconsistent or stale social revision.");

        var targets = lists.SelectMany(list => list.Entries).Select(row => row.Uid).ToArray();
        if (targets.Distinct(StringComparer.Ordinal).Count() != targets.Length)
            throw new InvalidDataException("Account appears in multiple relationship categories.");
        var presence = new Dictionary<string, PresenceRow>(StringComparer.Ordinal);
        foreach (var batch in targets.Chunk(64))
        {
            var response = await PostAsync<PresenceList>("/api/social/v1/presence", new { targets = batch }, token).ConfigureAwait(false);
            var requested = batch.ToHashSet(StringComparer.Ordinal);
            foreach (var row in response.Entries)
            {
                if (row == null || !requested.Remove(row.Uid)) throw new InvalidDataException("Invalid hosted presence row.");
                presence.Add(row.Uid, row);
            }
        }

        foreach (var (_, entries) in lists)
        {
            for (int i = 0; i < entries.Length; i++)
                if (presence.TryGetValue(entries[i].Uid, out var p)) entries[i] = entries[i] with { Realm = p.Realm, Session = p.Session };
        }
        social = new(revision, lists[0].Entries, lists[1].Entries, lists[2].Entries, lists[3].Entries,
            DateTime.Now, LoginService.HostedUid);
    }

    private async Task<(int Revision, GameService.SocialEntry[] Entries)> ReadCategoryAsync(string category, CancellationToken token)
    {
        int? revision = null;
        string? cursor = null;
        var cursors = new HashSet<string>(StringComparer.Ordinal);
        var entries = new List<GameService.SocialEntry>();
        var byUid = new Dictionary<string, GameService.SocialEntry>(StringComparer.Ordinal);
        do
        {
            var page = await PostAsync<SocialPage>("/api/social/v1/list", new { category, cursor }, token).ConfigureAwait(false);
            revision ??= page.Revision;
            if (revision != page.Revision || page.Revision < 0) throw new InvalidDataException($"Invalid revision paging {category}.");
            foreach (var row in page.Entries)
            {
                if (row == null || !WireText(row.Uid, 1, 128)) throw new InvalidDataException($"Invalid account in {category}.");
                if (row.Uid == LoginService.HostedUid) continue;
                if (!WireText(row.Username, 0, 16) || row.State != category) throw new InvalidDataException($"Invalid relationship in {category}.");
                var entry = new GameService.SocialEntry(row.Uid, row.Username, row.State, row.Revision, "", "");
                if (!byUid.TryAdd(row.Uid, entry))
                {
                    if (byUid[row.Uid] != entry) throw new InvalidDataException($"Conflicting relationship in {category}.");
                    continue;
                }
                if (entries.Count == MaxCategoryRows) throw new InvalidDataException($"Too many {category} rows.");
                entries.Add(entry);
            }
            cursor = page.NextCursor;
            if (string.IsNullOrEmpty(cursor)) break;
            if (cursor.Length > 1024 || !cursors.Add(cursor) || cursors.Count >= MaxCategoryRows)
                throw new InvalidDataException($"Invalid continuation paging {category}.");
        } while (true);
        return (revision.Value, entries.ToArray());
    }

    private static bool WireText(string? text, int min, int max) =>
        text != null && text.Length >= min && text.Length <= max && text.All(c => c is >= ' ' and <= '~');
}
