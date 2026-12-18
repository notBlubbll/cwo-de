using System.Text.Json;

namespace WollayClient.Services;

/// <summary>
/// The two identities the client can act as, switchable at any time:
///   "real"  — a real wollay.com account (token captured by the forge from the launcher session)
///   "local" — an emulated fake account. Today it reuses the real token ("replays the normal one");
///             in future it will carry its own renameable local identity data.
///
/// The local account's display label is user-editable and persisted, which is the renameable
/// local-identity store.
/// </summary>
public sealed class AccountService
{
    private static readonly string Store =
        Path.Combine(AppContext.BaseDirectory, "blazor-accounts.json");
    private static readonly string LegacyPlayerIdFile =
        Path.Combine(AppContext.BaseDirectory, "player-id.txt");

    /// <summary>Wrapper for JSON persistence: accounts list + install-unique hosted player ID.</summary>
    private sealed record AccountStore(List<Account> Accounts, string? HostedPlayerId = null);

    public sealed record Account(string Id, string Label, bool Emulated,
                               string Server, string Realm, bool ViaLauncher,
                               string Uid = "")
    {
        /// <summary>Label plus the custom badge, for the switcher.</summary>
        public string Display => Emulated ? $"{Label} (custom)" : Label;
    }

    private readonly List<Account> _accounts;
    private Account _current;
    private string _hostedPlayerId;

    public AccountService()
    {
        (_accounts, _hostedPlayerId) = Load();
        _current = _accounts.FirstOrDefault(a => !a.Emulated) ?? _accounts[0];
    }

    public IReadOnlyList<Account> All => _accounts;
    public Account Current => _current;
    public Account? Local => _accounts.FirstOrDefault(a => a.Emulated);

    /// <summary>Unique player ID for this install, generated on first access.
    /// Migrates from legacy player-id.txt if present.</summary>
    public string HostedPlayerId
    {
        get
        {
            if (!string.IsNullOrEmpty(_hostedPlayerId)) return _hostedPlayerId;
            // Generate new GUID-based ID (28 chars to match Firebase uid length)
            _hostedPlayerId = Guid.NewGuid().ToString("N")[..28];
            Save();
            return _hostedPlayerId;
        }
    }

    public void Switch(string id)
    {
        var next = _accounts.FirstOrDefault(a => a.Id == id);
        if (next is null) return;
        _current = next;
        Save();
    }

    /// <summary>Remember a successful sign-in's uid on its account (self-heals
    /// entries saved before uids were stored, e.g. gold's).</summary>
    public void SetUid(string id, string uid)
    {
        var i = _accounts.FindIndex(a => a.Id == id);
        if (i < 0 || string.IsNullOrWhiteSpace(uid)) return;
        if (_accounts[i].Uid == uid) return;
        _accounts[i] = _accounts[i] with { Uid = uid };
        Save();
    }

    /// <summary>Add another real account (from a fresh browser sign-in).</summary>
    public void AddAccount(string id, string uid, string label)
    {
        if (_accounts.Any(a => a.Id == id)) { _current = _accounts.First(a => a.Id == id); Save(); return; }
          var acc = new Account(id, label, false, "164.132.168.206:1235", "omega-eu-nightbane", true, uid);
        _accounts.Add(acc);
        _current = acc;
        Save();
    }

    /// <summary>Remove an account from the switcher. Deletes that account's saved
    /// refresh token too (never the shared launcher one) so a removed account
    /// cannot silently sign back in. Falls back to the defaults when empty.</summary>
    public bool RemoveAccount(string id)
    {
        var i = _accounts.FindIndex(a => a.Id == id);
        if (i < 0) return false;
        var acc = _accounts[i];
        try
        {
            if (!string.IsNullOrWhiteSpace(acc.Uid))
            {
                var f = Path.Combine(CwoPaths.ForgeAccountsDir, acc.Uid + ".txt");
                if (File.Exists(f)) File.Delete(f);
            }
        }
        catch { }
        var wasCurrent = _current.Id == id;
        _accounts.RemoveAt(i);
        if (_accounts.Count == 0)
        {
            if (WollayClient.Protocol.HostedBuild)
            {
                _accounts.Add(new("test", "test", true, "wollay.win:1235", "omega-remote-custom", false));
            }
            else
            {
                _accounts.Add(new("real", "gold (wollay.com)", false, "34.75.151.184:1235", "omega-local-test", true));
                _accounts.Add(new("local", "local", true, "127.0.0.2:1235", "emu-local-test", false));
            }
        }
        if (wasCurrent) _current = _accounts[0];
        Save();
        return true;
    }

