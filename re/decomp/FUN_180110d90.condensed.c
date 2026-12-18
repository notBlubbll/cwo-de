// FUN_180110d90 -- real 0.2.5 (ghidra-proj/cwo025, SHA256 574fe21b...), decompiled 2026-12-03 via DecompCreate.java
INFO  DecompCreate.java> === FUN_180110d90 @ 180110d90  (size 765) === (GhidraScript)  
INFO  DecompCreate.java> 
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_180110d90(float *param_1,longlong param_2,char param_3,int param_4,int param_5,uint param_6
                  )

{
  undefined8 uVar1;
  char cVar2;
  float fVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  float fVar7;
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  
  cVar2 = *(char *)(param_2 + 0xf);
  if (cVar2 == '\x1e' && param_3 == '\x01') {
    uVar4 = param_6 * -0x61c88647;
    uVar5 = 0;
    if (param_6 == 0xb) {
      uVar5 = uVar4;
    }
    if (param_6 == 5) {
      uVar5 = uVar4;
    }
    if (param_6 == 0x11) {
      uVar5 = uVar4;
    }
    uVar5 = (uVar5 ^ *(byte *)(param_2 + 0xb)) * 0x165667b1 + 0x391b52f4;
    uVar5 = (uVar5 >> 0xd ^ uVar5) * 0x4bf19f61;
    uVar5 = (uVar5 >> 0x10 ^ uVar5) & 3;
LAB_180110e03:
    fVar7 = (float)uVar5 * DAT_1804fe6c8;
  }
  else {
    if (param_3 == '\x01') {
      if (param_6 == 0 && cVar2 == '\x1d') {
        uVar5 = (uint)*(byte *)(param_2 + 0xb) * 0x165667b1 + 0x391b52f4;
        uVar5 = (uVar5 >> 0xd ^ uVar5) * 0x4bf19f61;
        if (((uVar5 >> 0x10 ^ uVar5) & 1) == 0) {
          param_4 = param_5;
        }
        uVar5 = ((param_4 / 2) * -0x61c88647 ^ (uint)*(byte *)(param_2 + 0xb)) * 0x165667b1 +
                0x391b52f4;
        uVar5 = (uVar5 >> 0xd ^ uVar5) * 0x4bf19f61;
        uVar5 = (uVar5 >> 0x10 ^ uVar5) % 5;
        goto LAB_180110e03;
      }
      if (cVar2 == '\x1f') {
        uVar5 = (((*(byte *)(param_2 + 0x11) & 0xf) * 0x10 + param_4 >> 1) * -0x61c88647 ^
                (uint)*(byte *)(param_2 + 0xb)) * 0x165667b1 +
                ((*(byte *)(param_2 + 0x11) & 0xfffffff0) + param_5 >> 1) * -0x9499d5b + 0x391b52f4;
        uVar5 = (uVar5 >> 0xd ^ uVar5) * 0x4bf19f61;
        uVar4 = uVar5 >> 0x10;
        uVar6 = uVar4 * 0x47af >> 0x10;
        *param_1 = (float)((uVar5 ^ uVar4) % 0x31 + 0x50);
        param_1[1] = (float)(((uVar5 ^ uVar4) >> 8) % 0x23 + 0x30);
        param_1[2] = (float)(int)(short)((short)(((uVar4 - uVar6 & 0xffff) >> 1) + uVar6 >> 4) *
                                         -0x19 + (short)(uVar5 >> 0x10) + 0x18);
        return;
      }
    }
    else {
      if (param_3 == '\x03') {
        if ((param_6 & 1) == 0) {
          *(undefined8 *)param_1 = DAT_180501bf0;
          param_1[2] = 42.0;
          return;
        }
        *(undefined8 *)param_1 = DAT_180501be0;
        param_1[2] = 52.0;
        return;
      }
      if (param_3 == '\x02') {
        fVar7 = (float)(param_6 - (param_5 + param_4) & 3) * DAT_1804feeac + DAT_1804fb290;
        fVar3 = fVar7 * DAT_180501c00;
        auVar9._0_4_ = fVar7 * _DAT_180501c10;
        auVar9._4_4_ = fVar7 * _UNK_180501c14;
        auVar9._8_4_ = fVar7 * _UNK_180501c18;
        auVar9._12_4_ = fVar7 * _UNK_180501c1c;
        uVar1 = vmovlps_avx(auVar9);
        *(undefined8 *)param_1 = uVar1;
        param_1[2] = fVar3;
        return;
      }
    }
    fVar7 = (float)((param_5 / 2 + param_4 / 2) % 3) * DAT_1804fe548;
  }
  fVar7 = fVar7 + DAT_1804fb290;
  fVar3 = fVar7 * DAT_180501b98;
  auVar8._0_4_ = fVar7 * _DAT_180501c20;
  auVar8._4_4_ = fVar7 * _UNK_180501c24;
  auVar8._8_4_ = fVar7 * _UNK_180501c28;
  auVar8._12_4_ = fVar7 * _UNK_180501c2c;
  uVar1 = vmovlps_avx(auVar8);
  *(undefined8 *)param_1 = uVar1;
  param_1[2] = fVar3;
  return;
}

