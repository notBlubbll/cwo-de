// UIXref.java — Ghidra headless post-script.
//
// Prints the complete caller inventory for the decoded Omega UI draw chain:
//   - every function that REFERENCES a given target (xref mode, hex addresses as args)
//   - every function in the given address ranges, with size + which targets it references
//     (range mode, "range:start:end" args)
// Gives the widget set (every caller of the shared draw pipeline) without decompiling.

import ghidra.app.script.GhidraScript;
import ghidra.program.model.address.Address;
import ghidra.program.model.listing.Function;
import ghidra.program.model.listing.FunctionIterator;
import ghidra.program.model.symbol.Reference;
import ghidra.program.model.symbol.ReferenceIterator;
import ghidra.program.model.symbol.ReferenceManager;

import java.util.ArrayList;
import java.util.HashMap;
import java.util.List;
import java.util.Map;
import java.util.TreeMap;

public class UIXref extends GhidraScript {
    @Override
    public void run() throws Exception {
        String[] args = getScriptArgs();
        List<Address> targets = new ArrayList<>();
        List<Address[]> ranges = new ArrayList<>();
        for (String a : args) {
            String hex = a.startsWith("0x") ? a.substring(2) : a;
            if (hex.startsWith("range:")) {
                String[] se = hex.substring(6).split(":");
                ranges.add(new Address[] {
                    currentProgram.getAddressFactory().getDefaultAddressSpace().getAddress(se[0]),
                    currentProgram.getAddressFactory().getDefaultAddressSpace().getAddress(se[1]) });
            } else {
                targets.add(currentProgram.getAddressFactory().getDefaultAddressSpace().getAddress(hex));
            }
        }

        ReferenceManager rm = currentProgram.getReferenceManager();
        // target address -> caller entry -> count
        Map<Address, Map<Address, Integer>> xrefs = new HashMap<>();
        for (Address t : targets) {
            Map<Address, Integer> callers = new HashMap<>();
            xrefs.put(t, callers);
            ReferenceIterator it = rm.getReferencesTo(t);
            while (it.hasNext()) {
                Reference r = it.next();
                Function f = getFunctionContaining(r.getFromAddress());
                Address key = f != null ? f.getEntryPoint() : r.getFromAddress();
                Integer c = callers.get(key);
                callers.put(key, c == null ? 1 : c + 1);
            }
        }

        println("### XREF INVENTORY");
        for (Address t : targets) {
            Map<Address, Integer> callers = xrefs.get(t);
            println("## target " + t + "  (" + callers.size() + " callers)");
            TreeMap<Address, Integer> sorted = new TreeMap<>(callers);
            for (Map.Entry<Address, Integer> e : sorted.entrySet()) {
                Function f = getFunctionAt(e.getKey());
                long size = f != null ? f.getBody().getNumAddresses() : 0;
                String name = f != null ? f.getName() : "?";
                println("   caller " + e.getKey() + "  size " + size + "  x" + e.getValue() + "  " + name);
            }
        }

        if (!ranges.isEmpty()) {
            println("### RANGE INVENTORY");
            for (Address[] rg : ranges) {
                println("## range " + rg[0] + " - " + rg[1]);
                FunctionIterator fit = currentProgram.getFunctionManager().getFunctions(rg[0], true);
                while (fit.hasNext()) {
                    Function f = fit.next();
                    if (f.getEntryPoint().compareTo(rg[1]) > 0)
                        break;
                    long size = f.getBody().getNumAddresses();
                    StringBuilder calls = new StringBuilder();
                    for (Address t : targets) {
                        ReferenceIterator refs = rm.getReferencesTo(t);
                        while (refs.hasNext()) {
                            Reference r = refs.next();
                            if (f.getBody().contains(r.getFromAddress())) {
                                if (calls.length() > 0)
                                    calls.append(",");
                                calls.append(t);
                                break;
                            }
                        }
                    }
                    println("   fn " + f.getEntryPoint() + "  size " + size + "  "
                        + (calls.length() > 0 ? "CALLS " + calls : "") + "  " + f.getName());
                }
            }
        }
    }
}
