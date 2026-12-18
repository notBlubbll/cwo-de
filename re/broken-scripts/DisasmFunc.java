// DisasmFunc.java - dump the full instruction listing of the function(s)
// containing the given address(es). Usage: DisasmFunc <hexaddr> [...]
import ghidra.app.script.GhidraScript;
import ghidra.program.model.address.Address;
import ghidra.program.model.listing.Function;
import ghidra.program.model.listing.Instruction;
import ghidra.program.model.listing.InstructionIterator;

public class DisasmFunc extends GhidraScript {
    @Override
    public void run() throws Exception {
        for (String a : getScriptArgs()) {
            String h = a.startsWith("0x") ? a.substring(2) : a;
            Address addr = currentProgram.getAddressFactory().getDefaultAddressSpace().getAddress(h);
            Function f = getFunctionContaining(addr);
            if (f == null) {
                println("### no function contains " + addr);
                continue;
            }
            println("### disasm " + f.getName() + " @ " + f.getEntryPoint() +
                    " size " + f.getBody().getNumAddresses());
            InstructionIterator it = getInstructions(f.getEntryPoint(), true);
            long max = f.getBody().getMaxAddress().getOffset();
            while (it.hasNext()) {
                Instruction ins = it.next();
                if (ins.getAddress().getOffset() > max) break;
                println(ins.getAddress() + "\t" + ins.toString());
            }
        }
    }
}
