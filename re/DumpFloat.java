// DumpFloat.java - print the raw bytes, hex, and float32/float64 interpretation of the data
// at each given address. Read-only diagnostic (no program modification).
// Usage: DumpFloat <hexaddr> [hexaddr ...]
import ghidra.app.script.GhidraScript;
import ghidra.program.model.address.Address;
import ghidra.program.model.mem.Memory;

public class DumpFloat extends GhidraScript {
    @Override
    public void run() throws Exception {
        String[] args = getScriptArgs();
        if (args.length == 0) {
            println("usage: DumpFloat <hexaddr> [hexaddr ...]");
            return;
        }
        Memory mem = currentProgram.getMemory();
        for (String a : args) {
            String hex = a.startsWith("0x") ? a.substring(2) : a;
            Address addr;
            try {
                addr = currentProgram.getAddressFactory().getDefaultAddressSpace().getAddress(hex);
            } catch (Exception e) {
                println("bad address " + a + ": " + e);
                continue;
            }
            try {
                byte[] b8 = new byte[8];
                mem.getBytes(addr, b8, 0, 8);
                int asInt32 = mem.getInt(addr);
                float asFloat32 = Float.intBitsToFloat(asInt32);
                long asInt64 = mem.getLong(addr);
                double asFloat64 = Double.longBitsToDouble(asInt64);
                StringBuilder hexb = new StringBuilder();
                for (byte b : b8) hexb.append(String.format("%02x ", b));
                println(addr + " bytes=[" + hexb.toString().trim() + "] int32=" + asInt32 +
                        " float32=" + asFloat32 + " float64=" + asFloat64);
            } catch (Exception e) {
                println(addr + " read failed: " + e);
            }
        }
    }
}
