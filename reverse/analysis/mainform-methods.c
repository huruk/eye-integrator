
================================================================================
FormKeyDown @ 0045dab8
================================================================================

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FormKeyDown(int *param_1,undefined4 param_2,short *param_3)

{
  int iVar1;
  short *extraout_ECX;
  int iVar2;
  short *extraout_ECX_00;
  short *extraout_ECX_01;
  short *extraout_ECX_02;
  short *extraout_ECX_03;
  short *extraout_ECX_04;
  short *extraout_ECX_05;
  short *extraout_ECX_06;
  short *extraout_ECX_07;
  short *psVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  byte bVar6;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18 [4];
  undefined4 local_8;
  
  bVar6 = 0;
  psVar3 = param_3;
  local_8 = param_2;
  if (*param_3 == 0x1b) {
    FUN_0043c3b0(param_1,param_2,(int)param_3);
    psVar3 = extraout_ECX;
  }
  if (DAT_0046cc48 == '\0') {
    if ((*param_3 == 0x70) && (DAT_004704ec = DAT_004704ec ^ 1, DAT_004704ec != 0)) {
      FUN_0040c6e8(0x262,0,0x316,local_18,0);
      puVar4 = local_18;
      puVar5 = &DAT_00470570;
      for (iVar2 = 4; iVar2 != 0; iVar2 = iVar2 + -1) {
        *puVar5 = *puVar4;
        puVar4 = puVar4 + (uint)bVar6 * -2 + 1;
        puVar5 = puVar5 + (uint)bVar6 * -2 + 1;
      }
      psVar3 = (short *)0x0;
    }
    if (*param_3 == 0x52) {
      DAT_004704ea = DAT_004704ea ^ 1;
    }
    if ((*param_3 == 0x4e) && (*(char *)(param_1[0xd8] + 0x47) != '\0')) {
      FUN_0045e39c((int)param_1,local_8,psVar3);
      psVar3 = extraout_ECX_00;
    }
    if ((*param_3 == 0x42) && (*(char *)(param_1[0xdd] + 0x47) != '\0')) {
      FUN_0046aa8c((int)param_1,local_8,psVar3);
      psVar3 = extraout_ECX_01;
    }
    if ((((DAT_004705ac != '\0') && (DAT_004704f1 == '\0' && DAT_004704f2 == '\0')) &&
        (DAT_004704f3 == '\0')) && (DAT_004704f4 == '\0')) {
      if (*param_3 == 0x51) {
        FUN_0045f008();
        psVar3 = extraout_ECX_02;
      }
      else if (*param_3 == 0x57) {
        FUN_0045f01c();
        psVar3 = extraout_ECX_03;
      }
      if (*param_3 == 0x41) {
        FUN_0045f8fc();
        psVar3 = extraout_ECX_04;
      }
      else if (*param_3 == 0x53) {
        FUN_0045fac0();
        psVar3 = extraout_ECX_05;
      }
      if (*param_3 == 0x41) {
        FUN_0045f8fc();
        psVar3 = extraout_ECX_06;
      }
      else if (*param_3 == 0x53) {
        FUN_0045fac0();
        psVar3 = extraout_ECX_07;
      }
      if (*param_3 == 0x31) {
        FUN_0045fc84((int)param_1,local_8,psVar3);
      }
      else if (*param_3 == 0x32) {
        FUN_004600a4((int)param_1);
      }
      else if (*param_3 == 0x33) {
        FUN_0045ff00((int)param_1,local_8,psVar3);
      }
      else if (*param_3 == 0x34) {
        FUN_0045ffc4((int)param_1,local_8,psVar3);
      }
      if (*param_3 == 0x5a) {
        DAT_00470530 = DAT_00470530 + -1;
        DAT_00470538 = DAT_00470538 + 1;
        puVar4 = &DAT_00470530;
        puVar5 = &DAT_00470540;
        for (iVar2 = 4; iVar2 != 0; iVar2 = iVar2 + -1) {
          *puVar5 = *puVar4;
          puVar4 = puVar4 + (uint)bVar6 * -2 + 1;
          puVar5 = puVar5 + (uint)bVar6 * -2 + 1;
        }
        iVar2 = DAT_00470530 + DAT_00470538 >> 1;
        if (iVar2 < 0) {
          iVar2 = iVar2 + (uint)((DAT_00470530 + DAT_00470538 & 1U) != 0);
        }
        FUN_0040c6d0(iVar2,DAT_00470534,&local_20);
        DAT_004705b8 = local_20;
        DAT_004705bc = local_1c;
        FUN_0040c6d0(DAT_00470538,DAT_0047053c,&local_20);
        _DAT_004705c0 = local_20;
        _DAT_004705c4 = local_1c;
        FUN_0040c6d0(DAT_00470530,DAT_0047053c,&local_20);
        _DAT_004705c8 = local_20;
        _DAT_004705cc = local_1c;
        puVar4 = &DAT_004705b8;
        puVar5 = &DAT_004705d0;
        for (iVar2 = 6; iVar2 != 0; iVar2 = iVar2 + -1) {
          *puVar5 = *puVar4;
          puVar4 = puVar4 + (uint)bVar6 * -2 + 1;
          puVar5 = puVar5 + (uint)bVar6 * -2 + 1;
        }
        iVar2 = DAT_00470530 + DAT_00470538 >> 1;
        if (iVar2 < 0) {
          iVar2 = iVar2 + (uint)((DAT_00470530 + DAT_00470538 & 1U) != 0);
        }
        FUN_0040c6d0(iVar2,DAT_00470534,&local_20);
        DAT_004705e8 = local_20;
        DAT_004705ec = local_1c;
        iVar2 = DAT_0047053c - DAT_00470534;
        if (iVar2 < 0) {
          iVar2 = iVar2 + 3;
        }
        FUN_0040c6d0(DAT_00470538,(iVar2 >> 2) + DAT_00470534,&local_20);
        DAT_004705f0 = local_20;
        DAT_004705f4 = local_1c;
        iVar2 = DAT_0047053c - DAT_00470534;
        if (iVar2 < 0) {
          iVar2 = iVar2 + 3;
        }
        FUN_0040c6d0(DAT_00470538,(iVar2 >> 2) * 3 + DAT_00470534,&local_20);
        DAT_004705f8 = local_20;
        DAT_004705fc = local_1c;
        iVar2 = DAT_00470530 + DAT_00470538 >> 1;
        if (iVar2 < 0) {
          iVar2 = iVar2 + (uint)((DAT_00470530 + DAT_00470538 & 1U) != 0);
        }
        FUN_0040c6d0(iVar2,DAT_0047053c,&local_20);
        DAT_00470600 = local_20;
        DAT_00470604 = local_1c;
        iVar2 = DAT_0047053c - DAT_00470534;
        if (iVar2 < 0) {
          iVar2 = iVar2 + 3;
        }
        FUN_0040c6d0(DAT_00470530,(iVar2 >> 2) * 3 + DAT_00470534,&local_20);
        DAT_00470608 = local_20;
        DAT_0047060c = local_1c;
        iVar2 = DAT_0047053c - DAT_00470534;
        if (iVar2 < 0) {
          iVar2 = iVar2 + 3;
        }
        FUN_0040c6d0(DAT_00470530,(iVar2 >> 2) + DAT_00470534,&local_20);
        DAT_00470610 = local_20;
        DAT_00470614 = local_1c;
        puVar4 = &DAT_004705e8;
        puVar5 = &DAT_00470618;
        for (iVar2 = 0xc; iVar2 != 0; iVar2 = iVar2 + -1) {
          *puVar5 = *puVar4;
          puVar4 = puVar4 + (uint)bVar6 * -2 + 1;
          puVar5 = puVar5 + (uint)bVar6 * -2 + 1;
        }
      }
      else if (*param_3 == 0x58) {
        iVar2 = DAT_00470530 + 1;
        iVar1 = DAT_00470538 + -1;
        if (DAT_00470538 + -1 < DAT_00470530 + 1) {
          iVar2 = DAT_00470530;
          iVar1 = DAT_00470538;
        }
        DAT_00470538 = iVar1;
        DAT_00470530 = iVar2;
        puVar4 = &DAT_00470530;
        puVar5 = &DAT_00470540;
        for (iVar2 = 4; iVar2 != 0; iVar2 = iVar2 + -1) {
          *puVar5 = *puVar4;
          puVar4 = puVar4 + (uint)bVar6 * -2 + 1;
          puVar5 = puVar5 + (uint)bVar6 * -2 + 1;
        }
        iVar2 = DAT_00470530 + DAT_00470538 >> 1;
        if (iVar2 < 0) {
          iVar2 = iVar2 + (uint)((DAT_00470530 + DAT_00470538 & 1U) != 0);
        }
        FUN_0040c6d0(iVar2,DAT_00470534,&local_20);
        DAT_004705b8 = local_20;
        DAT_004705bc = local_1c;
        FUN_0040c6d0(DAT_00470538,DAT_0047053c,&local_20);
        _DAT_004705c0 = local_20;
        _DAT_004705c4 = local_1c;
        FUN_0040c6d0(DAT_00470530,DAT_0047053c,&local_20);
        _DAT_004705c8 = local_20;
        _DAT_004705cc = local_1c;
        puVar4 = &DAT_004705b8;
        puVar5 = &DAT_004705d0;
        for (iVar2 = 6; iVar2 != 0; iVar2 = iVar2 + -1) {
          *puVar5 = *puVar4;
          puVar4 = puVar4 + (uint)bVar6 * -2 + 1;
          puVar5 = puVar5 + (uint)bVar6 * -2 + 1;
        }
        iVar2 = DAT_00470530 + DAT_00470538 >> 1;
        if (iVar2 < 0) {
          iVar2 = iVar2 + (uint)((DAT_00470530 + DAT_00470538 & 1U) != 0);
        }
        FUN_0040c6d0(iVar2,DAT_00470534,&local_20);
        DAT_004705e8 = local_20;
        DAT_004705ec = local_1c;
        iVar2 = DAT_0047053c - DAT_00470534;
        if (iVar2 < 0) {
          iVar2 = iVar2 + 3;
        }
        FUN_0040c6d0(DAT_00470538,(iVar2 >> 2) + DAT_00470534,&local_20);
        DAT_004705f0 = local_20;
        DAT_004705f4 = local_1c;
        iVar2 = DAT_0047053c - DAT_00470534;
        if (iVar2 < 0) {
          iVar2 = iVar2 + 3;
        }
        FUN_0040c6d0(DAT_00470538,(iVar2 >> 2) * 3 + DAT_00470534,&local_20);
        DAT_004705f8 = local_20;
        DAT_004705fc = local_1c;
        iVar2 = DAT_00470530 + DAT_00470538 >> 1;
        if (iVar2 < 0) {
          iVar2 = iVar2 + (uint)((DAT_00470530 + DAT_00470538 & 1U) != 0);
        }
        FUN_0040c6d0(iVar2,DAT_0047053c,&local_20);
        DAT_00470600 = local_20;
        DAT_00470604 = local_1c;
        iVar2 = DAT_0047053c - DAT_00470534;
        if (iVar2 < 0) {
          iVar2 = iVar2 + 3;
        }
        FUN_0040c6d0(DAT_00470530,(iVar2 >> 2) * 3 + DAT_00470534,&local_20);
        DAT_00470608 = local_20;
        DAT_0047060c = local_1c;
        iVar2 = DAT_0047053c - DAT_00470534;
        if (iVar2 < 0) {
          iVar2 = iVar2 + 3;
        }
        FUN_0040c6d0(DAT_00470530,(iVar2 >> 2) + DAT_00470534,&local_20);
        DAT_00470610 = local_20;
        DAT_00470614 = local_1c;
        puVar4 = &DAT_004705e8;
        puVar5 = &DAT_00470618;
        for (iVar2 = 0xc; iVar2 != 0; iVar2 = iVar2 + -1) {
          *puVar5 = *puVar4;
          puVar4 = puVar4 + (uint)bVar6 * -2 + 1;
          puVar5 = puVar5 + (uint)bVar6 * -2 + 1;
        }
      }
      else if (*param_3 == 0x43) {
        DAT_00470534 = DAT_00470534 + -1;
        DAT_0047053c = DAT_0047053c + 1;
        puVar4 = &DAT_00470530;
        puVar5 = &DAT_00470540;
        for (iVar2 = 4; iVar2 != 0; iVar2 = iVar2 + -1) {
          *puVar5 = *puVar4;
          puVar4 = puVar4 + (uint)bVar6 * -2 + 1;
          puVar5 = puVar5 + (uint)bVar6 * -2 + 1;
        }
        iVar2 = DAT_00470530 + DAT_00470538 >> 1;
        if (iVar2 < 0) {
          iVar2 = iVar2 + (uint)((DAT_00470530 + DAT_00470538 & 1U) != 0);
        }
        FUN_0040c6d0(iVar2,DAT_00470534,&local_20);
        DAT_004705b8 = local_20;
        DAT_004705bc = local_1c;
        FUN_0040c6d0(DAT_00470538,DAT_0047053c,&local_20);
        _DAT_004705c0 = local_20;
        _DAT_004705c4 = local_1c;
        FUN_0040c6d0(DAT_00470530,DAT_0047053c,&local_20);
        _DAT_004705c8 = local_20;
        _DAT_004705cc = local_1c;
        puVar4 = &DAT_004705b8;
        puVar5 = &DAT_004705d0;
        for (iVar2 = 6; iVar2 != 0; iVar2 = iVar2 + -1) {
          *puVar5 = *puVar4;
          puVar4 = puVar4 + (uint)bVar6 * -2 + 1;
          puVar5 = puVar5 + (uint)bVar6 * -2 + 1;
        }
        iVar2 = DAT_00470530 + DAT_00470538 >> 1;
        if (iVar2 < 0) {
          iVar2 = iVar2 + (uint)((DAT_00470530 + DAT_00470538 & 1U) != 0);
        }
        FUN_0040c6d0(iVar2,DAT_00470534,&local_20);
        DAT_004705e8 = local_20;
        DAT_004705ec = local_1c;
        iVar2 = DAT_0047053c - DAT_00470534;
        if (iVar2 < 0) {
          iVar2 = iVar2 + 3;
        }
        FUN_0040c6d0(DAT_00470538,(iVar2 >> 2) + DAT_00470534,&local_20);
        DAT_004705f0 = local_20;
        DAT_004705f4 = local_1c;
        iVar2 = DAT_0047053c - DAT_00470534;
        if (iVar2 < 0) {
          iVar2 = iVar2 + 3;
        }
        FUN_0040c6d0(DAT_00470538,(iVar2 >> 2) * 3 + DAT_00470534,&local_20);
        DAT_004705f8 = local_20;
        DAT_004705fc = local_1c;
        iVar2 = DAT_00470530 + DAT_00470538 >> 1;
        if (iVar2 < 0) {
          iVar2 = iVar2 + (uint)((DAT_00470530 + DAT_00470538 & 1U) != 0);
        }
        FUN_0040c6d0(iVar2,DAT_0047053c,&local_20);
        DAT_00470600 = local_20;
        DAT_00470604 = local_1c;
        iVar2 = DAT_0047053c - DAT_00470534;
        if (iVar2 < 0) {
          iVar2 = iVar2 + 3;
        }
        FUN_0040c6d0(DAT_00470530,(iVar2 >> 2) * 3 + DAT_00470534,&local_20);
        DAT_00470608 = local_20;
        DAT_0047060c = local_1c;
        iVar2 = DAT_0047053c - DAT_00470534;
        if (iVar2 < 0) {
          iVar2 = iVar2 + 3;
        }
        FUN_0040c6d0(DAT_00470530,(iVar2 >> 2) + DAT_00470534,&local_20);
        DAT_00470610 = local_20;
        DAT_00470614 = local_1c;
        puVar4 = &DAT_004705e8;
        puVar5 = &DAT_00470618;
        for (iVar2 = 0xc; iVar2 != 0; iVar2 = iVar2 + -1) {
          *puVar5 = *puVar4;
          puVar4 = puVar4 + (uint)bVar6 * -2 + 1;
          puVar5 = puVar5 + (uint)bVar6 * -2 + 1;
        }
      }
      else if (*param_3 == 0x56) {
        iVar2 = DAT_00470534 + 1;
        iVar1 = DAT_0047053c + -1;
        if (DAT_0047053c + -1 < DAT_00470534 + 1) {
          iVar2 = DAT_00470534;
          iVar1 = DAT_0047053c;
        }
        DAT_0047053c = iVar1;
        DAT_00470534 = iVar2;
        puVar4 = &DAT_00470530;
        puVar5 = &DAT_00470540;
        for (iVar2 = 4; iVar2 != 0; iVar2 = iVar2 + -1) {
          *puVar5 = *puVar4;
          puVar4 = puVar4 + (uint)bVar6 * -2 + 1;
          puVar5 = puVar5 + (uint)bVar6 * -2 + 1;
        }
        iVar2 = DAT_00470530 + DAT_00470538 >> 1;
        if (iVar2 < 0) {
          iVar2 = iVar2 + (uint)((DAT_00470530 + DAT_00470538 & 1U) != 0);
        }
        FUN_0040c6d0(iVar2,DAT_00470534,&local_20);
        DAT_004705b8 = local_20;
        DAT_004705bc = local_1c;
        FUN_0040c6d0(DAT_00470538,DAT_0047053c,&local_20);
        _DAT_004705c0 = local_20;
        _DAT_004705c4 = local_1c;
        FUN_0040c6d0(DAT_00470530,DAT_0047053c,&local_20);
        _DAT_004705c8 = local_20;
        _DAT_004705cc = local_1c;
        puVar4 = &DAT_004705b8;
        puVar5 = &DAT_004705d0;
        for (iVar2 = 6; iVar2 != 0; iVar2 = iVar2 + -1) {
          *puVar5 = *puVar4;
          puVar4 = puVar4 + (uint)bVar6 * -2 + 1;
          puVar5 = puVar5 + (uint)bVar6 * -2 + 1;
        }
        iVar2 = DAT_00470530 + DAT_00470538 >> 1;
        if (iVar2 < 0) {
          iVar2 = iVar2 + (uint)((DAT_00470530 + DAT_00470538 & 1U) != 0);
        }
        FUN_0040c6d0(iVar2,DAT_00470534,&local_20);
        DAT_004705e8 = local_20;
        DAT_004705ec = local_1c;
        iVar2 = DAT_0047053c - DAT_00470534;
        if (iVar2 < 0) {
          iVar2 = iVar2 + 3;
        }
        FUN_0040c6d0(DAT_00470538,(iVar2 >> 2) + DAT_00470534,&local_20);
        DAT_004705f0 = local_20;
        DAT_004705f4 = local_1c;
        iVar2 = DAT_0047053c - DAT_00470534;
        if (iVar2 < 0) {
          iVar2 = iVar2 + 3;
        }
        FUN_0040c6d0(DAT_00470538,(iVar2 >> 2) * 3 + DAT_00470534,&local_20);
        DAT_004705f8 = local_20;
        DAT_004705fc = local_1c;
        iVar2 = DAT_00470530 + DAT_00470538 >> 1;
        if (iVar2 < 0) {
          iVar2 = iVar2 + (uint)((DAT_00470530 + DAT_00470538 & 1U) != 0);
        }
        FUN_0040c6d0(iVar2,DAT_0047053c,&local_20);
        DAT_00470600 = local_20;
        DAT_00470604 = local_1c;
        iVar2 = DAT_0047053c - DAT_00470534;
        if (iVar2 < 0) {
          iVar2 = iVar2 + 3;
        }
        FUN_0040c6d0(DAT_00470530,(iVar2 >> 2) * 3 + DAT_00470534,&local_20);
        DAT_00470608 = local_20;
        DAT_0047060c = local_1c;
        iVar2 = DAT_0047053c - DAT_00470534;
        if (iVar2 < 0) {
          iVar2 = iVar2 + 3;
        }
        FUN_0040c6d0(DAT_00470530,(iVar2 >> 2) + DAT_00470534,&local_20);
        DAT_00470610 = local_20;
        DAT_00470614 = local_1c;
        puVar4 = &DAT_004705e8;
        puVar5 = &DAT_00470618;
        for (iVar2 = 0xc; iVar2 != 0; iVar2 = iVar2 + -1) {
          *puVar5 = *puVar4;
          puVar4 = puVar4 + (uint)bVar6 * -2 + 1;
          puVar5 = puVar5 + (uint)bVar6 * -2 + 1;
        }
      }
    }
  }
  return;
}



