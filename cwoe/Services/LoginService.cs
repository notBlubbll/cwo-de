namespace WollayClient.Services;

/// <summary>
/// Sign-in for the Blazor client. There is no browser OAuth here on purpose: the backend rejects
/// any sign-in it did not see the launcher start ("This sign-in has expired or was not started by
/// the launcher"), so we take the session the launcher established - the forge captures its refresh
/// token - and exchange it for a fresh id token. That is the same chain the WinForms client uses.
/// </summary>
public sealed class LoginService
{
    private readonly GameService _game;
#if !CWOE_DEMO
    private static readonly string[] ForgeTokens =
    {
        CwoPaths.RefreshToken,
        @"C:\Users\User\AppData\Local\Temp\opencode\WollayEmu\refresh_token.txt",
    };
#endif

    public LoginService(GameService game) => _game = game;

    public bool SignedIn { get; private set; }
    public string Uid { get; private set; } = "";
    /// <summary>The live Firebase id token - needed to mint a game ticket per challenge.</summary>
    public string IdToken { get; private set; } = "";
    public DateTimeOffset? Expires { get; private set; }
    public event Action? Changed;

    /// <summary>Sign in as a specific account (uid) or the default chain when empty.
    /// Strict per-account: when a uid is requested, ONLY that account's saved refresh
    /// token is used - never another account's. Falling back silently would sign you
    /// in as gold while the UI shows Kaugumme (observed). Missing file = loud failure.</summary>
#if CWOE_DEMO
    // CWOE_DEMO (hosted emulator build): sign in with the synthetic "test" identity.
    // The wollay.win forge accepts this token for every API call - no real auth needed.
    public Task SignInAsync(string? accountUid = null)
    {
        Uid = HostedUid;
        IdToken = HostedTestToken();
        Expires = DateTimeOffset.UtcNow.AddHours(12);
        SignedIn = true;
        _game.LogLine("sign-in: hosted build - prefilled \"test\" session (wollay.win, fully local)");
        Changed?.Invoke();
        return Task.CompletedTask;
    }
    public Task<string> SignInNewAsync(AccountService accounts) => Task.FromResult(string.Empty);
#else
    public async Task SignInAsync(string? accountUid = null)
    {
        // HOSTED build (CWOL+ from wollay.win): there is no real sign-in by
        // design - the site hands every visitor the prefilled "test" identity.
        // Serve the synthetic session locally; the wollay.win forge accepts it
        // for every synthetic API answer. Zero production contact.
        if (WollayClient.Protocol.HostedBuild)
        {
            Uid = HostedUid;
            IdToken = HostedTestToken();
            Expires = DateTimeOffset.UtcNow.AddHours(12);
            SignedIn = true;
            _game.LogLine("sign-in: hosted build - prefilled \"test\" session (wollay.win, fully local)");
            Changed?.Invoke();
            return;
        }
        _game.LogLine("sign-in: acquiring a session...");
        try
        {
            Auth.Session? s = null;

            if (!string.IsNullOrWhiteSpace(accountUid))
            {
                var f = Path.Combine(CwoPaths.ForgeAccountsDir, accountUid + ".txt");
                var rt = "";
                if (File.Exists(f))
                {
                    rt = File.ReadAllText(f).Trim();
                    _game.LogLine($"sign-in: using {accountUid}'s saved refresh token ({rt.Length} chars)");
                }
                else
                {
                    // Gold never got a per-uid file: its session IS the launcher's
                    // shared refresh_token.txt. Reuse it, then VERIFY the uid below
                    // (the WARNING fires when the backend maps it elsewhere).
                    var shared = CwoPaths.RefreshToken;
                    if (File.Exists(shared))
                    {
                        rt = File.ReadAllText(shared).Trim();
                        _game.LogLine($"sign-in: no saved session for {accountUid} - trying the launcher's shared token ({rt.Length} chars)");
                    }
                    else
                    {
                        _game.LogLine($"sign-in failed: no saved session for uid {accountUid} - use + account (browser OAuth) first");
                        SignedIn = false;
                        Changed?.Invoke();
                        return;
                    }
                }
                if (rt.Length > 40)
                {
                    s = await Auth.RefreshAsync(rt, _game.LogLine);
                }
                if (s is not null && s.Uid != accountUid)
                    _game.LogLine($"sign-in WARNING: backend mapped {accountUid} -> {s.Uid} (linked/merged accounts?)");
            }
            else
            {
                var cands = new System.Collections.Generic.List<string>();
                cands.AddRange(ForgeTokens);
                var forge = cands.FirstOrDefault(File.Exists);
                if (forge is not null)
                {
                    var rt = File.ReadAllText(forge).Trim();
                    if (rt.Length > 40)
                    {
                        _game.LogLine($"sign-in: using the launcher's refresh token ({rt.Length} chars, {forge})");
                        s = await Auth.RefreshAsync(rt, _game.LogLine);
                    }
                }

                s ??= await Auth.EnsureAsync(_game.LogLine);
            }
            if (s is null)
            {
                _game.LogLine("sign-in: no session available (sign in through the launcher once)");
                SignedIn = false;
                Changed?.Invoke();
                return;
            }

            Uid = s.Uid;
            IdToken = s.IdToken ?? "";
            Expires = s.ExpiresAt > 0
                ? DateTimeOffset.FromUnixTimeMilliseconds(s.ExpiresAt)
                : (DateTimeOffset?)null;
            SignedIn = true;
            _game.LogLine($"sign-in: ok - uid {Uid}" +
                          (Expires is null ? "" : $", id token valid until {Expires:HH:mm:ss}"));
        }
        catch (Exception ex)
        {
            // Never leave a STALE session behind: a failed re-sign with the old
            // gold token still set silently serves the wrong account everywhere.
            SignedIn = false;
            Uid = "";
            IdToken = "";
            Expires = null;
            _game.LogLine("sign-in failed: " + ex.Message + " (session cleared)");
        }
        Changed?.Invoke();
    }

