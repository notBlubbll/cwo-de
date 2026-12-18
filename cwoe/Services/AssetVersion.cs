namespace WollayClient.Services;

/// <summary>Automatic CSS cache-buster: the stylesheet URL carries a content
/// hash computed once at startup, so style changes apply on a plain reload
/// forever (no more hand-bumped ?v= numbers).</summary>
public static class AssetVersion
{
    private static string? _css;

    public static string Css()
    {
        if (_css is not null) return _css;
        try
        {
            var p = Path.Combine(AppContext.BaseDirectory, "wwwroot", "css", "wollay-theme.css");
            using var sha = System.Security.Cryptography.SHA256.Create();
            var hash = sha.ComputeHash(File.ReadAllBytes(p));
            _css = $"css/wollay-theme.css?v={Convert.ToHexString(hash)[..10].ToLowerInvariant()}";
        }
        catch { _css = "css/wollay-theme.css?v=dev"; }
        return _css;
    }
}
