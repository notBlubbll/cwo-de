// build c5c08b24 cubeworld-avx2.dll SHA256 574fe21baa2bce757832de126ed57941c45433ee96fced25ee6d7023b75c8f17 ; RVA 180352000 ; inventory subsystem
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
void FUN_180352000(longlong param_1)

{
  int iVar1;
  code *pcVar2;
  char cVar3;
  int iVar4;
  longlong lVar5;
  longlong lVar6;
  
  lVar6 = *(longlong *)(param_1 + 8);
  cVar3 = FUN_18014d950(lVar6);
  lVar5 = lVar6 + 0x1029ee10;
  if (cVar3 == '\0') {
    lVar5 = lVar6 + 0x100ed508;
  }
  if (*(int *)(lVar5 + (longlong)*(int *)(param_1 + 0x10) * 0x18) != 0) {
    lVar5 = *(longlong *)(param_1 + 8);
    cVar3 = FUN_18014d950(lVar5);
    lVar6 = lVar5 + 0x1029ee10;
    if (cVar3 == '\0') {
      lVar6 = lVar5 + 0x100ed508;
    }
    iVar1 = *(int *)(param_1 + 0x10);
    if ((((*(int *)(lVar6 + 4 + (longlong)iVar1 * 0x18) == *(int *)(param_1 + 0x14)) &&
         (lVar6 = lVar6 + (longlong)iVar1 * 0x18, *(int *)(lVar6 + 8) == *(int *)(param_1 + 0x18)))
        && (*(int *)(lVar6 + 0x14) == *(int *)(param_1 + 0x24))) &&
       ((*(int *)(lVar6 + 0xc) == *(int *)(param_1 + 0x1c) &&
        (*(int *)(lVar6 + 0x10) == *(int *)(param_1 + 0x20))))) {
      lVar6 = *(longlong *)(param_1 + 8);
      iVar4 = _Mtx_lock(lVar6 + 0x101518a0);
      if (iVar4 == 0) {
        if (*(int *)(lVar6 + 0x101518ec) != 0x7fffffff) {
          *(undefined1 *)(lVar6 + 0x102952a0) = 5;
          *(int *)(lVar6 + 0x102952a4) = iVar1;
          *(int *)(lVar6 + 0x10295358) = *(int *)(lVar6 + 0x10295358) + 1;
          _Mtx_unlock(lVar6 + 0x101518a0);
          return;
        }
      }
      else {
        std::_Throw_Cpp_error(5);
      }
      *(undefined4 *)(lVar6 + 0x101518ec) = 0x7ffffffe;
      std::_Throw_Cpp_error(6);
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
  }
  return;
}

 (GhidraScript)  
