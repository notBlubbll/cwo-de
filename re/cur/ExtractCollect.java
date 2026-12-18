// Ghidra headless: extract plasma::controller_ui::collect + its lambdas.
// Usage: analyzeHeadless <projDir> <proj> -import cubeworld-avx2.dll -postScript ExtractCollect.java <outdir>
import ghidra.app.script.GhidraScript;
import ghidra.program.model.address.Address;
import ghidra.program.model.listing.*;
import ghidra.program.model.symbol.*;
import ghidra.app.decompiler.*;
import java.io.*;
import java.util.*;

public class ExtractCollect extends GhidraScript {
    @Override
    public void run() throws Exception {
        String[] args = getScriptArgs();
        String outdir = args.length > 0 ? args[0] : "C:\\Users\\User\\Desktop\\EXPERIMENTS\\CWO\\re\\cur";
        println("ExtractCollect: outdir=" + outdir);

        // 1) find all symbols whose name contains the collect-lambda markers
        SymbolTable st = currentProgram.getSymbolTable();
        List<Address> collectVfts = new ArrayList<>();
        List<Address> interactAddrs = new ArrayList<>();
        SymbolIterator it = st.getAllSymbols(true);
        while (it.hasNext()) {
            Symbol s = it.next();
            String n = s.getName();
            if (n.contains("collect@controller_ui") || n.contains("collect`)::")) {
                collectVfts.add(s.getAddress());
            }
            if (n.contains("interaction_button_widget")) {
                interactAddrs.add(s.getAddress());
            }
        }
        println("collect-lambda symbols: " + collectVfts.size() + ", interaction_button symbols: " + interactAddrs.size());

        // 2) map vftables -> the functions that reference them (construction sites)
        ReferenceManager rm = currentProgram.getReferenceManager();
        Map<Function, Set<Address>> ctorRefs = new HashMap<>();
        Set<Function> lambdaFns = new LinkedHashSet<>();
        DecompInterface dec = new DecompInterface();
        dec.openProgram(currentProgram);

        for (Address vft : collectVfts) {
            ReferenceIterator ri = rm.getReferencesTo(vft);
            while (ri.hasNext()) {
                Reference r = ri.next();
                Function f = getFunctionContaining(r.getFromAddress());
                if (f == null) continue;
                if (isInText(r.getFromAddress())) {
                    ctorRefs.computeIfAbsent(f, k -> new HashSet<>()).add(vft);
                }
            }
            // vftable[0] = the lambda's call function
            try {
                Data d = getDataAt(vft);
                if (d != null && d.getNumComponents() > 0) {
                    Object v = d.getComponent(0).getValue();
                    Address fn = (v instanceof Address) ? (Address) v : null;
                    if (fn == null && v instanceof Long) {
                        fn = currentProgram.getAddressFactory().getDefaultAddressSpace()
                            .getAddress(((Long) v).longValue());
                    }
                    Function lf = getFunctionAt(fn != null ? fn : vft);
                    if (lf != null) lambdaFns.add(lf);
                }
            } catch (Exception e) { /* keep going */ }
        }
        println("lambda call-fns resolved: " + lambdaFns.size());

        // 3) the construction site with the MOST distinct lambda vftables = controller_ui::collect
        Function collect = null; int best = 0;
        for (Map.Entry<Function, Set<Address>> e : ctorRefs.entrySet()) {
            if (e.getValue().size() > best) { best = e.getValue().size(); collect = e.getKey(); }
        }
        println("collect candidate: " + (collect != null ? collect.getName() + " @ " + collect.getEntryPoint() + " (" + best + " lambda refs)" : "NONE"));

        // 4) decompile: collect + all lambda fns + interaction_button functions
        PrintWriter out = new PrintWriter(new BufferedWriter(new FileWriter(outdir + "\\collect-decomp.c")));
        out.println("// decompiled by ExtractCollect " + new Date());
        if (collect != null) {
            out.println("\n// ===== controller_ui::collect candidate (" + best + " lambda refs) =====");
            dump(out, dec, collect);
        }
        out.println("\n// ===== lambda functions =====");
        for (Function f : lambdaFns) dump(out, dec, f);
        out.println("\n// ===== interaction_button_widget functions =====");
        Set<Function> interactFns = new LinkedHashSet<>();
        for (Address a : interactAddrs) {
            ReferenceIterator ri = rm.getReferencesTo(a);
            while (ri.hasNext()) {
                Function f = getFunctionContaining(ri.next().getFromAddress());
                if (f != null) interactFns.add(f);
            }
        }
        for (Function f : interactFns) dump(out, dec, f);
        out.close();
        println("wrote " + outdir + "\\collect-decomp.c");

        // 5) also write the function/label inventory for the collect family
        PrintWriter inv = new PrintWriter(new BufferedWriter(new FileWriter(outdir + "\\collect-inventory.txt")));
        for (Address a : collectVfts) inv.println("vftable " + a);
        if (collect != null) inv.println("collect " + collect.getEntryPoint());
        for (Function f : lambdaFns) inv.println("lambda " + f.getEntryPoint() + " " + f.getName());
        inv.close();
        println("DONE");
    }

    private boolean isInText(Address a) {
        return currentProgram.getMemory().getBlock(a).getName().equals(".text");
    }

    private void dump(PrintWriter out, DecompInterface dec, Function f) {
        try {
            DecompileResults r = dec.decompileFunction(f, 60, monitor);
            out.println("\n// ---- " + f.getName() + " @ " + f.getEntryPoint() + " ----");
            if (r != null && r.decompileCompleted() && r.getDecompiledFunction() != null) {
                out.println(r.getDecompiledFunction().getC());
            } else {
                out.println("// decompile failed");
            }
        } catch (Exception e) {
            out.println("// exception: " + e);
        }
    }
}
