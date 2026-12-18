using System.Text.Json;

namespace WollayClient.Services;

/// <summary>Launch options, persisted so they survive a restart (the Blazor client had none).</summary>
public sealed class LaunchOptions
{
    public string LaunchMode { get; set; } = "mitm";
    public string Server { get; set; } = "127.0.0.2:1235";
    public string Realm { get; set; } = "omega-local-test";
    public string VanillaServer { get; set; } = "34.75.151.184:1235"; // 2026-10-27: old EU 34.175.248.218 dead since the 0.1.13 rollout - default to the US official server (live-proven)
    public string VanillaRealm { get; set; } = "omega-local-test";
    public string MitmServer { get; set; } = "127.0.0.1:1235";
    public string MitmRealm { get; set; } = "omega-local-test";
    public string EmuServer { get; set; } = "127.0.0.3:1235";
    public string EmuRealm { get; set; } = "omega-local-test";
    /// <summary>CUSTOM-HOSTED server (wollay.win on the remote box; api + world).</summary>
    public string EmuHostedServer { get; set; } = "wollay.win:1235";
    public string Shadows { get; set; } = "low";
    public string ViewRange { get; set; } = "low";
    public string CpuBackend { get; set; } = "auto";
    public bool Windowed { get; set; } = true;
    /// <summary>Bloom is OFF by default in CWOE (2026-10-25): the game's
    /// default post-processing washes the colors out on most machines.</summary>
    public bool Bloom { get; set; } = false;
    public bool VSync { get; set; } = true;
    public string Resolution { get; set; } = "Game default";
    /// <summary>Rename the menu music (omega.mp3) while the game runs; restored on quit.</summary>
    public bool AntiMenuMusic { get; set; } = false;
    /// <summary>Maximize the game window after it starts.</summary>
    public bool Maximized { get; set; } = false;
    /// <summary>Working-set cap for the game in MB; 0 = uncapped (the default). Forcing the resident
    /// set down starves this title — it was observed at 6-18 MB and appears frozen — so this is opt-in
    /// and never uses EmptyWorkingSet.</summary>
    public int MemoryLimitMb { get; set; } = 0;
    public string GameExe { get; set; } = "";
    public string CurrentAccount { get; set; } = "real";
    /// <summary>MITM packet-loop playback speed multiplier (the tickspeed input).</summary>
    public double LoopSpeed { get; set; } = 1.0;
    /// <summary>General live speed: slow-mo only (0.1-1x, server dictates full speed).</summary>
    public double LiveSpeed { get; set; } = 1.0;
    /// <summary>Walking and controlled flight preset (Numpad1-5); independent of replay timing.</summary>
    public int WalkSpeed { get; set; } = 1;
    /// <summary>Flat test world (custom/custom-hosted legs only): the DLL
    /// forces every terrain height sample to a constant height — no noise
    /// at all, biome variety stays. Ideal for character/roster test worlds.
    /// (Legacy field: the world-type dropdown derives it; kept serialized
    /// so pre-dropdown option files and older readers stay coherent.)</summary>
    public bool FlatWorld { get; set; } = false;
    /// <summary>Height of the flat test world in meters (engine validity
    /// range -256..66048; default 600 - the engine hardcodes its sea plane
    /// at z=500, so land-only plains need height &gt; 500). Backrooms and
    /// poolrooms pin this to their fixed design heights (750 / 497).</summary>
    public double FlatWorldHeight { get; set; } = 600.0;
    /// <summary>PlotMe world (custom/custom-hosted legs only): a Minecraft
    /// PlotMe-style plot grid on a flat plain — grass plots, wood roads, a
    /// stone ring around each plot, and NO generated structures at all
    /// (no houses, trees, rocks, stumps, tufts). Implies flat world; the
    /// flat height input applies (must be &gt; 500 for land).
    /// (Legacy field: the world-type dropdown derives it.)</summary>
    public bool PlotMeWorld { get; set; } = false;
    /// <summary>World type for the custom/custom-hosted legs (v21 panel
    /// dropdown): "normal" = seedpatched stock terrain; "flat" = constant
    /// plain (flatpatch); "plotme" = Minecraft-PlotMe plot grid;
    /// "backrooms" = level-0 office maze (carpet plain, mono-yellow 8-grid
    /// maze walls with hashed doorways, drop ceiling with fluorescent
    /// panels, fixed height 750); "poolrooms" = white-tiled pool labyrinth
    /// FLOODED BY DESIGN (plain at 497, deck tops flush with the hardcoded
    /// sea plane z=500 — every non-deck cell is real swimmable water,
    /// fixed height 497); "matdebug" = the material debug world (the
    /// selected character enters beside numbered pads of stock voxel
    /// materials and a shaded RGB chart). "creaturetest" = the local CUSTOM 0.2.5 creature
    /// pedestals (fixed 600). Empty/absent = legacy migration from the old
    /// FlatWorld/PlotMeWorld toggles.</summary>
    public string WorldType { get; set; } = "";
    /// <summary>Plot size in blocks = the INSIDE GREEN of each plot,
    /// rounded up to whole 32-block engine chunks (min 32, default 64
    /// = 2x2 chunks = 4 chunks per plot - chunk-aligned).</summary>
    public int PlotMeSize { get; set; } = 64;
    /// <summary>Plot border (curb ring) width in blocks, 0..15 (default
    /// 2) - wraps AROUND the green; the street fills the rest of the
    /// 1-chunk strip (32-2*width blocks). v24 semantics: plotmepatch
    /// line 3 was the road width - the street is chunk-forced now.
    /// Property name kept (options-file compatibility).</summary>
    public int PlotMeRoad { get; set; } = 2;
    /// <summary>Manual terrain-gen (tgen) seed for the seed patch on the
    /// custom legs: decimal ("2027"), hex ("0x1f" / bare "ff") or negative
    /// ("-1" = 0xffffffff). Empty = no manual override (the server's map
    /// seed applies). Mirrored to seed.txt so the in-game /seed chat
    /// command and the panel input stay coherent.</summary>
    public string TgenSeed { get; set; } = "";
    /// <summary>"Use server seed": the server's map seed wins over the
    /// manual input - the panel disables the tgen seed input AND the flat
    /// world toggle while checked (the gate ignores seed.txt).</summary>
    public bool UseServerSeed { get; set; } = false;
}

public sealed class OptionsService
{
    private static readonly string Store =
        Path.Combine(AppContext.BaseDirectory, "blazor-launch-options.json");

    public LaunchOptions Value { get; private set; } = LoadStatic();

    private static LaunchOptions LoadStatic()
    {
        try
        {
            if (File.Exists(Store))
                return JsonSerializer.Deserialize<LaunchOptions>(File.ReadAllText(Store)) ?? new LaunchOptions();
        }
        catch { }
        return new LaunchOptions();
    }

    public void Save(LaunchOptions o)
    {
        Value = o;
        try
        {
            File.WriteAllText(Store, JsonSerializer.Serialize(o,
                new JsonSerializerOptions { WriteIndented = true }));
        }
        catch { }
    }

    /// <summary>Re-read the file (it may have been changed via the control API).</summary>
    public void Reload()
    {
        try
        {
            if (File.Exists(Store))
                Value = JsonSerializer.Deserialize<LaunchOptions>(File.ReadAllText(Store)) ?? new LaunchOptions();
        }
        catch { }
    }

    public static DateTime StoreTime()
    {
        try { return File.GetLastWriteTimeUtc(Store); } catch { return DateTime.MinValue; }
    }
}
