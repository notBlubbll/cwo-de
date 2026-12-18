// SymSearch.java - search the whole symbol table (functions, labels, data) for a
// case-insensitive substring and print name + address + (if a function) size.
// Usage: SymSearch <needle1> [needle2] ...
import ghidra.app.script.GhidraScript;
import ghidra.program.model.symbol.Symbol;
import ghidra.program.model.symbol.SymbolIterator;
import ghidra.program.model.symbol.SymbolTable;
import ghidra.program.model.listing.Function;
import java.util.*;

public class SymSearch extends GhidraScript {
    @Override
    public void run() throws Exception {
        String[] args = getScriptArgs();
        if (args.length == 0) {
            println("usage: SymSearch <needle1> [needle2] ...");
            return;
        }
        List<String> needles = new ArrayList<>();
        for (String a : args) needles.add(a.toLowerCase());

        SymbolTable st = currentProgram.getSymbolTable();
        SymbolIterator it = st.getSymbolIterator();
        int hits = 0;
        long scanned = 0;
        while (it.hasNext()) {
            Symbol s = it.next();
            scanned++;
            String name = s.getName();
            if (name == null) continue;
            String low = name.toLowerCase();
            for (String n : needles) {
                if (low.contains(n)) {
                    hits++;
                    Function f = getFunctionAt(s.getAddress());
                    if (f == null) f = getFunctionContaining(s.getAddress());
                    if (f != null) {
                        println("FUNC " + s.getAddress() + " size=" + f.getBody().getNumAddresses() + " : " + name);
                    } else {
                        println("SYM  " + s.getAddress() + " : " + name);
                    }
                    break;
                }
            }
        }
        println("# scanned symbols: " + scanned + "  hits: " + hits);
    }
}
