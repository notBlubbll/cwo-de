// CallMap.java - Ghidra headless post-script.
// For each target function: lists every direct call target (with the callee's name/size)
// and every string literal referenced - WITHOUT decompiling. Maps big functions the
// decompiler cannot handle (the 55KB widget draws).
import ghidra.app.script.GhidraScript;
import ghidra.program.model.address.Address;
import ghidra.program.model.listing.Function;
import ghidra.program.model.listing.Instruction;
import ghidra.program.model.listing.InstructionIterator;
import ghidra.program.model.mem.MemoryAccessException;
import ghidra.program.model.symbol.Reference;

import java.util.HashMap;
import java.util.Map;
import java.util.TreeMap;

public class CallMap extends GhidraScript {
    @Override
    public void run() throws Exception {
        String[] args = getScriptArgs();
        for (String a : args) {
            String hex = a.startsWith("0x") ? a.substring(2) : a;
            Address addr = currentProgram.getAddressFactory().getDefaultAddressSpace().getAddress(hex);
            Function f = getFunctionContaining(addr);
            if (f == null) {
                println("=== no function at " + a + " ===");
                continue;
            }
            println("=== " + f.getName() + " @ " + f.getEntryPoint() + "  (size " + f.getBody().getNumAddresses() + ") ===");
            Map<Address, Integer> calls = new HashMap<>();
            Map<Address, Integer> dataRefs = new HashMap<>();
            InstructionIterator it = currentProgram.getListing().getInstructions(f.getBody(), true);
            while (it.hasNext()) {
                Instruction ins = it.next();
                Reference[] refs = ins.getReferencesFrom();
                for (Reference r : refs) {
                    if (r.getReferenceType().isCall()) {
                        Integer c = calls.get(r.getToAddress());
                        calls.put(r.getToAddress(), c == null ? 1 : c + 1);
                    } else if (r.getReferenceType().isData() || r.getReferenceType().isRead()) {
                        Integer c = dataRefs.get(r.getToAddress());
                        dataRefs.put(r.getToAddress(), c == null ? 1 : c + 1);
                    }
                }
            }
            println("## calls");
            TreeMap<Address, Integer> sorted = new TreeMap<>(calls);
            for (Map.Entry<Address, Integer> e : sorted.entrySet()) {
                Function callee = getFunctionContaining(e.getKey());
                String name = callee != null ? callee.getName() : "?";
                long size = callee != null ? callee.getBody().getNumAddresses() : 0;
                println("   -> " + e.getKey() + "  x" + e.getValue() + "  " + name + " (size " + size + ")");
            }
            println("## data refs (strings/tables)");
            for (Map.Entry<Address, Integer> e : new TreeMap<>(dataRefs).entrySet()) {
                try {
                    byte[] buf = new byte[64];
                    int n = currentProgram.getMemory().getBytes(e.getKey(), buf);
                    boolean printable = true;
                    int len = 0;
                    while (len < n && buf[len] != 0 && buf[len] >= 0x20 && buf[len] < 0x7f)
                        len++;
                    if (len >= 4) {
                        String s = new String(buf, 0, len);
                        println("   -> " + e.getKey() + "  x" + e.getValue() + "  \"" + s + "\"");
                        continue;
                    }
                } catch (MemoryAccessException ex) {
                    // not readable - fall through
                }
                println("   -> " + e.getKey() + "  x" + e.getValue());
            }
        }
    }
}
