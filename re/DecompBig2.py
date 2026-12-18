# DecompBig2.py - Jython edition of DecompBig.java (round 197b).
# The 11.4.3 OSGi script bundle refuses to resolve on this machine (osgi.ee=UNKNOWN
# across JDK 25 AND 21), so the Java provider cannot load ANY .java script here.
# Jython scripts run without an OSGi bundle - same decompiler core, no framework fight.
# usage: -postScript DecompBig2.py <timeout-secs> <hexaddr> [<hexaddr> ...]
from ghidra.app.decompiler import DecompInterface
from ghidra.util.task import ConsoleTaskMonitor

args = getScriptArgs()
timeout = 300
i = 0
if args and args[0].isdigit() and len(args[0]) <= 5:
    timeout = int(args[0])
    i = 1
addrs = args[i:]
println("DecompBig2: timeout=%ds, %d target(s)" % (timeout, len(addrs)))
styles = ["decompile", "normalize", "paramid", "firstpass", "register"]
af = currentProgram.getAddressFactory().getDefaultAddressSpace()
for hexa in addrs:
    try:
        addr = af.getAddress(hexa)
    except:
        println("bad address " + hexa)
        continue
    f = getFunctionContaining(addr)
    if f is None:
        f = getFunctionAt(addr)
    if f is None:
        println("=== no function at %s ===" % addr)
        continue
    println("=== %s @ %s  (size %d) ===" % (f.getName(), f.getEntryPoint(), f.getBody().getNumAddresses()))
    done = False
    for style in styles:
        if done:
            break
        di = DecompInterface()
        di.toggleCCode(True)
        di.toggleSyntaxTree(False)
        if not di.openProgram(currentProgram):
            println("decompiler could not open program: %s" % di.getLastMessage())
            di.dispose()
            break
        try:
            di.setSimplificationStyle(style)
        except:
            pass
        mon = ConsoleTaskMonitor()
        r = None
        try:
            r = di.decompileFunction(f, timeout, mon)
        except Exception as e:
            println("  [%s] threw: %s" % (style, e))
        c = None
        if r is not None and r.decompileCompleted() and r.getDecompiledFunction() is not None:
            c = r.getDecompiledFunction().getC()
        if c is not None and len(c) > 40:
            println("  [style=%s] OK" % style)
            println(c)
            done = True
        elif r is not None and r.decompileCompleted():
            println("  [style=%s] completed but produced no C - next style" % style)
        else:
            why = "null result" if r is None else r.getErrorMessage()
            println("  [style=%s] failed: %s" % (style, why))
        di.dispose()
    if not done:
        println("  ALL STYLES FAILED for %s" % f.getName())