================================================================================
NextButtonClick @ 0045e39c
================================================================================

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void NextButtonClick(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 extraout_ECX_03;
  undefined4 extraout_ECX_04;
  undefined4 extraout_ECX_05;
  undefined4 extraout_ECX_06;
  undefined4 extraout_ECX_07;
  undefined4 extraout_ECX_08;
  undefined4 extraout_ECX_09;
  undefined4 extraout_ECX_10;
  undefined4 extraout_ECX_11;
  undefined4 extraout_ECX_12;
  undefined4 extraout_ECX_13;
  undefined4 extraout_ECX_14;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 extraout_EDX_02;
  undefined4 extraout_EDX_03;
  undefined4 extraout_EDX_04;
  undefined4 extraout_EDX_05;
  undefined4 extraout_EDX_06;
  undefined4 extraout_EDX_07;
  undefined4 extraout_EDX_08;
  undefined4 extraout_EDX_09;
  undefined3 uVar3;
  undefined4 extraout_EDX_10;
  undefined4 extraout_EDX_11;
  
  if (DAT_0046cc38 != 0) {
    if (DAT_0046cc3c == 0) {
      if (DAT_004704d1 == 0) {
        if (DAT_004704d2 == 0) {
          if (DAT_004704d3 == 0) {
            if (DAT_004704d4 == 0) {
              if (DAT_004704dc == 0) {
                if (DAT_004704d5 == 0) {
                  if (DAT_004704d6 == 0) {
                    if (DAT_004704d7 == 0) {
                      if (DAT_004704d8 == 0) {
                        if (DAT_004704d9 == 0) {
                          if (DAT_004704da == 0) {
                            if (DAT_004704db != 0) {
                              DAT_004704dd = DAT_004704db;
                              DAT_004704db = DAT_004704db ^ 1;
                              FUN_00423218(*(int **)(param_1 + 0x360),0,param_3);
                              FUN_00423218(*(int **)(param_1 + 0x394),
                                           CONCAT31((int3)((uint)extraout_EDX_01 >> 8),1),
                                           extraout_ECX_01);
                              param_3 = extraout_ECX_02;
                              param_2 = extraout_EDX_02;
                            }
                          }
                          else {
                            DAT_004704db = DAT_004704da;
                            DAT_004704da = DAT_004704da ^ 1;
                          }
                        }
                        else {
                          DAT_004704da = DAT_004704d9;
                          DAT_004704d9 = DAT_004704d9 ^ 1;
                        }
                      }
                      else {
                        DAT_004704d9 = DAT_004704d8;
                        DAT_004704d8 = DAT_004704d8 ^ 1;
                      }
                    }
                    else {
                      DAT_004704d8 = DAT_004704d7;
                      DAT_004704d7 = DAT_004704d7 ^ 1;
                    }
                  }
                  else {
                    DAT_004704d7 = DAT_004704d6;
                    DAT_004704d6 = DAT_004704d6 ^ 1;
                  }
                }
                else {
                  DAT_004704d6 = DAT_004704d5;
                  DAT_004704d5 = DAT_004704d5 ^ 1;
                  *(undefined1 *)(param_1 + 0x3b8) = 200;
                }
              }
              else {
                DAT_004704d5 = DAT_004704dc;
                DAT_004704dc = DAT_004704dc ^ 1;
              }
            }
            else {
              DAT_004704dc = DAT_004704d4;
              DAT_004704d4 = DAT_004704d4 ^ 1;
            }
          }
          else {
            DAT_004704d4 = DAT_004704d3;
            DAT_004704d3 = DAT_004704d3 ^ 1;
            *(undefined1 *)(param_1 + 0x3b8) = 200;
          }
        }
        else {
          DAT_004704d3 = DAT_004704d2;
          DAT_004704d2 = DAT_004704d2 ^ 1;
        }
      }
      else {
        DAT_004704d2 = DAT_004704d1;
        DAT_004704d1 = DAT_004704d1 ^ 1;
      }
    }
    else {
      FUN_00423218(*(int **)(param_1 + 0x360),CONCAT31((int3)((uint)param_2 >> 8),1),param_3);
      FUN_00423218(*(int **)(param_1 + 0x374),CONCAT31((int3)((uint)extraout_EDX >> 8),1),
                   extraout_ECX);
      DAT_004704d1 = DAT_0046cc3c;
      param_3 = extraout_ECX_00;
      param_2 = extraout_EDX_00;
      DAT_0046cc3c = DAT_0046cc3c ^ 1;
    }
  }
  if (DAT_004704e4 != '\0') {
    if (DAT_0046cc3c == 0) {
      if (DAT_004704d1 == 0) {
        if (DAT_004704d2 != 0) {
          DAT_004704dd = DAT_004704d2;
          DAT_004704d2 = DAT_004704d2 ^ 1;
          FUN_00423218(*(int **)(param_1 + 0x360),0,param_3);
          FUN_00423218(*(int **)(param_1 + 0x394),CONCAT31((int3)((uint)extraout_EDX_03 >> 8),1),
                       extraout_ECX_03);
          param_3 = extraout_ECX_04;
          param_2 = extraout_EDX_04;
        }
      }
      else {
        DAT_004704d2 = DAT_004704d1;
        DAT_004705ac = DAT_004705ad;
        DAT_004704d1 = DAT_004704d1 ^ 1;
      }
    }
    else {
      DAT_004704d1 = DAT_0046cc3c;
      DAT_0046cc3c = DAT_0046cc3c ^ 1;
    }
  }
  if (DAT_004704e5 != '\0') {
    if (DAT_0046cc3c == 0) {
      if (DAT_004704d1 == 0) {
        if (DAT_004704d2 != 0) {
          DAT_004704dd = DAT_004704d2;
          DAT_004704d2 = DAT_004704d2 ^ 1;
          FUN_00423218(*(int **)(param_1 + 0x360),0,param_3);
          FUN_00423218(*(int **)(param_1 + 0x394),CONCAT31((int3)((uint)extraout_EDX_05 >> 8),1),
                       extraout_ECX_05);
          DAT_004705ac = DAT_004705ad;
          param_3 = extraout_ECX_06;
          param_2 = extraout_EDX_06;
        }
      }
      else {
        DAT_004704d2 = DAT_004704d1;
        DAT_004704d1 = DAT_004704d1 ^ 1;
      }
    }
    else {
      DAT_004704d1 = DAT_0046cc3c;
      DAT_0046cc3c = DAT_0046cc3c ^ 1;
    }
  }
  if (DAT_004704e6 != '\0') {
    if (DAT_0046cc3c == 0) {
      if (DAT_004704d1 == 0) {
        if (DAT_004704d2 != 0) {
          DAT_004704dd = DAT_004704d2;
          DAT_004704d2 = DAT_004704d2 ^ 1;
          FUN_00423218(*(int **)(param_1 + 0x360),0,param_3);
          FUN_00423218(*(int **)(param_1 + 0x394),CONCAT31((int3)((uint)extraout_EDX_07 >> 8),1),
                       extraout_ECX_07);
          DAT_004705ac = DAT_004705ad;
          param_3 = extraout_ECX_08;
          param_2 = extraout_EDX_08;
        }
      }
      else {
        DAT_004704d2 = DAT_004704d1;
        DAT_004704d1 = DAT_004704d1 ^ 1;
      }
    }
    else {
      DAT_004704d1 = DAT_0046cc3c;
      DAT_0046cc3c = DAT_0046cc3c ^ 1;
    }
  }
  if (DAT_004704e7 != '\0') {
    if (DAT_0046cc3c == 0) {
      if (DAT_004704dd != 0) {
        FUN_00423218(*(int **)(param_1 + 0x360),0,param_3);
        DAT_004704f5 = DAT_004704dd;
        _DAT_004704b4 = 0;
        _DAT_004704b8 = 0;
        _DAT_004704bc = 0;
        _DAT_004704c0 = 0;
        _DAT_004704c4 = 0;
        _DAT_004704c8 = 0x402e0000;
        DAT_004704cc = 0;
        DAT_004704e1 = 1;
        param_3 = extraout_ECX_09;
        param_2 = extraout_EDX_09;
        DAT_004704dd = DAT_004704dd ^ 1;
      }
    }
    else {
      DAT_004704dd = DAT_0046cc3c;
      DAT_0046cc3c = DAT_0046cc3c ^ 1;
    }
  }
  if (DAT_004704e9 != 0) {
    if (DAT_0046cc3c == 0) {
      uVar3 = (undefined3)((uint)param_2 >> 8);
      if (DAT_004704d1 == 0) {
        if (DAT_004704dd != 0) {
          uVar2 = CONCAT31(uVar3,DAT_004704dd);
          DAT_004704dd = DAT_004704dd ^ 1;
          uVar1 = FUN_00423218(*(int **)(param_1 + 0x370),uVar2 ^ 1,param_3);
          uVar2 = CONCAT31((int3)((uint)uVar1 >> 8),DAT_004704dd) ^ 1;
          DAT_0046cc38 = (byte)uVar2;
          DAT_0046cc3c = DAT_0046cc38;
          DAT_0046cc44 = DAT_0046cc38;
          FUN_00423218(*(int **)(param_1 + 0x360),uVar2,extraout_ECX_11);
          DAT_004704e9 = DAT_004704dd;
          FUN_00459618(*(int *)(*(int *)(param_1 + 0x350) + 0x28));
          param_3 = extraout_ECX_12;
        }
      }
      else {
        DAT_004704dd = DAT_004704d1;
        DAT_004704d1 = DAT_004704d1 ^ 1;
        FUN_00423218(*(int **)(param_1 + 0x370),CONCAT31(uVar3,1),param_3);
        param_3 = extraout_ECX_10;
      }
    }
    else {
      DAT_004704d1 = DAT_0046cc3c;
      DAT_004704ef = 0;
      DAT_004704f0 = 0;
      DAT_004704ed = 0;
      DAT_004704de = 0;
      DAT_004704df = 0;
      DAT_004704e0 = 0;
      DAT_0046cc3c = DAT_0046cc3c ^ 1;
    }
  }
  if (DAT_004704e8 != '\0') {
    if (DAT_0046cc3c == 0) {
      if (DAT_004704dd != 0) {
        FUN_00423218(*(int **)(param_1 + 0x36c),0,param_3);
        DAT_004704e2 = DAT_004704dd;
        DAT_004704dd = DAT_004704dd ^ 1;
        DAT_004704e9 = DAT_004704e2;
        FUN_0045d9ec(param_1,extraout_EDX_10,extraout_ECX_13);
        FUN_00423218(*(int **)(param_1 + 0x360),CONCAT31((int3)((uint)extraout_EDX_11 >> 8),1),
                     extraout_ECX_14);
      }
    }
    else {
      DAT_004704dd = DAT_0046cc3c;
      DAT_0046cc3c = DAT_0046cc3c ^ 1;
    }
  }
  return;
}



