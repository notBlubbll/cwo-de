// build c5c08b24 cubeworld-avx2.dll SHA256 574fe21baa2bce757832de126ed57941c45433ee96fced25ee6d7023b75c8f17 ; RVA 180331150 ; inventory subsystem
    C:\Tools\ghidra_11.4.3_PUBLIC\Ghidra\Features\Jython\ghidra_scripts
    C:\Tools\ghidra_11.4.3_PUBLIC\Ghidra\Processors\DATA\ghidra_scripts
    C:\Tools\ghidra_11.4.3_PUBLIC\Ghidra\Processors\JVM\ghidra_scripts
    C:\Tools\ghidra_11.4.3_PUBLIC\Ghidra\Features\FunctionID\ghidra_scripts
    C:\Tools\ghidra_11.4.3_PUBLIC\Ghidra\Processors\8051\ghidra_scripts
    C:\Tools\ghidra_11.4.3_PUBLIC\Ghidra\Features\Decompiler\ghidra_scripts
    C:\Tools\ghidra_11.4.3_PUBLIC\Ghidra\Features\WildcardAssembler\ghidra_scripts
    C:\Tools\ghidra_11.4.3_PUBLIC\Ghidra\Features\VersionTracking\ghidra_scripts
    C:\Users\User\ghidra_scripts
    C:\Tools\ghidra_11.4.3_PUBLIC\Ghidra\Processors\PIC\ghidra_scripts
    C:\Tools\ghidra_11.4.3_PUBLIC\Ghidra\Features\PyGhidra\ghidra_scripts
    C:\Tools\ghidra_11.4.3_PUBLIC\Ghidra\Features\GnuDemangler\ghidra_scripts
    C:\Tools\ghidra_11.4.3_PUBLIC\Ghidra\Features\SystemEmulation\ghidra_scripts
    C:\Tools\ghidra_11.4.3_PUBLIC\Ghidra\Features\SwiftDemangler\ghidra_scripts
    C:\Tools\ghidra_11.4.3_PUBLIC\Ghidra\Processors\Atmel\ghidra_scripts
    C:\Tools\ghidra_11.4.3_PUBLIC\Ghidra\Features\MicrosoftCodeAnalyzer\ghidra_scripts
    C:\Tools\ghidra_11.4.3_PUBLIC\Ghidra\Features\Base\ghidra_scripts
    C:\Users\User\Desktop\EXPERIMENTS\CWO\re
    C:\Tools\ghidra_11.4.3_PUBLIC\Ghidra\Features\DecompilerDependent\ghidra_scripts
    C:\Tools\ghidra_11.4.3_PUBLIC\Ghidra\Features\PDB\ghidra_scripts
    C:\Tools\ghidra_11.4.3_PUBLIC\Ghidra\Debug\Debugger-rmi-trace\ghidra_scripts
    C:\Tools\ghidra_11.4.3_PUBLIC\Ghidra\Features\FileFormats\ghidra_scripts
    C:\Tools\ghidra_11.4.3_PUBLIC\Ghidra\Debug\Debugger\ghidra_scripts
    C:\Tools\ghidra_11.4.3_PUBLIC\Ghidra\Features\BSim\ghidra_scripts
    C:\Tools\ghidra_11.4.3_PUBLIC\Ghidra\Features\BytePatterns\ghidra_scripts (HeadlessAnalyzer)  
DisasmFunc.java:22: error: cannot find symbol
            InstructionIterator it = getInstructions(f.getEntryPoint(), true);
                                     ^
  symbol:   method getInstructions(ghidra.program.model.address.Address,boolean)
  location: class DisasmFunc
skipping C:\Users\User\Desktop\EXPERIMENTS\CWO\re\broken-scripts\DisasmFunc.java
uint FUN_180331150(longlong param_1,int param_2,char param_3)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  
  if (param_3 == '\0') {
    if (param_2 == 0) {
      uVar4 = FUN_18021dc50(param_1 + 4);
      if (999 < (int)uVar4) {
        uVar1 = 1;
        do {
          uVar3 = uVar1;
          uVar1 = uVar3 * 1000;
        } while (uVar3 * 1000 <= uVar4 / 1000);
LAB_18033123c:
        uVar4 = uVar4 - uVar4 % (uVar3 * 100);
        uVar1 = 1;
        if (1 < (int)uVar4) {
          uVar1 = uVar4;
        }
        return uVar1;
      }
    }
    else {
      iVar2 = FUN_1800dfe30();
      uVar4 = 1;
      if (iVar2 != 9) {
        iVar2 = FUN_18021dc50(param_1 + 4);
        uVar4 = iVar2 / 3;
        if (2999 < iVar2) {
          uVar1 = 1;
          do {
            uVar3 = uVar1;
            uVar1 = uVar3 * 1000;
          } while (uVar3 * 1000 <= uVar4 / 1000);
          goto LAB_18033123c;
        }
      }
    }
  }
  else {
    iVar2 = *(int *)(param_1 + 4);
    uVar4 = 1;
    if ((iVar2 != 0x25) && (iVar2 != 0x89)) {
      if (iVar2 == 0x26) {
        uVar4 = 2;
      }
      else {
        uVar4 = 10;
        if ((5 < iVar2 - 0x98U) && (uVar4 = 0, *(int *)(param_1 + 0x10) - 0x14U < 5)) {
          param_1 = param_1 + 4;
          iVar2 = FUN_1800dfe30();
          if ((iVar2 == 1) ||
             ((iVar2 = FUN_1800dfe30(param_1), iVar2 == 2 ||
              (iVar2 = FUN_1800dfe30(param_1), iVar2 == 3)))) {
            iVar2 = FUN_1800dca90(param_1);
            if ((0x10 < iVar2 - 6U) || (uVar4 = 0x14, (0x11e6fU >> (iVar2 - 6U & 0x1f) & 1) == 0)) {
              iVar2 = FUN_1800dfdd0(param_1);
              uVar4 = 10;
              if (iVar2 == 2) {
                uVar4 = 0x14;
              }
            }
          }
        }
      }
    }
  }
  return uVar4;
}

 (GhidraScript)  
