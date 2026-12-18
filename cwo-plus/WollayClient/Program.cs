namespace WollayClient;

internal static class Program
{
    [STAThread]
    private static int Main(string[] args)
    {
        // Headless mode so the handshake/join path can be tested without the GUI (UI clicking is
        // unreliable on this box: a browser steals focus and the client window moves).
        //   WollayClient.exe --handshake [server[:port]] [realm]
        //   WollayClient.exe --handshake 127.0.0.2:1235 emu-local-test
        if (args.Length > 0 && (args[0] == "--handshake" || args[0] == "--probe"))
        {
            var server = args.Length > 1 ? args[1] : "127.0.0.2:1235";
            var realm = args.Length > 2 ? args[2] : "omega-local-test";
            // Optional protocol-version byte (the UI's "Ver(hex)"). The live release is
            // replicationProtocol 10; the old build was 7/8, which is what 0x07 in f001 means.
            byte ver = 7;
            if (args.Length > 3 && byte.TryParse(args[3], System.Globalization.NumberStyles.HexNumber,
                                                null, out var v)) ver = v;
            Console.WriteLine($"== headless run: server={server} realm={realm} ver=0x{ver:X2} ==");
            var o = new Protocol.Options
            {
                Server = server,
                Realm = realm,
                Url = Protocol.DefaultUrl,
                Token = Protocol.ExtractToken() ?? "",
                Ticks = 0,
                Ver = ver,
                OutPath = "",
                Redact = false,
            };
            using var cts = new CancellationTokenSource(TimeSpan.FromSeconds(30));
            try
            {
                Protocol.RunAsync(o, Console.WriteLine, cts.Token).GetAwaiter().GetResult();
            }
            catch (OperationCanceledException) { Console.WriteLine("== cancelled (timeout) =="); }
            catch (Exception ex) { Console.WriteLine("!! " + ex); }
            return 0;
        }

        ApplicationConfiguration.Initialize();
        Application.Run(new MainForm());
        return 0;
    }
}
