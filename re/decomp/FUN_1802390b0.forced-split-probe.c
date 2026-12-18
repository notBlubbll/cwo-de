=== ccw_1802390b0 @ 1802390b0  (1484B, FORCED SYNTHETIC SPLIT -- NOT a confirmed function boundary) ===
// Produced 2026-12-02 via a ONE-OFF, READ-ONLY (`-readOnly`) Ghidra headless invocation against
// the shared cwo-v1143 project, requested as part of cwo-tgen partial-resolution follow-up
// (loose end 6: 0x1802390b0 function-boundary problem / twin-claim check vs 0x18035d940).
//
// METHOD: DecompDump2.java (pre-existing script, re/ghidra-scripts/DecompDump2.java) was reused
// with explicit bounds [0x1802390b0, 0x18023967c) -- i.e. from the target address to the END of
// the function that currently (and, per this result, CORRECTLY) contains it,
// FUN_180237bb0 (entry 0x180237bb0, size 6860). The script removed FUN_180237bb0, force-created a
// synthetic function "ccw_1802390b0" spanning only the back half of that body, and decompiled it.
// `-readOnly` means NONE of this was committed back to the shared project -- cwo-v1143's own
// function boundaries are untouched; this file is the only persistent trace of the experiment.
//
// RESULT / VERDICT: this is NOT a terrain/noise/box-filter function. It is pure, unmistakable
// Vulkan descriptor-set setup/update code: repeated VkWriteDescriptorSet-shaped struct writes
// (sType=0x23 at +0x10, dstSet/dstBinding/descriptorCount/pImageInfo-or-pBufferInfo fields at
// +0x18.. +0x48) followed directly by `vkUpdateDescriptorSets(device, 1, &write, 0)` calls -- SIX
// such blocks in a row, plus two calls into FUN_18024e4b0 gated by a one-shot "already initialized"
// byte flag. It also opens with `unaff_RBP`/`unaff_RSI`/`unaff_RDI`/`unaff_RBX`/`unaff_R12`/
// `unaff_R14`/`in_AL` -- Ghidra's standard tell for "this reads registers set up by an EARLIER part
// of the SAME real function, with no real entry here" -- i.e. 0x1802390b0 is genuinely mid-body
// code, not a true function start that Ghidra mis-merged. This CONFIRMS FUN_180237bb0's original,
// single, 6860-byte boundary was correct, and REFUTES (does not merely fail to confirm) the
// box-filter/coverage-area^2-interpolator role previously claimed for this specific address in the
// 0.2.5 binary -- there is no floating-point windowed/overlap math anywhere in this body. See
// cwo-tgen-partial-resolution-2026-12-02.md loose end 6 for the full writeup.

void ccw_1802390b0(void)