================================================================================
FormCreate @ 0045e944
================================================================================

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FormCreate(int *param_1)

{
  undefined *puVar1;
  HMENU pHVar2;
  uint uVar3;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 extraout_ECX_03;
  undefined4 extraout_ECX_04;
  undefined4 extraout_ECX_05;
  undefined4 extraout_ECX_06;
  undefined4 extraout_ECX_07;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  byte bVar7;
  undefined4 uStack_e8;
  UINT UStack_e4;
  undefined4 uStack_e0;
  int iVar8;
  
  puVar1 = PTR_DAT_0046ce64;
  bVar7 = 0;
  DAT_00470584 = func_0x00406724(0,0x40,0x80);
  DAT_00470580 = 0xffffff;
  _DAT_004704b4 = 0;
  _DAT_004704b8 = 0;
  DAT_00470588 = DAT_00470584;
  _DAT_0047058c = FUN_00419cdc((int *)PTR_PTR_004140b0,'\x01',extraout_ECX);
  _DAT_00470590 = FUN_00419cdc((int *)PTR_PTR_004140b0,'\x01',extraout_ECX_00);
  _DAT_00470594 = FUN_00419cdc((int *)PTR_PTR_004140b0,'\x01',extraout_ECX_01);
  _DAT_00470598 = FUN_00419cdc((int *)PTR_PTR_004140b0,'\x01',extraout_ECX_02);
  piRam0047059c = FUN_00419cdc((int *)PTR_PTR_004140b0,'\x01',extraout_ECX_03);
  _DAT_004705a0 = FUN_00419cdc((int *)PTR_PTR_004140b0,'\x01',extraout_ECX_04);
  _DAT_004705a4 = FUN_00419cdc((int *)PTR_PTR_004140b0,'\x01',extraout_ECX_05);
  _DAT_004705a8 = FUN_00419cdc((int *)PTR_PTR_004140b0,'\x01',extraout_ECX_06);
  DAT_004704b0 = FUN_00402d80((int *)PTR_LAB_0040b928,'\x01',extraout_ECX_07);
  FUN_0041a5d8(_DAT_0047058c,*(HMODULE *)puVar1,&UNK_0045ee60);
  iVar8 = 0;
  pHVar2 = (HMENU)(**(code **)(*(int *)param_1[0xbe] + 0x34))();
  URam0047050c = GetMenuItemID(pHVar2,iVar8);
  (**(code **)(*_DAT_0047058c + 0x60))();
  (**(code **)(*_DAT_0047058c + 0x60))();
  (**(code **)(*(int *)param_1[0xbe] + 0x34))();
  func_0x004065e0();
  FUN_0041a5d8(_DAT_00470590,*(HMODULE *)puVar1,"RRECT");
  iVar8 = 1;
  pHVar2 = (HMENU)(**(code **)(*(int *)param_1[0xbe] + 0x34))();
  URam0047050c = GetMenuItemID(pHVar2,iVar8);
  (**(code **)(*_DAT_00470590 + 0x60))();
  (**(code **)(*_DAT_00470590 + 0x60))();
  (**(code **)(*(int *)param_1[0xbe] + 0x34))();
  func_0x004065e0();
  FUN_0041a5d8(_DAT_00470594,*(HMODULE *)puVar1,&UNK_0045ee80);
  iVar8 = 2;
  pHVar2 = (HMENU)(**(code **)(*(int *)param_1[0xbe] + 0x34))();
  URam0047050c = GetMenuItemID(pHVar2,iVar8);
  (**(code **)(*_DAT_00470594 + 0x60))();
  (**(code **)(*_DAT_00470594 + 0x60))();
  (**(code **)(*(int *)param_1[0xbe] + 0x34))();
  func_0x004065e0();
  FUN_0041a5d8(_DAT_004705a4,*(HMODULE *)puVar1,&UNK_0045ee8c);
  iVar8 = 3;
  pHVar2 = (HMENU)(**(code **)(*(int *)param_1[0xbe] + 0x34))();
  URam0047050c = GetMenuItemID(pHVar2,iVar8);
  (**(code **)(*_DAT_004705a4 + 0x60))();
  (**(code **)(*_DAT_004705a4 + 0x60))();
  (**(code **)(*(int *)param_1[0xbe] + 0x34))();
  func_0x004065e0();
  FUN_0041a5d8(_DAT_004705a8,*(HMODULE *)puVar1,&UNK_0045ee98);
  iVar8 = 4;
  pHVar2 = (HMENU)(**(code **)(*(int *)param_1[0xbe] + 0x34))();
  URam0047050c = GetMenuItemID(pHVar2,iVar8);
  (**(code **)(*_DAT_004705a8 + 0x60))();
  (**(code **)(*_DAT_004705a8 + 0x60))();
  (**(code **)(*(int *)param_1[0xbe] + 0x34))();
  func_0x004065e0();
  FUN_0041a5d8(_DAT_00470598,*(HMODULE *)puVar1,"CUSTOM");
  iVar8 = 5;
  pHVar2 = (HMENU)(**(code **)(*(int *)param_1[0xbe] + 0x34))();
  URam0047050c = GetMenuItemID(pHVar2,iVar8);
  (**(code **)(*_DAT_00470598 + 0x60))();
  (**(code **)(*_DAT_00470598 + 0x60))();
  (**(code **)(*(int *)param_1[0xbe] + 0x34))();
  func_0x004065e0();
  FUN_0041a5d8(piRam0047059c,*(HMODULE *)puVar1,&UNK_0045eeb4);
  iVar8 = 0;
  pHVar2 = (HMENU)(**(code **)(*(int *)param_1[0xc4] + 0x34))();
  URam0047050c = GetMenuItemID(pHVar2,iVar8);
  (**(code **)(*piRam0047059c + 0x60))();
  (**(code **)(*piRam0047059c + 0x60))();
  (**(code **)(*(int *)param_1[0xc4] + 0x34))();
  func_0x004065e0();
  FUN_0041a5d8(_DAT_004705a0,*(HMODULE *)puVar1,&UNK_0045eec4);
  iVar8 = 1;
  pHVar2 = (HMENU)(**(code **)(*(int *)param_1[0xc4] + 0x34))();
  URam0047050c = GetMenuItemID(pHVar2,iVar8);
  (**(code **)(*_DAT_004705a0 + 0x60))();
  (**(code **)(*_DAT_004705a0 + 0x60))();
  (**(code **)(*(int *)param_1[0xc4] + 0x34))();
  func_0x004065e0();
  iVar8 = 0;
  pHVar2 = (HMENU)(**(code **)(*(int *)param_1[0xcc] + 0x34))();
  URam0047050c = GetMenuItemID(pHVar2,iVar8);
  (**(code **)(*piRam0047059c + 0x60))();
  (**(code **)(*piRam0047059c + 0x60))();
  (**(code **)(*(int *)param_1[0xcc] + 0x34))();
  func_0x004065e0();
  iVar8 = 1;
  pHVar2 = (HMENU)(**(code **)(*(int *)param_1[0xcc] + 0x34))();
  uStack_e0 = 0x45ed00;
  URam0047050c = GetMenuItemID(pHVar2,iVar8);
  (**(code **)(*_DAT_004705a0 + 0x60))();
  (**(code **)(*_DAT_004705a0 + 0x60))();
  uStack_e0 = 0;
  UStack_e4 = URam0047050c;
  uStack_e8 = 0x45ed28;
  uStack_e8 = (**(code **)(*(int *)param_1[0xcc] + 0x34))();
  func_0x004065e0();
  DAT_00470524 = 5;
  _DAT_00470518 = 0x46;
  DAT_00470514 = 0;
  DAT_00470510 = 0;
  DAT_004705ac = 0;
  FUN_0040c6e8(0,0,0,&uStack_e8,0);
  puVar5 = &uStack_e8;
  puVar6 = &DAT_00470540;
  for (iVar8 = 4; iVar8 != 0; iVar8 = iVar8 + -1) {
    *puVar6 = *puVar5;
    puVar5 = puVar5 + (uint)bVar7 * -2 + 1;
    puVar6 = puVar6 + (uint)bVar7 * -2 + 1;
  }
  func_0x00458cc8(*(undefined4 *)(param_1[0xd0] + 0x28));
  iVar8 = param_1[0xbd];
  puVar5 = (undefined4 *)(*(int *)(param_1[0xd0] + 0x28) + 0x420);
  puVar6 = (undefined4 *)(iVar8 + 700);
  for (iVar4 = 0x100; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar6 = *puVar5;
    puVar5 = puVar5 + (uint)bVar7 * -2 + 1;
    puVar6 = puVar6 + (uint)bVar7 * -2 + 1;
  }
  puVar5 = (undefined4 *)(*(int *)(param_1[0xd0] + 0x28) + 0x420);
  puVar6 = (undefined4 *)(iVar8 + 0x6bc);
  for (iVar4 = 0x100; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar6 = *puVar5;
    puVar5 = puVar5 + (uint)bVar7 * -2 + 1;
    puVar6 = puVar6 + (uint)bVar7 * -2 + 1;
  }
  func_0x00457d90();
  FUN_00456e78((int *)param_1[0xbd]);
  func_0x00444384(param_1);
  FUN_00423518(param_1[0xbd],0);
  FUN_00444358(param_1);
  FUN_004571b8((int *)param_1[0xbd]);
  func_0x00457c1c(param_1[0xbd],600);
  func_0x00457c5c(param_1[0xbd],800);
  uVar3 = FUN_00457104(param_1[0xbd]);
  DAT_0047051c = (int)uVar3 >> 1;
  if (DAT_0047051c < 0) {
    DAT_0047051c = DAT_0047051c + (uint)((uVar3 & 1) != 0);
  }
  uVar3 = FUN_004570a0(param_1[0xbd]);
  DAT_00470520 = (int)uVar3 >> 1;
  if (DAT_00470520 < 0) {
    DAT_00470520 = DAT_00470520 + (uint)((uVar3 & 1) != 0);
  }
  func_0x00462468(param_1);
  return;
}