    /// <summary>Rename the emulated local account (renameable local identity).</summary>
    public void RenameLocal(string label)
    {
        var i = _accounts.FindIndex(a => a.Emulated);
        if (i < 0) return;
        _accounts[i] = _accounts[i] with { Label = string.IsNullOrWhiteSpace(label) ? "local" : label };
        if (_current.Emulated) _current = _accounts[i];
        Save();
    }

    private (List<Account> accounts, string hostedPlayerId) Load()
    {
        var (list, hostedId) = LoadRaw();
#if CWOE_DEMO
        // PUBLIC DEMO ONLY: NEVER carries the real wollay.com
        // account: an older build seeded "gold (wollay.com)" with the
        // production server IP into the user's blazor-accounts.json. Strip
        // every real entry and keep only synthetic ones - a clean file gets
        // written back on the next Save.
        if (WollayClient.Protocol.HostedBuild)
        {
            list = list.Where(a => a.Emulated).ToList();
            if (list.Count == 0)
                list.Add(new("test", "test", true, "wollay.win:1235", "omega-remote-custom", false));
        }
#else
        // CWOL+ (hosted.txt but NOT the demo build): real accounts the user
        // SIGNED IN with persist alongside the synthetic ones. The demo-gate
        // strip above used to run here too and silently deleted Kaugumme and
        // Blubbll from the switcher at every panel start (live 10/25).
#endif
        return (list, hostedId);
    }

    private (List<Account> accounts, string hostedPlayerId) LoadRaw()
    {
        string? hostedId = null;
        try
        {
            if (File.Exists(Store))
            {
                var json = File.ReadAllText(Store);
                // Try new format first (object with Accounts + HostedPlayerId)
                AccountStore? store = null;
                try { store = JsonSerializer.Deserialize<AccountStore>(json); } catch { }
                if (store?.Accounts is { Count: > 0 })
                {
                    hostedId = store.HostedPlayerId;
                    var list = store.Accounts;
                    MigrateLabels(ref list);
                    return (list, hostedId ?? MigratePlayerId());
                }
                // Fall back to old format (plain array)
                var oldList = JsonSerializer.Deserialize<List<Account>>(json);
                if (oldList is { Count: > 0 })
                {
                    MigrateLabels(ref oldList);
                    hostedId = MigratePlayerId();
                    // Upgrade to new format on next save
                    return (oldList, hostedId);
                }
            }
        }
        catch { }
        hostedId = MigratePlayerId();
#if !CWOE_DEMO
        // CWOL+ fresh install (no blazor-accounts.json): synthetic accounts
        // only - the dev defaults below point at the PRODUCTION server
        // (34.175.248.218), which a wollay.win-locked distributable must
        // never seed (the old zip even shipped a stale gold entry).
        if (WollayClient.Protocol.HostedBuild)
            return (new List<Account>
            {
                new("test", "test", true, "wollay.win:1235", "omega-remote-custom", false),
                new("local", "local", true, "127.0.0.2:1235", "emu-local-test", false),
            }, hostedId);
#endif
        return (new List<Account>
        {
            new("real", "gold (wollay.com)", false, "34.75.151.184:1235", "omega-local-test", true),
            new("local", "local", true, "127.0.0.2:1235", "emu-local-test", false),
        }, hostedId);
    }

    /// <summary>Migrate legacy player-id.txt to the accounts store.</summary>
    private static string MigratePlayerId()
    {
        try
        {
            if (File.Exists(LegacyPlayerIdFile))
            {
                var id = File.ReadAllText(LegacyPlayerIdFile).Trim();
                if (id.Length >= 8)
                {
                    // Delete legacy file after successful migration
                    try { File.Delete(LegacyPlayerIdFile); } catch { }
                    return id;
                }
            }
        }
        catch { }
        return "";
    }

    /// <summary>Migrate old label formats to canonical names.</summary>
    private static void MigrateLabels(ref List<Account> list)
    {
        var migrated = false;
        foreach (var a in list.ToArray())
        {
            string? want = null;
            if (a.Label == "gold" || a.Label == "wollay.com (gold)" || a.Label == "gold (wollay)") want = "gold (wollay.com)";
            else if (a.Label == "Kaugumme" || a.Label == "Kaugumme (wollay)") want = "Kaugumme (wollay.com)";
            else if (a.Emulated && (a.Label == "emulated (rename me)" || a.Label == "local world" || a.Label == "custom")) want = "local";
            if (want is not null) { list[list.IndexOf(a)] = a with { Label = want }; migrated = true; }
        }
        // Don't save here - caller will save with the full store
    }

    private void Save() =>
        File.WriteAllText(Store, JsonSerializer.Serialize(new AccountStore(_accounts, _hostedPlayerId),
            new JsonSerializerOptions { WriteIndented = true }));
}
