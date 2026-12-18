// DecompTargets.java - Ghidra headless post-script with a configurable timeout.
// Usage: DecompTargets <hexaddr>... | -timeout=<seconds> <hexaddr>...
// The default stays 120s; the big UI functions (the 40-55KB widget draws) need more.

import ghidra.app.decompiler.DecompInterface;
import ghidra.app.decompiler.DecompileResults;
import ghidra.app.script.GhidraScript;
import ghidra.program.model.address.Address;
import ghidra.program.model.listing.Function;
import ghidra.util.task.ConsoleTaskMonitor;

public class DecompTargets extends GhidraScript {
    @Override
    public void run() throws Exception {
        String[] args = getScriptArgs();
        if (args.length == 0) {
            println("usage: DecompTargets [-timeout=<seconds>] <hexaddr> [hexaddr ...]");
            return;
        }
        int timeout = 120;
        int first = 0;
        if (args.length > 1 && args[0].startsWith("-timeout=")) {
            timeout = Integer.parseInt(args[0].substring(9));
            first = 1;
        } else if (args.length > 1 && args[0].matches("\\d{1,6}")) {
            // analyzeHeadless swallows the "-timeout" token itself and passes only the number
            timeout = Integer.parseInt(args[0]);
            first = 1;
        } else if (args.length > 2 && args[0].equals("-timeout")) {
            // analyzeHeadless splits "-timeout=600" into "-timeout" "600" (seen 2026-11-16)
            timeout = Integer.parseInt(args[1]);
            first = 2;
        }
        DecompInterface di = new DecompInterface();
        di.toggleCCode(true);
        di.toggleSyntaxTree(false);
        if (!di.openProgram(currentProgram)) {
            println("decompiler could not open program: " + di.getLastMessage());
            return;
        }
        ConsoleTaskMonitor mon = new ConsoleTaskMonitor();
        for (int a = first; a < args.length; a++) {
            String hex = args[a].startsWith("0x") ? args[a].substring(2) : args[a];
            Address addr;
            try {
                addr = currentProgram.getAddressFactory().getDefaultAddressSpace().getAddress(hex);
            } catch (Exception e) {
                println("bad address " + args[a] + ": " + e);
                continue;
            }
            Function f = getFunctionContaining(addr);
            if (f == null) {
                f = getFunctionAt(addr);
            }
            if (f == null) {
                println("=== no function at " + addr + " (analysis may have been cut short) ===");
                continue;
            }
            println("=== " + f.getName() + " @ " + f.getEntryPoint() + "  (size " + f.getBody().getNumAddresses() + ") ===");
            DecompileResults r = di.decompileFunction(f, timeout, mon);
            if (r != null && r.decompileCompleted()) {
                println(r.getDecompiledFunction().getC());
            } else {
                println("decompile failed: " + (r == null ? "null result" : r.getErrorMessage()));
            }
        }
        di.dispose();
    }
}