================================================================================
FormClose @ 0045eec8
================================================================================

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FormClose(void)

{
  FUN_00402db0(DAT_004704b0);
  FUN_00402db0(_DAT_0047058c);
  FUN_00402db0(_DAT_00470590);
  FUN_00402db0(_DAT_00470594);
  FUN_00402db0(_DAT_00470598);
  FUN_00402db0(_DAT_0047059c);
  FUN_00402db0(_DAT_004705a0);
  FUN_00402db0(_DAT_004705a4);
  FUN_00402db0(_DAT_004705a8);
  return;
}



================================================================================
N1Click @ 0045ef24
================================================================================

void N1Click(int param_1)

{
  undefined4 extraout_ECX;
  
  DAT_004705ac = 1;
  FUN_0045d8c8(param_1);
  DAT_0046cc38 = 0;
  FUN_00423218(*(int **)(param_1 + 0x374),0,extraout_ECX);
  FUN_00459618(*(int *)(*(int *)(param_1 + 0x350) + 0x28));
  return;
}



================================================================================
N2Click @ 0045ef5c
================================================================================

void N2Click(int param_1)

{
  undefined4 extraout_ECX;
  
  DAT_004705ac = 2;
  FUN_0045d8c8(param_1);
  DAT_0046cc38 = 0;
  FUN_00423218(*(int **)(param_1 + 0x374),0,extraout_ECX);
  FUN_00459618(*(int *)(*(int *)(param_1 + 0x350) + 0x28));
  return;
}



================================================================================
N3Click @ 0045ef94
================================================================================

void N3Click(int param_1)

{
  undefined4 extraout_ECX;
  
  DAT_004705ac = 3;
  FUN_0045d8c8(param_1);
  DAT_0046cc38 = 0;
  FUN_00423218(*(int **)(param_1 + 0x374),0,extraout_ECX);
  FUN_00459618(*(int *)(*(int *)(param_1 + 0x350) + 0x28));
  return;
}



================================================================================
N4Click @ 0045efcc
================================================================================

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void N4Click(int param_1)

{
  undefined4 extraout_ECX;
  
  _DAT_00470504 = 0;
  DAT_004705ac = 4;
  FUN_0045d8c8(param_1);
  DAT_0046cc38 = 0;
  FUN_00423218(*(int **)(param_1 + 0x374),0,extraout_ECX);
  FUN_00459618(*(int *)(*(int *)(param_1 + 0x350) + 0x28));
  return;
}



================================================================================
N11Click @ 0045f008
================================================================================

void N11Click(void)

{
  if (DAT_004705ac != '\x04') {
    DAT_00470524 = DAT_00470524 + 2;
  }
  return;
}



================================================================================
N12Click @ 0045f01c
================================================================================

void N12Click(void)

{
  if ((DAT_004705ac != '\x04') && (0 < DAT_00470524)) {
    DAT_00470524 = DAT_00470524 + -1;
  }
  return;
}



================================================================================
DXDrawFinalize @ 0045f038
================================================================================

void DXDrawFinalize(int param_1)

{
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  
  FUN_00405020((int *)(param_1 + 0x3cc));
  FUN_00405020((int *)(param_1 + 0x3bc));
  FUN_00405020((int *)(param_1 + 0x3c0));
  FUN_00444660(*(int *)(param_1 + 0x33c),'\0');
  FUN_00423218(*(int **)(param_1 + 0x394),CONCAT31((int3)((uint)extraout_EDX >> 8),1),extraout_ECX);
  return;
}



================================================================================
DXTimerTimer @ 0045f078
================================================================================

void DXTimerTimer(int param_1)

