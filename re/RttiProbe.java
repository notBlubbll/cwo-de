// RttiProbe.java - given one or more hex string-literal addresses (the RTTI TypeDescriptor
// "name" field, as found by StringHunt), walks backward to the presumed TypeDescriptor start
// (addr-0x10 on x64: 8-byte vfptr + 8-byte spare + name[]), lists every reference TO that
// start address, and for each referencing address also prints what's 8 bytes earlier (the
// usual vftable-adjacent Complete Object Locator slot) and any function/label there.
import ghidra.app.script.GhidraScript;
import ghidra.program.model.address.Address;
import ghidra.program.model.listing.Function;
import ghidra.program.model.listing.Data;
import ghidra.program.model.symbol.Reference;
import ghidra.program.model.symbol.Symbol;

public class RttiProbe extends GhidraScript {
    @Override
    public void run() throws Exception {
        String[] args = getScriptArgs();
        if (args.length == 0) {
            println("usage: RttiProbe <hexaddr-of-name-string> [more...]");
            return;
        }
        for (String a : args) {
            String hex = a.startsWith("0x") ? a.substring(2) : a;
            Address nameAddr;
            try {
                nameAddr = currentProgram.getAddressFactory().getDefaultAddressSpace().getAddress(hex);
            } catch (Exception e) {
                println("bad address " + a);
                continue;
            }
            Address tdStart = nameAddr.subtract(0x10);
            println("=== name=" + nameAddr + " assumed TD start=" + tdStart + " ===");
            Reference[] refs = getReferencesTo(tdStart);
            println("  refs to TD start: " + refs.length);
            for (Reference r : refs) {
                Address from = r.getFromAddress();
                println("    ref from " + from);
                // print symbol/label at 'from'
                Symbol[] syms = getSymbolAt(from) != null ? new Symbol[]{getSymbolAt(from)} : new Symbol[0];
                for (Symbol s : syms) println("      label: " + s.getName());
                Function f = getFunctionContaining(from);
                if (f != null) println("      in function " + f.getName() + " @ " + f.getEntryPoint());
                // Typical MSVC x64 COL layout: this ref is the 'typeDescriptorRVA' field inside
                // the COL (Complete Object Locator). The COL itself usually starts 12 bytes
                // before this field (signature,u4; offset,u4; cdOffset,u4; typeDescriptorRVA,u4).
                Address colGuess = from.subtract(0xC);
                println("      COL guess @ " + colGuess);
                Reference[] colRefs = getReferencesTo(colGuess);
                println("      refs to COL guess: " + colRefs.length);
                for (Reference cr : colRefs) {
                    Address vfMinus8 = cr.getFromAddress();
                    println("        COL referenced from " + vfMinus8);
                    Address vftable = vfMinus8.add(8);
                    Symbol vs = getSymbolAt(vftable);
                    println("        -> vftable guess @ " + vftable + (vs != null ? "  label=" + vs.getName() : ""));
                    try {
                        Data d0 = getDataAt(vftable);
                        for (int slot = 0; slot < 6; slot++) {
                            Address slotAddr = vftable.add(8L * slot);
                            long ptr = getLong(slotAddr);
                            Address target = slotAddr.getNewAddress(ptr);
                            Function tf = getFunctionAt(target);
                            println("          slot[" + slot + "] @ " + slotAddr + " = " + target
                                + (tf != null ? "  FUNC " + tf.getName() + " size=" + tf.getBody().getNumAddresses() : ""));
                        }
                    } catch (Exception ex) {
                        println("        (could not read vtable slots: " + ex + ")");
                    }
                }
            }
        }
    }
}
