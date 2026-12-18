// build c5c08b24 cubeworld-avx2.dll SHA256 574fe21baa2bce757832de126ed57941c45433ee96fced25ee6d7023b75c8f17 ; RVA 180331ca0 ; inventory subsystem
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
void FUN_180331ca0(longlong param_1)

{
  int *piVar1;
  code *pcVar2;
  longlong lVar3;
  char cVar4;
  uint uVar5;
  int iVar6;
  longlong lVar7;
  longlong lVar8;
  longlong lVar9;
  ulonglong uVar10;
  float local_40;
  float local_3c;
  
  FUN_180358dd0(param_1,&local_40);
  lVar7 = DAT_18061d600;
  if (local_40 < DAT_1804fbfc8) {
    return;
  }
  if (DAT_180512e50 <= local_40) {
    return;
  }
  if ((local_3c < DAT_180519214) || (DAT_180519218 <= local_3c)) {
    if ((((local_3c < DAT_18051921c) || (lVar9 = 1, DAT_180501b94 <= local_3c)) &&
        ((local_3c < DAT_180501b98 || (lVar9 = 2, DAT_180519220 <= local_3c)))) &&
       ((local_3c < DAT_1804feb8c || (lVar9 = 3, DAT_180519224 <= local_3c)))) {
      if (local_3c < DAT_1804fb290) {
        return;
      }
      lVar9 = 4;
      if (DAT_1804feac0 <= local_3c) {
        return;
      }
    }
  }
  else {
    lVar9 = 0;
  }
  iVar6 = *(int *)(param_1 + 0xc82b8);
  cVar4 = FUN_18014d950(DAT_18061d600);
  lVar3 = DAT_18061d600;
  lVar8 = lVar7 + 0x102a0110;
  if (cVar4 == '\0') {
    lVar8 = lVar7 + 0x1017eed0;
  }
  lVar7 = lVar8 + 0x308;
  if (iVar6 == 0) {
    lVar7 = lVar8;
  }
  uVar10 = *(int *)(param_1 + 0xc8378) + lVar9;
  if (*(ulonglong *)(lVar7 + 0x300) <= uVar10) {
    return;
  }
  if (*(int *)(lVar7 + 4 + uVar10 * 0x18) == 0) {
    return;
  }
  piVar1 = (int *)(lVar7 + uVar10 * 0x18);
  if (*piVar1 == 0) {
    return;
  }
  cVar4 = FUN_18014d950(DAT_18061d600);
  lVar7 = DAT_18061d600;
  lVar9 = 0x100ed508;
  if (cVar4 != '\0') {
    lVar9 = 0x1029ee10;
  }
  cVar4 = FUN_18014d950(DAT_18061d600);
  lVar8 = lVar7 + 0x102a0110;
  if (cVar4 == '\0') {
    lVar8 = lVar7 + 0x1017eed0;
  }
  cVar4 = *(char *)(lVar8 + 0x610);
  uVar5 = FUN_180331150(piVar1,iVar6,cVar4);
  lVar7 = DAT_18061d600;
  if (cVar4 == '\x01') {
    if (((int)uVar5 < 1) || (*(uint *)(lVar3 + 0x12dc + lVar9) < uVar5)) {
LAB_180331eaa:
      FUN_180157800(DAT_18061d600,0x41,DAT_1804fb290,DAT_1804fb290);
      return;
    }
  }
  else if (*(int *)(lVar3 + 0x12d8 + lVar9) < (int)uVar5) goto LAB_180331eaa;
  if (iVar6 == 1) {
    iVar6 = _Mtx_lock(DAT_18061d600 + 0x101518a0);
    if (iVar6 == 0) {
      if (*(int *)(lVar7 + 0x101518ec) == 0x7fffffff) goto LAB_180331f27;
      *(undefined1 *)(lVar7 + 0x102952a0) = 10;
LAB_180331ef5:
      *(uint *)(lVar7 + 0x102952a4) = (uint)uVar10 & 0xff;
      *(int *)(lVar7 + 0x10295358) = *(int *)(lVar7 + 0x10295358) + 1;
      _Mtx_unlock(lVar7 + 0x101518a0);
      return;
    }
  }
  else {
    if (iVar6 != 0) {
      return;
    }
    iVar6 = _Mtx_lock(DAT_18061d600 + 0x101518a0);
    if (iVar6 == 0) {
      if (*(int *)(lVar7 + 0x101518ec) != 0x7fffffff) {
        *(undefined1 *)(lVar7 + 0x102952a0) = 8;
        goto LAB_180331ef5;
      }
      goto LAB_180331f27;
    }
  }
  std::_Throw_Cpp_error(5);
LAB_180331f27:
  *(undefined4 *)(lVar7 + 0x101518ec) = 0x7ffffffe;
  std::_Throw_Cpp_error(6);
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

 (GhidraScript)  
