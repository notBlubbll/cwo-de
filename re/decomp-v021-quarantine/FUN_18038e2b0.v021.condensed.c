// FUN_18038e2b0 @ 18038e2b0 size 743
// from cwo-tgen-settlement-temple-decompile-2026-12-03 (Ghidra 11.4.3 headless, cwo-v1143 project, analyzeHeadless -postScript DecompTargets.java)
  (GhidraScript)  
=== FUN_18038e2b0 @ 18038e2b0  (size 743) === (GhidraScript)  

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 * FUN_18038e2b0(undefined8 *param_1,int param_2,int param_3)

{
  int iVar1;
  longlong lVar2;
  char cVar3;
  uint uVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined8 uVar14;
  undefined8 uVar15;
  undefined1 auStack_18188 [8];
  char cStack_18180;
  undefined8 uStack_1817c;
  undefined8 uStack_18174;
  undefined4 uStack_1816c;
  undefined1 auStack_18168 [252];
  undefined4 uStack_1806c;
  undefined2 uStack_18068;
  undefined8 uStack_18066;
  undefined4 uStack_1805e;
  undefined2 uStack_1805a;
  undefined8 uStack_18058;
  undefined2 uStack_18050;
  undefined8 uStack_1804e;
  undefined4 uStack_18046;
  undefined2 uStack_18042;
  undefined4 uStack_18040;
  char cStack_1803c;
  char cStack_18038;
  undefined8 uStack_18034;
  undefined8 uStack_1802c;
  undefined4 uStack_18024;
  
  uVar14 = 0;
  uVar15 = 0;
  uStack_1817c = 0;
  uStack_18174 = 0;
  uStack_1816c = 0;
  FUN_1801122c0(param_2,param_3,auStack_18188);
  uStack_18024 = 0;
  uStack_18034 = uVar14;
  uStack_1802c = uVar15;
  FUN_1801122c0(param_2,param_3,&uStack_18040);
  if ((byte)(cStack_18038 - 0xfU) < 5) {
    auVar7._4_4_ = DAT_1804e1808;
    auVar7._0_4_ = DAT_1804e1808;
    auVar7._8_4_ = DAT_1804e1808;
    auVar7._12_4_ = DAT_1804e1808;
  }
  else {
    iVar1 = param_3 * 0x27d4eb2f + param_2 * 0x165667b1;
    auVar5._4_4_ = iVar1;
    auVar5._0_4_ = iVar1;
    auVar5._8_4_ = iVar1;
    auVar5._12_4_ = iVar1;
    auVar7 = vpaddd_avx(auVar5,_DAT_1804e8120);
    auVar5 = vpsrld_avx(auVar7,0xd);
    auVar6._4_4_ = DAT_1804e7c00;
    auVar6._0_4_ = DAT_1804e7c00;
    auVar6._8_4_ = DAT_1804e7c00;
    auVar6._12_4_ = DAT_1804e7c00;
    auVar7 = vpmulld_avx(auVar5 ^ auVar7,auVar6);
    auVar6 = vpsrld_avx(auVar7,0x10);
    auVar6 = auVar6 ^ auVar7;
    auVar7 = vpshufd_avx(auVar6,0xf5);
    auVar12._4_4_ = DAT_1804e7930;
    auVar12._0_4_ = DAT_1804e7930;
    auVar12._8_4_ = DAT_1804e7930;
    auVar12._12_4_ = DAT_1804e7930;
    auVar7 = vpmuludq_avx(auVar7,auVar12);
    auVar5 = vpmuludq_avx(auVar6,auVar12);
    auVar5 = vpshufd_avx(auVar5,0xf5);
    auVar7 = vpblendd_avx2(auVar5,auVar7,10);
    auVar7 = vpsrld_avx(auVar7,5);
    auVar13._4_4_ = DAT_1804e7c04;
    auVar13._0_4_ = DAT_1804e7c04;
    auVar13._8_4_ = DAT_1804e7c04;
    auVar13._12_4_ = DAT_1804e7c04;
    auVar7 = vpmulld_avx(auVar7,auVar13);
    auVar7 = vpsubd_avx(auVar6,auVar7);
    auVar8._4_4_ = DAT_1804e79b0;
    auVar8._0_4_ = DAT_1804e79b0;
    auVar8._8_4_ = DAT_1804e79b0;
    auVar8._12_4_ = DAT_1804e79b0;
    auVar7 = vpaddd_avx(auVar7,auVar8);
  }
  uVar4 = param_2 * 0x165667b1 + param_3 * 0x27d4eb2f + 0x54f5c5f1;
  uVar4 = (uVar4 >> 0xd ^ uVar4) * 0x4bf19f61;
  uVar4 = (uVar4 >> 0x10 ^ uVar4) % 100;
  if ((param_3 + param_2 & 1U) == 0) {
    cVar3 = '\x05';
    if (0x18 < uVar4) {
      cVar3 = (uVar4 < 0x32) * '\x02';
    }
  }
  else {
    cVar3 = '\x02' - (uVar4 < 0x55);
    if (uVar4 < 0x55 && cStack_18180 != '\r') {
      uStack_18040 = 0;
      lVar2 = 0x32;
      do {
        *(undefined4 *)((longlong)&uStack_1806c + lVar2) = 0;
        *(undefined2 *)((longlong)&uStack_18068 + lVar2) = 0;
        *(undefined8 *)((longlong)&uStack_18066 + lVar2) = 0x10000f600007f7f;
        *(undefined4 *)((longlong)&uStack_1805e + lVar2) = 0;
        *(undefined2 *)((longlong)&uStack_1805a + lVar2) = 0x400;
        *(undefined8 *)((longlong)&uStack_18058 + lVar2) = 0;
        *(undefined2 *)((longlong)&uStack_18050 + lVar2) = 0;
        *(undefined8 *)((longlong)&uStack_1804e + lVar2) = 0x10000f600007f7f;
        *(undefined4 *)((longlong)&uStack_18046 + lVar2) = 0;
        *(undefined2 *)((longlong)&uStack_18042 + lVar2) = 0x400;
        *(undefined4 *)((longlong)&uStack_18040 + lVar2) = 0;
        lVar2 = lVar2 + 0x30;
      } while (lVar2 != 0x18032);
      cStack_1803c = cStack_18180;
      FUN_1801ef5b0(auStack_18168,param_2,param_3);
      FUN_180353b60(auStack_18168,param_2,param_3,&uStack_18040,(byte)(cStack_18180 - 0x14U) < 0xfb)
      ;
      FUN_180374650(param_1,param_2,param_3,&uStack_18040);
      return param_1;
    }
  }
  uVar4 = param_3 * 0x27d4eb2f + param_2 * 0x165667b1 + 0xbadbd598;
  iVar1 = (uVar4 >> 0xd ^ uVar4) * 0x4bf19f61;
  auVar9._4_4_ = DAT_1804e7c08;
  auVar9._0_4_ = DAT_1804e7c08;
  auVar9._8_4_ = DAT_1804e7c08;
  auVar9._12_4_ = DAT_1804e7c08;
  auVar7 = vpmaxud_avx(auVar7,auVar9);
  auVar10._4_4_ = DAT_1804e7c0c;
  auVar10._0_4_ = DAT_1804e7c0c;
  auVar10._8_4_ = DAT_1804e7c0c;
  auVar10._12_4_ = DAT_1804e7c0c;
  auVar7 = vpaddd_avx(auVar7,auVar10);
  auVar11._4_4_ = DAT_1804e7c10;
  auVar11._0_4_ = DAT_1804e7c10;
  auVar11._8_4_ = DAT_1804e7c10;
  auVar11._12_4_ = DAT_1804e7c10;
  auVar7 = vpminud_avx(auVar7,auVar11);
  *param_1 = auVar7._0_8_;
  *(byte *)(param_1 + 1) = (byte)((uint)iVar1 >> 0x10) ^ (byte)iVar1;
  *(char *)((longlong)param_1 + 9) = cVar3;
  *(undefined1 *)((longlong)param_1 + 10) = 0;
  return param_1;
}
