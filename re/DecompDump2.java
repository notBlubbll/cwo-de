// DecompDump2.java - decompile EXACT address ranges (from .pdata bounds).
// Ghidra mis-merged several creation-widget methods into one 25KB blob;
// this script removes the overlapping function, force-creates one at the
// given start, and decompiles it.
import ghidra.app.decompiler.DecompInterface;
import ghidra.app.decompiler.DecompileResults;
import ghidra.app.script.GhidraScript;
import ghidra.program.model.address.Address;
import ghidra.program.model.address.AddressSet;
import ghidra.program.model.listing.Function;
import ghidra.program.model.listing.Instruction;
import ghidra.program.model.symbol.SourceType;
import ghidra.util.task.ConsoleTaskMonitor;
import java.io.PrintWriter;

public class DecompDump2 extends GhidraScript {
    @Override
    public void run() throws Exception {
        String[] args = getScriptArgs();
        if (args.length < 3 || (args.length - 1) % 2 != 0) {
            println("usage: DecompDump2 <outFile> <startHex> <endHex> [startHex endHex ...]");
            return;
        }
        String outFile = args[0];
        DecompInterface di = new DecompInterface();
        di.toggleCCode(true);
        di.toggleSyntaxTree(false);
        if (!di.openProgram(currentProgram)) {
            println("decompiler open failed: " + di.getLastMessage());
            return;
        }
        ConsoleTaskMonitor mon = new ConsoleTaskMonitor();
        StringBuilder out = new StringBuilder();
        for (int k = 1; k < args.length; k += 2) {
          try {
            long s = Long.parseLong(args[k].replace("0x", ""), 16);
            long e = Long.parseLong(args[k + 1].replace("0x", ""), 16);
            Address sa = currentProgram.getAddressFactory().getDefaultAddressSpace().getAddress(s);
            Address ea = currentProgram.getAddressFactory().getDefaultAddressSpace().getAddress(e);
            // clear any corrupted cached instructions in the range, then disassemble fresh
            clearListing(sa, ea.subtract(1));
            disassemble(sa);
            AddressSet body = new AddressSet(sa, ea.subtract(1));
            Function f = getFunctionAt(sa);
            if (f == null || !f.getBody().contains(sa) && f.getBody().getNumAddresses() > (e - s)) {
                // remove every function overlapping the wanted body
                java.util.List<Function> overl = new java.util.ArrayList<>();
                var it = currentProgram.getFunctionManager().getFunctionsOverlapping(body);
                while (it.hasNext()) overl.add(it.next());
                for (Function o : overl) {
                    if (o.getEntryPoint().equals(sa)) continue;
                    println("removing overlapping function " + o.getName() + " @ " + o.getEntryPoint()
                            + " (body " + o.getBody().getNumAddresses() + "B)");
                    removeFunction(o);
                }
                f = getFunctionAt(sa);
                if (f == null)
                    f = currentProgram.getFunctionManager().createFunction(
                            "ccw_" + Long.toHexString(s), sa, body, SourceType.IMPORTED);
            }
            if (f == null) {
                out.append("=== FAILED to create function at ").append(args[k]).append(" ===\n");
                continue;
            }
            DecompileResults r = di.decompileFunction(f, 300, mon);
            out.append("=== ").append(f.getName()).append(" @ ").append(f.getEntryPoint())
               .append("  (").append(f.getBody().getNumAddresses()).append("B) ===\n\n");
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
                    if (out.length() > 400000) { out.append("## truncated ##\n"); break; }
                }
            }
          } catch (Exception ex) {
              out.append("=== EXC at ").append(args[k]).append(": ").append(ex).append('\n');
              println("EXC at " + args[k] + ": " + ex);
          }
        }
        PrintWriter w = new PrintWriter(outFile, "UTF-8");
        w.print(out.toString());
        w.close();
        println("# DecompDump2 wrote " + outFile + " (" + out.length() + " chars)");
        di.dispose();
    }
}
