// FUN_18013ae60 -- real 0.2.5 (ghidra-proj/cwo025, SHA256 574fe21b...), creature part painter, decompiled 2026-12-04
INFO  DecompCreate.java> 
void FUN_18013ae60(void)

{
  code *pcVar1;
  
  std::_Xout_of_range("invalid bitset position");
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}
