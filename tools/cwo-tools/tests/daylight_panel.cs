// dotnet run --file daylight_panel.cs -- <staged dev WollayClient.Blazor.dll>
// Exercise the real command without constructing GameService: its normal
// constructor starts watchers. The only process handle used is this fixture's.
#:sdk Microsoft.NET.Sdk.Web
#:property PublishAot=false
using System.Diagnostics;
using System.IO.MemoryMappedFiles;
using System.Reflection;
using System.Runtime.CompilerServices;

if (!OperatingSystem.IsWindows()) return;
var game = Assembly.LoadFrom(Path.GetFullPath(args.Single())).GetType("WollayClient.GameService", true)!;
var service = RuntimeHelpers.GetUninitializedObject(game);
const BindingFlags fields = BindingFlags.Instance | BindingFlags.NonPublic;
void Store(string name, object? value) => game.GetField(name, fields)!.SetValue(service, value);
var setDaylight = game.GetMethod("SetDaylight", fields)!;
bool Command(string phase, bool? applied = null)
{
    var result = setDaylight.Invoke(service, [phase])!;
    if (applied.HasValue && !Equals(result.GetType().GetProperty("applied")?.GetValue(result), applied))
        throw new Exception("Incorrect acknowledgement for " + phase);
    return (bool)result.GetType().GetProperty("ok")!.GetValue(result)!;
}
void Check(bool pass) { if (!pass) throw new Exception("Daylight launch-owner fixture failed"); }
var specType = game.GetNestedType("LaunchSpec", BindingFlags.NonPublic)!;
void Mode(string mode)
{
    var spec = RuntimeHelpers.GetUninitializedObject(specType);
    specType.GetProperty("Mode")!.SetValue(spec, mode);
    Store("_lastLaunch", spec);
}
Store("_gate", new object());
using var self = Process.GetCurrentProcess();
var pids = new HashSet<int> { self.Id };
Store("_ourGamePids", pids);
string token = Guid.NewGuid().ToString("N");
using var map = MemoryMappedFile.CreateNew(@"Local\CWO-Daylight-" + token, 12);
using var control = map.CreateViewAccessor();
control.Write(0, 1);
Mode("emu");
Check(!Command("day"));
Store("_daylightOwner", (self, token));
Check(!Command("day"));
Store("_plusGame", self);
foreach (var mode in new[] { "vanilla", "mitm", "unknown" }) { Mode(mode); Check(!Command("day")); }
Check(control.ReadInt32(4) == 0);
foreach (var mode in new[] { "emu", "emuHosted", "replay" }) {
    Mode(mode); control.Write(8, 0);
    Check(Command("day", false) && control.ReadInt32(4) == 1);
    control.Write(8, 2); Check(Command("night", true) && control.ReadInt32(4) == 2);
}
Check(!Command("midnight"));
pids.Add(-1); Check(!Command("day")); pids.Clear(); pids.Add(-1); Check(!Command("day"));
pids.Clear(); pids.Add(self.Id);
control.Write(0, -1); Check(!Command("day")); control.Write(0, 0); Check(!Command("day"));
Store("_daylightOwner", (self, Guid.NewGuid().ToString("N"))); Check(!Command("day"));
Check(control.ReadInt32(4) == 2);
Console.WriteLine("PASS: day/night mapping + ACK, all three allowed modes, official/MITM/unknown, wrong/no/ambiguous owner, missing/starting/unsupported backend, invalid command");
