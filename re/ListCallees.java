// ListCallees.java - list every CALL target reached from inside a function's body,
// with the callee's own name and size, so we can spot anything still unnamed/unknown.
// Usage: analyzeHeadless ... -postScript ListCallees.java <hexaddr> [hexaddr ...]
import ghidra.app.script.GhidraScript;
import ghidra.program.model.address.Address;
import ghidra.program.model.address.AddressSetView;
import ghidra.program.model.listing.Function;
import ghidra.program.model.listing.Instruction;
import ghidra.program.model.listing.InstructionIterator;
import ghidra.program.model.symbol.Reference;
import java.util.LinkedHashSet;

public class ListCallees extends GhidraScript {
    @Override
    public void run() throws Exception {
        String[] args = getScriptArgs();
        if (args.length == 0) { println("usage: ListCallees <hexaddr> ..."); return; }
        for (String a : args) {
            String hex = a.startsWith("0x") ? a.substring(2) : a;
            Address addr = currentProgram.getAddressFactory().getDefaultAddressSpace().getAddress(hex);
            Function f = getFunctionContaining(addr);
            if (f == null) f = getFunctionAt(addr);
            if (f == null) { println("no function at " + a); continue; }
            println("=== callees of " + f.getName() + " @ " + f.getEntryPoint()
                    + " (size " + f.getBody().getNumAddresses() + ") ===");
            AddressSetView body = f.getBody();
            InstructionIterator it = currentProgram.getListing().getInstructions(body, true);
            LinkedHashSet<String> seen = new LinkedHashSet<>();
            while (it.hasNext()) {
                Instruction insn = it.next();
                String mn = insn.getMnemonicString();
                if (!(mn.equals("CALL") || mn.equals("call"))) continue;
                for (Reference r : insn.getReferencesFrom()) {
                    if (!r.getReferenceType().isCall()) continue;
                    Address to = r.getToAddress();
                    Function cf = getFunctionAt(to);
                    String name = cf != null ? cf.getName() : "???";
                    long size = cf != null ? cf.getBody().getNumAddresses() : -1;
                    String key = to + " " + name;
                    if (seen.add(key)) {
                        println("  call -> " + to + "  " + name + "  size=" + size);
                    }
                }
            }
            println("  total unique callees: " + seen.size());
        }
    }
}
