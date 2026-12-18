// ScalarXref.java - find every instruction whose operands carry a given scalar
// or displacement (e.g. the world+0x443a64 gen_zone1 counter). Usage:
//   ScalarXref <hexscalar> [hexscalar ...]
// Prints function name, entry, instruction, and the operand text per hit.

import ghidra.app.script.GhidraScript;
import ghidra.program.model.address.Address;
import ghidra.program.model.listing.Function;
import ghidra.program.model.listing.Instruction;
import ghidra.program.model.listing.InstructionIterator;
import ghidra.program.model.scalar.Scalar;

public class ScalarXref extends GhidraScript {
    @Override
    public void run() throws Exception {
        String[] args = getScriptArgs();
        if (args.length == 0) {
            println("usage: ScalarXref <hexscalar> [hexscalar ...]");
            return;
        }
        long[] targets = new long[args.length];
        long[] lo = new long[args.length];
        long[] hi = new long[args.length];
        for (int i = 0; i < args.length; i++) {
            String a = args[i];
            String h = a.startsWith("0x") ? a.substring(2) : a;
            if (h.contains("..")) {  // lo..hi inclusive range
                String[] parts = h.split("\\.\\.");
                lo[i] = Long.parseLong(parts[0], 16);
                hi[i] = Long.parseLong(parts[1], 16);
                targets[i] = -1;
            } else {
                targets[i] = Long.parseLong(h, 16);
                lo[i] = hi[i] = targets[i];
            }
        }
        InstructionIterator it = currentProgram.getListing().getInstructions(true);
        long count = 0;
        while (it.hasNext()) {
            Instruction ins = it.next();
            for (int op = 0; op < ins.getNumOperands(); op++) {
                Object[] ops = ins.getOpObjects(op);
                for (Object o : ops) {
                    if (o instanceof Scalar) {
                        long v = ((Scalar) o).getValue();
                        for (int t = 0; t < targets.length; t++) {
                            if (v >= lo[t] && v <= hi[t]) {
                                Function f = getFunctionContaining(ins.getAddress());
                                String fn = f == null ? "<no fn>" : f.getName() + " @ " + f.getEntryPoint();
                                println("### " + Long.toHexString(v) + " | " + fn + " | " + ins.getAddress() + " | " + ins.toString());
                                count++;
                                break;
                            }
                        }
                        break;
                    }
                }
            }
        }
        println("### total hits: " + count);
    }
}
