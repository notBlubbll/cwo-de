// build c5c08b24 cubeworld-avx2.dll SHA256 574fe21baa2bce757832de126ed57941c45433ee96fced25ee6d7023b75c8f17 ; RVA 18022eb20 ; inventory subsystem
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
void FUN_18022eb20(longlong param_1,int *param_2)

{
  short sVar1;
  code *pcVar2;
  undefined8 uVar3;
  int iVar4;
  
  iVar4 = _Mtx_lock(param_1 + 0x101518a0);
  if (iVar4 == 0) {
    if (*(int *)(param_1 + 0x101518ec) != 0x7fffffff) {
      sVar1 = *(short *)(param_1 + 0x10902840);
      if (((-1 < sVar1) && (*(short *)(param_1 + 0x10294e68) == sVar1)) &&
         (((*(int *)(param_1 + 0x10902844) != *param_2 ||
           (((*(int *)(param_1 + 0x10902848) != param_2[1] ||
             (*(int *)(param_1 + 0x10902854) != param_2[4])) ||
            (*(int *)(param_1 + 0x1090284c) != param_2[2])))) ||
          (*(int *)(param_1 + 0x10902850) != param_2[3])))) {
        *(int *)(param_1 + 0x10902854) = param_2[4];
        uVar3 = *(undefined8 *)(param_2 + 2);
        *(undefined8 *)(param_1 + 0x10902844) = *(undefined8 *)param_2;
        *(undefined8 *)(param_1 + 0x1090284c) = uVar3;
        *(short *)(param_1 + 0x10295388) = sVar1;
        uVar3 = *(undefined8 *)(param_2 + 2);
        *(undefined8 *)(param_1 + 0x1029538c) = *(undefined8 *)param_2;
        *(undefined8 *)(param_1 + 0x10295394) = uVar3;
        *(int *)(param_1 + 0x1029539c) = param_2[4];
        *(int *)(param_1 + 0x102953a0) = *(int *)(param_1 + 0x102953a0) + 1;
      }
      _Mtx_unlock(param_1 + 0x101518a0);
      return;
    }
  }
  else {
    std::_Throw_Cpp_error(5);
  }
  *(undefined4 *)(param_1 + 0x101518ec) = 0x7ffffffe;
  std::_Throw_Cpp_error(6);
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

 (GhidraScript)  