{
  char cVar1;
  int *piVar2;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 extraout_ECX_03;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 extraout_EDX_02;
  
  cVar1 = FUN_0045702c(*(int **)(param_1 + 0x2f4));
  if (cVar1 != '\0') {
    if (DAT_0046cc48 == '\0') {
      DAT_00470500 = FUN_0045231c(*(int **)(*(int *)(param_1 + 0x2f4) + 0x268),DAT_00470584);
      FUN_00452fd0(*(int **)(*(int *)(param_1 + 0x2f4) + 0x268));
      if (DAT_004704e1 != '\0') {
        FUN_00423518(*(int *)(param_1 + 0x2f4),-1);
        DAT_004704e7 = '\0';
        DAT_0047052c = 0;
        DAT_00470528 = 0;
      }
      if (DAT_004704e2 != '\0') {
        DAT_004704e8 = '\0';
        DAT_00470528 = 0;
        DAT_004704de = 1;
        DAT_004704e3 = 1;
        FUN_00423518(*(int *)(param_1 + 0x2f4),0);
      }
      if (DAT_0046cc44 != '\0') {
        FUN_00461e60(param_1);
      }
      if (DAT_004704e1 != '\0' || DAT_004704e2 != '\0') {
        FUN_0045d248(param_1);
      }
      if (DAT_0046cc38 == '\0') {
        if (DAT_004704e9 == '\0') {
          FUN_004234b4(*(int *)(param_1 + 0x360),DAT_00470584);
        }
        else {
          FUN_004234b4(*(int *)(param_1 + 0x360),0);
        }
      }
      else {
        FUN_004234b4(*(int *)(param_1 + 0x360),0);
      }
      if (DAT_004704f5 != '\0') {
        FUN_00459f50(*(int *)(param_1 + 0x350),0x10);
        FUN_00452fd0(*(int **)(*(int *)(param_1 + 0x2f4) + 0x268));
        FUN_00459f34(*(int *)(param_1 + 0x350));
        FUN_004614b4(param_1,extraout_EDX,extraout_ECX);
      }
      if (DAT_004704e9 != '\0') {
        FUN_00459f50(*(int *)(param_1 + 0x350),0x10);
        FUN_00452fd0(*(int **)(*(int *)(param_1 + 0x2f4) + 0x268));
        FUN_00459f34(*(int *)(param_1 + 0x350));
      }
      if (DAT_0046cc38 != '\0') {
        FUN_00459f50(*(int *)(param_1 + 0x350),0x10);
        FUN_00452fd0(*(int **)(*(int *)(param_1 + 0x2f4) + 0x268));
        FUN_00459f34(*(int *)(param_1 + 0x350));
        FUN_00468ac0(param_1);
      }
      if (DAT_004704e4 != '\0') {
        FUN_00468678(param_1);
      }
      if (DAT_004704e5 != '\0') {
        FUN_00468230(param_1);
      }
      if (DAT_004704e6 != '\0') {
        FUN_00467be0(param_1);
      }
      if (DAT_004704e7 != '\0') {
        FUN_00467838(param_1);
      }
      if (DAT_004704e8 != '\0') {
        FUN_00467464(param_1);
      }
      if (DAT_004704e9 != '\0') {
        FUN_00466848(param_1);
      }
      if (DAT_004704f1 != '\0') {
        FUN_00459f50(*(int *)(param_1 + 0x350),0x10);
        FUN_00459f34(*(int *)(param_1 + 0x350));
        FUN_004605b4(param_1,extraout_EDX_00,extraout_ECX_00);
      }
      if (DAT_004704f2 != '\0') {
        FUN_00460844(param_1);
      }
      if (DAT_004704f3 != '\0') {
        FUN_00459f50(*(int *)(param_1 + 0x350),0x10);
        FUN_00459f34(*(int *)(param_1 + 0x350));
        FUN_00460c88(param_1,extraout_EDX_01,extraout_ECX_01);
      }
      if (DAT_004704f4 != '\0') {
        FUN_00459f50(*(int *)(param_1 + 0x350),0x10);
        FUN_00459f34(*(int *)(param_1 + 0x350));
        FUN_00460fd0(param_1,extraout_EDX_02,extraout_ECX_02);
      }
      if (DAT_004705ac != '\0') {
        FUN_00461ae8(param_1);
        FUN_00461db8(param_1);
      }
      piVar2 = (int *)FUN_00453000(*(int *)(*(int *)(param_1 + 0x2f4) + 0x268));
      FUN_00415200((int *)piVar2[3],6);
      FUN_00415558((int *)piVar2[4],2);
      FUN_0041544c((int *)piVar2[4],0xffffff);
      FUN_00414f6c((int *)piVar2[3],0xffffff,extraout_ECX_03);
      FUN_0041584c((int *)piVar2[5],'\x01');
      FUN_00415730((int *)piVar2[5],0xff920d);
      if (DAT_004704ec == '\0') {
        if (0x13 < DAT_0047057c) {
          DAT_0047057c = DAT_0047057c + -0x14;
        }
        FUN_00415c1c(piVar2,DAT_00470570,DAT_00470574,DAT_0047057c,DAT_00470578);
      }
      if (DAT_004704ec != '\0') {
        if (DAT_0047057c < 400) {
          DAT_0047057c = DAT_0047057c + 0x14;
        }
        FUN_00415c1c(piVar2,DAT_00470570,DAT_00470574,DAT_0047057c,DAT_00470578);
        FUN_0041522c((int *)piVar2[3],DAT_0045f650);
        if (DAT_0047057c == 400) {
          FUN_00415d1c(piVar2,0x276,0xf,&DAT_0045f65c);
          FUN_00415d1c(piVar2,0x276,0x28,&DAT_0045f678);
          FUN_00415d1c(piVar2,0x276,0x37,&DAT_0045f698);
          FUN_00415d1c(piVar2,0x276,0x50,&DAT_0045f6bc);
          FUN_00415d1c(piVar2,0x276,0x5f,&DAT_0045f6d8);
          FUN_00415d1c(piVar2,0x276,0x78,&DAT_0045f6f4);
          FUN_00415d1c(piVar2,0x276,0x87,&DAT_0045f714);
          FUN_00415d1c(piVar2,0x276,0x96,&DAT_0045f734);
          FUN_00415d1c(piVar2,0x276,0xaf,&DAT_0045f758);
          FUN_00415d1c(piVar2,0x276,0xbe,&LAB_0045f780);
          FUN_00415d1c(piVar2,0x276,0xcd,&DAT_0045f7a4);
          FUN_00415d1c(piVar2,0x276,0xdc,&LAB_0045f7c8);
          FUN_00415d1c(piVar2,0x276,0xf0,&LAB_0045f7ec);
          FUN_00415d1c(piVar2,0x276,0xff,&DAT_0045f80c);
          FUN_00415d1c(piVar2,0x276,0x113,&DAT_0045f82c);
          FUN_00415d1c(piVar2,0x276,0x122,&DAT_0045f848);
          FUN_00415d1c(piVar2,0x276,0x131,&DAT_0045f864);
          FUN_00415d1c(piVar2,0x276,0x140,&DAT_0045f880);
          FUN_00415d1c(piVar2,0x276,0x154,&DAT_0045f8a0);
          FUN_00415d1c(piVar2,0x276,0x168,&DAT_0045f8c4);
          FUN_00415d1c(piVar2,0x276,0x17c,&DAT_0045f8e0);
        }
      }
      FUN_00451b34(piVar2);
      FUN_00456ffc(*(int **)(param_1 + 0x2f4));
    }
    else {
      if (DAT_0046cc44 != '\0') {
        FUN_0045d248(param_1);
      }
      FUN_00459f50(*(int *)(param_1 + 0x350),0x10);
      FUN_00452fd0(*(int **)(*(int *)(param_1 + 0x2f4) + 0x268));
      FUN_00459f34(*(int *)(param_1 + 0x350));
      FUN_00456ffc(*(int **)(param_1 + 0x2f4));
    }
  }
  return;
}



================================================================================
N5Click @ 0045f8fc
================================================================================

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void N5Click(void)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  byte bVar4;
  undefined4 local_14;
  undefined4 local_10;
  
  bVar4 = 0;
  if (DAT_0047053c - DAT_00470534 < 0x12d) {
    DAT_00470530 = DAT_00470530 + -6;
    DAT_00470538 = DAT_00470538 + 6;
    DAT_00470534 = DAT_00470534 + -6;
    DAT_0047053c = DAT_0047053c + 6;
    puVar2 = &DAT_00470530;
    puVar3 = &DAT_00470540;
    for (iVar1 = 4; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar3 = *puVar2;
      puVar2 = puVar2 + 1;
      puVar3 = puVar3 + 1;
    }
    iVar1 = DAT_00470530 + DAT_00470538 >> 1;
    if (iVar1 < 0) {
      iVar1 = iVar1 + (uint)((DAT_00470530 + DAT_00470538 & 1U) != 0);
    }
    FUN_0040c6d0(iVar1,DAT_00470534,&local_14);
    DAT_004705b8 = local_14;
    DAT_004705bc = local_10;
    FUN_0040c6d0(DAT_00470538,DAT_0047053c,&local_14);
    _DAT_004705c0 = local_14;
    _DAT_004705c4 = local_10;
    FUN_0040c6d0(DAT_00470530,DAT_0047053c,&local_14);
    _DAT_004705c8 = local_14;
    _DAT_004705cc = local_10;
    puVar2 = &DAT_004705b8;
    puVar3 = &DAT_004705d0;
    for (iVar1 = 6; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar3 = *puVar2;
      puVar2 = puVar2 + (uint)bVar4 * -2 + 1;
      puVar3 = puVar3 + (uint)bVar4 * -2 + 1;
    }
    iVar1 = DAT_00470530 + DAT_00470538 >> 1;
    if (iVar1 < 0) {
      iVar1 = iVar1 + (uint)((DAT_00470530 + DAT_00470538 & 1U) != 0);
    }
    FUN_0040c6d0(iVar1,DAT_00470534,&local_14);
    DAT_004705e8 = local_14;
    DAT_004705ec = local_10;
    iVar1 = DAT_0047053c - DAT_00470534;
    if (iVar1 < 0) {
      iVar1 = iVar1 + 3;
    }
    FUN_0040c6d0(DAT_00470538,(iVar1 >> 2) + DAT_00470534,&local_14);
    DAT_004705f0 = local_14;
    DAT_004705f4 = local_10;
    iVar1 = DAT_0047053c - DAT_00470534;
    if (iVar1 < 0) {
      iVar1 = iVar1 + 3;
    }
    FUN_0040c6d0(DAT_00470538,(iVar1 >> 2) * 3 + DAT_00470534,&local_14);
    DAT_004705f8 = local_14;
    DAT_004705fc = local_10;
    iVar1 = DAT_00470530 + DAT_00470538 >> 1;
    if (iVar1 < 0) {
      iVar1 = iVar1 + (uint)((DAT_00470530 + DAT_00470538 & 1U) != 0);
    }
    FUN_0040c6d0(iVar1,DAT_0047053c,&local_14);
    DAT_00470600 = local_14;
    DAT_00470604 = local_10;
    iVar1 = DAT_0047053c - DAT_00470534;
    if (iVar1 < 0) {
      iVar1 = iVar1 + 3;
    }
    FUN_0040c6d0(DAT_00470530,(iVar1 >> 2) * 3 + DAT_00470534,&local_14);
    DAT_00470608 = local_14;
    DAT_0047060c = local_10;
    iVar1 = DAT_0047053c - DAT_00470534;
    if (iVar1 < 0) {
      iVar1 = iVar1 + 3;
    }
    FUN_0040c6d0(DAT_00470530,(iVar1 >> 2) + DAT_00470534,&local_14);
    DAT_00470610 = local_14;
    DAT_00470614 = local_10;
    puVar2 = &DAT_004705e8;
    puVar3 = &DAT_00470618;
    for (iVar1 = 0xc; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar3 = *puVar2;
      puVar2 = puVar2 + (uint)bVar4 * -2 + 1;
      puVar3 = puVar3 + (uint)bVar4 * -2 + 1;
    }
  }
  return;
}



