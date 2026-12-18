using System.Net.Security;
using System.Net.Sockets;
using System.Text.Json;

namespace CWOL.Services;

/// <summary>Launcher news (overview/patch-notes/blog), same source + shape as the
/// official launcher: GET /api/launcher/news?channel=beta. Dials Cloudflare edge
/// IPs directly with SNI/Host wollay.com so the local hosts-pin (forge) can never
/// serve forged emu cards here; emu-* ids are dropped defensively.</summary>
public sealed class WollayNewsService
{
    private static readonly string[] EdgeIps = { "104.21.25.193", "172.67.134.127" };
    private readonly HttpClient _http;
    private NewsData? _cache;
    private DateTime _cacheAt = DateTime.MinValue;
    private string? _error;

    public WollayNewsService()
    {
        var handler = new SocketsHttpHandler
        {
            ConnectCallback = async (ctx, ct) =>
            {
                foreach (var ip in EdgeIps)
                {
                    try
                    {
                        var sock = new Socket(SocketType.Stream, ProtocolType.Tcp);
                        await sock.ConnectAsync(ip, 443, ct);
                        var ssl = new SslStream(new NetworkStream(sock, ownsSocket: true));
                        await ssl.AuthenticateAsClientAsync(
                            new SslClientAuthenticationOptions { TargetHost = "wollay.com" }, ct);
                        return (Stream)ssl;
                    }
                    catch { }
                }
                throw new HttpRequestException("no reachable edge for wollay.com");
            }
        };
        _http = new HttpClient(handler) { Timeout = TimeSpan.FromSeconds(20) };
        _http.DefaultRequestHeaders.UserAgent.ParseAdd("wollay-launcher/0.4.13");
    }

    public sealed record NewsItem(string Id, string Kind, string Title, string Description,
        DateTime Date, string Url, string Html);
    public sealed record NewsData(string ActiveRelease, NewsItem? CurrentPatch,
        NewsItem[] Patches, NewsItem[] Blog, DateTime FetchedAt);

    public string? LastError => _error;

    public async Task<NewsData?> GetNewsAsync(bool refresh = false)
    {
        if (!refresh && _cache is not null && DateTime.UtcNow - _cacheAt < TimeSpan.FromMinutes(15))
            return _cache;
        try
        {
            using var req = new HttpRequestMessage(HttpMethod.Get,
                "https://wollay.com/api/launcher/news?channel=beta");
            req.Headers.Host = "wollay.com";
            using var resp = await _http.SendAsync(req);
            resp.EnsureSuccessStatusCode();
            using var doc = JsonDocument.Parse(await resp.Content.ReadAsStringAsync());
            var root = doc.RootElement;
            NewsItem? Item(JsonElement e)
            {
                string Str(string n) => e.TryGetProperty(n, out var v) ? v.GetString() ?? "" : "";
                var id = Str("id");
                if (id.StartsWith("emu-", StringComparison.Ordinal)) return null;
                DateTime.TryParse(Str("date"), out var dt);
                return new NewsItem(id, Str("kind"), Str("title"), Str("description"), dt, Str("url"), Str("html"));
            }
            NewsItem[] Arr(string n)
            {
                var list = new List<NewsItem>();
                if (root.TryGetProperty(n, out var a))
                    foreach (var e in a.EnumerateArray())
                    {
                        var it = Item(e);
                        if (it is not null) list.Add(it);
                    }
                return list.ToArray();
            }
            NewsItem? cur = null;
            if (root.TryGetProperty("currentPatch", out var cp) && cp.ValueKind == JsonValueKind.Object)
                cur = Item(cp);
            _cache = new NewsData(
                root.TryGetProperty("activeRelease", out var ar) ? ar.GetString() ?? "" : "",
                cur, Arr("patches"), Arr("blog"), DateTime.UtcNow);
            _cacheAt = DateTime.UtcNow;
            _error = null;
            return _cache;
        }
        catch (Exception ex) { _error = ex.Message; return _cache; }
    }
}
