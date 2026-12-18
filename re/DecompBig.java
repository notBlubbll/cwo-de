// DecompBig.java - decompile huge / decompiler-hostile functions.
//
// Why this exists: Ghidra headless SPLITS "-timeout=1500" into two args
// ("-timeout", "1500"), so DecompTargets.java's startsWith("-timeout=") check
// never matched and every run silently used its 120s default. This script:
//   1. accepts "-timeout N" and "-timeout=N" and a bare number,
//   2. sets the DecompInterface timeout properly,
//   3. on a failed decompile RETRIES with other simplification styles
//      (the 'Free varnode has multiple descendants' crash often clears),
//   4. reports exactly what happened per function.
//
// Usage: DecompBig -timeout 900 <hexaddr> [hexaddr ...]

import ghidra.app.decompiler.DecompInterface;
import ghidra.app.decompiler.DecompileOptions;
import ghidra.app.decompiler.DecompileResults;
import ghidra.app.script.GhidraScript;
import ghidra.program.model.address.Address;
import ghidra.program.model.listing.Function;
import ghidra.util.task.ConsoleTaskMonitor;

public class DecompBig extends GhidraScript {
    @Override
    public void run() throws Exception {
        String[] args = getScriptArgs();
        int timeout = 900;
        String[] addrs = new String[args.length];
        int n = 0;
        for (int i = 0; i < args.length; i++) {
            String a = args[i];
            if (a.equals("-timeout") && i + 1 < args.length) {
                timeout = Integer.parseInt(args[++i]);
            } else if (a.startsWith("-timeout=")) {
                timeout = Integer.parseInt(a.substring(9));
            } else if (a.matches("\\d+") && a.length() <= 5) {
                timeout = Integer.parseInt(a); // bare seconds (Ghidra split form)
            } else {
                addrs[n++] = a;
            }
        }
        println("DecompBig: timeout=" + timeout + "s, " + n + " target(s)");

        // The styles Ghidra's decompiler offers; each is a fresh attempt.
        String[] styles = { "decompile", "normalize", "paramid", "firstpass", "register" };

        for (int k = 0; k < n; k++) {
            String hex = addrs[k].startsWith("0x") ? addrs[k].substring(2) : addrs[k];
            Address addr;
            try {
                addr = currentProgram.getAddressFactory().getDefaultAddressSpace().getAddress(hex);
            } catch (Exception e) {
                println("bad address " + addrs[k] + ": " + e);
                continue;
            }
            Function f = getFunctionContaining(addr);
            if (f == null) {
                f = getFunctionAt(addr);
            }
            if (f == null) {
                println("=== no function at " + addr + " ===");
                continue;
            }
            println("=== " + f.getName() + " @ " + f.getEntryPoint() + "  (size "
                    + f.getBody().getNumAddresses() + ") ===");

            boolean done = false;
            for (String style : styles) {
                if (done) {
                    break;
                }
                DecompInterface di = new DecompInterface();
                di.toggleCCode(true);
                di.toggleSyntaxTree(false);
                if (!di.openProgram(currentProgram)) {
                    println("decompiler could not open program: " + di.getLastMessage());
                    di.dispose();
                    return;
                }
                // NOTE: di.getOptions() is null before the first decompile, so the
                // timeout is passed per-call to decompileFunction below (which is
                // what actually bounds the decompiler process).
                try {
                    di.setSimplificationStyle(style);
                } catch (Exception e) {
                    // older builds: ignore unknown style
                }
                ConsoleTaskMonitor mon = new ConsoleTaskMonitor();
                DecompileResults r = null;
                try {
                    r = di.decompileFunction(f, timeout, mon);
                } catch (Exception e) {
                    println("  [" + style + "] threw: " + e);
                }
                String c = null;
                if (r != null && r.decompileCompleted() && r.getDecompiledFunction() != null) {
                    c = r.getDecompiledFunction().getC();
                }
                if (c != null && c.length() > 40) {
                    println("  [style=" + style + "] OK");
                    println(c);
                    done = true;
                } else if (r != null && r.decompileCompleted()) {
                    println("  [style=" + style + "] completed but produced no C - next style");
                } else {
                    String why = (r == null) ? "null result" : r.getErrorMessage();
                    println("  [style=" + style + "] failed: " + why);
                }
                di.dispose();
            }
            if (!done) {
                println("  ALL STYLES FAILED for " + f.getName());
            }
        }
    }
}
