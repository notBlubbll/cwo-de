// FUN_1804f0270 -- real 0.2.5 (ghidra-proj/cwo025, SHA256 574fe21b...), creature closure invoke thunk (_Do_call), decompiled 2026-12-04
INFO  DecompCreate.java> 
void FUN_1804f0270(undefined1 (*param_1) [32],undefined1 (*param_2) [32])

{
  undefined1 auVar1 [32];
  undefined1 auVar2 [32];
  undefined1 *puVar3;
  longlong lVar4;
  undefined1 (*pauVar5) [32];
  longlong lVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 in_ZMM1 [64];
  undefined1 auVar12 [64];
  undefined1 in_ZMM2 [64];
  undefined1 auVar13 [64];
  
  uVar7 = (longlong)param_2 - (longlong)param_1;
  auVar13._16_48_ = in_ZMM2._16_48_;
  if (uVar7 < 0x20) {
    if (uVar7 < 0x10) goto LAB_1804f03e6;
  }
  else if ((DAT_18059b424 >> 5 & 1) != 0) {
    auVar1 = *param_1;
    for (pauVar5 = param_1 + 1;
        pauVar5 != (undefined1 (*) [32])(*param_1 + (uVar7 & 0xffffffffffffffe0));
        pauVar5 = pauVar5 + 1) {
      auVar2 = vpcmpgtq_avx2(auVar1,*pauVar5);
      auVar1 = vpblendvb_avx2(auVar1,*pauVar5,auVar2);
    }
    auVar10 = vpsrldq_avx(auVar1._0_16_,8);
    uVar7 = auVar1._0_8_;
    if ((longlong)auVar10._0_8_ < (longlong)auVar1._0_8_) {
      uVar7 = auVar10._0_8_;
    }
    auVar10 = vpsrldq_avx(auVar1._16_16_,8);
    if ((longlong)auVar1._16_8_ < (longlong)uVar7) {
      uVar7 = auVar1._16_8_;
    }
    if ((longlong)auVar10._0_8_ < (longlong)uVar7) {
      uVar7 = auVar10._0_8_;
    }
    auVar10._8_8_ = 0;
    auVar10._0_8_ = uVar7;
    auVar10 = vpunpcklqdq_avx(auVar10,auVar10);
    lVar4 = auVar10._0_8_;
    if (pauVar5 == param_2) {
      return;
    }
    do {
      if (*(longlong *)*pauVar5 < lVar4) {
        lVar4 = *(longlong *)*pauVar5;
      }
      pauVar5 = (undefined1 (*) [32])(*pauVar5 + 8);
    } while (pauVar5 != param_2);
    return;
  }
  if ((DAT_18059b424 >> 2 & 1) != 0) {
    auVar10 = *(undefined1 (*) [16])*param_1;
    puVar3 = *param_1;
    while( true ) {
      pauVar5 = (undefined1 (*) [32])(puVar3 + 0x10);
      lVar6 = auVar10._0_8_;
      lVar4 = auVar10._8_8_;
      if (pauVar5 == (undefined1 (*) [32])(*param_1 + (uVar7 & 0xfffffffffffffff0))) break;
      auVar9 = *(undefined1 (*) [16])*pauVar5;
      puVar3 = *pauVar5;
      auVar11._0_8_ = -(ulonglong)(auVar9._0_8_ < lVar6);
      auVar11._8_8_ = -(ulonglong)(auVar9._8_8_ < lVar4);
      auVar10 = pblendvb(auVar10,auVar9,auVar11);
    }
    if (lVar6 <= lVar4) {
      lVar4 = lVar6;
    }
    if (pauVar5 == param_2) {
      return;
    }
    do {
      if (*(longlong *)*pauVar5 < lVar4) {
        lVar4 = *(longlong *)*pauVar5;
      }
      pauVar5 = (undefined1 (*) [32])(*pauVar5 + 8);
    } while (pauVar5 != param_2);
    return;
  }
LAB_1804f03e6:
  lVar4 = *(longlong *)*param_1;
  uVar8 = 0;
  pauVar5 = (undefined1 (*) [32])(*param_1 + 8);
  uVar7 = (ulonglong)((longlong)param_2 + (7 - (longlong)pauVar5)) >> 3;
  if (param_2 < pauVar5) {
    uVar7 = uVar8;
  }
  if (((uVar7 != 0) && (3 < uVar7)) && (5 < DAT_18059b420)) {
    auVar12._16_48_ = in_ZMM1._16_48_;
    auVar9._8_8_ = lVar4;
    auVar9._0_8_ = lVar4;
    auVar12._0_16_ = auVar9;
    auVar13._0_16_ = auVar9;
    do {
      uVar8 = uVar8 + 4;
      auVar10 = vpminsq_avx512vl(auVar12._0_16_,*(undefined1 (*) [16])*pauVar5);
      auVar12 = ZEXT1664(auVar10);
      puVar3 = *pauVar5;
      pauVar5 = pauVar5 + 1;
      auVar9 = vpminsq_avx512vl(auVar13._0_16_,*(undefined1 (*) [16])(puVar3 + 0x10));
      auVar13 = ZEXT1664(auVar9);
    } while (uVar8 != (uVar7 & 0xfffffffffffffffc));
    auVar10 = vpminsq_avx512vl(auVar10,auVar9);
    auVar10 = vpminsq_avx512vl(auVar10,auVar10 >> 0x40);
    lVar4 = auVar10._0_8_;
  }
  for (; pauVar5 != param_2; pauVar5 = (undefined1 (*) [32])(*pauVar5 + 8)) {
    lVar6 = *(longlong *)*pauVar5;
    if (lVar4 <= *(longlong *)*pauVar5) {
      lVar6 = lVar4;
    }
    lVar4 = lVar6;
  }
  return;
}

 (GhidraScript)
