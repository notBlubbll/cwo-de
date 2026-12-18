using System.Security.Cryptography;
using System.Text;
using System.Text.Json;

namespace WollayClient.Blazor;

// An update can be built without the licensed files. Only the vendor's manifest
// is embedded; a player's installation is always opened read-only, never repaired.
internal static class HostedStockInstall025
{
    internal const string Build = "c5c08b24fcc63a692445e9623a882440ca13b6da9241eeea74af5aed95f5c8f2";
    internal const string TlsHash = "8275bf14d008f4fceb36834f0a9e06a49b3a1ed8a371db02d86e330b3d5c6804";
    internal sealed record Result(bool Ok, string Code, string Message, string? ReleaseDirectory = null, int Verified = 0);
    private sealed record StockFile(string Path, long Size, string Hash);
    private static readonly Lazy<StockFile[]> Reference = new(ReadReference);

    private static StockFile[] ReadReference()
    {
        using var resource = typeof(HostedStockInstall025).Assembly.GetManifestResourceStream("cwoe.reference/stock-025.json")
            ?? throw new InvalidDataException("The update is missing its stock manifest reference.");
        string envelope = JsonSerializer.Deserialize<string>(resource) ?? throw new InvalidDataException("Invalid stock manifest envelope.");
        if (Convert.ToHexStringLower(SHA256.HashData(Encoding.UTF8.GetBytes(envelope))) != Build)
            throw new InvalidDataException("The embedded vendor manifest does not match its pinned SHA-256.");
        using var wrapper = JsonDocument.Parse(envelope);
        string encoded = wrapper.RootElement.GetProperty("payload").GetString()!.Replace('-', '+').Replace('_', '/');
        using var manifest = JsonDocument.Parse(Convert.FromBase64String(encoded.PadRight((encoded.Length + 3) / 4 * 4, '=')));
        var files = manifest.RootElement.GetProperty("files").EnumerateArray().Select(f => new StockFile(
            f.GetProperty("path").GetString()!, f.GetProperty("size").GetInt64(), f.GetProperty("sha256").GetString()!)).ToArray();
        // Fail early on the historically substituted dependency, before hashing thousands of assets.
        var tls = files.Single(f => f.Path == "libssl-3-x64.dll");
        if (tls.Hash != TlsHash || files.Length != 2881) throw new InvalidDataException("Wrong stock release reference.");
        return files.OrderByDescending(f => f == tls).ToArray();
    }

    internal static Result Verify(string library)
    {
        int checkedFiles = 0;
        try
        {
            string root = Path.GetFullPath(library), installed = Path.Combine(root, "installed.json");
            if (!File.Exists(installed)) return new(false, "missing-installation", "No installed.json in the selected game library. Select your existing stock beta library with --game-library or CWO_BETA_DIR.");
            using var input = File.OpenRead(installed);
            using var state = JsonDocument.Parse(input);
            if (!state.RootElement.TryGetProperty("active", out var active) || active.GetString() != Build ||
                (state.RootElement.TryGetProperty("channelManifestHash", out var release) && release.GetString() != Build))
                return new(false, "wrong-release", "CWOE update-only requires the active stock 0.2.5 c5c08b24 release. Use your authorized installer to install that release.");
            string directory = Path.Combine(root, "releases", Build);
            foreach (var file in Reference.Value)
            {
                string path = Path.Combine(directory, file.Path);
                if (!File.Exists(path)) return new(false, "missing-file", $"Missing stock file: {file.Path}. Repair with your authorized installer.", directory, checkedFiles);
                using var data = new FileStream(path, FileMode.Open, FileAccess.Read, FileShare.Read, 131072, FileOptions.SequentialScan);
                if (data.Length != file.Size || Convert.ToHexStringLower(SHA256.HashData(data)) != file.Hash)
                    return new(false, "incorrect-file", $"Stock file does not match the 0.2.5 manifest: {file.Path}. Expected SHA-256 {file.Hash}.", directory, checkedFiles);
                checkedFiles++;
            }
            return new(true, "verified", $"Verified all {checkedFiles} stock 0.2.5 files.", directory, checkedFiles);
        }
        catch (Exception ex) when (ex is IOException or UnauthorizedAccessException or JsonException or InvalidDataException or ArgumentException or InvalidOperationException)
        {
            return new(false, "unreadable-installation", $"Cannot verify the selected game library: {ex.Message}", Verified: checkedFiles);
        }
    }

    internal static string RequireGameExe()
    {
        var verified = Verify(WollayClient.CwoPaths.BetaDir);
        if (!verified.Ok) throw new InvalidOperationException(verified.Message);
        return Path.Combine(verified.ReleaseDirectory!, "cubeworld.exe");
    }
}
