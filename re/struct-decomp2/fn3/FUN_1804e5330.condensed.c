 === (GhidraScript)  
INFO  DecompTargets.java> 
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
void FUN_1804e5330(longlong param_1)
{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined1 *puVar3;
  ulonglong uVar4;
  uVar2 = _UNK_180501f88;
  uVar1 = _DAT_180501f80;
  if (*(longlong *)(param_1 + 0x80000) != 0) {
    puVar3 = (undefined1 *)(param_1 + 0x38);
    uVar4 = 0;
    do {
      *(undefined2 *)(puVar3 + -0x38) = 0;
      *(undefined1 (*) [16])(puVar3 + -0x30) = ZEXT816(0);
      *(undefined8 *)(puVar3 + -0x20) = 0;
      *(undefined8 *)(puVar3 + -0x18) = uVar1;
      *(undefined8 *)(puVar3 + -0x10) = uVar2;
      *(undefined8 *)(puVar3 + -8) = 0;
      *puVar3 = 2;
      uVar4 = uVar4 + 1;
      puVar3 = puVar3 + 0x40;
    } while (uVar4 < *(ulonglong *)(param_1 + 0x80000));
  }
  *(undefined8 *)(param_1 + 0x80000) = 0;
  return;
}
 (GhidraScript)  
INFO  DecompTargets.java> 