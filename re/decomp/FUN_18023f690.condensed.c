/* real 0.2.5 (ghidra-proj/cwo025, cubeworld-avx2.dll SHA256 574fe21baa2bce757832de126ed57941c45433ee96fced25ee6d7023b75c8f17) */
// extracted 2026-12-04 from decomp-mat2.txt
INFO  DecompCreate.java> === FUN_18023f690 @ 18023f690  (size 390) === (GhidraScript)  
undefined8
FUN_18023f690(undefined1 param_1,undefined4 param_2,undefined4 param_3,undefined8 param_4,
             undefined4 param_5)

{
  undefined8 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  
  switch(param_1) {
  case 7:
    uVar1 = FUN_180240020(param_2,param_3,param_4);
    return uVar1;
  case 8:
    uVar1 = FUN_180241470(param_2,param_3,param_4);
    return uVar1;
  case 9:
    uVar1 = FUN_180242e00(param_2,param_3,param_4);
    return uVar1;
  case 10:
    uVar1 = FUN_180243270(param_2,param_3,param_4);
    return uVar1;
  case 0xb:
    uVar3 = 0;
    uVar2 = 0xb;
    break;
  case 0xc:
    uVar3 = 1;
    uVar2 = 0xc;
    break;
  case 0xd:
    uVar1 = FUN_1802441a0(param_2,param_3,param_4);
    return uVar1;
  case 0xe:
    uVar1 = FUN_1802446c0(param_2,param_3,param_4);
    return uVar1;
  case 0xf:
    uVar1 = FUN_180246890(param_2,param_3,param_4);
    return uVar1;
  case 0x10:
    uVar1 = FUN_180246cb0(param_2,param_3,param_4);
    return uVar1;
  case 0x11:
    uVar1 = FUN_180246ea0(param_2,param_3,param_4);
    return uVar1;
  case 0x12:
    uVar1 = FUN_180247680(param_2,param_3,param_4);
    return uVar1;
  case 0x13:
    uVar1 = FUN_180248100(param_2,param_3,param_4);
    return uVar1;
  case 0x14:
  case 0x15:
  case 0x16:
  case 0x17:
  case 0x18:
    uVar1 = FUN_180249370(param_2,param_3,param_4,param_5,param_1);
    return uVar1;
  default:
    return 0;
  case 0x20:
    uVar1 = FUN_18023cac0(param_2,param_3,param_4);
    return uVar1;
  case 0x21:
    uVar2 = 0;
    goto LAB_18023f803;
  case 0x22:
    uVar2 = 1;
LAB_18023f803:
    uVar1 = FUN_18023dc10(param_2,param_3,param_4,param_5,uVar2);
    return uVar1;
  case 0x23:
    uVar1 = FUN_180245be0(param_2,param_3,param_4);
    return uVar1;
  case 0x24:
    uVar1 = FUN_1802472a0(param_2,param_3,param_4,param_5);
    return uVar1;
  }
  uVar1 = FUN_180243760(param_2,param_3,param_4,param_5,uVar2,uVar3);
  return uVar1;
}

