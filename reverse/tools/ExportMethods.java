// Export the known Delphi published methods as Ghidra decompiler output.
// @category Delphi

import java.io.BufferedReader;
import java.io.FileReader;
import java.io.PrintWriter;

import ghidra.app.decompiler.DecompInterface;
import ghidra.app.decompiler.DecompileResults;
import ghidra.app.script.GhidraScript;
import ghidra.program.model.address.Address;
import ghidra.program.model.listing.Function;
import ghidra.program.model.symbol.SourceType;
import ghidra.util.task.ConsoleTaskMonitor;

public class ExportMethods extends GhidraScript {
    @Override
    protected void run() throws Exception {
        String[] args = getScriptArgs();
        if (args.length != 2) {
            throw new IllegalArgumentException("Expected METHODS_CSV OUTPUT_FILE");
        }

        DecompInterface decompiler = new DecompInterface();
        decompiler.openProgram(currentProgram);

        try (BufferedReader reader = new BufferedReader(new FileReader(args[0]));
             PrintWriter output = new PrintWriter(args[1], "UTF-8")) {
            String line = reader.readLine();
            while ((line = reader.readLine()) != null) {
                String[] fields = line.split(",", 2);
                String name = fields[0];
                Address address = toAddr(fields[1].substring(2));
                Function function = getFunctionAt(address);
                if (function == null) {
                    disassemble(address);
                    function = createFunction(address, name);
                } else {
                    function.setName(name, SourceType.USER_DEFINED);
                }

                output.println("\n" + "=".repeat(80));
                output.printf("%s @ %s%n", name, address);
                output.println("=".repeat(80));
                DecompileResults result = decompiler.decompileFunction(
                    function, 90, new ConsoleTaskMonitor());
                if (result.decompileCompleted()) {
                    output.println(result.getDecompiledFunction().getC());
                } else {
                    output.println("DECOMPILATION FAILED: " + result.getErrorMessage());
                }
            }
        } finally {
            decompiler.dispose();
        }
    }
}
