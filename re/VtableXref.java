// VtableXref.java - Ghidra headless post-script.
// For each given vtable address: every instruction that references it (the constructors
// store the vtable into the object) - gives the widget CTORS, where the real layout
// (positions, sizes, sprites) is configured.
import ghidra.app.script.GhidraScript;
import ghidra.program.model.address.Address;
import ghidra.program.model.listing.Function;
import ghidra.program.model.listing.Instruction;
import ghidra.program.model.listing.InstructionIterator;
import ghidra.program.model.symbol.Reference;

import java.util.TreeMap;

public class VtableXref extends GhidraScript {
    @Override
    public void run() throws Exception {
        String[] args = getScriptArgs();
        for (String a : args) {
            String hex = a.startsWith("0x") ? a.substring(2) : a;
            Address addr = currentProgram.getAddressFactory().getDefaultAddressSpace().getAddress(hex);
            println("### vtable " + addr);
            Reference[] refs = getReferencesTo(addr);
            TreeMap<Address, Function> funcs = new TreeMap<>();
            for (Reference r : refs) {
                Function f = getFunctionContaining(r.getFromAddress());
                if (f != null)
                    funcs.put(f.getEntryPoint(), f);
            }
            for (Function f : funcs.values()) {
                println("   ctor/user " + f.getEntryPoint() + "  (size " + f.getBody().getNumAddresses() + ")  "
                    + f.getName());
            }
            if (funcs.isEmpty())
                println("   (no code references)");
        }
    }
}
