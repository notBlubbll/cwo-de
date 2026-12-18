// TagScan.java - Ghidra headless post-script.
// Scans all instructions for immediates matching the CWO record-tag set
// (u16 tag values seen on the wire: 0x0146/0x014a/... sheet+roster families)
// and reports the containing functions, so we can decompile the packet
// record consumer and name the fields from decompiled code.
import ghidra.app.script.GhidraScript;
import ghidra.program.model.address.Address;
import ghidra.program.model.listing.Function;
import ghidra.program.model.listing.Instruction;
import ghidra.program.model.listing.Program;
import ghidra.program.model.scalar.Scalar;
import java.util.*;

public class TagScan extends GhidraScript {
    static final long[] TAGS = {
        0x0146, 0x0147, 0x0149, 0x014a, 0x014e, 0x0168, 0x0169,
        0x0174, 0x0178, 0x017a, 0x01b8, 0x01be, 0x01c4, 0x01ca, 0x01d0,
        0x01d6, 0x01dc, 0x01e2, 0x01e8, 0x01ee,
        0x4c22, 0x4c26, 0x4c2a, 0x4c2e, 0x4c28, 0x4c30,
        0x4e62, 0x4e66, 0x4e68, 0x4e6a, 0x4e6e, 0x4e70,
        0x09bf, 0x095c, 0x1002, 0x4093
    };
    @Override
    public void run() throws Exception {
        HashSet<Long> want = new HashSet<>();
        for (long t : TAGS) want.add(t);
        Map<Long, Map<Address, Integer>> hits = new HashMap<>(); // tag -> func -> count
        Map<Address, String> names = new HashMap<>();
        Program p = currentProgram;
        long total = 0;
        for (ghidra.program.model.listing.CodeUnit cu : p.getListing().getInstructions(true)) {
            Instruction in = (Instruction) cu;
            total++;
            Address ia = in.getAddress();
            for (int i = 0; i < in.getNumOperands(); i++) {
                Scalar sc = in.getScalar(i);
                if (sc == null) continue;
                {
                    long v = sc.getUnsignedValue();
                    if (want.contains(v)) {
                        Function f = getFunctionContaining(ia);
                        Address key = (f != null) ? f.getEntryPoint() : ia;
                        hits.computeIfAbsent(v, k -> new LinkedHashMap<>())
                            .merge(key, 1, Integer::sum);
                        if (f != null) names.putIfAbsent(key, f.getName());
                    }
                }
            }
        }
        println("# scanned instructions: " + total);
        StringBuilder out = new StringBuilder();
        for (long t : TAGS) {
            Map<Address, Integer> m = hits.get(t);
            if (m == null) { out.append("+ tag 0x").append(Long.toHexString(t)).append(": none\n"); continue; }
            StringBuilder sb = new StringBuilder("+ tag 0x" + Long.toHexString(t) + ":");
            m.entrySet().stream()
                .sorted((x, y) -> y.getValue() - x.getValue())
                .limit(12)
                .forEach(e -> sb.append(" ")
                    .append(e.getKey().toString())
                    .append('(').append(names.getOrDefault(e.getKey(), "no-func"))
                    .append(")x").append(e.getValue()));
            println(sb.toString());
            out.append(sb).append('\n');
        }
        try {
            new java.io.File("C:\\Tools\\ghidra-work\\scan-out").mkdirs();
            java.io.PrintWriter w = new java.io.PrintWriter("C:\\Tools\\ghidra-work\\scan-out\\tag-hits.txt", "UTF-8");
            w.print("# scanned instructions: " + total + "\n" + out);
            w.close();
            println("# scan file written");
        } catch (Exception e) { println("# write failed: " + e); }
    }
}
