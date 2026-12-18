// RefsTo.java - all references TO the given address(es): code accesses, data
// pointers, call sites. Usage: RefsTo <hexaddr> [hexaddr ...]
import ghidra.app.script.GhidraScript;
import ghidra.program.model.address.Address;
import ghidra.program.model.listing.Function;
import ghidra.program.model.listing.Instruction;
import ghidra.program.model.symbol.Reference;

public class RefsTo extends GhidraScript {
    @Override
    public void run() throws Exception {
        for (String a : getScriptArgs()) {
            String h = a.startsWith("0x") ? a.substring(2) : a;
            Address addr = currentProgram.getAddressFactory().getDefaultAddressSpace().getAddress(h);
            println("### refs to " + addr);
            Reference[] refs = getReferencesTo(addr);
            for (Reference r : refs) {
                Address from = r.getFromAddress();
                String src = "";
                Function f = getFunctionContaining(from);
                if (f != null) {
                    src = " in " + f.getName() + " @ " + f.getEntryPoint();
                } else {
                    Instruction ins = getInstructionContaining(from);
                    if (ins != null) src = " (data) " + ins.toString();
                }
                println("    " + from + " " + r.getReferenceType() + src);
            }
        }
    }
}
