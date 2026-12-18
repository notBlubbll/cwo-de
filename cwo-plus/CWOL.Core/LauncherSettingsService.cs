using System.Text.Json.Nodes;

namespace CWOL.Services;

/// <summary>Reads/writes the OFFICIAL launcher's settings.json (same schema, same file),
/// so graphics + channel choices stay in sync with the Tauri app.</summary>
public sealed class LauncherSettingsService
{
    public static string SettingsPath => Path.Combine(
        Environment.GetFolderPath(Environment.SpecialFolder.LocalApplicationData),
        "com.wollay.launcher", "settings.json");

    public Dictionary<string, string> Load()
    {
        var d = new Dictionary<string, string>(StringComparer.OrdinalIgnoreCase);
        try
        {
            var n = JsonNode.Parse(File.ReadAllText(SettingsPath));
            if (n is JsonObject o)
                foreach (var kv in o)
                    d[kv.Key] = kv.Value?.ToString() ?? "";
        }
        catch { }
        return d;
    }

    public string? Save(Dictionary<string, string> values)
    {
        try
        {
            JsonObject o;
            try { o = JsonNode.Parse(File.ReadAllText(SettingsPath)) as JsonObject ?? new JsonObject(); }
            catch { o = new JsonObject(); }
            foreach (var kv in values) o[kv.Key] = kv.Value;
            File.WriteAllText(SettingsPath, o.ToJsonString(new System.Text.Json.JsonSerializerOptions { WriteIndented = true }));
            return null;
        }
        catch (Exception ex) { return ex.Message; }
    }
}
