// ProgInfo.java - print the loaded program's name, executable path, MD5/SHA256 and
// image base so a project can be checked against the intended binary build.
import ghidra.app.script.GhidraScript;
import ghidra.program.model.address.Address;

public class ProgInfo extends GhidraScript {
    @Override
    public void run() throws Exception {
        println("PROGRAM NAME   : " + currentProgram.getName());
        println("EXECUTABLE PATH: " + currentProgram.getExecutablePath());
        println("IMAGE BASE     : " + currentProgram.getImageBase());
        println("MIN-MAX ADDR   : " + currentProgram.getMinAddress() + " - " + currentProgram.getMaxAddress());
        try { println("MD5    : " + currentProgram.getExecutableMD5()); } catch (Exception e) { println("MD5    : ?"); }
        try { println("SHA256 : " + currentProgram.getExecutableSHA256()); } catch (Exception e) { println("SHA256 : ?"); }
        // sample a terrain function entry to confirm the content is the expected build
        Address a = currentProgram.getAddressFactory().getDefaultAddressSpace().getAddress("18022f120");
        println("fn@18022f120 exists: " + (getFunctionAt(a) != null));
        Address b = currentProgram.getAddressFactory().getDefaultAddressSpace().getAddress("1803539b0");
        println("fn@1803539b0 exists: " + (getFunctionAt(b) != null));
        println("function count : " + currentProgram.getFunctionManager().getFunctionCount());
    }
}
