// DecompCreate.java - like DecompTargets.java, but if NO function is defined at/containing the
// address, create one there first (Ghidra's "Create Function"), then decompile it. Needed because
// the real 0.2.5 project (ghidra-proj/cwo025) was imported with less auto-analysis than the old
// 0.2.1 project, so many genuine entries have no Function object yet.
//
// INTENDED TO BE RUN WITH `-readOnly` so nothing is committed back to the shared project
// (createFunction would otherwise persist). Usage: DecompCreate [-timeout=N | N] <hexaddr> ...
import ghidra.app.decompiler.DecompInterface;
import ghidra.app.decompiler.DecompileResults;
import ghidra.app.script.GhidraScript;
import ghidra.program.model.address.Address;
import ghidra.program.model.listing.Function;
import ghidra.util.task.ConsoleTaskMonitor;

public class DecompCreate extends GhidraScript {
    @Override
    public void run() throws Exception {
        String[] args = getScriptArgs();
        if (args.length == 0) { println("usage: DecompCreate [-timeout=<s>] <hexaddr> [hexaddr ...]"); return; }
        int timeout = 300, first = 0;
        if (args.length > 1 && args[0].startsWith("-timeout=")) { timeout = Integer.parseInt(args[0].substring(9)); first = 1; }
        else if (args.length > 1 && args[0].matches("\\d{1,6}")) { timeout = Integer.parseInt(args[0]); first = 1; }
        DecompInterface di = new DecompInterface();
        di.toggleCCode(true);
        di.toggleSyntaxTree(false);
        if (!di.openProgram(currentProgram)) { println("decompiler could not open program: " + di.getLastMessage()); return; }
        ConsoleTaskMonitor mon = new ConsoleTaskMonitor();
        for (int a = first; a < args.length; a++) {
            String hex = args[a].startsWith("0x") ? args[a].substring(2) : args[a];
            Address addr;
            try { addr = currentProgram.getAddressFactory().getDefaultAddressSpace().getAddress(hex); }
            catch (Exception e) { println("bad address " + args[a] + ": " + e); continue; }
            Function f = getFunctionContaining(addr);
            if (f == null) f = getFunctionAt(addr);
            if (f == null) {
                try { f = createFunction(addr, "FUN_" + hex); println("created function at " + addr + " -> " + (f == null ? "FAILED" : f.getName())); }
                catch (Exception e) { println("createFunction threw: " + e); }
            }
            if (f == null) { println("=== no function at " + addr + " (create failed) ==="); continue; }
            println("=== " + f.getName() + " @ " + f.getEntryPoint() + "  (size " + f.getBody().getNumAddresses() + ") ===");
            DecompileResults r = di.decompileFunction(f, timeout, mon);
            if (r != null && r.decompileCompleted()) println(r.getDecompiledFunction().getC());
            else println("decompile failed: " + (r == null ? "null result" : r.getErrorMessage()));
        }
        di.dispose();
    }
}
