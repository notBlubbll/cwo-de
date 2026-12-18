using System.Net.Http.Json;
using Cwo.HostedGuests;
using Cwo.Worlds;

namespace WollayClient;

// One per launch, so a reconnect can choose again without another launch
// changing this game's world. Hosted matching uses the same proof as local IPC.
internal sealed class WorldMatchClient025(string world, string localDirectory, Uri? origin)
{
    private static readonly HttpClient Http = new(new SocketsHttpHandler
    {
        AllowAutoRedirect = false, UseCookies = false, UseProxy = false, Credentials = null,
        ActivityHeadersPropagator = null, ConnectTimeout = TimeSpan.FromSeconds(8),
        PooledConnectionLifetime = TimeSpan.FromMinutes(5)
    }) { Timeout = TimeSpan.FromSeconds(10), MaxResponseContentBufferSize = 2048 };

    /// <summary>Warm DNS + TCP + TLS to the hosted match endpoint at launch
    /// time (several seconds before the game sends its type=2 join), so the
    /// cold handshake cannot trip the game's ticket timeout.</summary>
    internal void Prewarm()
    {
        if (origin == null) return;
        _ = Task.Run(async () =>
        {
            try
            {
                using var req = new HttpRequestMessage(HttpMethod.Head, origin);
                using var _ = await Http.SendAsync(req, HttpCompletionOption.ResponseHeadersRead);
            }
            catch { }
        });
    }

    internal static Uri? HostedOrigin(string server)
    {
        string? configured = Environment.GetEnvironmentVariable("CWOE_WORLD_MATCH_ORIGIN");
        bool valid = Uri.TryCreate("udp://" + server, UriKind.Absolute, out var game) &&
            game.UserInfo.Length == 0 && game.Query.Length == 0 && game.Fragment.Length == 0 && game.AbsolutePath == "/";
        if (string.IsNullOrWhiteSpace(configured))
            return valid && game!.IdnHost.Equals("wollay.win", StringComparison.OrdinalIgnoreCase) ? new Uri(WorldSelection025.WollayOrigin) : null;
        Uri selected = HostedGuestProtocol025.Origin(configured);
        if (!valid || !game!.IdnHost.Equals(selected.IdnHost, StringComparison.OrdinalIgnoreCase))
            throw new InvalidOperationException("The world-matching service must be on the selected CUSTOM server.");
        return selected;
    }

    private sealed record Receipt(string WorldType);

    internal async Task<bool> ConfirmAsync(byte[] connection, Action<string> log)
    {
        var selection = new WorldSelection025(world, Convert.ToHexString(WorldSelection025.MakeProof(connection, world)));
        for (int attempt = 0; attempt < 2; attempt++)
        {
            try
            {
                bool confirmed;
                if (origin == null) confirmed = await selection.ForwardAsync(localDirectory, CancellationToken.None);
                else
                {
                    using var response = await Http.PostAsJsonAsync(new Uri(origin, WorldSelection025.Path), selection);
                    confirmed = response.IsSuccessStatusCode && (await response.Content.ReadFromJsonAsync<Receipt>())?.WorldType == world;
                }
                log(confirmed ? $"CUSTOM world confirmed: {world}" : $"CUSTOM server did not confirm the selected world: {world}");
                return confirmed;
            }
            catch (Exception ex) when (ex is HttpRequestException or OperationCanceledException or System.Text.Json.JsonException)
            {
                if (attempt == 0 && origin != null)
                {
                    await Task.Delay(250);
                    continue;
                }
                log($"CUSTOM world selection unavailable for {world}: {ex.GetType().Name}");
                return false;
            }
        }
        return false;
    }
}
