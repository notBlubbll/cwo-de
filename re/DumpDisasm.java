// DumpDisasm.java - print raw disassembly (mnemonic + operands) for a function range.
// Usage: analyzeHeadless ... -postScript DumpDisasm.java <hexStartAddr> <hexByteLen>
import ghidra.app.script.GhidraScript;
import ghidra.program.model.address.Address;
import ghidra.program.model.listing.Instruction;
import ghidra.program.model.listing.InstructionIterator;

public class DumpDisasm extends GhidraScript {
    @Override
    public void run() throws Exception {
        String[] args = getScriptArgs();
        if (args.length < 2) { println("usage: DumpDisasm <hexStartAddr> <hexByteLen>"); return; }
        String hex = args[0].startsWith("0x") ? args[0].substring(2) : args[0];
        long len = Long.parseLong(args[1], 16);
        Address start = currentProgram.getAddressFactory().getDefaultAddressSpace().getAddress(hex);
        Address end = start.add(len);
        println("=== DISASM " + start + " .. " + end + " ===");
        InstructionIterator it = currentProgram.getListing().getInstructions(start, true);
        while (it.hasNext()) {
            Instruction insn = it.next();
            if (insn.getAddress().compareTo(end) >= 0) break;
            StringBuilder sb = new StringBuilder();
            sb.append(insn.getAddress()).append("  ").append(insn.toString());
            println(sb.toString());
        }
        println("=== END DISASM ===");
    }
}
