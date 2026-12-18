
import ghidra.app.script.GhidraScript;
import ghidra.program.model.listing.Function;
import ghidra.program.model.listing.FunctionIterator;
import java.io.FileWriter;
import java.io.PrintWriter;

public class FnManifest extends GhidraScript {
    @Override
    public void run() throws Exception {
        PrintWriter out = new PrintWriter(new FileWriter(
            "C:\\Users\\User\\Desktop\\EXPERIMENTS\\CWO\\re\\v021\\function-manifest.txt", true));
        FunctionIterator it = currentProgram.getFunctionManager().getFunctions(true);
        int n = 0;
        while (it.hasNext()) {
            Function f = it.next();
            long size = f.getBody().getNumAddresses();
            out.println(f.getEntryPoint() + " " + size + " " + f.getName());
            n++;
        }
        out.close();
        println("total functions: " + n);
    }
}
