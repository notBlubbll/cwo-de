// ExportPools.java — Ghidra headless post-script.
//
// Exports the full decompilation of every function in a given RVA range plus a
// caller/callee adjacency file, so mob-AI families and plasma engine pools can be
// studied offline. Args (space separated):
//   <outDir> <rvaLo-hex> <rvaHi-hex> [mode]
// mode: "range" (default) = functions whose entry RVA is inside [lo,hi)
//       "all"             = ignore the range, decompile everything (slow)
import ghidra.app.decompiler.DecompInterface;
import ghidra.app.decompiler.DecompileResults;
import ghidra.app.script.GhidraScript;
import ghidra.program.model.address.Address;
import ghidra.program.model.listing.Function;
import ghidra.program.model.listing.FunctionIterator;
import ghidra.util.task.ConsoleTaskMonitor;

import java.io.BufferedWriter;
import java.io.FileWriter;
import java.io.PrintWriter;

public class ExportPools extends GhidraScript {
    @Override
    public void run() throws Exception {
        String[] args = getScriptArgs();
        String outDir = args[0];
        long lo = args.length > 1 ? Long.parseLong(args[1].replace("0x", ""), 16) : 0;
        long hi = args.length > 2 ? Long.parseLong(args[2].replace("0x", ""), 16) : Long.MAX_VALUE;
        boolean all = args.length > 3 && "all".equals(args[3]);

        DecompInterface di = new DecompInterface();
        di.openProgram(currentProgram);
        ConsoleTaskMonitor mon = new ConsoleTaskMonitor();

        PrintWriter fun = new PrintWriter(new BufferedWriter(new FileWriter(outDir + "\\pools.c")));
        PrintWriter adj = new PrintWriter(new BufferedWriter(new FileWriter(outDir + "\\pools-adj.txt")));
        PrintWriter idx = new PrintWriter(new BufferedWriter(new FileWriter(outDir + "\\pools-index.txt")));

        FunctionIterator it = currentProgram.getFunctionManager().getFunctions(true);
        int done = 0;
        while (it.hasNext()) {
            Function f = it.next();
            long rva = fEntryPoint(f);
            if (!all && (rva < lo || rva >= hi)) continue;
            String name = f.getName();
            idx.println(name + " " + f.getBody().getNumAddresses() + " " + Long.toHexString(rva));
            DecompileResults res = di.decompileFunction(f, 30, mon);
            fun.println("// ===== " + name + " @ " + Long.toHexString(rva) + " =====");
            fun.println();
            if (res != null && res.getDecompiledFunction() != null) {
                fun.println(res.getDecompiledFunction().getC());
            } else {
                fun.println("// (decompile failed)");
            }
            fun.println();
            for (Function callee : f.getCalledFunctions(mon)) {
                adj.println(Long.toHexString(rva) + " callee " + fEntryPoint(callee));
            }
            for (Function caller : f.getCallingFunctions(mon)) {
                adj.println(Long.toHexString(rva) + " caller " + fEntryPoint(caller));
            }
            done++;
            if (done % 200 == 0) println("exported " + done);
        }
        fun.close(); adj.close(); idx.close();
        println("DONE exported=" + done);
    }

    private long fEntryPoint(Function f) {
        return f.getBody().getMinAddress().getOffset() - currentProgram.getImageBase().getOffset();
    }
}
