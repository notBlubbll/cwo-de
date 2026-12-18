// RangeStrings.java - Ghidra headless post-script.
// Dumps every defined string whose caller function entry point falls within
// [lo,hi) (hex addresses, no 0x prefix), so journal-topic-name strings can be
// found without guessing substrings in advance.
import ghidra.app.script.GhidraScript;
import ghidra.program.model.address.Address;
import ghidra.program.model.listing.Data;
import ghidra.program.model.listing.DataIterator;
import ghidra.program.model.listing.Function;
import ghidra.program.model.symbol.Reference;
import java.util.*;

public class RangeStrings extends GhidraScript {
    @Override
    public void run() throws Exception {
        String[] args = getScriptArgs();
        if (args.length < 2) {
            println("usage: RangeStrings <loHex> <hiHex>");
            return;
        }
        long lo = Long.parseLong(args[0], 16);
        long hi = Long.parseLong(args[1], 16);

        DataIterator dit = currentProgram.getListing().getDefinedData(true);
        int hits = 0;
        while (dit.hasNext()) {
            Data d = dit.next();
            if (!d.hasStringValue()) continue;
            Object v = d.getValue();
            if (v == null) continue;
            String s = v.toString();
            if (s == null || s.isEmpty() || s.length() < 2) continue;
            Reference[] refs = getReferencesTo(d.getAddress());
            TreeSet<String> funcs = new TreeSet<>();
            boolean inRange = false;
            for (Reference r : refs) {
                Address from = r.getFromAddress();
                Function f = getFunctionContaining(from);
                if (f != null) {
                    long off = f.getEntryPoint().getOffset();
                    if (off >= lo && off < hi) inRange = true;
                    funcs.add(f.getName() + "@" + f.getEntryPoint());
                }
            }
            if (inRange) {
                hits++;
                println("### STR @ " + d.getAddress() + " len=" + s.length() + " : " + s.replace("\n","\\n"));
                for (String fn : funcs) println("    in " + fn);
            }
        }
        println("# range scan hits: " + hits);
    }
}
