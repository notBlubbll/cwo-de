 === (GhidraScript)  
INFO  DecompTargets.java> 
void FUN_1804e5390(undefined1 *param_1)
{
  undefined1 auVar1 [16];
  ulonglong uVar2;
  undefined1 *puVar3;
  uint7 uStack_1f;
  if (*(longlong *)(param_1 + 0x3000) != 0) {
    uVar2 = 0;
    auVar1 = ZEXT816(0);
    puVar3 = param_1;
    do {
      *puVar3 = 0;
      *(ulonglong *)(puVar3 + 1) = (ulonglong)uStack_1f;
      *(undefined8 *)(puVar3 + 9) = 0;
      *(undefined8 *)(puVar3 + 0x10) = 0;
      *(undefined8 *)(puVar3 + 0x18) = 0;
      *(undefined4 *)(puVar3 + 0x20) = 0;
      puVar3[0x24] = 0;
      *(undefined4 *)(puVar3 + 0x28) = 0x3f800000;
      *(undefined2 *)(puVar3 + 0x2c) = 0xff00;
      *(undefined1 (*) [16])(puVar3 + 0x30) = auVar1;
      *(undefined1 (*) [16])(puVar3 + 0x3c) = auVar1;
      *(undefined4 *)(puVar3 + 0x4c) = 1;
      *(undefined1 (*) [16])(puVar3 + 0x50) = auVar1;
      uVar2 = uVar2 + 1;
      puVar3 = puVar3 + 0x60;
    } while (uVar2 < *(ulonglong *)(param_1 + 0x3000));
  }
  *(undefined8 *)(param_1 + 0x3000) = 0;
  return;
}
 (GhidraScript)  
INFO  REPORT: Save succeeded for processed file: /cubeworld-avx2.dll (HeadlessAnalyzer)  
