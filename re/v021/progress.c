=== FUN_1801ea250 @ 1801ea250  (size 581) === (GhidraScript)

ulonglong FUN_1801ea250(char param_1,char param_2,char param_3,undefined8 param_4,int *param_5,
                       uint param_6,uint param_7,uint param_8)

{
  float fVar1;
  int iVar2;
  uint uVar3;
  float fVar4;
  ulonglong uVar5;
  undefined1 auVar6 [64];

  fVar4 = (float)exp2f(((float)param_6 + DAT_1804e13c0) * DAT_1804e1a90);
  fVar4 = fVar4 * DAT_1804f8230;
  if (param_1 == '\0') {
    fVar4 = fVar4 + fVar4;
  }
  fVar1 = fVar4 + fVar4;
  if (param_3 == '\x01' && param_2 == '\x01') {
    fVar1 = fVar1 * DAT_1804e458c;
  }
  auVar6 = ZEXT464((uint)fVar1);
  iVar2 = FUN_1800dfd90(fVar4);
  if (iVar2 == 1) {
    fVar4 = (float)FUN_1801ea4a0(param_5 + 0x1e);
    auVar6 = ZEXT464((uint)(auVar6._0_4_ + fVar4));
  }
  iVar2 = FUN_1800dfd90(param_5 + 0x23);
  if (iVar2 == 1) {
    fVar4 = (float)FUN_1801ea4a0(param_5 + 0x23);
    auVar6 = ZEXT464((uint)(auVar6._0_4_ + fVar4));
  }
  uVar3 = FUN_1800dfd40(param_5 + 10);
  if ((uVar3 & 0xfffffffe) == 2) {
    fVar4 = (float)FUN_1801ea4a0(param_5 + 10);
    auVar6 = ZEXT464((uint)(auVar6._0_4_ + fVar4));
  }
  iVar2 = FUN_1800dfd40(param_5 + 0x28);
  if (iVar2 == 6) {
    fVar4 = (float)FUN_1801ea4a0(param_5 + 0x28);
    auVar6 = ZEXT464((uint)(auVar6._0_4_ + fVar4));
  }
  iVar2 = FUN_1800dfd40(param_5 + 0xf);
  if (iVar2 == 5) {
    fVar4 = (float)FUN_1801ea4a0(param_5 + 0xf);
    auVar6 = ZEXT464((uint)(auVar6._0_4_ + fVar4));
  }
  iVar2 = FUN_1800dfd40(param_5 + 5);
  if (iVar2 == 4) {
    fVar4 = (float)FUN_1801ea4a0(param_5 + 5);
    auVar6 = ZEXT464((uint)(auVar6._0_4_ + fVar4));
    iVar2 = *param_5;
  }
  else {
    iVar2 = *param_5;
  }
  if (iVar2 - 0x15U < 2) {
    fVar4 = (float)FUN_1801ea4a0(param_5);
    auVar6 = ZEXT464((uint)(auVar6._0_4_ + fVar4));
    iVar2 = param_5[0x14];
  }
  else {
    iVar2 = param_5[0x14];
  }
  if (iVar2 - 0x13U < 2) {
    fVar4 = (float)FUN_1801ea4a0(param_5 + 0x14);
    auVar6 = ZEXT464((uint)(auVar6._0_4_ + fVar4));
  }
  if (param_5[0x19] - 0x13U < 2) {
    fVar4 = (float)FUN_1801ea4a0(param_5 + 0x19);
    auVar6 = ZEXT464((uint)(auVar6._0_4_ + fVar4));
  }
  if ((param_7 & 0x4000000) != 0) {
    auVar6 = ZEXT464((uint)(auVar6._0_4_ * DAT_1804e45b4));
  }
  if ((param_7 & 0x8000000) == 0) {
    uVar5 = auVar6._0_8_;
  }
  else {
    fVar4 = auVar6._0_4_ * DAT_1804e4634;
    auVar6 = ZEXT464((uint)fVar4);
    uVar5 = (ulonglong)(uint)fVar4;
  }
  if ((param_7 & 0x40000000) == 0) {
    if ((param_7 & 0x100000) != 0) {
      uVar5 = (ulonglong)(uint)((float)uVar5 * DAT_1804e45a0);
    }
  }
  else {
    uVar5 = (ulonglong)(uint)(auVar6._0_4_ * DAT_1804e4530);
  }
  if (param_1 == '\x04') {
    if (param_8 == 0) {
      fVar4 = 0.0;
    }
    else {
      uVar3 = 0x15;
      if (param_8 < 0x15) {
        uVar3 = param_8;
      }
      fVar4 = ((float)(int)(uVar3 - 1) / DAT_1804e1340) * DAT_1804e4538 + 0.0;
    }
    uVar5 = (ulonglong)(uint)((float)uVar5 * (fVar4 * DAT_1804e45e4 + DAT_1804e1290));
  }
  return uVar5;
}

 (GhidraScript)