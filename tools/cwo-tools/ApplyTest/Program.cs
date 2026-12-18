using System.Text.Json;
using WollayClient;

// Dry-run harness for our CWOML port: plan + install, print the report.
var beta = Path.Combine(Environment.GetFolderPath(Environment.SpecialFolder.LocalApplicationData),
    "com.wollay.launcher", "games", "cube-world-omega", "beta");
var gameDir = "";
try
{
    using var doc = JsonDocument.Parse(File.ReadAllText(Path.Combine(beta, "installed.json")));
    gameDir = Path.Combine(beta, "releases", doc.RootElement.GetProperty("active").GetString() ?? "");
}
catch (Exception ex) { Console.WriteLine("no active game: " + ex.Message); return 1; }
Console.WriteLine("game: " + gameDir);
var home = Path.Combine("C:\\Users\\User\\Desktop\\EXPERIMENTS\\CWO\\CWO\\tools\\cwoml", "cwoml-data");
var pre = CwomlApply.Load(Path.Combine(home, "mods"));
foreach (var m in pre)
    Console.WriteLine($"mod {m.Id} active={m.Active} errors=[{string.Join("; ", m.Errors)}]");
var res = CwomlApply.Apply(gameDir, Path.Combine(home, "mods"), home, null);
foreach (var l in res.Lines) Console.WriteLine(l);
Console.WriteLine("OK=" + res.Ok + " groups=" + res.PlannedGroups);
return res.Ok ? 0 : 2;
