// DumpStrRange.java - Ghidra headless post-script.
// Dumps every defined string whose address falls within [start, end), in address order,
// to reconstruct table ordering (e.g. a site-name string table) without keyword bias.
// Usage: DumpStrRange <hexStart> <hexEnd> [<hexStart2> <hexEnd2> ...]
import ghidra.app.script.GhidraScript;
import ghidra.program.model.address.Address;
import ghidra.program.model.listing.Data;
import ghidra.program.model.listing.DataIterator;
import ghidra.program.model.symbol.Reference;
import java.util.*;

public class DumpStrRange extends GhidraScript {
    @Override
    public void run() throws Exception {
        String[] args = getScriptArgs();
        if (args.length < 2 || args.length % 2 != 0) {
            println("usage: DumpStrRange <hexStart> <hexEnd> [...]");
            return;
        }
        List<Address[]> ranges = new ArrayList<>();
        for (int i = 0; i < args.length; i += 2) {
            Address s = currentProgram.getAddressFactory().getDefaultAddressSpace().getAddress(args[i]);
            Address e = currentProgram.getAddressFactory().getDefaultAddressSpace().getAddress(args[i+1]);
            ranges.add(new Address[]{s, e});
        }
        TreeMap<Address, String> found = new TreeMap<>();
        DataIterator dit = currentProgram.getListing().getDefinedData(true);
        while (dit.hasNext()) {
            Data d = dit.next();
            if (!d.hasStringValue()) continue;
            Address a = d.getAddress();
            for (Address[] rg : ranges) {
                if (a.compareTo(rg[0]) >= 0 && a.compareTo(rg[1]) < 0) {
                    Object v = d.getValue();
                    if (v == null) continue;
                    String s = v.toString();
                    if (s == null) continue;
                    found.put(a, s.replace("\n", "\\n"));
                    break;
                }
            }
        }
        for (Map.Entry<Address, String> e : found.entrySet()) {
            println("### " + e.getKey() + " : " + e.getValue());
        }
        println("# total: " + found.size());
    }
}