    /// <summary>Add a NEW real account via browser OAuth (loopback PKCE, same as the
    /// launcher). Returns its uid, or "" on failure/cancel.</summary>
    public async Task<string> SignInNewAsync(AccountService accounts)
    {
        _game.LogLine("sign-in: adding a new account (browser OAuth)...");
        try
        {
            // Authorize the flow with the live session first (backend requirement);
            // refresh it when it is missing/expired so authorize does not 401.
            var jwt = IdToken;
            if (string.IsNullOrWhiteSpace(jwt) || (Expires is not null && Expires <= DateTimeOffset.UtcNow.AddMinutes(2)))
            {
                await SignInAsync(accounts.Current.Uid);
                jwt = IdToken;
            }
            var s = await Auth.SignInAsync(_game.LogLine, jwt);
            if (s is null) return "";
            var dir = CwoPaths.ForgeAccountsDir;
            Directory.CreateDirectory(dir);
            File.WriteAllText(Path.Combine(dir, s.Uid + ".txt"), s.RefreshToken);
            // Label "<username> (wollay)", no uid: profile username first, then the
            // token's display name, then the email prefix as a last resort.
            var uname = await Protocol.AccountUsernameAsync(s.IdToken, _game.ApiLogLine);
            uname ??= FirebaseDisplayName(s.IdToken);
            if (string.IsNullOrWhiteSpace(uname))
                uname = s.Uid.Length >= 6 ? s.Uid[..6] : s.Uid;
            accounts.AddAccount("real-" + s.Uid[..8], s.Uid, uname + " (wollay.com)");
            Uid = s.Uid;
            IdToken = s.IdToken ?? "";
            Expires = s.ExpiresAt > 0
                ? DateTimeOffset.FromUnixTimeMilliseconds(s.ExpiresAt)
                : (DateTimeOffset?)null;
            SignedIn = true;
            _game.LogLine($"sign-in: new account ok - uid {Uid}");
        }
        catch (Exception ex)
        {
            _game.LogLine("sign-in failed: " + ex.Message);
            return "";
        }
        Changed?.Invoke();
        return Uid;
    }

#endif
    public void SignOut()
    {
        SignedIn = false;
        Uid = "";
        IdToken = "";
        Expires = null;
        _game.LogLine("sign-in: signed out (cached session untouched)");
        Changed?.Invoke();
    }

