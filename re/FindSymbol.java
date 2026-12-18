// FindSymbol.java - Ghidra headless post-script.
// Lists every symbol (function, vtable, data, namespace member) whose name OR namespace path
// contains any of the given case-insensitive needles. Use this to locate RTTI-demangled C++
// class members (e.g. "nameplate") without manual vtable pointer-chasing.
import ghidra.app.script.GhidraScript;
import ghidra.program.model.symbol.Symbol;
import ghidra.program.model.symbol.SymbolIterator;
import ghidra.program.model.symbol.SymbolTable;
import ghidra.program.model.listing.Function;
import java.util.*;

public class FindSymbol extends GhidraScript {
    @Override
    public void run() throws Exception {
        String[] args = getScriptArgs();
        if (args.length == 0) {
            println("usage: FindSymbol <needle1> [needle2] ...");
            return;
        }
        List<String> needles = new ArrayList<>();
        for (String a : args) needles.add(a.toLowerCase());
        SymbolTable st = currentProgram.getSymbolTable();
        SymbolIterator it = st.getSymbolIterator();
        int hits = 0;
        while (it.hasNext()) {
            Symbol s = it.next();
            String path = s.getName(true); // includes namespace
            String low = path.toLowerCase();
            boolean match = false;
            for (String n : needles) if (low.contains(n)) { match = true; break; }
            if (!match) continue;
            hits++;
            Object obj = s.getObject();
            Function f = getFunctionAt(s.getAddress());
            String extra = "";
            if (f != null) extra = "  FUNC size=" + f.getBody().getNumAddresses();
            println("### " + path + "  @ " + s.getAddress() + "  type=" + s.getSymbolType() + extra);
        }
        println("# total hits: " + hits);
    }
}
