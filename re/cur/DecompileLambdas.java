// Ghidra: decompile the collect-lambda bodies listed in lambda-map.txt (+ 1 level of callees).
import ghidra.app.script.GhidraScript;
import ghidra.program.model.address.Address;
import ghidra.program.model.listing.*;
import ghidra.program.model.symbol.*;
import ghidra.app.decompiler.*;
import java.io.*;
import java.util.*;

public class DecompileLambdas extends GhidraScript {
    @Override
    public void run() throws Exception {
        String[] args = getScriptArgs();
        String outdir = args.length > 0 ? args[0] : "C:\\Users\\User\\Desktop\\EXPERIMENTS\\CWO\\re\\cur";
        String mapPath = outdir + "\\lambda-map.txt";
        println("DecompileLambdas: " + mapPath);

        Set<Address> targets = new LinkedHashSet<>();
        List<String> labels = new ArrayList<>();
        BufferedReader rd = new BufferedReader(new FileReader(mapPath));
        String ln;
        while ((ln = rd.readLine()) != null) {
            ln = ln.trim();
            if (ln.isEmpty()) continue;
            String[] parts = ln.split("\\s+", 2);
            try {
                Address a = currentProgram.getAddressFactory().getDefaultAddressSpace().getAddress(parts[0]);
                targets.add(a);
                labels.add(parts[0] + " " + (parts.length > 1 ? parts[1] : ""));
            } catch (Exception e) { println("bad line: " + ln); }
        }
        rd.close();
        println("targets: " + targets.size());

        DecompInterface dec = new DecompInterface();
        DecompileOptions opts = new DecompileOptions();
        dec.setOptions(opts);
        dec.openProgram(currentProgram);

        PrintWriter out = new PrintWriter(new BufferedWriter(new FileWriter(outdir + "\\collect-decomp.c")));
        out.println("// plasma::controller_ui::collect lambda bodies - decompiled " + new Date());
        Set<Function> done = new LinkedHashSet<>();
        Deque<Function> work = new ArrayDeque<>();
        for (Address a : targets) {
            Function f = getFunctionAt(a);
            if (f == null) f = getFunctionContaining(a);
            if (f == null) {
                out.println("// no function at " + a);
                continue;
            }
            if (done.add(f)) work.add(f);
        }
        int level = 0;
        while (!work.isEmpty() && done.size() < 400) {
            Function f = work.poll();
            DecompileResults r = dec.decompileFunction(f, 90, monitor);
            out.println("\n// ===== " + f.getName() + " @ " + f.getEntryPoint() + " =====");
            if (r != null && r.decompileCompleted() && r.getDecompiledFunction() != null) {
                out.println(r.getDecompiledFunction().getC());
                // queue direct callees (one level for the first batch, deeper for small fns)
                if (level < 2) {
                    for (Function c : f.getCalledFunctions(monitor)) {
                        if (done.add(c)) work.add(c);
                    }
                }
            } else {
                out.println("// decompile failed");
            }
            level++;
        }
        out.close();
        println("wrote " + outdir + "\\collect-decomp.c (" + done.size() + " functions)");
        println("DONE");
    }
}
