// DumpPtrRange.java - Ghidra headless post-script.
// Dumps every defined Data item in [start, end) in address order. If the item is a pointer,
// resolves it to the pointed-to string (if any). Used to reconstruct table/array ordering
// (e.g. a site-name pointer table) by raw address layout.
// Usage: DumpPtrRange <hexStart> <hexEnd> [<hexStart2> <hexEnd2> ...]
import ghidra.app.script.GhidraScript;
import ghidra.program.model.address.Address;
import ghidra.program.model.listing.Data;
import ghidra.program.model.listing.DataIterator;
import ghidra.program.model.mem.Memory;
import java.util.*;

public class DumpPtrRange extends GhidraScript {
    @Override
    public void run() throws Exception {
        String[] args = getScriptArgs();
        if (args.length < 2 || args.length % 2 != 0) {
            println("usage: DumpPtrRange <hexStart> <hexEnd> [...]");
            return;
        }
        List<Address[]> ranges = new ArrayList<>();
        for (int i = 0; i < args.length; i += 2) {
            Address s = currentProgram.getAddressFactory().getDefaultAddressSpace().getAddress(args[i]);
            Address e = currentProgram.getAddressFactory().getDefaultAddressSpace().getAddress(args[i+1]);
            ranges.add(new Address[]{s, e});
        }
        Memory mem = currentProgram.getMemory();
        for (Address[] rg : ranges) {
            println("## range " + rg[0] + " - " + rg[1]);
            Address cur = rg[0];
            // Fall back to raw 8-byte reads across the whole range, not just Ghidra-defined items,
            // since this table may not have been auto-typed as pointers.
            while (cur.compareTo(rg[1]) < 0) {
                try {
                    long val = mem.getLong(cur);
                    String note = "";
                    if (val != 0) {
                        try {
                            Address target = currentProgram.getAddressFactory().getDefaultAddressSpace().getAddress(val);
                            StringBuilder sb = new StringBuilder();
                            boolean printable = true;
                            for (int i = 0; i < 128; i++) {
                                byte b = mem.getByte(target.add(i));
                                if (b == 0) break;
                                if (b < 0x20 || b > 0x7e) { printable = false; break; }
                                sb.append((char) (b & 0xff));
                            }
                            if (printable && sb.length() > 0) {
                                note = " -> \"" + sb.toString() + "\"";
                            } else {
                                note = " -> (not ascii-printable or empty at target)";
                            }
                        } catch (Exception ex) {
                            note = " -> (bad ptr: " + ex.getMessage() + ")";
                        }
                    }
                    println(cur + " : " + Long.toHexString(val) + note);
                } catch (Exception ex) {
                    println(cur + " : <unreadable>");
                }
                cur = cur.add(8);
            }
        }
    }
}
