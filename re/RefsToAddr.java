// RefsToAddr.java - print every reference TO each given address, with containing function.
// Usage: RefsToAddr <hexaddr> [more...]
import ghidra.app.script.GhidraScript;
import ghidra.program.model.address.Address;
import ghidra.program.model.listing.Function;
import ghidra.program.model.symbol.Reference;

public class RefsToAddr extends GhidraScript {
    @Override
    public void run() throws Exception {
        String[] args = getScriptArgs();
        for (String a : args) {
            String hex = a.startsWith("0x") ? a.substring(2) : a;
            Address addr;
            try {
                addr = currentProgram.getAddressFactory().getDefaultAddressSpace().getAddress(hex);
            } catch (Exception e) {
                println("bad address " + a);
                continue;
            }
            Reference[] refs = getReferencesTo(addr);
            println("=== refs to " + addr + " : " + refs.length + " ===");
            for (Reference r : refs) {
                Address from = r.getFromAddress();
                Function f = getFunctionContaining(from);
                if (f != null) {
                    println("  from " + from + " in " + f.getName() + " @ " + f.getEntryPoint()
                        + " size=" + f.getBody().getNumAddresses());
                } else {
                    println("  from " + from + " (no containing function)");
                }
            }
        }
    }
}
