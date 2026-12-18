// FindCallersMulti.java - list every function that calls any of the given target addresses.
// Like FindCallers.java but accepts many addresses in one run (saves JVM startup per query).
// Usage: FindCallersMulti <hexaddr> [hexaddr ...]
import ghidra.app.script.GhidraScript;
import ghidra.program.model.address.Address;
import ghidra.program.model.listing.Function;
import ghidra.program.model.symbol.Reference;
import ghidra.program.model.symbol.ReferenceIterator;

public class FindCallersMulti extends GhidraScript {
    @Override
    public void run() throws Exception {
        String[] args = getScriptArgs();
        if (args.length == 0) { println("usage: FindCallersMulti <hexaddr> [hexaddr ...]"); return; }
        for (int a = 0; a < args.length; a++) {
            String hex = args[a].startsWith("0x") ? args[a].substring(2) : args[a];
            Address target;
            try {
                target = currentProgram.getAddressFactory().getDefaultAddressSpace().getAddress(hex);
            } catch (Exception e) { println("bad address " + args[a] + ": " + e); continue; }
            println("=== callers of " + target + " ===");
            ReferenceIterator it = currentProgram.getReferenceManager().getReferencesTo(target);
            int n = 0;
            while (it.hasNext()) {
                Reference r = it.next();
                Address from = r.getFromAddress();
                Function f = getFunctionContaining(from);
                println("caller: " + (f == null ? "???" : f.getName()) + " @ " +
                        (f == null ? "?" : f.getEntryPoint()) + "  refFrom=" + from + " type=" + r.getReferenceType());
                n++;
            }
            println("total refs: " + n);
        }
    }
}
