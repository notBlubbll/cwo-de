// DumpAsm.java - print the instruction listing of an address range.
// Usage: DumpAsm <hexstart> [hexend]
import ghidra.app.script.GhidraScript;
import ghidra.program.model.address.Address;
import ghidra.program.model.listing.Instruction;
import ghidra.program.model.listing.InstructionIterator;

public class DumpAsm extends GhidraScript {
    @Override
    public void run() throws Exception {
        String[] args = getScriptArgs();
        String s = args[0].startsWith("0x") ? args[0].substring(2) : args[0];
        Address start = currentProgram.getAddressFactory().getDefaultAddressSpace().getAddress(s);
        Address end = args.length > 1
            ? currentProgram.getAddressFactory().getDefaultAddressSpace().getAddress(
                  args[1].startsWith("0x") ? args[1].substring(2) : args[1])
            : start.add(0x400);
        InstructionIterator it = currentProgram.getListing().getInstructions(start, true);
        while (it.hasNext()) {
            Instruction ins = it.next();
            if (ins.getAddress().compareTo(end) > 0) break;
            println(ins.getAddress() + "  " + ins.toString());
        }
    }
}
