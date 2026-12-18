using System.Text.Json.Nodes;

namespace CWOL.Services;

/// <summary>cwol.cfg next to the game (Wollay/CubeWorldOmega): shared runtime state
/// (overlay preset/windows, chat identity). JSON merge, never clobbers.</summary>
public static class CwolCfg
{
    public static string Path => System.IO.Path.Combine(
        Environment.GetFolderPath(Environment.SpecialFolder.LocalApplicationData),
        "Wollay", "CubeWorldOmega", "cwol.cfg");

    public static JsonObject Read()
    {
        try
        {
            var n = JsonNode.Parse(File.ReadAllText(Path))?.AsObject();
            if (n is not null) return n;
        }
        catch { }
        return new JsonObject();
    }

    public static void Merge(Action<JsonObject> patch)
    {
        try
        {
            var root = Read();
            patch(root);
            Directory.CreateDirectory(System.IO.Path.GetDirectoryName(Path)!);
            File.WriteAllText(Path, root.ToJsonString());
        }
        catch { }
    }

    public static string ChatUid()
    {
        try
        {
            var root = Read();
            return root["chat"]?.AsObject()?["uid"]?.GetValue<string>() ?? "";
        }
        catch { return ""; }
    }
}
