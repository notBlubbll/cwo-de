// CreateAndDecompile.java - force-create a function at the given address (auto-following
// code flow via the FlatProgramAPI createFunction convenience method, same as the GUI's
// "Create Function" command) if one does not already exist there, removing any single
// larger function that currently claims the address first (precedent: DecompDump2.java's
// "remove overlapping function(s), then createFunction" pattern), then decompile it.
//
// INTENDED TO BE RUN WITH `-readOnly` so nothing is committed back to the shared project
// (analyzeHeadless's -readOnly flag suppresses the save/commit step entirely) - this script
// is deliberately exploratory/one-off and must never permanently alter cwo-v1143's shared
// analysis database.
//
// Usage: CreateAndDecompile <hexaddr> [hexaddr ...]
import ghidra.app.decompiler.DecompInterface;
import ghidra.app.decompiler.DecompileResults;
import ghidra.app.script.GhidraScript;
import ghidra.program.model.address.Address;
import ghidra.program.model.listing.Function;
import ghidra.util.task.ConsoleTaskMonitor;

public class CreateAndDecompile extends GhidraScript {
    @Override
    public void run() throws Exception {
        String[] args = getScriptArgs();
        if (args.length == 0) {
            println("usage: CreateAndDecompile <hexaddr> [hexaddr ...]");
            return;
        }
        DecompInterface di = new DecompInterface();
        di.toggleCCode(true);
        di.toggleSyntaxTree(false);
        if (!di.openProgram(currentProgram)) {
            println("decompiler could not open program: " + di.getLastMessage());
            return;
        }
        ConsoleTaskMonitor mon = new ConsoleTaskMonitor();
        for (String a : args) {
            String hex = a.startsWith("0x") ? a.substring(2) : a;
            Address addr;
            try {
                addr = currentProgram.getAddressFactory().getDefaultAddressSpace().getAddress(hex);
            } catch (Exception e) {
                println("bad address " + a + ": " + e);
                continue;
            }
            Function f = getFunctionAt(addr);
            if (f == null) {
                Function containing = getFunctionContaining(addr);
                if (containing != null) {
                    println("removing containing function " + containing.getName() + " @ " +
                             containing.getEntryPoint() + " (body " + containing.getBody().getNumAddresses() +
                             "B) to free " + addr + " for a new function entry");
                    removeFunction(containing);
                }
                try {
                    f = createFunction(addr, "ccw_" + hex);
                    println("createFunction(" + addr + ") -> " + (f == null ? "FAILED (null)" : f.getName()));
                } catch (Exception e) {
                    println("createFunction threw: " + e);
                }
            } else {
                println("function already exists at " + addr + ": " + f.getName());
            }
            if (f == null) {
                println("=== could not obtain a function at " + addr + " ===");
                continue;
            }
            println("=== " + f.getName() + " @ " + f.getEntryPoint() + "  (size " + f.getBody().getNumAddresses() + ") ===");
            DecompileResults r = di.decompileFunction(f, 300, mon);
            if (r != null && r.decompileCompleted()) {
                println(r.getDecompiledFunction().getC());
            } else {
                println("decompile failed: " + (r == null ? "null result" : r.getErrorMessage()));
            }
        }
        di.dispose();
    }
}
