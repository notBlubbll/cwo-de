// FindStringRefs.java - find the address of an ASCII string in memory, then list
// every function that references that address (data xrefs).
// Usage: analyzeHeadless ... -postScript FindStringRefs.java "WARRIOR"
import ghidra.app.script.GhidraScript;
import ghidra.program.model.address.Address;
import ghidra.program.model.listing.Function;
import ghidra.program.model.mem.Memory;
import ghidra.program.model.mem.MemoryBlock;
import ghidra.program.model.symbol.Reference;
import ghidra.program.model.symbol.ReferenceIterator;
import ghidra.program.model.address.AddressSet;

public class FindStringRefs extends GhidraScript {
    @Override
    public void run() throws Exception {
        String[] args = getScriptArgs();
        if (args.length == 0) { println("usage: FindStringRefs <needle>"); return; }
        String needle = args[0];
        byte[] pattern = (needle + "\u0000").getBytes("US-ASCII");
        Memory mem = currentProgram.getMemory();
        for (MemoryBlock block : mem.getBlocks()) {
            if (!block.isInitialized()) continue;
            Address addr = block.getStart();
            Address end = block.getEnd();
            byte[] buf = new byte[(int) Math.min(block.getSize(), Integer.MAX_VALUE - 16)];
            int n = mem.getBytes(addr, buf);
            outer:
            for (int i = 0; i + pattern.length <= n; i++) {
                for (int j = 0; j < pattern.length; j++) {
                    if (buf[i + j] != pattern[j]) continue outer;
                }
                Address hit = addr.add(i);
                println("STRING FOUND at: " + hit);
                ReferenceIterator it = currentProgram.getReferenceManager().getReferencesTo(hit);
                int refCount = 0;
                while (it.hasNext()) {
                    Reference r = it.next();
                    Address from = r.getFromAddress();
                    Function f = getFunctionContaining(from);
                    println("  ref from: " + (f == null ? "???" : f.getName()) + " @ " +
                             (f == null ? "?" : f.getEntryPoint()) + "  insnAddr=" + from);
                    refCount++;
                }
                println("  total refs to this string: " + refCount);
            }
        }
    }
}
