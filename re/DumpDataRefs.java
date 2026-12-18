// DumpDataRefs.java - for each given .data address, print the pointer stored there
// (from Ghidra's view of the loaded image, which resolves relocations) plus a
// window of neighbouring qwords and any symbol/data-type info, so a vtable /
// dispatch-table layout can be read directly.
// Usage: DumpDataRefs <hexaddr> [hexaddr ...]
import ghidra.app.script.GhidraScript;
import ghidra.program.model.address.Address;
import ghidra.program.model.data.DataType;
import ghidra.program.model.listing.Data;
import ghidra.program.model.listing.Function;
import ghidra.program.model.symbol.Reference;
import ghidra.program.model.symbol.ReferenceIterator;
import ghidra.program.model.symbol.Symbol;

public class DumpDataRefs extends GhidraScript {
    @Override
    public void run() throws Exception {
        String[] args = getScriptArgs();
        if (args.length == 0) { println("usage: DumpDataRefs <hexaddr> [hexaddr ...]"); return; }
        long word;
        for (int a = 0; a < args.length; a++) {
            String hex = args[a].startsWith("0x") ? args[a].substring(2) : args[a];
            Address target;
            try {
                target = currentProgram.getAddressFactory().getDefaultAddressSpace().getAddress(hex);
            } catch (Exception e) { println("bad address " + args[a] + ": " + e); continue; }
            println("=== .data slot " + target + " ===");
            Data d = getDataAt(target);
            if (d != null) {
                DataType dt = d.getDataType();
                println("  dataType=" + (dt == null ? "?" : dt.getName()) + " len=" + d.getLength());
            } else println("  (no Data defined at slot)");
            try {
                word = getLong(target);
                Address pt = currentProgram.getAddressFactory().getDefaultAddressSpace().getAddress(word);
                println("  pointer -> " + pt);
                Function pf = getFunctionAt(pt);
                if (pf != null) println("  pointer target is FUNCTION " + pf.getName() + " size " + pf.getBody().getNumAddresses());
            } catch (Exception e) { println("  (cannot read qword: " + e + ")"); }
            // who references the SLOT (i.e. which code loads this table entry)?
            ReferenceIterator it = currentProgram.getReferenceManager().getReferencesTo(target);
            int n = 0;
            while (it.hasNext()) {
                Reference r = it.next();
                Address from = r.getFromAddress();
                Function f = getFunctionContaining(from);
                println("  slot-ref from " + from + " in " + (f == null ? "???" : f.getName() + " @ " + f.getEntryPoint()) + " type=" + r.getReferenceType());
                n++;
            }
            println("  slot refs: " + n);
            // neighbours: is this part of a contiguous pointer table?
            println("  neighbours (qword -> target):");
            for (long off = -4 * 8; off <= 4 * 8; off += 8) {
                Address nb = target.add(off);
                try {
                    long v = getLong(nb);
                    Address vt = currentProgram.getAddressFactory().getDefaultAddressSpace().getAddress(v);
                    Function vf = (v > 0x180000000L && v < 0x181000000L) ? getFunctionAt(vt) : null;
                    String mark = (off == 0) ? " <==" : "";
                    println("    " + nb + ": " + Long.toHexString(v) + (vf != null ? "  (" + vf.getName() + ")" : "") + mark);
                } catch (Exception e) { println("    " + nb + ": ?"); }
            }
        }
    }
}
