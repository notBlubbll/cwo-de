// build c5c08b24 cubeworld-avx2.dll SHA256 574fe21baa2bce757832de126ed57941c45433ee96fced25ee6d7023b75c8f17 ; RVA 2e24a0 ; inventory tab classifier (BagTab): 5-word item -> tab id; 0x2E2525 tail = kind-89 recipe-result kinds inherit the result kind tab

INFO  DecompCreate.java> === FUN_1802e24a0 @ 1802e24a0  (size 215) === (GhidraScript)  
INFO  DecompCreate.java> 
undefined1 FUN_1802e24a0(int *param_1)

{
  undefined1 uVar1;
  int iVar2;
  uint uVar3;
  int local_28;
  undefined4 uStack_24;
  undefined8 uStack_20;
  int local_18;
  
  if ((*param_1 - 0x57U < 0x40) &&
     ((0xc000000000000003U >> ((ulonglong)(*param_1 - 0x57U) & 0x3f) & 1) != 0)) {
    return 8;
  }
  iVar2 = FUN_1800dfe30();
  uVar3 = iVar2 - 1;
  if ((uVar3 < 9) && ((0x187U >> (uVar3 & 0x1f) & 1) != 0)) {
    return (&DAT_18051cfc0)[uVar3];
  }
  switch(*param_1) {
  case 0x1e:
  case 0x44:
  case 0x45:
  case 0x46:
  case 0x4f:
  case 0x50:
  case 0x51:
  case 0x52:
  case 0x56:
    return 4;
  default:
    return 5;
  case 0x47:
  case 0x48:
  case 0x49:
  case 0x4a:
  case 0x4b:
  case 0x4c:
  case 0x4d:
  case 0x4e:
  case 0x53:
  case 0x54:
  case 0x55:
  case 0x82:
    return 3;
  case 0x59:
    break;
  case 0x5e:
  case 0x5f:
    return 7;
  }
  iVar2 = param_1[4];
  if (iVar2 == 0x59 || 0xa8 < iVar2 - 1U) {
    return 5;
  }
  uStack_20 = *(undefined8 *)(param_1 + 2);
  local_18 = param_1[4];
  _local_28 = CONCAT44((int)((ulonglong)*(undefined8 *)param_1 >> 0x20),iVar2);
  uVar1 = FUN_1802e24a0(&local_28);
  return uVar1;
}

 (GhidraScript)  