================================================================================
N6Click @ 0045fac0
================================================================================

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void N6Click(void)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  byte bVar4;
  undefined4 local_14;
  undefined4 local_10;
  
  bVar4 = 0;
  if (0x1d < DAT_0047053c - DAT_00470534) {
    DAT_00470530 = DAT_00470530 + 6;
    DAT_00470538 = DAT_00470538 + -6;
    DAT_00470534 = DAT_00470534 + 6;
    DAT_0047053c = DAT_0047053c + -6;
    puVar2 = &DAT_00470530;
    puVar3 = &DAT_00470540;
    for (iVar1 = 4; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar3 = *puVar2;
      puVar2 = puVar2 + 1;
      puVar3 = puVar3 + 1;
    }
    iVar1 = DAT_00470530 + DAT_00470538 >> 1;
    if (iVar1 < 0) {
      iVar1 = iVar1 + (uint)((DAT_00470530 + DAT_00470538 & 1U) != 0);
    }
    FUN_0040c6d0(iVar1,DAT_00470534,&local_14);
    DAT_004705b8 = local_14;
    DAT_004705bc = local_10;
    FUN_0040c6d0(DAT_00470538,DAT_0047053c,&local_14);
    _DAT_004705c0 = local_14;
    _DAT_004705c4 = local_10;
    FUN_0040c6d0(DAT_00470530,DAT_0047053c,&local_14);
    _DAT_004705c8 = local_14;
    _DAT_004705cc = local_10;
    puVar2 = &DAT_004705b8;
    puVar3 = &DAT_004705d0;
    for (iVar1 = 6; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar3 = *puVar2;
      puVar2 = puVar2 + (uint)bVar4 * -2 + 1;
      puVar3 = puVar3 + (uint)bVar4 * -2 + 1;
    }
    iVar1 = DAT_00470530 + DAT_00470538 >> 1;
    if (iVar1 < 0) {
      iVar1 = iVar1 + (uint)((DAT_00470530 + DAT_00470538 & 1U) != 0);
    }
    FUN_0040c6d0(iVar1,DAT_00470534,&local_14);
    DAT_004705e8 = local_14;
    DAT_004705ec = local_10;
    iVar1 = DAT_0047053c - DAT_00470534;
    if (iVar1 < 0) {
      iVar1 = iVar1 + 3;
    }
    FUN_0040c6d0(DAT_00470538,(iVar1 >> 2) + DAT_00470534,&local_14);
    DAT_004705f0 = local_14;
    DAT_004705f4 = local_10;
    iVar1 = DAT_0047053c - DAT_00470534;
    if (iVar1 < 0) {
      iVar1 = iVar1 + 3;
    }
    FUN_0040c6d0(DAT_00470538,(iVar1 >> 2) * 3 + DAT_00470534,&local_14);
    DAT_004705f8 = local_14;
    DAT_004705fc = local_10;
    iVar1 = DAT_00470530 + DAT_00470538 >> 1;
    if (iVar1 < 0) {
      iVar1 = iVar1 + (uint)((DAT_00470530 + DAT_00470538 & 1U) != 0);
    }
    FUN_0040c6d0(iVar1,DAT_0047053c,&local_14);
    DAT_00470600 = local_14;
    DAT_00470604 = local_10;
    iVar1 = DAT_0047053c - DAT_00470534;
    if (iVar1 < 0) {
      iVar1 = iVar1 + 3;
    }
    FUN_0040c6d0(DAT_00470530,(iVar1 >> 2) * 3 + DAT_00470534,&local_14);
    DAT_00470608 = local_14;
    DAT_0047060c = local_10;
    iVar1 = DAT_0047053c - DAT_00470534;
    if (iVar1 < 0) {
      iVar1 = iVar1 + 3;
    }
    FUN_0040c6d0(DAT_00470530,(iVar1 >> 2) + DAT_00470534,&local_14);
    DAT_00470610 = local_14;
    DAT_00470614 = local_10;
    puVar2 = &DAT_004705e8;
    puVar3 = &DAT_00470618;
    for (iVar1 = 0xc; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar3 = *puVar2;
      puVar2 = puVar2 + (uint)bVar4 * -2 + 1;
      puVar3 = puVar3 + (uint)bVar4 * -2 + 1;
    }
  }
  return;
}



================================================================================
N10Click @ 0045fc84
================================================================================

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void N10Click(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  DAT_0046cc38 = 0;
  DAT_004704e4 = 0;
  DAT_004704e5 = 0;
  DAT_004704e6 = 0;
  DAT_004704e7 = 0;
  DAT_004704e8 = 0;
  FUN_00423218(*(int **)(param_1 + 0x394),0,param_3);
  DAT_004705ad = DAT_004705ac;
  DAT_00470510 = 1;
  DAT_00470514 = 0;
  DAT_004704f1 = 1;
  DAT_004704ed = 1;
  DAT_004704ee = 0;
  DAT_004704ef = 1;
  DAT_004704f0 = 0;
  DAT_004705b0 = DAT_00470530;
  _DAT_004705b4 = DAT_00470534;
  iVar1 = DAT_0047053c - DAT_00470534;
  DAT_00470534 = 0x32;
  DAT_0047053c = iVar1 + 0x32;
  FUN_00461e60(param_1);
  FUN_0043d944(*(int *)PTR_DAT_0046d014,-1);
  return;
}



================================================================================
FormKeyPress @ 0045fd50
================================================================================

void FormKeyPress(int param_1,undefined4 param_2,char *param_3)

{
  char *extraout_ECX;
  char *extraout_ECX_00;
  char *extraout_ECX_01;
  char *extraout_ECX_02;
  undefined4 extraout_ECX_03;
  char *extraout_ECX_04;
  char *pcVar1;
  undefined4 extraout_ECX_05;
  undefined4 extraout_ECX_06;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 extraout_EDX_02;
  undefined4 extraout_EDX_03;
  undefined4 extraout_EDX_04;
  undefined4 extraout_EDX_05;
  
  if (DAT_0046cc48 == '\0') {
    pcVar1 = param_3;
    if (*param_3 == '\r') {
      if (DAT_004704f1 != '\0') {
        DAT_004704e4 = 1;
        DAT_004704f1 = '\0';
        FUN_0045d9ec(param_1,param_2,param_3);
        pcVar1 = extraout_ECX;
        param_2 = extraout_EDX;
      }
      if (DAT_004704f2 != '\0') {
        DAT_004704dd = 0;
        DAT_004704e5 = 1;
        FUN_0045d9ec(param_1,param_2,pcVar1);
        pcVar1 = extraout_ECX_00;
        param_2 = extraout_EDX_00;
      }
      if (DAT_004704f3 != '\0') {
        DAT_004704e6 = 1;
        FUN_0045d9ec(param_1,param_2,pcVar1);
        DAT_004704f3 = '\0';
        pcVar1 = extraout_ECX_01;
        param_2 = extraout_EDX_01;
      }
      if (DAT_004704f4 != '\0') {
        DAT_004704e7 = 1;
        FUN_0045d9ec(param_1,param_2,pcVar1);
        DAT_004704f4 = '\0';
        pcVar1 = extraout_ECX_02;
        param_2 = extraout_EDX_02;
      }
      if (DAT_004704f5 != '\0') {
        DAT_004704f5 = '\0';
        DAT_004704e8 = 1;
        FUN_00423218(*(int **)(param_1 + 0x360),CONCAT31((int3)((uint)param_2 >> 8),1),pcVar1);
        FUN_0045d9ec(param_1,extraout_EDX_03,extraout_ECX_03);
        pcVar1 = extraout_ECX_04;
      }
    }
    if ((*param_3 == ' ') && (DAT_0046cc38 != '\0')) {
      DAT_0046cc3c = 0;
      DAT_004704d1 = 0;
      DAT_004704d2 = 0;
      DAT_004704d3 = 0;
      DAT_004704d5 = 0;
      DAT_004704d6 = 0;
      DAT_004704d7 = 0;
      DAT_004704d8 = 0;
      DAT_004704d9 = 0;
      DAT_004704da = 0;
      DAT_004704dd = 1;
      FUN_00423218(*(int **)(param_1 + 0x360),0,pcVar1);
      FUN_00423218(*(int **)(param_1 + 0x374),CONCAT31((int3)((uint)extraout_EDX_04 >> 8),1),
                   extraout_ECX_05);
      FUN_00423218(*(int **)(param_1 + 0x394),CONCAT31((int3)((uint)extraout_EDX_05 >> 8),1),
                   extraout_ECX_06);
    }
    if (DAT_004705ac != '\0') {
      if (*param_3 == '+') {
        DAT_00470510 = DAT_00470510 + 1;
      }
      if (*param_3 == '-') {
        DAT_00470510 = DAT_00470510 + -1;
      }
      if (DAT_00470510 < 0) {
        DAT_00470510 = 0;
      }
    }
  }
  return;
}



================================================================================
N8Click @ 0045ff00
================================================================================

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void N8Click(int param_1,undefined4 param_2,undefined4 param_3)

{
  DAT_0046cc38 = 0;
  DAT_004704e4 = 0;
  DAT_004704e5 = 0;
  DAT_004704e6 = 0;
  DAT_004704e7 = 0;
  DAT_004704e8 = 0;
  DAT_004705ad = DAT_004705ac;
  DAT_00470510 = 1;
  DAT_00470514 = 0;
  DAT_004704f3 = 1;
  DAT_004704ed = 1;
  DAT_004704ee = 0;
  DAT_004704ef = 1;
  DAT_004704f0 = 0;
  FUN_00423218(*(int **)(param_1 + 0x394),0,param_3);
  DAT_004705b0 = DAT_00470530;
  _DAT_004705b4 = DAT_00470534;
  FUN_00459618(*(int *)(*(int *)(param_1 + 0x350) + 0x28));
  FUN_00461e60(param_1);
  FUN_0043d944(*(int *)PTR_DAT_0046d014,-1);
  return;
}



