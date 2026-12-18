/* real 0.2.5 (ghidra-proj/cwo025, cubeworld-avx2.dll SHA256 574fe21baa2bce757832de126ed57941c45433ee96fced25ee6d7023b75c8f17) */
// extracted 2026-12-04 from decomp-mat2.txt
INFO  DecompCreate.java> === FUN_18021dfa0 @ 18021dfa0  (size 177) === (GhidraScript)  
void FUN_18021dfa0(longlong param_1,undefined2 param_2)

{
  code *pcVar1;
  int iVar2;
  undefined1 uVar3;
  
  switch(param_2) {
  case 0x6d:
  case 0xaf:
    uVar3 = 0x14;
    break;
  default:
    return;
  case 0x70:
    uVar3 = 0x16;
    break;
  case 0x71:
    uVar3 = 0x12;
    break;
  case 0x72:
    uVar3 = 0x11;
    break;
  case 0x73:
    uVar3 = 0x13;
    break;
  case 0x8d:
    uVar3 = 0x15;
  }
  iVar2 = _Mtx_lock(param_1 + 0x101518a0);
  if (iVar2 == 0) {
    if (*(int *)(param_1 + 0x101518ec) != 0x7fffffff) {
      *(undefined1 *)(param_1 + 0x102952a0) = uVar3;
      *(undefined8 *)(param_1 + 0x102952a4) = 0;
      *(undefined4 *)(param_1 + 0x102952ac) = 0;
      *(int *)(param_1 + 0x10295358) = *(int *)(param_1 + 0x10295358) + 1;
      _Mtx_unlock(param_1 + 0x101518a0);
      return;
    }
  }
  else {
    std::_Throw_Cpp_error(5);
  }
  *(undefined4 *)(param_1 + 0x101518ec) = 0x7ffffffe;
  std::_Throw_Cpp_error(6);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

