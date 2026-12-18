 === (GhidraScript)  
INFO  DecompTargets.java> 
uint FUN_180116e60(int param_1,int param_2,undefined1 param_3,byte param_4)
{
  uint uVar1;
  switch(param_3) {
  case 2:
  case 5:
  case 0x12:
    uVar1 = param_2 * 0x27d4eb2f + param_1 * 0x165667b1;
    uVar1 = (uVar1 >> 0xd ^ uVar1) * 0x4bf19f61;
    uVar1 = (uVar1 >> 0x10 ^ uVar1) + (uint)param_4;
    uVar1 = (uVar1 >> 0x10 ^ uVar1 ^ 0x3d) * 9;
    uVar1 = (uVar1 >> 4 ^ uVar1) * 0x27d4eb2d;
    return (uVar1 >> 0xf ^ uVar1) & 1 ^ 3;
  case 3:
    return 5;
  default:
    uVar1 = param_2 * 0x27d4eb2f + param_1 * 0x165667b1;
    uVar1 = (uVar1 >> 0xd ^ uVar1) * 0x4bf19f61;
    uVar1 = (uVar1 >> 0x10 ^ uVar1) + (uint)param_4;
    uVar1 = (uVar1 >> 0x10 ^ uVar1 ^ 0x3d) * 9;
    uVar1 = (uVar1 >> 4 ^ uVar1) * 0x27d4eb2d;
    return *(uint *)(&DAT_1805018ec + (ulonglong)((uVar1 >> 0xf ^ uVar1) & 3) * 4);
  case 6:
  case 0x13:
    return 1;
  case 8:
  case 9:
    return 4;
  case 10:
  case 0xf:
    uVar1 = param_2 * 0x27d4eb2f + param_1 * 0x165667b1;
    uVar1 = (uVar1 >> 0xd ^ uVar1) * 0x4bf19f61;
    uVar1 = (uVar1 >> 0x10 ^ uVar1) + (uint)param_4;
    uVar1 = (uVar1 >> 0x10 ^ uVar1 ^ 0x3d) * 9;
    uVar1 = (uVar1 >> 4 ^ uVar1) * 0x27d4eb2d;
    return ((uVar1 >> 0xf ^ uVar1) & 1) + 5;
  case 0xb:
    return 6;
  }
}
 (GhidraScript)  
INFO  REPORT: Save succeeded for processed file: /cubeworld-avx2.dll (HeadlessAnalyzer)  
