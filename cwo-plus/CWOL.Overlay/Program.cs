namespace CWOL.Overlay;

static class Program
{
    [STAThread]
    static void Main(string[] args)
    {
        var url = "http://127.0.0.1:5290/overlay";
        int w = 360, h = 480;
        string anchor = "topright";
        foreach (var a in args)
        {
            if (a.StartsWith("http", StringComparison.OrdinalIgnoreCase)) url = a;
            else if (a.StartsWith("size=", StringComparison.OrdinalIgnoreCase))
            {
                var p = a[5..].Split('x');
                if (p.Length == 2 && int.TryParse(p[0], out var ww) && int.TryParse(p[1], out var hh)
                    && ww >= 150 && ww <= 900 && hh >= 100 && hh <= 900) { w = ww; h = hh; }
            }
            else if (a.StartsWith("anchor=", StringComparison.OrdinalIgnoreCase)) anchor = a[7..];
        }
        // All-in-one demo: host the page server in-process (OverlayHost),
        // wait for it, then show the overlay on top of it on THIS thread
        // (blocking - the process lives as long as the window).
        OverlayHost.Run(url, w, h, anchor);
    }
}
