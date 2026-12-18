// DecompDump.java - decompile one function with verbose failure reporting.
// If the decompiler returns empty/incomplete output, dump the function's
// disassembly instead so the record logic can still be read.
import ghidra.app.decompiler.DecompInterface;
import ghidra.app.decompiler.DecompileResults;
import ghidra.app.script.GhidraScript;
import ghidra.program.model.address.Address;
import ghidra.program.model.listing.Function;
import ghidra.program.model.listing.Instruction;
import ghidra.util.task.ConsoleTaskMonitor;
import java.io.PrintWriter;

public class DecompDump extends GhidraScript {
    @Override
    public void run() throws Exception {
        String[] args = getScriptArgs();
        if (args.length < 1) { println("usage: DecompDump <outFile> <hexaddr> [hexaddr...]"); return; }
        String outFile = args[0];
        DecompInterface di = new DecompInterface();
        di.toggleCCode(true);
        di.toggleSyntaxTree(false);
        if (!di.openProgram(currentProgram)) {
            println("decompiler could not open program: " + di.getLastMessage());
            return;
        }
        ConsoleTaskMonitor mon = new ConsoleTaskMonitor();
        StringBuilder out = new StringBuilder();
        for (int k = 1; k < args.length; k++) {
            String hex = args[k].startsWith("0x") ? args[k].substring(2) : args[k];
            Address addr;
            try { addr = currentProgram.getAddressFactory().getDefaultAddressSpace().getAddress(hex); }
            catch (Exception e) { out.append("bad address ").append(args[k]).append(": ").append(e).append('\n'); continue; }
            Function f = getFunctionContaining(addr);
            if (f == null) f = getFunctionAt(addr);
            if (f == null) { out.append("=== no function at ").append(hex).append(" ===\n"); continue; }
            out.append("=== ").append(f.getName()).append(" @ ").append(f.getEntryPoint())
               .append("  (size ").append(f.getBody().getNumAddresses()).append(") ===\n");
            DecompileResults r = di.decompileFunction(f, 180, mon);
            if (r != null && r.decompileCompleted() && r.getDecompiledFunction() != null
                    && r.getDecompiledFunction().getC() != null
                    && r.getDecompiledFunction().getC().trim().length() > 10) {
                out.append(r.getDecompiledFunction().getC()).append('\n');
            } else {
                String why = (r == null) ? "null result"
                    : ((r.getErrorMessage() != null) ? r.getErrorMessage() : "empty output");
                                out.append("## decompile incomplete: ").append(why).append(" - dumping disassembly ##\n");
                for (Address a2 : f.getBody().getAddresses(true)) {
                    Instruction in = currentProgram.getListing().getInstructionAt(a2);
                    if (in == null) continue;
                    out.append(in.getAddress()).append("  ").append(in).append('\n');
                    if (out.length() > 400000) { out.append("## truncated ##\n"); break;
                    }
                }
            }
        }
        PrintWriter w = new PrintWriter(outFile, "UTF-8");
        w.print(out.toString());
        w.close();
        println("# DecompDump wrote " + outFile + " (" + out.length() + " chars)");
        di.dispose();
    }
}
