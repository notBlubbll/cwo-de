using System.Text.RegularExpressions;

namespace CWOL.Services;

/// <summary>Reads the OFFICIAL launcher's active appearance (Tauri WebView localStorage
/// key "wollay-theme" under EBWebView/Default/Local Storage/leveldb) so CWOL can wear
/// the same theme. The launcher's accounts.bin is entropy-locked (DPAPI + unknown
/// extra entropy) and cannot be reused for auth.</summary>
public sealed class ThemeService
{
    private static readonly string[] Known =
        { "nightblue", "copper", "amber", "olive", "petrol", "denim", "plum" };

    private string _cached = "nightblue";
    private DateTime _cachedAt = DateTime.MinValue;

    public string WollayTheme()
    {
        if (DateTime.UtcNow - _cachedAt < TimeSpan.FromSeconds(10)) return _cached;
        try
        {
            var dir = Path.Combine(Environment.GetFolderPath(Environment.SpecialFolder.LocalApplicationData),
                "com.wollay.launcher", "EBWebView", "Default", "Local Storage", "leveldb");
            if (Directory.Exists(dir))
            {
                string? last = null;
                foreach (var f in new DirectoryInfo(dir).GetFiles()
                    .OrderBy(f => f.LastWriteTimeUtc))
                {
                    string raw;
                    try
                    {
                        var bytes = File.ReadAllBytes(f.FullName);
                        raw = System.Text.Encoding.ASCII.GetString(bytes);
                    }
                    catch { continue; }
                    foreach (Match m in Regex.Matches(raw, @"wollay-theme[^a-z]*([a-z]+)"))
                    {
                        var v = m.Groups[1].Value;
                        if (Known.Contains(v)) last = v;
                    }
                }
                if (last is not null) _cached = last;
            }
        }
        catch { }
        _cachedAt = DateTime.UtcNow;
        return _cached;
    }
}
