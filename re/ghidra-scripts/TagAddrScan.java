// TagAddrScan.java - Ghidra headless post-script.
// Scan defined 32-bit words in data + all instruction immediates for record-tag
// values; for tag-bearing VAs, print the code references that reach them.
import ghidra.app.script.GhidraScript;
import ghidra.program.model.address.Address;
import ghidra.program.model.listing.Data;
import ghidra.program.model.listing.DataIterator;
import ghidra.program.model.listing.Function;
import ghidra.program.model.listing.Instruction;
import ghidra.program.model.scalar.Scalar;
import ghidra.program.model.symbol.Reference;
import java.io.PrintWriter;
import java.util.*;

public class TagAddrScan extends GhidraScript {
    static final long[] TAGS = {
        0x0146, 0x014a, 0x014e, 0x0168, 0x0174, 0x0178, 0x017a,
        0x01b8, 0x01be, 0x01c4, 0x01ca, 0x01d0, 0x01d6, 0x01dc, 0x01e2, 0x01e8, 0x01ee,
        0x4c22, 0x4c26, 0x4c2a, 0x4c2e, 0x4c30,
        0x4e62, 0x4e66, 0x4e68, 0x4e6a, 0x4e6e, 0x4e70,
        0x09bf, 0x095c, 0x4093, 0x1002
    };
    @Override
    public void run() throws Exception {
        String[] args = getScriptArgs();
        String outFile = (args.length > 0) ? args[0] : "C:\\Tools\\ghidra-work\\scan-out\\tag-addr.txt";
        HashSet<Long> want = new HashSet<>();
        for (long t : TAGS) want.add(t);
        StringBuilder out = new StringBuilder();
        // 1) defined data words
        DataIterator dit = currentProgram.getListing().getDefinedData(true);
        long dv = 0;
        while (dit.hasNext()) {
            Data da = dit.next();
            dv++;
            Object v = da.getValue();
            long val = -1;
            if (v instanceof Number) {
                val = ((Number) v).longValue() & 0xffffffffL;
            }
            if (val > 0 && want.contains(val)) {
                String ftxt = "DATA";
                for (Reference r : currentProgram.getReferenceManager().getReferencesTo(da.getAddress())) {
                    ftxt = "REF " + r.getFromAddress() + " " + r.getReferenceType();
                    break;
                }
                out.append("TAGVA 0x").append(String.format("%04x", val))
                   .append(" at ").append(da.getAddress()).append(' ').append(ftxt).append('\n');
            }
        }
        // 2) instruction immediates
        long ti = 0;
        for (Instruction in : currentProgram.getListing().getInstructions(true)) {
            ti++;
            Address ia = in.getAddress();
            for (int i = 0; i < in.getNumOperands(); i++) {
                Scalar sc = in.getScalar(i);
                if (sc == null) continue;
                long v = sc.getUnsignedValue();
                if (want.contains(v)) {
                    Function f = getFunctionContaining(ia);
                    out.append("IMM 0x").append(String.format("%04x", v)).append(" at ").append(ia)
                       .append(" IN ").append((f != null) ? f.getName() : "no-func")
                       .append(((f != null) ? " @ " + f.getEntryPoint() : "")).append('\n');
                }
            }
        }
        PrintWriter w = new PrintWriter(outFile, "UTF-8");
        w.print("# dataWords=" + dv + " instr=" + ti + "\n" + out);
        w.close();
        println("# TagAddrScan wrote " + outFile + " (" + out.length() + " chars)");
    }
}
