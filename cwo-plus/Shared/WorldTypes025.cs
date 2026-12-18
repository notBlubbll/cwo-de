namespace Cwo.Worlds;

public static class WorldTypes025
{
    public const string Normal = "normal", Exhibit = "exhibit";

    // These indices also partition the saved ground-item rows. Normal keeps
    // the original 0..63 range; append new types without renumbering old ones.
    private static readonly string[] types = [Normal, Exhibit, "flat", "plotme", "backrooms", "poolrooms", "gallery", "matdebug"];

    public static string? FromSelection(string? value) => value == "creaturetest" ? Exhibit :
        Array.IndexOf(types, value) >= 0 ? value : null;

    internal static int Index(string type)
    {
        int index = Array.IndexOf(types, type);
        return index >= 0 ? index : throw new ArgumentOutOfRangeException(nameof(type));
    }
}
