// VTableDump.java - Ghidra headless post-script.
// Usage: VTableDump <hexaddr> <count>
// Dumps <count> consecutive 8-byte pointers starting at hexaddr, resolving each to the
// function it points at (name + entry point) if one exists there.
import ghidra.app.script.GhidraScript;
import ghidra.program.model.address.Address;
import ghidra.program.model.listing.Function;
import ghidra.program.model.mem.Memory;

public class VTableDump extends GhidraScript {
    @Override
    public void run() throws Exception {
        String[] args = getScriptArgs();
        if (args.length < 1) {
            println("usage: VTableDump <hexaddr> [count]");
            return;
        }
        String hex = args[0].startsWith("0x") ? args[0].substring(2) : args[0];
        Address addr = currentProgram.getAddressFactory().getDefaultAddressSpace().getAddress(hex);
        int count = args.length > 1 ? Integer.parseInt(args[1]) : 20;
        Memory mem = currentProgram.getMemory();
        for (int i = 0; i < count; i++) {
            Address slot = addr.add((long) i * 8);
            long val;
            try {
                val = mem.getLong(slot);
            } catch (Exception e) {
                println("slot " + i + " @ " + slot + " : <unreadable> " + e);
                continue;
            }
            Address target = addr.getNewAddress(val);
            Function f = getFunctionAt(target);
            if (f != null) {
                println("slot " + i + " @ " + slot + " -> " + target + "  " + f.getName()
                    + "  size=" + f.getBody().getNumAddresses());
            } else {
                println("slot " + i + " @ " + slot + " -> " + target + "  (no function)");
            }
        }
    }
}
