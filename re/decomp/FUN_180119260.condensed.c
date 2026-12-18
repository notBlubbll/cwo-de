INFO  Using log config file: jar:file:/C:/Tools/ghidra_11.4.3_PUBLIC/Ghidra/Framework/Generic/lib/Generic.jar!/generic.log4j.xml (LoggingInitialization)  
INFO  Using log file: C:\Users\User\AppData\Roaming\ghidra\ghidra_11.4.3_PUBLIC\application.log (LoggingInitialization)  
INFO  Loading user preferences: C:\Users\User\AppData\Roaming\ghidra\ghidra_11.4.3_PUBLIC\preferences (Preferences)  
INFO  Loading previous preferences: C:\Users\User\AppData\Roaming\ghidra\ghidra_12.2_PUBLIC\preferences (Preferences)  
INFO  Searching for classes... (ClassSearcher)  
INFO  Class search complete (4858 ms) (ClassSearcher)  
INFO  Initializing SSL Context (SSLContextInitializer)  
INFO  Initializing Random Number Generator... (SecureRandomFactory)  
INFO  Random Number Generator initialization complete: SHA1PRNG (SecureRandomFactory)  
INFO  Trust manager disabled, cacerts have not been set (ApplicationTrustManagerFactory)  
INFO  Headless startup complete (11445 ms) (AnalyzeHeadless)  
INFO  Class searcher loaded 58 extension points (18 false positives) (ClassSearcher)  
INFO  HEADLESS Script Paths:
    C:\Tools\ghidra_11.4.3_PUBLIC\Ghidra\Features\Jython\ghidra_scripts
    C:\Tools\ghidra_11.4.3_PUBLIC\Ghidra\Processors\DATA\ghidra_scripts
    C:\Tools\ghidra_11.4.3_PUBLIC\Ghidra\Processors\JVM\ghidra_scripts
    C:\Tools\ghidra_11.4.3_PUBLIC\Ghidra\Features\FunctionID\ghidra_scripts
    C:\Tools\ghidra_11.4.3_PUBLIC\Ghidra\Processors\8051\ghidra_scripts
    C:\Tools\ghidra_11.4.3_PUBLIC\Ghidra\Features\Decompiler\ghidra_scripts
    C:\Tools\ghidra_11.4.3_PUBLIC\Ghidra\Features\WildcardAssembler\ghidra_scripts
    C:\Tools\ghidra_11.4.3_PUBLIC\Ghidra\Features\VersionTracking\ghidra_scripts
    C:\Users\User\ghidra_scripts
    C:\Tools\ghidra_11.4.3_PUBLIC\Ghidra\Processors\PIC\ghidra_scripts
    C:\Tools\ghidra_11.4.3_PUBLIC\Ghidra\Features\PyGhidra\ghidra_scripts
    C:\Tools\ghidra_11.4.3_PUBLIC\Ghidra\Features\GnuDemangler\ghidra_scripts
    C:\Tools\ghidra_11.4.3_PUBLIC\Ghidra\Features\SystemEmulation\ghidra_scripts
    C:\Tools\ghidra_11.4.3_PUBLIC\Ghidra\Features\SwiftDemangler\ghidra_scripts
    C:\Tools\ghidra_11.4.3_PUBLIC\Ghidra\Processors\Atmel\ghidra_scripts
    C:\Tools\ghidra_11.4.3_PUBLIC\Ghidra\Features\MicrosoftCodeAnalyzer\ghidra_scripts
    C:\Tools\ghidra_11.4.3_PUBLIC\Ghidra\Features\Base\ghidra_scripts
    C:\Users\User\Desktop\EXPERIMENTS\CWO\re
    C:\Tools\ghidra_11.4.3_PUBLIC\Ghidra\Features\DecompilerDependent\ghidra_scripts
    C:\Tools\ghidra_11.4.3_PUBLIC\Ghidra\Features\PDB\ghidra_scripts
    C:\Tools\ghidra_11.4.3_PUBLIC\Ghidra\Debug\Debugger-rmi-trace\ghidra_scripts
    C:\Tools\ghidra_11.4.3_PUBLIC\Ghidra\Features\FileFormats\ghidra_scripts
    C:\Tools\ghidra_11.4.3_PUBLIC\Ghidra\Debug\Debugger\ghidra_scripts
    C:\Tools\ghidra_11.4.3_PUBLIC\Ghidra\Features\BSim\ghidra_scripts
    C:\Tools\ghidra_11.4.3_PUBLIC\Ghidra\Features\BytePatterns\ghidra_scripts (HeadlessAnalyzer)  