{
  longlong lVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  code *pcVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  char in_AL;
  undefined8 unaff_RBX;
  longlong *unaff_RBP;
  longlong lVar16;
  longlong unaff_RSI;
  longlong unaff_RDI;
  undefined8 unaff_R12;
  undefined8 unaff_R14;
  undefined1 auVar17 [16];
  undefined1 auVar18 [32];

  *(char *)((longlong)unaff_RBP + 0x31) = *(char *)((longlong)unaff_RBP + 0x31) + in_AL;
  lVar16 = *unaff_RBP;
  *unaff_RBP = 0x1802390bc;
  vkUpdateDescriptorSets();
  uVar3 = *(undefined8 *)(unaff_RSI + 0x4ee0);
  *(undefined8 *)(lVar16 + 0xe8) = 0;
  *(undefined8 *)(lVar16 + 0xe0) = uVar3;
  *(undefined8 *)(lVar16 + 0xf0) = 0xffffffffffffffff;
  *(undefined8 *)(lVar16 + 0x10) = 0;
  *(undefined8 *)(lVar16 + 0x18) = 0;
  *(undefined8 *)(lVar16 + 0x20) = 0;
  *(undefined8 *)(lVar16 + 0x28) = 0;
  *(undefined8 *)(lVar16 + 0x30) = 0;
  *(undefined8 *)(lVar16 + 0x38) = 0;
  *(undefined8 *)(lVar16 + 0x40) = 0;
  *(undefined8 *)(lVar16 + 0x48) = 0;
  *(undefined4 *)(lVar16 + 0x10) = 0x23;
  *(undefined8 *)(lVar16 + 0x20) = *(undefined8 *)(unaff_RSI + 0x178);
  *(undefined4 *)(lVar16 + 0x28) = 4;
  *(undefined8 *)(lVar16 + 0x30) = unaff_RBX;
  *(undefined8 *)(lVar16 + 0x40) = unaff_R12;
  uVar3 = *(undefined8 *)(unaff_RSI + 0x168);
  unaff_RBP[5] = 0;
  *unaff_RBP = 0x180239136;
  vkUpdateDescriptorSets(uVar3,1,lVar16 + 0x10,0);
  uVar3 = *(undefined8 *)(unaff_RDI + 0x11858);
  uVar4 = *(undefined8 *)(unaff_RDI + 0x11898);
  uVar5 = *(undefined8 *)(unaff_RDI + 0x118d8);
  uVar6 = *(undefined8 *)(unaff_RDI + 0x11918);
  uVar7 = *(undefined8 *)(unaff_RDI + 0x11958);
  uVar8 = *(undefined8 *)(unaff_RDI + 0x11518);
  *(undefined8 *)(lVar16 + 0xd0) = 5;
  auVar17 = ZEXT816(0) << 0x40;
  *(undefined1 (*) [32])(lVar16 + 0x20) = ZEXT1632(auVar17);
  *(undefined1 (*) [32])(lVar16 + 0x40) = ZEXT1632(auVar17);
  auVar18 = ZEXT1632(auVar17);
  *(undefined1 (*) [32])(lVar16 + 0x60) = auVar18;
  *(undefined8 *)(lVar16 + 0x80) = 0;
  *(undefined8 *)(lVar16 + 0x10) = uVar8;
  *(undefined8 *)(lVar16 + 0x18) = uVar3;
  *(undefined4 *)(lVar16 + 0x20) = 5;
  *(undefined8 *)(lVar16 + 0x28) = uVar8;
  *(undefined8 *)(lVar16 + 0x30) = uVar4;
  *(undefined4 *)(lVar16 + 0x38) = 5;
  *(undefined8 *)(lVar16 + 0x40) = uVar8;
  *(undefined8 *)(lVar16 + 0x48) = uVar5;
  *(undefined4 *)(lVar16 + 0x50) = 5;
  *(undefined8 *)(lVar16 + 0x58) = uVar8;
  *(undefined8 *)(lVar16 + 0x60) = uVar6;
  *(undefined4 *)(lVar16 + 0x68) = 5;
  *(undefined8 *)(lVar16 + 0x70) = uVar8;
  *(undefined8 *)(lVar16 + 0x78) = uVar7;
  *(undefined4 *)(lVar16 + 0x80) = 5;
  *(undefined1 (*) [32])(lVar16 + 0xe0) = auVar18;
  *(undefined1 (*) [32])(lVar16 + 0x100) = auVar18;
  *(undefined4 *)(lVar16 + 0xe0) = 0x23;
  *(undefined8 *)(lVar16 + 0xf0) = *(undefined8 *)(unaff_RSI + 0x178);
  *(undefined4 *)(lVar16 + 0xf8) = 5;
  *(undefined8 *)(lVar16 + 0x100) = 0x100000005;
  *(longlong *)(lVar16 + 0x108) = lVar16 + 0x10;
  uVar3 = *(undefined8 *)(unaff_RSI + 0x168);
  unaff_RBP[5] = 0;
  lVar1 = lVar16 + 0xe0;
  *unaff_RBP = 0x18023924b;
  vkUpdateDescriptorSets(uVar3,1,lVar1,0);
  uVar3 = *(undefined8 *)(unaff_RSI + 0x4da8);
  *(undefined8 *)(lVar16 + 0xe8) = 0;
  *(undefined8 *)(lVar16 + 0xe0) = uVar3;
  *(undefined8 *)(lVar16 + 0xf0) = 0xffffffffffffffff;
  *(undefined8 *)(lVar16 + 0x10) = 0;
  *(undefined8 *)(lVar16 + 0x18) = 0;
  *(undefined8 *)(lVar16 + 0x20) = 0;
  *(undefined8 *)(lVar16 + 0x28) = 0;
  *(undefined8 *)(lVar16 + 0x30) = 0;
  *(undefined8 *)(lVar16 + 0x38) = 0;
  *(undefined8 *)(lVar16 + 0x40) = 0;
  *(undefined8 *)(lVar16 + 0x48) = 0;
  *(undefined4 *)(lVar16 + 0x10) = 0x23;
  *(undefined8 *)(lVar16 + 0x20) = *(undefined8 *)(unaff_RSI + 0x178);
  *(undefined4 *)(lVar16 + 0x28) = 6;
  *(undefined8 *)(lVar16 + 0x30) = unaff_R14;
  *(longlong *)(lVar16 + 0x40) = lVar1;
  uVar3 = *(undefined8 *)(unaff_RSI + 0x168);
  unaff_RBP[5] = 0;
  *unaff_RBP = 0x1802392c2;
  vkUpdateDescriptorSets(uVar3,1,lVar16 + 0x10,0);
  uVar3 = *(undefined8 *)(unaff_RSI + 0x4de0);
  *(undefined8 *)(lVar16 + 0xe8) = 0;
  *(undefined8 *)(lVar16 + 0xe0) = uVar3;
  *(undefined8 *)(lVar16 + 0xf0) = 0xffffffffffffffff;
  *(undefined8 *)(lVar16 + 0x10) = 0;
  *(undefined8 *)(lVar16 + 0x18) = 0;
  *(undefined8 *)(lVar16 + 0x20) = 0;
  *(undefined8 *)(lVar16 + 0x28) = 0;
  *(undefined8 *)(lVar16 + 0x30) = 0;
  *(undefined8 *)(lVar16 + 0x38) = 0;
  *(undefined8 *)(lVar16 + 0x40) = 0;
  *(undefined8 *)(lVar16 + 0x48) = 0;
  *(undefined4 *)(lVar16 + 0x10) = 0x23;
  *(undefined8 *)(lVar16 + 0x20) = *(undefined8 *)(unaff_RSI + 0x178);
  *(undefined4 *)(lVar16 + 0x28) = 7;
  *(undefined8 *)(lVar16 + 0x30) = unaff_R14;
  *(longlong *)(lVar16 + 0x40) = lVar1;
  uVar3 = *(undefined8 *)(unaff_RSI + 0x168);
  unaff_RBP[5] = 0;
  *unaff_RBP = 0x180239339;
  vkUpdateDescriptorSets(uVar3,1,lVar16 + 0x10,0);
  puVar2 = (undefined8 *)(unaff_RSI + 0x298);
  uVar3 = *(undefined8 *)(unaff_RDI + 0x11020);
  uVar4 = *(undefined8 *)(unaff_RDI + 0x11028);
  uVar5 = *(undefined8 *)(unaff_RDI + 0x11030);
  uVar6 = *(undefined8 *)(unaff_RDI + 0x11038);
  uVar7 = *(undefined8 *)(unaff_RDI + 0x11040);
  uVar8 = *(undefined8 *)(unaff_RDI + 0x11048);
  uVar10 = *(undefined8 *)(unaff_RDI + 0x11050);
  uVar11 = *(undefined8 *)(unaff_RDI + 0x11058);
  uVar12 = *(undefined8 *)(unaff_RDI + 0x11060);
  uVar13 = *(undefined8 *)(unaff_RDI + 0x11070);
  uVar14 = *(undefined8 *)(unaff_RDI + 0x11078);
  uVar15 = *(undefined8 *)(unaff_RDI + 0x11080);
  *(undefined8 *)(lVar16 + 0x50) = *(undefined8 *)(unaff_RDI + 0x11068);
  *(undefined8 *)(lVar16 + 0x58) = uVar13;
  *(undefined8 *)(lVar16 + 0x60) = uVar14;
  *(undefined8 *)(lVar16 + 0x68) = uVar15;
  *(undefined8 *)(lVar16 + 0x30) = uVar8;
  *(undefined8 *)(lVar16 + 0x38) = uVar10;
  *(undefined8 *)(lVar16 + 0x40) = uVar11;
  *(undefined8 *)(lVar16 + 0x48) = uVar12;
  *(undefined8 *)(lVar16 + 0x10) = uVar4;
  *(undefined8 *)(lVar16 + 0x18) = uVar5;
  *(undefined8 *)(lVar16 + 0x20) = uVar6;
  *(undefined8 *)(lVar16 + 0x28) = uVar7;
  uVar4 = *(undefined8 *)(unaff_RDI + 0x870);
  if (*(char *)(unaff_RSI + 0x2f8) != '\0') {
    pcVar9 = *(code **)*puVar2;
    *unaff_RBP = 0x18023938b;
    (*pcVar9)(puVar2,0);
  }
  *(undefined4 *)(unaff_RBP + 5) = 1;
  *unaff_RBP = 0x1802393a8;
  FUN_18024e4b0(puVar2,uVar4,lVar16 + 0x10,uVar3);
  *(undefined1 *)(unaff_RSI + 0x2f8) = 1;
  uVar3 = *(undefined8 *)(unaff_RSI + 0x4e30);
  *(undefined8 *)(lVar16 + 0xe8) = 0;
  *(undefined8 *)(lVar16 + 0xe0) = uVar3;
  *(undefined8 *)(lVar16 + 0xf0) = 0xffffffffffffffff;
  *(undefined8 *)(lVar16 + 0x10) = 0;
  *(undefined8 *)(lVar16 + 0x18) = 0;
  *(undefined8 *)(lVar16 + 0x20) = 0;
  *(undefined8 *)(lVar16 + 0x28) = 0;
  *(undefined8 *)(lVar16 + 0x30) = 0;
  *(undefined8 *)(lVar16 + 0x38) = 0;
  *(undefined8 *)(lVar16 + 0x40) = 0;
  *(undefined8 *)(lVar16 + 0x48) = 0;
  *(undefined4 *)(lVar16 + 0x10) = 0x23;
  *(undefined8 *)(lVar16 + 0x20) = *(undefined8 *)(unaff_RSI + 0x2b0);
  *(undefined8 *)(lVar16 + 0x30) = 0x600000001;
  *(longlong *)(lVar16 + 0x40) = lVar1;
  uVar3 = *(undefined8 *)(unaff_RSI + 0x2a0);
  unaff_RBP[5] = 0;
  *unaff_RBP = 0x180239429;
  vkUpdateDescriptorSets(uVar3,1,lVar16 + 0x10,0);
  uVar3 = *(undefined8 *)(unaff_RSI + 0x4ee0);
  *(undefined8 *)(lVar16 + 0xe8) = 0;
  *(undefined8 *)(lVar16 + 0xe0) = uVar3;
  *(undefined8 *)(lVar16 + 0xf0) = 0xffffffffffffffff;
  *(undefined8 *)(lVar16 + 0x10) = 0;
  *(undefined8 *)(lVar16 + 0x18) = 0;
  *(undefined8 *)(lVar16 + 0x20) = 0;
  *(undefined8 *)(lVar16 + 0x28) = 0;
  *(undefined8 *)(lVar16 + 0x30) = 0;
  *(undefined8 *)(lVar16 + 0x38) = 0;
  *(undefined8 *)(lVar16 + 0x40) = 0;
  *(undefined8 *)(lVar16 + 0x48) = 0;
  *(undefined4 *)(lVar16 + 0x10) = 0x23;
  *(undefined8 *)(lVar16 + 0x20) = *(undefined8 *)(unaff_RSI + 0x2b0);
  *(undefined4 *)(lVar16 + 0x28) = 1;
  *(undefined8 *)(lVar16 + 0x30) = 0x600000001;
  *(longlong *)(lVar16 + 0x40) = lVar1;
  uVar3 = *(undefined8 *)(unaff_RSI + 0x2a0);
  unaff_RBP[5] = 0;
  *unaff_RBP = 0x1802394a0;
  vkUpdateDescriptorSets(uVar3,1,lVar16 + 0x10,0);
  puVar2 = (undefined8 *)(unaff_RSI + 0x1c8);
  uVar3 = *(undefined8 *)(unaff_RDI + 0x10fa0);
  uVar4 = *(undefined8 *)(unaff_RDI + 0x10fa8);
  uVar5 = *(undefined8 *)(unaff_RDI + 0x10fb0);
  uVar6 = *(undefined8 *)(unaff_RDI + 0x10fb8);
  uVar7 = *(undefined8 *)(unaff_RDI + 0x10fc0);
  uVar8 = *(undefined8 *)(unaff_RDI + 0x10fc8);
  uVar10 = *(undefined8 *)(unaff_RDI + 0x10fd0);
  uVar11 = *(undefined8 *)(unaff_RDI + 0x10fd8);
  uVar12 = *(undefined8 *)(unaff_RDI + 0x10fe0);
  uVar13 = *(undefined8 *)(unaff_RDI + 0x10ff0);
  uVar14 = *(undefined8 *)(unaff_RDI + 0x10ff8);
  uVar15 = *(undefined8 *)(unaff_RDI + 0x11000);
  *(undefined8 *)(lVar16 + 0x50) = *(undefined8 *)(unaff_RDI + 0x10fe8);
  *(undefined8 *)(lVar16 + 0x58) = uVar13;
  *(undefined8 *)(lVar16 + 0x60) = uVar14;
  *(undefined8 *)(lVar16 + 0x68) = uVar15;
  *(undefined8 *)(lVar16 + 0x30) = uVar8;
  *(undefined8 *)(lVar16 + 0x38) = uVar10;
  *(undefined8 *)(lVar16 + 0x40) = uVar11;
  *(undefined8 *)(lVar16 + 0x48) = uVar12;
  *(undefined8 *)(lVar16 + 0x10) = uVar4;
  *(undefined8 *)(lVar16 + 0x18) = uVar5;
  *(undefined8 *)(lVar16 + 0x20) = uVar6;
  *(undefined8 *)(lVar16 + 0x28) = uVar7;
  uVar4 = *(undefined8 *)(unaff_RDI + 0x870);
  if (*(char *)(unaff_RSI + 0x228) == '\x01') {
    pcVar9 = *(code **)*puVar2;
    *unaff_RBP = 0x1802394f2;
    (*pcVar9)(puVar2,0);
  }
  *(undefined4 *)(unaff_RBP + 5) = 1;
  *unaff_RBP = 0x18023950f;
  FUN_18024e4b0(puVar2,uVar4,lVar16 + 0x10,uVar3);
  *(undefined1 *)(unaff_RSI + 0x228) = 1;
  uVar3 = *(undefined8 *)(unaff_RSI + 0x4ca0);
  *(undefined8 *)(lVar16 + 0xe8) = 0;
  *(undefined8 *)(lVar16 + 0xe0) = uVar3;
  *(undefined8 *)(lVar16 + 0xf0) = 0xffffffffffffffff;
  *(undefined8 *)(lVar16 + 0x10) = 0;
  *(undefined8 *)(lVar16 + 0x18) = 0;
  *(undefined8 *)(lVar16 + 0x20) = 0;
  *(undefined8 *)(lVar16 + 0x28) = 0;
  *(undefined8 *)(lVar16 + 0x30) = 0;
  *(undefined8 *)(lVar16 + 0x38) = 0;
  *(undefined8 *)(lVar16 + 0x40) = 0;
  *(undefined8 *)(lVar16 + 0x48) = 0;
  *(undefined4 *)(lVar16 + 0x10) = 0x23;
  *(undefined8 *)(lVar16 + 0x20) = *(undefined8 *)(unaff_RSI + 0x1e0);
  *(undefined8 *)(lVar16 + 0x30) = 0x700000001;
  *(longlong *)(lVar16 + 0x40) = lVar1;
  uVar3 = *(undefined8 *)(unaff_RSI + 0x1d0);
  unaff_RBP[5] = 0;
  *unaff_RBP = 0x180239590;
  vkUpdateDescriptorSets(uVar3,1,lVar16 + 0x10,0);
  uVar3 = *(undefined8 *)(unaff_RSI + 0x4ee0);
  *(undefined8 *)(lVar16 + 0xe8) = 0;
  *(undefined8 *)(lVar16 + 0xe0) = uVar3;
  *(undefined8 *)(lVar16 + 0xf0) = 0xffffffffffffffff;
  *(undefined8 *)(lVar16 + 0x10) = 0;
  *(undefined8 *)(lVar16 + 0x18) = 0;
  *(undefined8 *)(lVar16 + 0x20) = 0;
  *(undefined8 *)(lVar16 + 0x28) = 0;
  *(undefined8 *)(lVar16 + 0x30) = 0;
  *(undefined8 *)(lVar16 + 0x38) = 0;
  *(undefined8 *)(lVar16 + 0x40) = 0;
  *(undefined8 *)(lVar16 + 0x48) = 0;
  *(undefined4 *)(lVar16 + 0x10) = 0x23;
  *(undefined8 *)(lVar16 + 0x20) = *(undefined8 *)(unaff_RSI + 0x1e0);
  *(undefined4 *)(lVar16 + 0x28) = 2;
  *(undefined8 *)(lVar16 + 0x30) = 0x600000001;
  *(longlong *)(lVar16 + 0x40) = lVar1;
  uVar3 = *(undefined8 *)(unaff_RSI + 0x1d0);
  unaff_RBP[5] = 0;
  *unaff_RBP = 0x180239611;
  vkUpdateDescriptorSets(uVar3,1,lVar16 + 0x10,0);
  uVar3 = *(undefined8 *)(unaff_RSI + 0x4e30);
  *(undefined8 *)(lVar16 + 0xe8) = 0;
  *(undefined8 *)(lVar16 + 0xe0) = uVar3;
  *(undefined8 *)(lVar16 + 0xf0) = 0xffffffffffffffff;
  *(undefined8 *)(lVar16 + 0x10) = 0;
  *(undefined8 *)(lVar16 + 0x18) = 0;
  *(undefined8 *)(lVar16 + 0x20) = 0;
  *(undefined8 *)(lVar16 + 0x28) = 0;
  *(undefined8 *)(lVar16 + 0x30) = 0;
  *(undefined8 *)(lVar16 + 0x38) = 0;
  *(undefined8 *)(lVar16 + 0x40) = 0;
  *(undefined8 *)(lVar16 + 0x48) = 0;
  *(undefined4 *)(lVar16 + 0x10) = 0x23;
  *(undefined8 *)(lVar16 + 0x20) = *(undefined8 *)(unaff_RSI + 0x1e0);
  *(undefined4 *)(lVar16 + 0x28) = 1;
  *(undefined8 *)(lVar16 + 0x30) = 0x600000001;
  *(longlong *)(lVar16 + 0x40) = lVar1;
  uVar3 = *(undefined8 *)(unaff_RSI + 0x1d0);
  unaff_RBP[5] = 0;
  *unaff_RBP = 0x180239688;
  vkUpdateDescriptorSets(uVar3,1,lVar16 + 0x10,0);
  return;
}