    /// <summary>Firebase display-name claim from an id token (best-effort label).</summary>
    private static string? FirebaseDisplayName(string? idToken)
    {
        try
        {
            if (string.IsNullOrWhiteSpace(idToken)) return null;
            var parts = idToken.Split('.');
            if (parts.Length < 2) return null;
            using var doc = System.Text.Json.JsonDocument.Parse(
                System.Text.Encoding.UTF8.GetString(Protocol.B64Url(parts[1])));
            if (doc.RootElement.TryGetProperty("name", out var n))
                return n.GetString();
        }
        catch { }
        return null;
    }

    /// <summary>Pick up an already cached session without hitting the network.
    /// Per-account: restores only that account's session, never whoever saved
    /// last into the shared slot.</summary>
    public void Restore(string? uid = null)
    {
#if !CWOE_DEMO
        // HOSTED build: never restore a stale REAL session - the synthetic
        // "test" identity (SignInAsync) is the only one in that build.
        if (WollayClient.Protocol.HostedBuild) return;
        try
        {
            var s = string.IsNullOrWhiteSpace(uid) ? Auth.Load() : Auth.LoadUid(uid);
            if (s is null || string.IsNullOrEmpty(s.IdToken)) return;
            Uid = s.Uid;
            IdToken = s.IdToken ?? "";
            Expires = s.ExpiresAt > 0
                ? DateTimeOffset.FromUnixTimeMilliseconds(s.ExpiresAt)
                : (DateTimeOffset?)null;
            SignedIn = true;
        }
        catch { }
#endif
    }

    // ---- hosted synthetic identity -----------------------------------------
    private static AccountService? _accountService;

    /// <summary>Inject the AccountService for hosted player ID access.</summary>
    public static void SetAccountService(AccountService svc) => _accountService = svc;

    /// <summary>Unique player ID for this install, stored in blazor-accounts.json.
    /// Generated as a GUID on first access if not set.</summary>
    public static string HostedUid => _accountService?.HostedPlayerId ?? FallbackHostedUid();

    /// <summary>Fallback when AccountService not yet injected (early boot).</summary>
    private static string? _fallbackUid;
    private static string FallbackHostedUid()
    {
        if (_fallbackUid != null) return _fallbackUid;
        // Try legacy file for early-boot scenarios
        var path = Path.Combine(AppContext.BaseDirectory, "player-id.txt");
        if (File.Exists(path))
        {
            var id = File.ReadAllText(path).Trim();
            if (id.Length >= 8) { _fallbackUid = id; return _fallbackUid; }
        }
        // Generate temporary ID (will be persisted when AccountService loads)
        _fallbackUid = Guid.NewGuid().ToString("N")[..28];
        return _fallbackUid;
    }

    /// <summary>Player display name from chat-name.txt, or "player" if not set.</summary>
    public static string HostedName
    {
        get
        {
            var path = Path.Combine(AppContext.BaseDirectory, "chat-name.txt");
            if (File.Exists(path))
            {
                var name = File.ReadAllText(path).Trim();
                if (name.Length > 0) return name;
            }
            return "player";
        }
    }

    /// <summary>JWT-shaped synthetic token: the same claims the panel parses
    /// (user_id/email/name), signed with nothing the forge ever checks.</summary>
    public static string HostedTestToken()
    {
        static string Enc(string json) =>
            Convert.ToBase64String(System.Text.Encoding.UTF8.GetBytes(json))
                .TrimEnd('=').Replace('+', '-').Replace('/', '_');
        var uid = HostedUid;
        var name = HostedName;
        var h = Enc("{\"alg\":\"RS256\",\"kid\":\"cwo-hosted\",\"typ\":\"JWT\"}");
        var p = Enc("{\"name\":\"" + name + "\",\"iss\":\"https://securetoken.google.com/cube-world-online\"," +
            "\"aud\":\"cube-world-online\",\"user_id\":\"" + uid + "\",\"sub\":\"" + uid +
            "\",\"email\":\"" + uid + "@wollay.win\",\"email_verified\":true}");
        return h + "." + p + ".cwo-hosted-signature";
    }
}
