// FUN_1804e9240 @ 1804e9240 size 567
void FUN_1804e9240(byte *param_1,int param_2,int param_3,longlong param_4)

{
  undefined1 auVar1 [16];
  float fVar2;
  uint uVar3;
  uint uVar4;
  ulonglong uVar5;
  uint uVar6;
  
  fVar2 = DAT_1804fb290;
  if ((((*(char *)(param_4 + 0xe) != '\x02') && ((byte)(*(char *)(param_4 + 0xe) - 1U) < 6)) &&
      (*(char *)(param_4 + 0x15) != '\x0e')) &&
     ((*(char *)(param_4 + 0x17) == '\0' && (*(char *)(param_4 + 0xf) == '\0')))) {
    uVar3 = param_2 * 0x165667b1 + param_3 * 0x27d4eb2f + 0x3b0b357e;
    uVar4 = (uVar3 >> 0xd ^ uVar3) * 0x4bf19f61;
    uVar3 = (uVar4 ^ 0x3d) * 9;
    uVar6 = (uVar3 >> 4 ^ uVar3) * 0x27d4eb2d;
    uVar3 = param_2 * 0x165667b1 + param_3 * 0x27d4eb2f + 0x2206e214;
    uVar3 = (uVar3 >> 0xd ^ uVar3) * 0x4bf19f61;
    uVar6 = (uVar6 >> 0xf ^ uVar6) % 100;
    uVar5 = (ulonglong)
            ((float)*(byte *)(param_4 + 8) * DAT_1804fb6e8 +
            (float)((uVar3 >> 0x10 ^ uVar3) % 7 + 10));
    if (uVar6 < 2) {
      auVar1 = vmaxss_avx(ZEXT416((uint)((float)(uVar5 & 0xffffffff) * DAT_1804fe518)),
                          ZEXT416((uint)DAT_1804fb290));
      *param_1 = 1;
      *(float *)(param_1 + 4) = auVar1._0_4_;
      param_1[8] = 0;
      param_1[9] = 0;
      param_1[10] = 0;
      param_1[0xb] = 0;
      *(int *)(param_1 + 0xc) = (int)(longlong)(auVar1._0_4_ + fVar2);
      param_1[0x10] = 0;
      return;
    }
    if (uVar6 < 4) {
      uVar4 = uVar4 >> 0x10 ^ uVar4;
      uVar3 = (uVar4 + 1 >> 0x10 ^ uVar4 + 1 ^ 0x3d) * 9;
      uVar3 = (uVar3 >> 4 ^ uVar3) * 0x27d4eb2d;
      *param_1 = ((byte)(uVar3 >> 0xf) ^ (byte)uVar3) & 1 ^ 3;
      uVar3 = (uVar4 + 2 >> 0x10 ^ uVar4 + 2 ^ 0x3d) * 9;
      uVar3 = (uVar3 >> 4 ^ uVar3) * 0x27d4eb2d;
      *(float *)(param_1 + 4) = (float)(((uVar3 >> 0xf ^ uVar3) & 3) + 2);
      *(int *)(param_1 + 8) = (int)uVar5;
      param_1[0xc] = 0;
      param_1[0xd] = 0;
      param_1[0xe] = 0;
      param_1[0xf] = 0;
      uVar3 = (uVar4 + 3 >> 0x10 ^ uVar4 + 3 ^ 0x3d) * 9;
      uVar3 = (uVar3 >> 4 ^ uVar3) * 0x27d4eb2d;
      param_1[0x10] = (uVar3 >> 0xf ^ uVar3) * -0x55555555 < 0x55555556;
      return;
    }
  }
  *param_1 = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  return;
}
