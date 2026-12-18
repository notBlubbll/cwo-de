// build c5c08b24 cubeworld-avx2.dll SHA256 574fe21baa2bce757832de126ed57941c45433ee96fced25ee6d7023b75c8f17 ; RVA 1802dd0a0 ; inventory subsystem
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
void FUN_1802dd0a0(longlong param_1,uint param_2,undefined4 param_3,char param_4,char param_5)

{
  longlong lVar1;
  code *pcVar2;
  longlong lVar3;
  char cVar4;
  int iVar5;
  ulonglong uVar6;
  longlong lVar7;
  int *piVar8;
  
  lVar1 = DAT_18061d600;
  if ((param_2 < 200) && (*(int *)(param_1 + 0x191c64) == 0)) {
    uVar6 = (ulonglong)param_2;
    cVar4 = FUN_18014d950(DAT_18061d600);
    lVar3 = DAT_18061d600;
    lVar7 = lVar1 + 0x1029ee10;
    if (cVar4 == '\0') {
      lVar7 = lVar1 + 0x100ed508;
    }
    if ((*(int *)(lVar7 + uVar6 * 0x18) != 0) &&
       (lVar7 = lVar7 + uVar6 * 0x18, *(int *)(lVar7 + 4) != 0)) {
      if (param_4 != '\0') {
        lVar1 = DAT_18061d600 + 0x101518a0;
        iVar5 = _Mtx_lock(lVar1);
        if (iVar5 == 0) {
          if (*(int *)(lVar3 + 0x101518ec) != 0x7fffffff) {
            *(undefined1 *)(lVar3 + 0x102952a0) = 5;
            *(uint *)(lVar3 + 0x102952a4) = param_2;
            *(int *)(lVar3 + 0x10295358) = *(int *)(lVar3 + 0x10295358) + 1;
            _Mtx_unlock(lVar1);
            return;
          }
        }
        else {
          std::_Throw_Cpp_error(5);
        }
        *(undefined4 *)(lVar3 + 0x101518ec) = 0x7ffffffe;
        std::_Throw_Cpp_error(6);
        pcVar2 = (code *)swi(3);
        (*pcVar2)();
        return;
      }
      piVar8 = (int *)(lVar7 + 4);
      if ((*(byte *)(DAT_18061d600 + 0xe97480) & 1) == 0) {
        if ((param_5 != '\0') && ((*(byte *)(DAT_18061d600 + 0xf5f980) & 1) != 0)) {
          FUN_1802e2050(DAT_18061d600,param_2);
          return;
        }
        iVar5 = FUN_1800dfe30(piVar8);
        if (iVar5 == 8) {
          FUN_180192010(DAT_18061d600,piVar8);
          return;
        }
        iVar5 = FUN_1800dfe30(piVar8);
        if (iVar5 != 9) {
          FUN_1802e20c0(DAT_18061d600,uVar6,param_3);
          return;
        }
        FUN_180192340(DAT_18061d600,piVar8);
        return;
      }
      iVar5 = FUN_1800dfe30(piVar8);
      if (((iVar5 != 1) && (iVar5 = FUN_1800dfe30(piVar8), iVar5 != 2)) &&
         (iVar5 = FUN_1800dfe30(piVar8), iVar5 != 3)) {
        return;
      }
      if (*piVar8 - 0x13U < 0xfffffffd) {
        FUN_180338450(DAT_18061d600 + 0xdcf240,piVar8,uVar6);
        FUN_180157800(DAT_18061d600,0x65,DAT_1804fb290,DAT_1804fb290);
        return;
      }
    }
  }
  return;
}

 (GhidraScript)  
