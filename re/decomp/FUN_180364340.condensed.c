=== FUN_180364340 @ 180364340  (size 390) === (GhidraScript)  

undefined8
FUN_180364340(undefined1 param_1,undefined4 param_2,undefined4 param_3,undefined8 param_4,
             undefined4 param_5)

{
  undefined8 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  
  switch(param_1) {
  case 7:
    uVar1 = FUN_180364cd0(param_2,param_3,param_4);
    return uVar1;
  case 8:
    uVar1 = FUN_180366120(param_2,param_3,param_4);
    return uVar1;
  case 9:
    uVar1 = FUN_180367ab0(param_2,param_3,param_4);
    return uVar1;
  case 10:
    uVar1 = FUN_180367f20(param_2,param_3,param_4);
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
    uVar1 = FUN_180368e50(param_2,param_3,param_4);
    return uVar1;
  case 0xe:
    uVar1 = FUN_180369370(param_2,param_3,param_4);
    return uVar1;
  case 0xf:
    uVar1 = FUN_18036b540(param_2,param_3,param_4);
    return uVar1;
  case 0x10:
    uVar1 = FUN_18036b960(param_2,param_3,param_4);
    return uVar1;
  case 0x11:
    uVar1 = FUN_18036bb50(param_2,param_3,param_4);
    return uVar1;
  case 0x12:
    uVar1 = FUN_18036c330(param_2,param_3,param_4);
    return uVar1;
  case 0x13:
    uVar1 = FUN_18036cdb0(param_2,param_3,param_4);
    return uVar1;
  case 0x14:
  case 0x15:
  case 0x16:
  case 0x17:
  case 0x18:
    uVar1 = FUN_18036e020(param_2,param_3,param_4,param_5,param_1);
    return uVar1;
  default:
    return 0;
  case 0x20:
    uVar1 = FUN_180361770(param_2,param_3,param_4);
    return uVar1;
  case 0x21:
    uVar2 = 0;
    goto LAB_1803644b3;
  case 0x22:
    uVar2 = 1;
LAB_1803644b3:
    uVar1 = FUN_1803628c0(param_2,param_3,param_4,param_5,uVar2);
    return uVar1;
  case 0x23:
    uVar1 = FUN_18036a890(param_2,param_3,param_4);
    return uVar1;
  case 0x24:
    uVar1 = FUN_18036bf50(param_2,param_3,param_4,param_5);
    return uVar1;
  }
  uVar1 = FUN_180368410(param_2,param_3,param_4,param_5,uVar2,uVar3);
  return uVar1;
}

 (GhidraScript)  
INFO  REPORT: Save succeeded for processed file: /cubeworld-avx2.dll (HeadlessAnalyzer)  