================================================================================
N7Click @ 0045ffc4
================================================================================

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void N7Click(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  DAT_0046cc38 = 0;
  DAT_004704e4 = 0;
  DAT_004704e5 = 0;
  DAT_004704e6 = 0;
  DAT_004704e7 = 0;
  DAT_004704e8 = 0;
  DAT_004705ad = DAT_004705ac;
  DAT_00470510 = 1;
  DAT_00470514 = 0;
  DAT_004704f4 = 1;
  DAT_004704ed = 1;
  DAT_004704ee = 0;
  DAT_004704ef = 1;
  DAT_004704f0 = 0;
  FUN_00423218(*(int **)(param_1 + 0x394),0,param_3);
  DAT_004705b0 = DAT_00470530;
  _DAT_004705b4 = DAT_00470534;
  iVar1 = DAT_0047053c - DAT_00470534;
  DAT_00470534 = 10;
  DAT_0047053c = iVar1 + 10;
  DAT_004704f6 = 1;
  FUN_0043d944(*(int *)PTR_DAT_0046d014,-1);
  FUN_00459618(*(int *)(*(int *)(param_1 + 0x350) + 0x28));
  FUN_00461e60(param_1);
  return;
}



================================================================================
N9Click @ 004600a4
================================================================================

void N9Click(int param_1)

{
  undefined4 extraout_ECX;
  
  DAT_0046cc38 = 0;
  DAT_004704e4 = 0;
  DAT_004704e5 = 0;
  DAT_004704e6 = 0;
  DAT_004704e7 = 0;
  DAT_004704e8 = 0;
  DAT_004705ad = DAT_004705ac;
  DAT_00470510 = 3;
  DAT_00470514 = 0;
  DAT_004704f2 = 1;
  DAT_004704ed = 1;
  DAT_004704ee = 0;
  DAT_004704ef = 1;
  DAT_004704f0 = 0;
  DAT_004704fc = 0;
  FUN_00459618(*(int *)(*(int *)(param_1 + 0x350) + 0x28));
  FUN_00423218(*(int **)(param_1 + 0x394),0,extraout_ECX);
  FUN_0043d944(*(int *)PTR_DAT_0046d014,-1);
  return;
}



================================================================================
DXDrawMouseUp @ 00460154
================================================================================

void DXDrawMouseUp(void)

{
  return;
}



================================================================================
DXDrawMouseMove @ 0046015c
================================================================================

void DXDrawMouseMove(void)

{
  return;
}



================================================================================
N13Click @ 00460164
================================================================================

void N13Click(int param_1)

{
  char cVar1;
  
  if (DAT_004705ac != '\x04') {
    cVar1 = (**(code **)(**(int **)(param_1 + 0x30c) + 0x3c))();
    if (cVar1 != '\0') {
      DAT_00470580 = *(undefined4 *)(*(int *)(param_1 + 0x30c) + 0x4c);
    }
  }
  return;
}



================================================================================
N14Click @ 00460190
================================================================================

void N14Click(int param_1)

{
  char cVar1;
  
  if (DAT_004705ac != '\x04') {
    cVar1 = (**(code **)(**(int **)(param_1 + 0x30c) + 0x3c))();
    if (cVar1 != '\0') {
      DAT_00470588 = *(undefined4 *)(*(int *)(param_1 + 0x30c) + 0x4c);
    }
  }
  return;
}



================================================================================
DXDrawInitialize @ 004601bc
================================================================================

void DXDrawInitialize(int param_1)

{
  int *piVar1;
  undefined4 extraout_ECX;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_2c;
  undefined1 *puStack_28;
  undefined1 *puStack_24;
  undefined *local_18;
  undefined *local_14;
  int local_10;
  int local_c;
  undefined4 local_8;
  
  puStack_24 = (undefined1 *)((int)register0x00000010 + -4);
  local_8 = (int *)0x0;
  local_c = 0;
  local_10 = 0;
  local_14 = (undefined *)0x0;
  local_18 = (undefined *)0x0;
  puStack_28 = &LAB_004604bf;
  uStack_2c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_2c;
  FUN_00405020(&local_8);
  (**(code **)(**(int **)(*(int *)(param_1 + 0x2f4) + 0x294) + 0x10))();
  FUN_00405020((int *)(param_1 + 0x3c0));
  (**(code **)(**(int **)(*(int *)(param_1 + 0x2f4) + 0x294) + 0x10))();
  FUN_00405020(&local_c);
  (**(code **)(**(int **)(*(int *)(param_1 + 0x2f4) + 0x294) + 0x30))();
  (**(code **)(*(int *)local_8 + 0x30))();
  FUN_00405020(&local_10);
  (**(code **)(**(int **)(*(int *)(param_1 + 0x2f4) + 0x294) + 0x30))();
  (**(code **)(**(int **)(*(int *)(param_1 + 0x2f4) + 0x2b0) + 0x30))();
  (**(code **)(*(int *)local_8 + 0xf4))();
  (**(code **)(**(int **)(*(int *)(param_1 + 0x2f4) + 0x2ac) + 0xf4))();
  (**(code **)(**(int **)(*(int *)(param_1 + 0x2f4) + 0x2ac) + 0xf0))();
  (**(code **)(**(int **)(param_1 + 0x3c0) + 0xf4))();
  (**(code **)(**(int **)(param_1 + 0x3c0) + 0xf0))();
  (**(code **)(**(int **)(param_1 + 0x3c0) + 0xf8))();
  FUN_00405020((int *)(param_1 + 0x3c4));
  (**(code **)(**(int **)(*(int *)(param_1 + 0x2f4) + 0x294) + 0x18))();
  FUN_0043f954(*(undefined4 *)PTR_DAT_0046cec8,(int *)&local_18);
  FUN_00407a90(local_18,(int *)&local_14);
  FUN_004027b4(local_14);
  FUN_0043f954(*(undefined4 *)PTR_DAT_0046cec8,(int *)&local_18);
  FUN_00407a90(local_18,(int *)&local_14);
  FUN_00403be0((int *)&local_14,(undefined4 *)"x\\sphere.x");
  FUN_00403d9c(local_14);
  (**(code **)(**(int **)(param_1 + 0x3c4) + 0x2c))();
  (**(code **)(**(int **)(param_1 + 0x3c4) + 0x34))();
  FUN_00405020((int *)(param_1 + 0x3bc));
  (**(code **)(**(int **)(param_1 + 0x3c4) + 0xc0))();
  piVar1 = *(int **)(param_1 + 0x3c0);
  (**(code **)(*piVar1 + 0x48))();
  FUN_0045d058(param_1);
  FUN_00444660(*(int *)(param_1 + 0x33c),'\x01');
  FUN_00423218(*(int **)(param_1 + 0x394),0,extraout_ECX);
  *in_FS_OFFSET = piVar1;
  FUN_00403980((int *)&local_18,2);
  FUN_004041a0((VARIANTARG *)&local_10,PTR_DAT_004437a0,2);
  FUN_00405020(&local_8);
  return;
}



================================================================================
DXDrawInitializeSurface @ 004604e0
================================================================================

void DXDrawInitializeSurface(int param_1)

{
  if ((*(byte *)(*(int *)(param_1 + 0x2f4) + 0x205) & 0x10) != 0) {
    (**(code **)(**(int **)(*(int *)(param_1 + 0x2f4) + 0x2a0) + 0x58))();
  }
  (**(code **)(**(int **)(*(int *)(param_1 + 0x2f4) + 0x2a4) + 0x90))();
  return;
}



================================================================================
N15Click @ 0046051c
================================================================================

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void N15Click(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_14;
  undefined *puStack_10;
  undefined1 *puStack_c;
  undefined4 uStack_8;
  
  puStack_c = (undefined1 *)0x46052e;
  uStack_8 = (int *)param_3;
  uStack_8 = (int *)FUN_00438774(_DAT_0045c3b4,'\x01',param_1);
  puStack_10 = &UNK_00460560;
  uStack_14 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_14;
  puStack_c = (undefined1 *)((int)register0x00000010 + -4);
  (**(code **)(*uStack_8 + 0xcc))();
  *in_FS_OFFSET = uStack_14;
  puStack_c = &UNK_00460567;
  puStack_10 = (undefined *)0x46055f;
  FUN_00402db0(uStack_8);
  return;
}



================================================================================
N17Click @ 0046056c
================================================================================

void N17Click(void)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  byte bVar4;
  undefined4 auStack_18 [4];
  
  bVar4 = 0;
  DAT_004704ec = DAT_004704ec ^ 1;
  if (DAT_004704ec != 0) {
    FUN_0040c6e8(0x262,0,0x316,auStack_18,0);
    puVar2 = auStack_18;
    puVar3 = &DAT_00470570;
    for (iVar1 = 4; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar3 = *puVar2;
      puVar2 = puVar2 + (uint)bVar4 * -2 + 1;
      puVar3 = puVar3 + (uint)bVar4 * -2 + 1;
    }
  }
  return;
}



================================================================================
TimerTimer @ 0046a9f4
================================================================================

void TimerTimer(int param_1)

{
  if (DAT_004704f5 != '\0') {
    DAT_00470528 = DAT_00470528 + *(int *)(*(int *)(param_1 + 0x368) + 0x24);
    DAT_0047052c = DAT_0047052c + *(int *)(*(int *)(param_1 + 0x368) + 0x24);
  }
  if ((DAT_004704e9 != '\0') && (DAT_0046cc3c != '\0')) {
    DAT_00470528 = DAT_00470528 + *(int *)(*(int *)(param_1 + 0x368) + 0x24);
  }
  return;
}



================================================================================
RepeatButtonClick @ 0046aa40
================================================================================

void RepeatButtonClick(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_EDX;
  
  DAT_004704dd = 0;
  DAT_004704e8 = 0;
  FUN_00423218(*(int **)(param_1 + 0x360),0,param_3);
  FUN_00423218(*(int **)(param_1 + 0x36c),0,extraout_ECX);
  FUN_00423218(*(int **)(param_1 + 0x394),CONCAT31((int3)((uint)extraout_EDX >> 8),1),
               extraout_ECX_00);
  DAT_004705ac = DAT_004705ad;
  return;
}



================================================================================
ExitButtonClick @ 0046aa84
================================================================================

void ExitButtonClick(int *param_1,undefined4 param_2,int param_3)

{
  FUN_0043c3b0(param_1,param_2,param_3);
  return;
}



================================================================================
BackButtonClick @ 0046aa8c
================================================================================