INFO  HEADLESS: execution starts (HeadlessAnalyzer)  
INFO  Opening existing project: C:\Users\User\Desktop\EXPERIMENTS\CWO\re\ghidra-proj\cwo025 (HeadlessAnalyzer)  
INFO  Opening project: C:\Users\User\Desktop\EXPERIMENTS\CWO\re\ghidra-proj\cwo025 (HeadlessProject)  
INFO  REPORT: Processing read-only project file: /cubeworld-avx2.dll (HeadlessAnalyzer)  
DisasmFunc.java:22: error: cannot find symbol
            InstructionIterator it = getInstructions(f.getEntryPoint(), true);
                                     ^
  symbol:   method getInstructions(ghidra.program.model.address.Address,boolean)
  location: class DisasmFunc
skipping C:\Users\User\Desktop\EXPERIMENTS\CWO\re\broken-scripts\DisasmFunc.java
INFO  SCRIPT: C:\Users\User\Desktop\EXPERIMENTS\CWO\re\DecompCreate.java (HeadlessAnalyzer)  
INFO  DecompCreate.java> === FUN_180119260 @ 180119260  (size 482) === (GhidraScript)  
INFO  DecompCreate.java> 
void FUN_180119260(undefined8 param_1,undefined8 param_2,undefined8 param_3,float *param_4)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  float fVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [64];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  float fVar11;
  float fVar12;
  undefined1 local_5a;
  undefined1 local_59 [49];
  undefined1 extraout_var [56];
  
  local_5a = 1;
  auVar7._0_8_ = FUN_18011a1c0(param_1,param_2,param_3,&local_5a,local_59);
  auVar7._8_56_ = extraout_var;
  auVar5 = auVar7._0_16_;
  fVar11 = 0.0;
  fVar4 = (float)auVar7._0_8_;
  if (fVar4 <= 0.0) {
    local_5a = 2;
    fVar4 = (float)FUN_18011a1c0(param_1,param_2,param_3,&local_5a,local_59);
    if (fVar4 <= fVar11) {
      local_5a = 3;
      fVar4 = (float)FUN_18011a1c0(param_1,param_2,param_3,&local_5a,local_59);
      fVar12 = 0.0;
      if (fVar4 <= 0.0) {
        local_5a = 4;
        fVar4 = (float)FUN_18011a1c0(param_1,param_2,param_3,&local_5a,local_59);
        if (fVar4 <= fVar12) {
          return;
        }
        bVar3 = true;
        bVar1 = false;
        bVar2 = false;
        fVar12 = param_4[4];
        if (fVar12 <= fVar11) {
          return;
        }
      }
      else {
        bVar2 = true;
        bVar1 = false;
        bVar3 = false;
        fVar12 = param_4[3];
        if (fVar12 <= fVar11) {
          return;
        }
      }
    }
    else {
      bVar1 = true;
      bVar2 = false;
      bVar3 = false;
      fVar12 = param_4[2];
      if (fVar12 <= fVar11) {
        return;
      }
    }
  }
  else {
    bVar1 = false;
    bVar2 = false;
    bVar3 = false;
    fVar12 = param_4[1];
    if (fVar12 <= 0.0) {
      return;
    }
  }
  if (fVar12 < DAT_1804fb290) {
    auVar9 = vminss_avx(ZEXT416((uint)(fVar4 * DAT_180501d2c + fVar12)),ZEXT416((uint)DAT_1804fb290)
                       );
    auVar6._0_4_ = auVar9._0_4_ / fVar12;
    auVar6._4_12_ = auVar9._4_12_;
    auVar8 = ZEXT416((uint)((DAT_1804fb290 - auVar9._0_4_) / (DAT_1804fb290 - fVar12)));
    auVar9._0_12_ = ZEXT812(0);
    auVar9._12_4_ = 0;
    auVar5 = vcmpss_avx(auVar5,auVar9,6);
    auVar9 = auVar6;
    if (!bVar1) {
      auVar9 = auVar8;
    }
    auVar5 = vblendvps_avx(auVar8,auVar6,auVar5);
    auVar10 = auVar6;
    if (!bVar2) {
      auVar10 = auVar8;
    }
    auVar5 = vunpcklps_avx(auVar8,auVar5);
    auVar5 = vinsertps_avx(auVar5,auVar9,0x20);
    auVar5 = vinsertps_avx(auVar5,auVar10,0x30);
    *param_4 = auVar5._0_4_ * *param_4;
    param_4[1] = auVar5._4_4_ * param_4[1];
    param_4[2] = auVar5._8_4_ * param_4[2];
    param_4[3] = auVar5._12_4_ * param_4[3];
    if (!bVar3) {
      auVar6 = auVar8;
    }
    param_4[4] = auVar6._0_4_ * param_4[4];
  }
  return;
}

 (GhidraScript)  
