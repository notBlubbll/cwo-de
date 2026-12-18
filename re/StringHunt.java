// StringHunt.java - Ghidra headless post-script.
// Case-insensitive substring search across every defined string (and raw
// ASCII/UTF-16 string data Ghidra has identified) in the program. For each
// hit, prints the string address, its text, and every calling/referencing
// function (entry point + size + name), so the real UI draw function for a
// specific on-screen label can be found without decompiling everything.
//
// Usage: StringHunt <needle1> [needle2] ...   (needles are case-insensitive,
// matched as substrings of the defined string's value)
import ghidra.app.script.GhidraScript;
import ghidra.program.model.address.Address;
import ghidra.program.model.listing.Data;
import ghidra.program.model.listing.DataIterator;
import ghidra.program.model.listing.Function;
import ghidra.program.model.symbol.Reference;
import ghidra.program.model.symbol.ReferenceIterator;
import java.util.*;

public class StringHunt extends GhidraScript {
    @Override
    public void run() throws Exception {
        String[] args = getScriptArgs();
        if (args.length == 0) {
            println("usage: StringHunt <needle1> [needle2] ...");
            return;
        }
        List<String> needles = new ArrayList<>();
        for (String a : args) needles.add(a.toLowerCase());

        DataIterator dit = currentProgram.getListing().getDefinedData(true);
        long scanned = 0;
        int hits = 0;
        while (dit.hasNext()) {
            Data d = dit.next();
            scanned++;
            if (!d.hasStringValue()) continue;
            Object v = d.getValue();
            if (v == null) continue;
            String s = v.toString();
            if (s == null || s.isEmpty()) continue;
            String low = s.toLowerCase();
            for (String n : needles) {
                if (low.contains(n)) {
                    hits++;
                    println("### STR @ " + d.getAddress() + " len=" + s.length() + " : " + s.replace("\n", "\\n"));
                    ReferenceIterator refs = getReferencesTo(d.getAddress()) != null
                        ? null : null; // placeholder, real lookup below
                    Reference[] rarr = getReferencesTo(d.getAddress());
                    if (rarr.length == 0) {
                        println("    (no references)");
                    }
                    for (Reference r : rarr) {
                        Address from = r.getFromAddress();
                        Function f = getFunctionContaining(from);
                        if (f != null) {
                            println("    ref from " + from + " in " + f.getName() + " @ " + f.getEntryPoint()
                                + " size=" + f.getBody().getNumAddresses());
                        } else {
                            println("    ref from " + from + " (no containing function)");
                        }
                    }
                    break;
                }
            }
        }
        println("# scanned defined data items: " + scanned + "  hits: " + hits);
    }
}
