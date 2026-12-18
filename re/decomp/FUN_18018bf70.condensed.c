// build c5c08b24 cubeworld-avx2.dll SHA256 574fe21baa2bce757832de126ed57941c45433ee96fced25ee6d7023b75c8f17 ; RVA 18018bf70 ; inventory subsystem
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
undefined4 FUN_18018bf70(longlong param_1,int *param_2)

{
  code *pcVar1;
  undefined8 uVar2;
  char cVar3;
  int iVar4;
  undefined4 uVar5;
  longlong lVar6;
  
  iVar4 = 0;
  if (*param_2 == 0 || 0.0 < *(float *)(param_1 + 0x443b60)) {
    return 0;
  }
  lVar6 = 0;
  do {
    if ((((*param_2 == *(int *)(param_1 + 0x1029ee14 + lVar6)) &&
         (param_2[1] == *(int *)(param_1 + 0x1029ee18 + lVar6))) &&
        (param_2[4] == *(int *)(param_1 + 0x1029ee24 + lVar6))) &&
       ((param_2[2] == *(int *)(param_1 + 0x1029ee1c + lVar6) &&
        (param_2[3] == *(int *)(param_1 + 0x1029ee20 + lVar6))))) {
      iVar4 = iVar4 + *(int *)(param_1 + 0x1029ee10 + lVar6);
    }
    lVar6 = lVar6 + 0x18;
  } while (lVar6 != 0x12c0);
  if (0 < iVar4) {
    iVar4 = FUN_1800dfe30(param_2);
    if (iVar4 == 4) {
      cVar3 = FUN_180378ca0(param_1 + 0x443ab0,param_2);
    }
    else {
      iVar4 = FUN_1800dfe30(param_2);
      if (iVar4 != 6) {
        return 0;
      }
      cVar3 = FUN_180378630(param_1 + 0x443850,param_1 + 0x443ab0,param_2);
    }
    if (cVar3 != '\0') {
      iVar4 = _Mtx_lock(param_1 + 0x101518a0);
      if (iVar4 == 0) {
        if (*(int *)(param_1 + 0x101518ec) != 0x7fffffff) {
          *(undefined1 *)(param_1 + 0x102952a0) = 2;
          uVar2 = *(undefined8 *)(param_2 + 2);
          *(undefined8 *)(param_1 + 0x102952b4) = *(undefined8 *)param_2;
          *(undefined8 *)(param_1 + 0x102952bc) = uVar2;
          *(int *)(param_1 + 0x102952c4) = param_2[4];
          *(int *)(param_1 + 0x10295358) = *(int *)(param_1 + 0x10295358) + 1;
          _Mtx_unlock(param_1 + 0x101518a0);
          return 1;
        }
      }
      else {
        std::_Throw_Cpp_error(5);
      }
      *(undefined4 *)(param_1 + 0x101518ec) = 0x7ffffffe;
      std::_Throw_Cpp_error(6);
      pcVar1 = (code *)swi(3);
      uVar5 = (*pcVar1)();
      return uVar5;
    }
  }
  return 0;
}

 (GhidraScript)  
