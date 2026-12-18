// FindCallers.java - list every function that calls a given target address.
import ghidra.app.script.GhidraScript;
import ghidra.program.model.address.Address;
import ghidra.program.model.listing.Function;
import ghidra.program.model.symbol.Reference;
import ghidra.program.model.symbol.ReferenceIterator;

public class FindCallers extends GhidraScript {
    @Override
    public void run() throws Exception {
        String[] args = getScriptArgs();
        if (args.length == 0) { println("usage: FindCallers <hexaddr>"); return; }
        String hex = args[0].startsWith("0x") ? args[0].substring(2) : args[0];
        Address target = currentProgram.getAddressFactory().getDefaultAddressSpace().getAddress(hex);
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