void BackButtonClick(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 extraout_ECX;
  
  if (DAT_0046cc38 != '\0') {
    if (DAT_004704d1 == 0) {
      if (DAT_004704d2 == 0) {
        if (DAT_004704d3 == 0) {
          if (DAT_004704d4 == 0) {
            if (DAT_004704dc == 0) {
              if (DAT_004704d5 == 0) {
                if (DAT_004704d6 == 0) {
                  if (DAT_004704d7 == 0) {
                    if (DAT_004704d8 == 0) {
                      if (DAT_004704d9 == 0) {
                        if (DAT_004704da == 0) {
                          if (DAT_004704db == 0) {
                            if (DAT_004704dd != 0) {
                              DAT_004704db = DAT_004704dd;
                              DAT_004704dd = DAT_004704dd ^ 1;
                              FUN_00423218(*(int **)(param_1 + 0x360),
                                           CONCAT31((int3)((uint)param_2 >> 8),1),param_3);
                              FUN_00423218(*(int **)(param_1 + 0x394),0,extraout_ECX);
                            }
                          }
                          else {
                            DAT_004704da = DAT_004704db;
                            DAT_004704db = DAT_004704db ^ 1;
                          }
                        }
                        else {
                          DAT_004704d9 = DAT_004704da;
                          DAT_004704da = DAT_004704da ^ 1;
                        }
                      }
                      else {
                        DAT_004704d8 = DAT_004704d9;
                        DAT_004704d9 = DAT_004704d9 ^ 1;
                      }
                    }
                    else {
                      DAT_004704d7 = DAT_004704d8;
                      DAT_004704d8 = DAT_004704d8 ^ 1;
                    }
                  }
                  else {
                    DAT_004704d6 = DAT_004704d7;
                    DAT_004704d7 = DAT_004704d7 ^ 1;
                  }
                }
                else {
                  DAT_004704d5 = DAT_004704d6;
                  DAT_004704d6 = DAT_004704d6 ^ 1;
                  *(undefined1 *)(param_1 + 0x3b8) = 200;
                }
              }
              else {
                DAT_004704dc = DAT_004704d5;
                DAT_004704d5 = DAT_004704d5 ^ 1;
                *(undefined1 *)(param_1 + 0x3b8) = 200;
              }
            }
            else {
              DAT_004704d4 = DAT_004704dc;
              DAT_004704dc = DAT_004704dc ^ 1;
            }
          }
          else {
            DAT_004704d3 = DAT_004704d4;
            DAT_004704d4 = DAT_004704d4 ^ 1;
          }
        }
        else {
          DAT_004704d2 = DAT_004704d3;
          DAT_004704d3 = DAT_004704d3 ^ 1;
          *(undefined1 *)(param_1 + 0x3b8) = 200;
        }
      }
      else {
        DAT_004704d1 = DAT_004704d2;
        DAT_004704d2 = DAT_004704d2 ^ 1;
      }
    }
    else {
      DAT_0046cc3c = DAT_004704d1;
      DAT_004704d1 = DAT_004704d1 ^ 1;
      FUN_00423218(*(int **)(param_1 + 0x374),0,param_3);
    }
  }
  return;
}



================================================================================
SpeedButton1Click @ 0046acc0
================================================================================

void SpeedButton1Click(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  
  FUN_00423218(*(int **)(param_1 + 0x37c),0,param_3);
  FUN_00423218(*(int **)(param_1 + 0x360),CONCAT31((int3)((uint)extraout_EDX >> 8),1),extraout_ECX);
  FUN_00459618(*(int *)(*(int *)(param_1 + 0x350) + 0x28));
  DAT_0046cc44 = 1;
  DAT_0046cc48 = 0;
  return;
}



================================================================================
SpeedButton2Click @ 0046acfc
================================================================================

void SpeedButton2Click(int param_1)

{
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  uint extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  
  FUN_00459618(*(int *)(*(int *)(param_1 + 0x350) + 0x28));
  DAT_0046cc44 = 1;
  if (DAT_0046cc38 != '\0') {
    DAT_0046cc48 = 0;
    FUN_00423218(*(int **)(param_1 + 0x37c),extraout_EDX & 0xffffff00,extraout_ECX);
    DAT_0046cc3c = 0;
    DAT_004704d1 = 0;
    DAT_004704d2 = 0;
    DAT_004704d3 = 0;
    DAT_004704d5 = 0;
    DAT_004704d6 = 0;
    DAT_004704d7 = 0;
    DAT_004704d8 = 0;
    DAT_004704d9 = 0;
    DAT_004704da = 0;
    DAT_004704dd = 1;
    FUN_00423218(*(int **)(param_1 + 0x360),0,extraout_ECX_00);
    FUN_00423218(*(int **)(param_1 + 0x374),CONCAT31((int3)((uint)extraout_EDX_00 >> 8),1),
                 extraout_ECX_01);
    FUN_00423218(*(int **)(param_1 + 0x394),CONCAT31((int3)((uint)extraout_EDX_01 >> 8),1),
                 extraout_ECX_02);
  }
  return;
}



================================================================================
SpeedButton3Click @ 0046adc4
================================================================================

void SpeedButton3Click(int *param_1,undefined4 param_2,int param_3)

{
  FUN_0043c3b0(param_1,param_2,param_3);
  return;
}



================================================================================
N16Click @ 0046adcc
================================================================================

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void N16Click(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  byte bVar4;
  undefined4 uStack_14;
  undefined4 uStack_10;
  
  bVar4 = 0;
  DAT_004705ac = 5;
  FUN_0045d8c8(param_1);
  iVar1 = DAT_00470530 + DAT_00470538 >> 1;
  if (iVar1 < 0) {
    iVar1 = iVar1 + (uint)((DAT_00470530 + DAT_00470538 & 1U) != 0);
  }
  FUN_0040c6d0(iVar1,DAT_00470534,&uStack_14);
  DAT_004705b8 = uStack_14;
  DAT_004705bc = uStack_10;
  FUN_0040c6d0(DAT_00470538,DAT_0047053c,&uStack_14);
  _DAT_004705c0 = uStack_14;
  _DAT_004705c4 = uStack_10;
  FUN_0040c6d0(DAT_00470530,DAT_0047053c,&uStack_14);
  _DAT_004705c8 = uStack_14;
  _DAT_004705cc = uStack_10;
  puVar2 = &DAT_004705b8;
  puVar3 = &DAT_004705d0;
  for (iVar1 = 6; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + (uint)bVar4 * -2 + 1;
    puVar3 = puVar3 + (uint)bVar4 * -2 + 1;
  }
  DAT_0046cc38 = 0;
  FUN_00423218(*(int **)(param_1 + 0x374),0,0);
  FUN_00459618(*(int *)(*(int *)(param_1 + 0x350) + 0x28));
  return;
}



================================================================================
Button1Click @ 0046ae88
================================================================================

void Button1Click(int param_1)

{
  (**(code **)(**(int **)(param_1 + 0x2f8) + 0x3c))(*(int **)(param_1 + 0x2f8),10,0x23e);
  return;
}



================================================================================
SpeedButton4Click @ 0046aea0
================================================================================

void SpeedButton4Click(int param_1)

{
  (**(code **)(**(int **)(param_1 + 0x2f8) + 0x3c))(*(int **)(param_1 + 0x2f8),10,0x23e);
  return;
}



================================================================================
SpeedButton5Click @ 0046aeb8
================================================================================

void SpeedButton5Click(int param_1)

{
  if (DAT_004705ac == '\0') {
    MessageBoxA((HWND)0x0,&UNK_0046af00,&UNK_0046aef4,0x2030);
    return;
  }
  (**(code **)(**(int **)(param_1 + 0x344) + 0x3c))(*(int **)(param_1 + 0x344),0x6e,0x23e);
  return;
}



================================================================================
SpeedButton6Click @ 0046af14
================================================================================

void SpeedButton6Click(int param_1)

{
  if (DAT_004705ac == '\0') {
    MessageBoxA((HWND)0x0,&UNK_0046af5c,&UNK_0046af50,0x2030);
    return;
  }
  (**(code **)(**(int **)(param_1 + 0x330) + 0x3c))(*(int **)(param_1 + 0x330),0xd2,0x23e);
  return;
}



================================================================================
SpeedButton7Click @ 0046af70
================================================================================

void SpeedButton7Click(int param_1)

{
  if (DAT_004705ac == '\0') {
    MessageBoxA((HWND)0x0,&UNK_0046afb8,&UNK_0046afac,0x2030);
    return;
  }
  (**(code **)(**(int **)(param_1 + 0x310) + 0x3c))(*(int **)(param_1 + 0x310),0x136,0x23e);
  return;
}



================================================================================
SpeedButton8Click @ 0046afcc
================================================================================

void SpeedButton8Click(int param_1)

{
  if (DAT_004705ac == '\0') {
    MessageBoxA((HWND)0x0,&UNK_0046b018,&UNK_0046b00c,0x2030);
    return;
  }
  DAT_0046cc40 = 0;
  (**(code **)(**(int **)(param_1 + 0x31c) + 0x3c))(*(int **)(param_1 + 0x31c),0x19a,0x23e);
  return;
}



================================================================================
SpeedButton9Click @ 0046b02c
================================================================================

void SpeedButton9Click(int param_1)

{
  (**(code **)(**(int **)(param_1 + 0x354) + 0x3c))(*(int **)(param_1 + 0x354),0x1fe,0x23e);
  return;
}



================================================================================
SpeedButton10Click @ 0046b044
================================================================================

void SpeedButton10Click(int *param_1,undefined4 param_2,int param_3)

{
  FUN_0043c3b0(param_1,param_2,param_3);
  return;
}



================================================================================
N18Click @ 0046b04c
================================================================================

void N18Click(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  byte bVar4;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  bVar4 = 0;
  DAT_004705ac = 6;
  FUN_0045d8c8(param_1);
  iVar1 = DAT_00470530 + DAT_00470538 >> 1;
  if (iVar1 < 0) {
    iVar1 = iVar1 + (uint)((DAT_00470530 + DAT_00470538 & 1U) != 0);
  }
  FUN_0040c6d0(iVar1,DAT_00470534,&uStack_18);
  DAT_004705e8 = uStack_18;
  DAT_004705ec = uStack_14;
  iVar1 = DAT_0047053c - DAT_00470534;
  if (iVar1 < 0) {
    iVar1 = iVar1 + 3;
  }
  FUN_0040c6d0(DAT_00470538,(iVar1 >> 2) + DAT_00470534,&uStack_18);
  DAT_004705f0 = uStack_18;
  DAT_004705f4 = uStack_14;
  iVar1 = DAT_0047053c - DAT_00470534;
  if (iVar1 < 0) {
    iVar1 = iVar1 + 3;
  }
  FUN_0040c6d0(DAT_00470538,(iVar1 >> 2) * 3 + DAT_00470534,&uStack_18);
  DAT_004705f8 = uStack_18;
  DAT_004705fc = uStack_14;
  iVar1 = DAT_00470530 + DAT_00470538 >> 1;
  if (iVar1 < 0) {
    iVar1 = iVar1 + (uint)((DAT_00470530 + DAT_00470538 & 1U) != 0);
  }
  FUN_0040c6d0(iVar1,DAT_0047053c,&uStack_18);
  DAT_00470600 = uStack_18;
  DAT_00470604 = uStack_14;
  iVar1 = DAT_0047053c - DAT_00470534;
  if (iVar1 < 0) {
    iVar1 = iVar1 + 3;
  }
  FUN_0040c6d0(DAT_00470530,(iVar1 >> 2) * 3 + DAT_00470534,&uStack_18);
  DAT_00470608 = uStack_18;
  DAT_0047060c = uStack_14;
  iVar1 = DAT_0047053c - DAT_00470534;
  if (iVar1 < 0) {
    iVar1 = iVar1 + 3;
  }
  FUN_0040c6d0(DAT_00470530,(iVar1 >> 2) + DAT_00470534,&uStack_18);
  DAT_00470610 = uStack_18;
  DAT_00470614 = uStack_14;
  puVar2 = &DAT_004705e8;
  puVar3 = &DAT_00470618;
  for (iVar1 = 0xc; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + (uint)bVar4 * -2 + 1;
    puVar3 = puVar3 + (uint)bVar4 * -2 + 1;
  }
  DAT_0046cc38 = 0;
  FUN_00423218(*(int **)(param_1 + 0x374),0,0);
  FUN_00459618(*(int *)(*(int *)(param_1 + 0x350) + 0x28));
  return;
}


