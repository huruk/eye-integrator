
================================================================================
InitializeGeometry @ 0045d058
================================================================================

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void InitializeGeometry(int param_1)

{
  (**(code **)(**(int **)(param_1 + 0x3bc) + 0x34))();
  FUN_004438a4();
  FUN_004438a4();
  if (*(int *)(param_1 + 0x3c8) == 2) {
    FUN_00405020((int *)(param_1 + 0x3cc));
    (**(code **)(**(int **)(*(int *)(param_1 + 0x2f4) + 0x294) + 0x54))();
    (**(code **)(**(int **)(param_1 + 0x3cc) + 0x30))();
  }
  else if (*(int *)(param_1 + 0x3c8) == 3) {
    FUN_00405020((int *)(param_1 + 0x3cc));
    (**(code **)(**(int **)(*(int *)(param_1 + 0x2f4) + 0x294) + 0x54))();
    (**(code **)(**(int **)(param_1 + 0x3cc) + 0x34))();
  }
  else {
    FUN_00405020((int *)(param_1 + 0x3cc));
    (**(code **)(**(int **)(*(int *)(param_1 + 0x2f4) + 0x294) + 0x54))();
    (**(code **)(**(int **)(param_1 + 0x3cc) + 0x30))();
  }
  return;
}



================================================================================
ResetFrameState @ 0045d248
================================================================================

void ResetFrameState(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int local_14;
  
  piVar1 = FUN_00459854((int *)PTR_PTR_0045cd70,'\x01',*(int *)(*(int *)(param_1 + 0x350) + 0x28));
  FUN_00459d60((int)piVar1,200,0x32);
  iVar2 = FUN_00458998(*(int *)(*(int *)(param_1 + 0x340) + 0x28),&DAT_0045d50c);
  piVar1[0xe] = iVar2;
  piVar1[9] = 0;
  piVar1[10] = 0x40240000;
  FUN_0045982c((int)piVar1,-0xd);
  piVar1[0x14] = 0;
  piVar1[0x15] = -0x40200000;
  *(undefined1 *)(piVar1 + 0x13) = 1;
  local_14 = piVar1[0x12];
  if (-1 < local_14 + -1) {
    iVar2 = 0;
    do {
      iVar8 = piVar1[0x11];
      if (-1 < iVar8 + -1) {
        iVar7 = 0;
        do {
          iVar3 = FUN_004580e4(piVar1[0xe]);
          iVar4 = FUN_004580e4(piVar1[0xe]);
          if (iVar4 < 0) {
            iVar4 = iVar4 + 7;
          }
          iVar4 = FUN_00402ad0(iVar4 >> 3);
          FUN_00459d34((int)piVar1,iVar7,iVar2,iVar3 - iVar4);
          iVar3 = FUN_00402ad0(100);
          if (iVar3 < 0x5f) {
            FUN_00459d34((int)piVar1,iVar7,iVar2,0xffffffff);
          }
          iVar7 = iVar7 + 1;
          iVar8 = iVar8 + -1;
        } while (iVar8 != 0);
      }
      iVar2 = iVar2 + 1;
      local_14 = local_14 + -1;
    } while (local_14 != 0);
  }
  piVar1 = FUN_00459854((int *)PTR_PTR_0045cd70,'\x01',*(int *)(*(int *)(param_1 + 0x350) + 0x28));
  FUN_00459d60((int)piVar1,200,0x32);
  iVar2 = FUN_00458998(*(int *)(*(int *)(param_1 + 0x340) + 0x28),&DAT_0045d50c);
  piVar1[0xe] = iVar2;
  piVar1[9] = 0;
  piVar1[10] = 0x403e0000;
  FUN_0045982c((int)piVar1,-0xc);
  piVar1[0x14] = 0;
  piVar1[0x15] = 0;
  *(undefined1 *)(piVar1 + 0x13) = 1;
  local_14 = piVar1[0x12];
  if (-1 < local_14 + -1) {
    iVar2 = 0;
    do {
      iVar8 = piVar1[0x11];
      if (-1 < iVar8 + -1) {
        iVar7 = 0;
        do {
          iVar3 = FUN_004580e4(piVar1[0xe]);
          iVar4 = FUN_004580e4(piVar1[0xe]);
          if (iVar4 < 0) {
            iVar4 = iVar4 + 3;
          }
          iVar4 = FUN_00402ad0(iVar4 >> 2);
          FUN_00459d34((int)piVar1,iVar7,iVar2,iVar3 - iVar4);
          iVar3 = FUN_00402ad0(100);
          if (iVar3 < 0x5f) {
            FUN_00459d34((int)piVar1,iVar7,iVar2,0xffffffff);
          }
          iVar7 = iVar7 + 1;
          iVar8 = iVar8 + -1;
        } while (iVar8 != 0);
      }
      iVar2 = iVar2 + 1;
      local_14 = local_14 + -1;
    } while (local_14 != 0);
  }
  piVar1 = FUN_00459854((int *)PTR_PTR_0045cd70,'\x01',*(int *)(*(int *)(param_1 + 0x350) + 0x28));
  FUN_00459d60((int)piVar1,200,0x32);
  iVar2 = FUN_00458998(*(int *)(*(int *)(param_1 + 0x340) + 0x28),&DAT_0045d50c);
  piVar1[0xe] = iVar2;
  piVar1[9] = 0;
  piVar1[10] = 0x40440000;
  FUN_0045982c((int)piVar1,-10);
  piVar1[0x14] = 0;
  piVar1[0x15] = 0x3fe00000;
  *(undefined1 *)(piVar1 + 0x13) = 1;
  local_14 = piVar1[0x12];
  if (-1 < local_14 + -1) {
    iVar2 = 0;
    do {
      iVar8 = piVar1[0x11];
      if (-1 < iVar8 + -1) {
        iVar7 = 0;
        do {
          iVar3 = FUN_004580e4(piVar1[0xe]);
          uVar5 = FUN_004580e4(piVar1[0xe]);
          uVar6 = (int)uVar5 >> 1;
          if ((int)uVar6 < 0) {
            uVar6 = uVar6 + ((uVar5 & 1) != 0);
          }
          iVar4 = FUN_00402ad0(uVar6);
          FUN_00459d34((int)piVar1,iVar7,iVar2,iVar3 - iVar4);
          iVar3 = FUN_00402ad0(100);
          if (iVar3 < 0x5f) {
            FUN_00459d34((int)piVar1,iVar7,iVar2,0xffffffff);
          }
          iVar7 = iVar7 + 1;
          iVar8 = iVar8 + -1;
        } while (iVar8 != 0);
      }
      iVar2 = iVar2 + 1;
      local_14 = local_14 + -1;
    } while (local_14 != 0);
  }
  DAT_0046cc44 = 0;
  DAT_004704e1 = 0;
  DAT_004704e2 = 0;
  return;
}



================================================================================
TransitionAfterSession2 @ 0045d514
================================================================================

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void TransitionAfterSession2(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  int iVar6;
  
  FUN_00453044(*(int *)(*(int *)(param_1 + 0x2f4) + 0x268));
  iVar6 = 0xff;
  iVar4 = DAT_00470508;
  iVar2 = FUN_0045897c(*(int *)(*(int *)(param_1 + 0x340) + 0x28),0);
  iVar1 = *(int *)(*(int *)(param_1 + 0x2f4) + 0x268);
  uVar3 = FUN_00453218(iVar1);
  iVar5 = (int)uVar3 >> 1;
  if (iVar5 < 0) {
    iVar5 = iVar5 + (uint)((uVar3 & 1) != 0);
  }
  FUN_004582c4(iVar2,iVar1,iVar5,iVar6,iVar4);
  FUN_00453044(*(int *)(*(int *)(param_1 + 0x2f4) + 0x268));
  iVar4 = 0xff - DAT_00470508;
  iVar6 = 0xff;
  iVar2 = FUN_0045897c(*(int *)(*(int *)(param_1 + 0x340) + 0x28),0);
  iVar1 = *(int *)(*(int *)(param_1 + 0x2f4) + 0x268);
  uVar3 = FUN_00453218(iVar1);
  iVar5 = (int)uVar3 >> 1;
  if (iVar5 < 0) {
    iVar5 = iVar5 + (uint)((uVar3 & 1) != 0);
  }
  FUN_004582c4(iVar2,iVar1,iVar5 + DAT_004704fc,iVar6,iVar4);
  FUN_00453044(*(int *)(*(int *)(param_1 + 0x2f4) + 0x268));
  iVar6 = 0xff;
  iVar4 = DAT_00470508;
  iVar2 = FUN_0045897c(*(int *)(*(int *)(param_1 + 0x340) + 0x28),0);
  iVar1 = *(int *)(*(int *)(param_1 + 0x2f4) + 0x268);
  uVar3 = FUN_00453218(iVar1);
  iVar5 = (int)uVar3 >> 1;
  if (iVar5 < 0) {
    iVar5 = iVar5 + (uint)((uVar3 & 1) != 0);
  }
  FUN_004582c4(iVar2,iVar1,iVar5 + DAT_004704fc,iVar6,iVar4);
  FUN_00453044(*(int *)(*(int *)(param_1 + 0x2f4) + 0x268));
  iVar4 = 0xff - DAT_00470508;
  iVar6 = 0xff;
  iVar2 = FUN_0045897c(*(int *)(*(int *)(param_1 + 0x340) + 0x28),0);
  iVar1 = *(int *)(*(int *)(param_1 + 0x2f4) + 0x268);
  uVar3 = FUN_00453218(iVar1);
  iVar5 = (int)uVar3 >> 1;
  if (iVar5 < 0) {
    iVar5 = iVar5 + (uint)((uVar3 & 1) != 0);
  }
  FUN_004582c4(iVar2,iVar1,iVar5 + DAT_004704fc,iVar6,iVar4);
  FUN_00453044(*(int *)(*(int *)(param_1 + 0x2f4) + 0x268));
  iVar6 = 0xff;
  iVar4 = DAT_00470508;
  iVar2 = FUN_0045897c(*(int *)(*(int *)(param_1 + 0x340) + 0x28),0);
  iVar1 = *(int *)(*(int *)(param_1 + 0x2f4) + 0x268);
  uVar3 = FUN_00453218(iVar1);
  iVar5 = (int)uVar3 >> 1;
  if (iVar5 < 0) {
    iVar5 = iVar5 + (uint)((uVar3 & 1) != 0);
  }
  FUN_004582c4(iVar2,iVar1,iVar5,iVar6,iVar4);
  FUN_00453044(*(int *)(*(int *)(param_1 + 0x2f4) + 0x268));
  iVar4 = 0xff - DAT_00470508;
  iVar6 = 0xff;
  iVar2 = FUN_0045897c(*(int *)(*(int *)(param_1 + 0x340) + 0x28),0);
  iVar1 = *(int *)(*(int *)(param_1 + 0x2f4) + 0x268);
  uVar3 = FUN_00453218(iVar1);
  iVar5 = (int)uVar3 >> 1;
  if (iVar5 < 0) {
    iVar5 = iVar5 + (uint)((uVar3 & 1) != 0);
  }
  FUN_004582c4(iVar2,iVar1,iVar5 - DAT_004704fc,iVar6,iVar4);
  FUN_00453044(*(int *)(*(int *)(param_1 + 0x2f4) + 0x268));
  iVar6 = 0xff;
  iVar4 = DAT_00470508;
  iVar2 = FUN_0045897c(*(int *)(*(int *)(param_1 + 0x340) + 0x28),0);
  iVar1 = *(int *)(*(int *)(param_1 + 0x2f4) + 0x268);
  uVar3 = FUN_00453218(iVar1);
  iVar5 = (int)uVar3 >> 1;
  if (iVar5 < 0) {
    iVar5 = iVar5 + (uint)((uVar3 & 1) != 0);
  }
  FUN_004582c4(iVar2,iVar1,iVar5 - DAT_004704fc,iVar6,iVar4);
  FUN_00453044(*(int *)(*(int *)(param_1 + 0x2f4) + 0x268));
  iVar4 = 0xff - _DAT_00470504;
  iVar6 = 0xff;
  iVar2 = FUN_0045897c(*(int *)(*(int *)(param_1 + 0x340) + 0x28),0);
  iVar1 = *(int *)(*(int *)(param_1 + 0x2f4) + 0x268);
  uVar3 = FUN_00453218(iVar1);
  iVar5 = (int)uVar3 >> 1;
  if (iVar5 < 0) {
    iVar5 = iVar5 + (uint)((uVar3 & 1) != 0);
  }
  FUN_004582c4(iVar2,iVar1,iVar5 - DAT_004704fc,iVar6,iVar4);
  DAT_00470508 = DAT_00470508 + 1;
  DAT_004704fc = DAT_004704fc + 4;
  if (1000 < DAT_004704fc) {
    AdvanceScreen(param_1,extraout_EDX,extraout_ECX);
  }
  return;
}



================================================================================
SelectShape @ 0045d8c8
================================================================================

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void SelectShape(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  byte bVar9;
  
  bVar9 = 0;
  DAT_0046cc40 = 0;
  FUN_00423518(*(int *)(param_1 + 0x2f4),0);
  iVar3 = DAT_0047054c;
  iVar2 = DAT_00470548;
  iVar1 = DAT_00470544;
  iVar6 = DAT_00470540;
  puVar7 = &DAT_004705d0;
  puVar8 = &DAT_004705b8;
  for (iVar5 = 6; iVar5 != 0; iVar5 = iVar5 + -1) {
    *puVar8 = *puVar7;
    puVar7 = puVar7 + (uint)bVar9 * -2 + 1;
    puVar8 = puVar8 + (uint)bVar9 * -2 + 1;
  }
  puVar7 = &DAT_00470618;
  puVar8 = &DAT_004705e8;
  for (iVar5 = 0xc; iVar5 != 0; iVar5 = iVar5 + -1) {
    *puVar8 = *puVar7;
    puVar7 = puVar7 + (uint)bVar9 * -2 + 1;
    puVar8 = puVar8 + (uint)bVar9 * -2 + 1;
  }
  if ((iVar2 == iVar6) || (iVar3 == iVar1)) {
    DAT_00470530 = DAT_0047051c - _DAT_00470518;
    DAT_00470538 = DAT_0047051c + _DAT_00470518;
    DAT_00470534 = DAT_00470520 - _DAT_00470518;
    DAT_0047053c = DAT_00470520 + _DAT_00470518;
    uVar4 = FUN_00457104(*(int *)(param_1 + 0x2f4));
    _DAT_00470550 = (int)uVar4 >> 1;
    if (_DAT_00470550 < 0) {
      _DAT_00470550 = _DAT_00470550 + (uint)((uVar4 & 1) != 0);
    }
    _DAT_00470550 = _DAT_00470550 + -0x4b0;
    uVar4 = FUN_00457104(*(int *)(param_1 + 0x2f4));
    iVar6 = (int)uVar4 >> 1;
    if (iVar6 < 0) {
      iVar6 = iVar6 + (uint)((uVar4 & 1) != 0);
    }
    DAT_00470558 = iVar6 + 0x4b0;
    uVar4 = FUN_004570a0(*(int *)(param_1 + 0x2f4));
    _DAT_00470554 = (int)uVar4 >> 1;
    if (_DAT_00470554 < 0) {
      _DAT_00470554 = _DAT_00470554 + (uint)((uVar4 & 1) != 0);
    }
    _DAT_00470554 = _DAT_00470554 + -0x4b0;
    uVar4 = FUN_004570a0(*(int *)(param_1 + 0x2f4));
    iVar6 = (int)uVar4 >> 1;
    if (iVar6 < 0) {
      iVar6 = iVar6 + (uint)((uVar4 & 1) != 0);
    }
    DAT_0047055c = iVar6 + 0x4b0;
  }
  else {
    puVar7 = &DAT_00470540;
    puVar8 = &DAT_00470530;
    for (iVar6 = 4; iVar6 != 0; iVar6 = iVar6 + -1) {
      *puVar8 = *puVar7;
      puVar7 = puVar7 + (uint)bVar9 * -2 + 1;
      puVar8 = puVar8 + (uint)bVar9 * -2 + 1;
    }
  }
  return;
}



================================================================================
AdvanceScreen @ 0045d9ec
================================================================================

void AdvanceScreen(int param_1,undefined4 param_2,undefined4 param_3)

{
  DAT_004705ac = 0;
  FUN_00423218(*(int **)(param_1 + 0x360),CONCAT31((int3)((uint)param_2 >> 8),1),param_3);
  DAT_004704f1 = 0;
  DAT_004704f2 = 0;
  DAT_004704f3 = 0;
  DAT_004704f4 = 0;
  DAT_004704cd = 0;
  DAT_004704ce = 0;
  DAT_004704cf = 0;
  DAT_004704d0 = 0;
  DAT_0046cc3c = 1;
  DAT_004704dd = 0;
  DAT_004704eb = 0;
  FUN_0043d944(*(int *)PTR_DAT_0046d014,0);
  DAT_00470514 = 0;
  SelectShape(param_1);
  DAT_004704ed = 0;
  DAT_004704ee = 0;
  DAT_004704ef = 0;
  DAT_004704f0 = 0;
  DAT_00470510 = 0;
  FUN_0046a8a4();
  FUN_00459618(*(int *)(*(int *)(param_1 + 0x350) + 0x28));
  return;
}



================================================================================
Session1Tick @ 004605b4
================================================================================

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Session1Tick(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 extraout_EDX_02;
  undefined4 local_14;
  undefined4 local_10;
  
  if (DAT_004704ed != 0) {
    DAT_00470530 = DAT_00470530 - DAT_00470510;
    DAT_00470538 = DAT_00470538 - DAT_00470510;
  }
  if (DAT_004704ee != 0) {
    DAT_00470530 = DAT_00470530 + DAT_00470510;
    DAT_00470538 = DAT_00470538 + DAT_00470510;
  }
  if (DAT_00470538 < -100) {
    DAT_004704ee = DAT_004704ed;
    DAT_004704ed = DAT_004704ed ^ 1;
    DAT_00470514 = DAT_00470514 + 1;
    FUN_00459618(*(int *)(*(int *)(param_1 + 0x350) + 0x28));
    BeginAnimation(param_1);
    param_3 = extraout_ECX;
    param_2 = extraout_EDX;
  }
  else if (900 < DAT_00470530) {
    DAT_004704ed = DAT_004704ee;
    DAT_004704ee = DAT_004704ee ^ 1;
    FUN_00459618(*(int *)(*(int *)(param_1 + 0x350) + 0x28));
    BeginAnimation(param_1);
    param_3 = extraout_ECX_00;
    param_2 = extraout_EDX_00;
  }
  if (DAT_004705ac == '\x05') {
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
    param_3 = extraout_ECX_01;
    param_2 = extraout_EDX_01;
  }
  if (DAT_004705ac == '\x06') {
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
    param_3 = extraout_ECX_02;
    param_2 = extraout_EDX_02;
  }
  if ((DAT_00470514 == 0x15) && (DAT_004705b0 < DAT_00470530)) {
    if (DAT_004705ac == '\x04') {
      DAT_004704cd = 1;
      DAT_004704cc = 0xff;
      DAT_004704eb = 1;
      DAT_004704f1 = 0;
    }
    else {
      DAT_004704e4 = 1;
      AdvanceScreen(param_1,param_2,param_3);
    }
  }
  return;
}



================================================================================
Session2Tick @ 00460844
================================================================================

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Session2Tick(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined4 local_18;
  undefined4 local_14;
  
  if (DAT_004704ed != 0) {
    DAT_00470530 = DAT_00470530 - DAT_00470510;
    DAT_00470538 = DAT_00470538 + DAT_00470510;
    DAT_00470534 = DAT_00470534 - DAT_00470510;
    DAT_0047053c = DAT_0047053c + DAT_00470510;
  }
  if (DAT_004704ee != 0) {
    DAT_00470530 = DAT_00470530 + DAT_00470510;
    DAT_00470538 = DAT_00470538 - DAT_00470510;
    DAT_00470534 = DAT_00470534 + DAT_00470510;
    DAT_0047053c = DAT_0047053c - DAT_00470510;
  }
  if (DAT_004704ed != 0) {
    _DAT_00470550 = _DAT_00470550 + DAT_00470510 * 6;
    DAT_00470558 = DAT_00470558 + DAT_00470510 * -6;
    _DAT_00470554 = _DAT_00470554 + DAT_00470510 * 6;
    DAT_0047055c = DAT_0047055c + DAT_00470510 * -6;
  }
  if (DAT_004704ee != 0) {
    _DAT_00470550 = _DAT_00470550 + DAT_00470510 * -6;
    DAT_00470558 = DAT_00470558 + DAT_00470510 * 6;
    _DAT_00470554 = _DAT_00470554 + DAT_00470510 * -6;
    DAT_0047055c = DAT_0047055c + DAT_00470510 * 6;
  }
  if (DAT_004705ac == '\x05') {
    iVar1 = DAT_00470530 + DAT_00470538 >> 1;
    if (iVar1 < 0) {
      iVar1 = iVar1 + (uint)((DAT_00470530 + DAT_00470538 & 1U) != 0);
    }
    FUN_0040c6d0(iVar1,DAT_00470534,&local_18);
    DAT_004705b8 = local_18;
    DAT_004705bc = local_14;
    FUN_0040c6d0(DAT_00470538,DAT_0047053c,&local_18);
    _DAT_004705c0 = local_18;
    _DAT_004705c4 = local_14;
    FUN_0040c6d0(DAT_00470530,DAT_0047053c,&local_18);
    _DAT_004705c8 = local_18;
    _DAT_004705cc = local_14;
  }
  if (DAT_004705ac == '\x06') {
    iVar1 = DAT_00470530 + DAT_00470538 >> 1;
    if (iVar1 < 0) {
      iVar1 = iVar1 + (uint)((DAT_00470530 + DAT_00470538 & 1U) != 0);
    }
    FUN_0040c6d0(iVar1,DAT_00470534,&local_18);
    DAT_004705e8 = local_18;
    DAT_004705ec = local_14;
    iVar1 = DAT_0047053c - DAT_00470534;
    if (iVar1 < 0) {
      iVar1 = iVar1 + 3;
    }
    FUN_0040c6d0(DAT_00470538,(iVar1 >> 2) + DAT_00470534,&local_18);
    DAT_004705f0 = local_18;
    DAT_004705f4 = local_14;
    iVar1 = DAT_0047053c - DAT_00470534;
    if (iVar1 < 0) {
      iVar1 = iVar1 + 3;
    }
    FUN_0040c6d0(DAT_00470538,(iVar1 >> 2) * 3 + DAT_00470534,&local_18);
    DAT_004705f8 = local_18;
    DAT_004705fc = local_14;
    iVar1 = DAT_00470530 + DAT_00470538 >> 1;
    if (iVar1 < 0) {
      iVar1 = iVar1 + (uint)((DAT_00470530 + DAT_00470538 & 1U) != 0);
    }
    FUN_0040c6d0(iVar1,DAT_0047053c,&local_18);
    DAT_00470600 = local_18;
    DAT_00470604 = local_14;
    iVar1 = DAT_0047053c - DAT_00470534;
    if (iVar1 < 0) {
      iVar1 = iVar1 + 3;
    }
    FUN_0040c6d0(DAT_00470530,(iVar1 >> 2) * 3 + DAT_00470534,&local_18);
    DAT_00470608 = local_18;
    DAT_0047060c = local_14;
    iVar1 = DAT_0047053c - DAT_00470534;
    if (iVar1 < 0) {
      iVar1 = iVar1 + 3;
    }
    FUN_0040c6d0(DAT_00470530,(iVar1 >> 2) + DAT_00470534,&local_18);
    DAT_00470610 = local_18;
    DAT_00470614 = local_14;
  }
  if (DAT_004704eb == '\0') {
    if (DAT_004704ea == '\0') {
      iVar6 = 0;
      iVar1 = DAT_00470534;
      iVar2 = FUN_0045897c(*(int *)(*(int *)(param_1 + 0x340) + 0x28),2);
      FUN_0045821c(iVar2,*(int *)(*(int *)(param_1 + 0x2f4) + 0x268),(int *)&DAT_00470550,iVar1,
                   iVar6);
    }
    else {
      FUN_00453044(*(int *)(*(int *)(param_1 + 0x2f4) + 0x268));
      iVar2 = DAT_00470534;
      iVar6 = DAT_00470534;
      iVar3 = FUN_0045897c(*(int *)(*(int *)(param_1 + 0x340) + 0x28),2);
      iVar1 = *(int *)(*(int *)(param_1 + 0x2f4) + 0x268);
      uVar4 = FUN_00453218(iVar1);
      iVar5 = (int)uVar4 >> 1;
      if (iVar5 < 0) {
        iVar5 = iVar5 + (uint)((uVar4 & 1) != 0);
      }
      FUN_004582c4(iVar3,iVar1,iVar5,iVar2,iVar6);
    }
  }
  if (DAT_0047053c - DAT_00470534 < DAT_00470538 - DAT_00470530) {
    if (DAT_00470534 < 0x114) {
      if (DAT_00470530 < 100) {
        DAT_004704ed = DAT_004704ee;
        DAT_004704ee = DAT_004704ee ^ 1;
      }
    }
    else {
      DAT_004704ee = DAT_004704ed;
      DAT_004704ed = DAT_004704ed ^ 1;
      DAT_00470514 = DAT_00470514 + 1;
      if (DAT_00470514 == 7) {
        DAT_00470510 = DAT_00470510 + 2;
      }
    }
  }
  else if (DAT_00470530 < 0x178) {
    if (DAT_00470534 < 0x32) {
      DAT_004704ed = DAT_004704ee;
      DAT_004704ee = DAT_004704ee ^ 1;
    }
  }
  else {
    DAT_004704ee = DAT_004704ed;
    DAT_004704ed = DAT_004704ed ^ 1;
    DAT_00470514 = DAT_00470514 + 1;
    if (DAT_00470514 == 0xe) {
      DAT_00470510 = DAT_00470510 + 2;
    }
  }
  if (DAT_00470514 == 0x2a) {
    if (DAT_0047053c - DAT_00470534 < DAT_00470538 - DAT_00470530) {
      if (0x104 < DAT_00470534) {
        DAT_004704eb = '\x01';
      }
    }
    else if (0x168 < DAT_00470530) {
      DAT_004704eb = '\x01';
    }
  }
  if ((DAT_004704eb == '\0') || (DAT_004705ac == '\x04')) {
    if ((DAT_004704eb != '\0') && (DAT_004705ac == '\x04')) {
      DAT_004704ce = 1;
      DAT_004704cc = 0xff;
      DAT_004704f2 = 0;
    }
  }
  else {
    DAT_004704dd = 0;
    DAT_004704e5 = 1;
    TransitionAfterSession2(param_1);
  }
  return;
}



================================================================================
Session3Tick @ 00460c88
================================================================================

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Session3Tick(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 extraout_ECX_03;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 extraout_EDX_02;
  undefined4 extraout_EDX_03;
  undefined4 local_14;
  undefined4 local_10;
  
  if (DAT_004704ed != 0) {
    DAT_00470530 = DAT_00470530 - DAT_00470510;
    DAT_00470538 = DAT_00470538 - DAT_00470510;
    if (DAT_004704ef == 0) {
      if (DAT_004704f0 != 0) {
        DAT_00470534 = DAT_00470534 + DAT_00470510;
        DAT_0047053c = DAT_0047053c + DAT_00470510;
      }
    }
    else {
      DAT_00470534 = DAT_00470534 - DAT_00470510;
      DAT_0047053c = DAT_0047053c - DAT_00470510;
    }
  }
  if (DAT_004704ee != 0) {
    DAT_00470530 = DAT_00470530 + DAT_00470510;
    DAT_00470538 = DAT_00470538 + DAT_00470510;
    if (DAT_004704ef == 0) {
      if (DAT_004704f0 != 0) {
        DAT_00470534 = DAT_00470534 - DAT_00470510;
        DAT_0047053c = DAT_0047053c - DAT_00470510;
      }
    }
    else {
      DAT_00470534 = DAT_00470534 + DAT_00470510;
      DAT_0047053c = DAT_0047053c + DAT_00470510;
    }
  }
  if (DAT_004705ac == '\x05') {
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
    param_3 = extraout_ECX;
    param_2 = extraout_EDX;
  }
  if (DAT_004705ac == '\x06') {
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
    param_3 = extraout_ECX_00;
    param_2 = extraout_EDX_00;
  }
  if ((DAT_00470514 == 10) && (DAT_004705b0 < DAT_00470530)) {
    DAT_004704f0 = DAT_004704ef;
    DAT_004704ef = DAT_004704ef ^ 1;
    DAT_004704ed = 1;
    DAT_004704ee = 0;
    FUN_00459618(*(int *)(*(int *)(param_1 + 0x350) + 0x28));
    BeginAnimation(param_1);
    param_3 = extraout_ECX_01;
    param_2 = extraout_EDX_01;
  }
  if (DAT_00470538 < 0) {
    DAT_004704ee = DAT_004704ed;
    DAT_004704ed = DAT_004704ed ^ 1;
    DAT_00470514 = DAT_00470514 + 1;
    FUN_00459618(*(int *)(*(int *)(param_1 + 0x350) + 0x28));
    BeginAnimation(param_1);
    param_3 = extraout_ECX_02;
    param_2 = extraout_EDX_02;
  }
  else if (800 < DAT_00470530) {
    DAT_004704ed = DAT_004704ee;
    DAT_004704ee = DAT_004704ee ^ 1;
    FUN_00459618(*(int *)(*(int *)(param_1 + 0x350) + 0x28));
    BeginAnimation(param_1);
    param_3 = extraout_ECX_03;
    param_2 = extraout_EDX_03;
  }
  if ((DAT_00470514 == 0x15) && (DAT_004705b0 < DAT_00470530)) {
    if (DAT_004705ac == '\x04') {
      DAT_004704cf = 1;
      DAT_004704cc = 0xff;
      DAT_004704eb = 1;
      DAT_004704f3 = 0;
    }
    else {
      DAT_004704e6 = 1;
      AdvanceScreen(param_1,param_2,param_3);
    }
  }
  return;
}



================================================================================
Session4Tick @ 00460fd0
================================================================================

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Session4Tick(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 extraout_EDX_02;
  undefined4 local_14;
  undefined4 local_10;
  
  if (DAT_004704ed == 0) {
    if (DAT_004704ee != 0) {
      if (DAT_004704f8 != 0) {
        DAT_00470530 = DAT_00470530 + DAT_00470510;
        DAT_00470538 = DAT_00470538 + DAT_00470510;
        if (0x315 < DAT_00470538) {
          DAT_004704f7 = DAT_004704f8;
          DAT_004704f8 = DAT_004704f8 ^ 1;
          FUN_00459618(*(int *)(*(int *)(param_1 + 0x350) + 0x28));
          BeginAnimation(param_1);
          param_3 = extraout_ECX;
          param_2 = extraout_EDX;
        }
      }
      if (DAT_004704f7 != 0) {
        DAT_00470534 = DAT_00470534 + DAT_00470510;
        DAT_0047053c = DAT_0047053c + DAT_00470510;
        if (0x24d < DAT_0047053c) {
          DAT_004704f6 = DAT_004704f7;
          DAT_004704f7 = DAT_004704f7 ^ 1;
          FUN_00459618(*(int *)(*(int *)(param_1 + 0x350) + 0x28));
          BeginAnimation(param_1);
          param_3 = extraout_ECX_00;
          param_2 = extraout_EDX_00;
        }
      }
      if (DAT_004704f6 != 0) {
        DAT_00470530 = DAT_00470530 - DAT_00470510;
        DAT_00470538 = DAT_00470538 - DAT_00470510;
        if (DAT_00470530 < 0xb) {
          DAT_004704f9 = DAT_004704f6;
          DAT_004704f6 = DAT_004704f6 ^ 1;
          FUN_00459618(*(int *)(*(int *)(param_1 + 0x350) + 0x28));
          BeginAnimation(param_1);
          param_3 = extraout_ECX_01;
          param_2 = extraout_EDX_01;
        }
      }
      if (DAT_004704f9 != 0) {
        DAT_00470534 = DAT_00470534 - DAT_00470510;
        DAT_0047053c = DAT_0047053c - DAT_00470510;
        if (DAT_00470534 < 0xb) {
          DAT_004704f8 = DAT_004704f9;
          DAT_004704f9 = DAT_004704f9 ^ 1;
          DAT_00470514 = DAT_00470514 + 1;
          FUN_00459618(*(int *)(*(int *)(param_1 + 0x350) + 0x28));
          BeginAnimation(param_1);
          param_3 = extraout_ECX_02;
          param_2 = extraout_EDX_02;
        }
      }
      if ((DAT_00470514 == 0x15) && (DAT_004705b0 < DAT_00470530)) {
        if (DAT_004705ac == '\x04') {
          DAT_004704d0 = 1;
          DAT_004704cc = 0xff;
          DAT_004704eb = 1;
          DAT_004704f4 = 0;
          DAT_00470514 = 0x16;
        }
        else {
          DAT_004704e7 = 1;
          AdvanceScreen(param_1,param_2,param_3);
        }
        DAT_004704f8 = DAT_004704f8 ^ 1;
      }
    }
  }
  else {
    if (DAT_004704f6 != 0) {
      DAT_00470530 = DAT_00470530 - DAT_00470510;
      DAT_00470538 = DAT_00470538 - DAT_00470510;
      if (DAT_00470530 < 0xb) {
        DAT_004704f7 = DAT_004704f6;
        DAT_004704f6 = DAT_004704f6 ^ 1;
        FUN_00459618(*(int *)(*(int *)(param_1 + 0x350) + 0x28));
        BeginAnimation(param_1);
      }
    }
    if (DAT_004704f7 != 0) {
      DAT_00470534 = DAT_00470534 + DAT_00470510;
      DAT_0047053c = DAT_0047053c + DAT_00470510;
      if (0x24d < DAT_0047053c) {
        DAT_004704f8 = DAT_004704f7;
        DAT_004704f7 = DAT_004704f7 ^ 1;
        FUN_00459618(*(int *)(*(int *)(param_1 + 0x350) + 0x28));
        BeginAnimation(param_1);
      }
    }
    if (DAT_004704f8 != 0) {
      DAT_00470530 = DAT_00470530 + DAT_00470510;
      DAT_00470538 = DAT_00470538 + DAT_00470510;
      if (0x315 < DAT_00470538) {
        DAT_004704f9 = DAT_004704f8;
        DAT_004704f8 = DAT_004704f8 ^ 1;
        FUN_00459618(*(int *)(*(int *)(param_1 + 0x350) + 0x28));
        BeginAnimation(param_1);
      }
    }
    if (DAT_004704f9 != 0) {
      DAT_00470534 = DAT_00470534 - DAT_00470510;
      DAT_0047053c = DAT_0047053c - DAT_00470510;
      if (DAT_00470534 < 0xb) {
        DAT_004704f6 = DAT_004704f9;
        DAT_004704f9 = DAT_004704f9 ^ 1;
        DAT_00470514 = DAT_00470514 + 1;
        FUN_00459618(*(int *)(*(int *)(param_1 + 0x350) + 0x28));
        BeginAnimation(param_1);
      }
    }
    if (DAT_004705ac == '\x05') {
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
    }
    if (DAT_004705ac == '\x06') {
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
    }
    if ((DAT_00470514 == 10) && (DAT_00470530 < DAT_004705b0)) {
      DAT_004704ee = DAT_004704ed;
      DAT_004704ed = DAT_004704ed ^ 1;
      DAT_004704f8 = DAT_004704f6;
      DAT_004704f6 = DAT_004704f6 ^ 1;
      FUN_00459618(*(int *)(*(int *)(param_1 + 0x350) + 0x28));
      BeginAnimation(param_1);
    }
  }
  return;
}



================================================================================
StageAuxTick @ 004614b4
================================================================================

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void StageAuxTick(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  int iVar4;
  int aiStack_1c [4];
  
  if (10000 < DAT_00470528) {
    if (0x28488 < DAT_00470528) {
      _DAT_004704c4 = (double)(_DAT_00461984 + (float10)_DAT_004704c4);
      _DAT_004704b4 = (double)(_DAT_00461990 + (float10)_DAT_004704b4);
      _DAT_004704bc = (double)((float10)_DAT_004704bc - _DAT_0046199c);
    }
    (**(code **)(**(int **)(param_1 + 0x3c0) + 0xf4))();
    (**(code **)(**(int **)(param_1 + 0x3c0) + 0x94))();
    FUN_0045d224(param_1);
    FUN_004570a0(*(int *)(param_1 + 0x2f4));
    FUN_00457104(*(int *)(param_1 + 0x2f4));
    FUN_004570a0(*(int *)(param_1 + 0x2f4));
    iVar1 = *(int *)(param_1 + 0x2f4);
    FUN_00457104(iVar1);
    (**(code **)(**(int **)(iVar1 + 0x2b4) + 0x5c))();
    FUN_004576f0(*(int *)(param_1 + 0x2f4));
    param_3 = extraout_ECX;
    param_2 = extraout_EDX;
    if (DAT_004704cc == '\0') {
      FUN_004028ec();
      iVar1 = FUN_00402ad0(800);
      iVar2 = FUN_00402ad0(600);
      FUN_0040c6e8(iVar1,iVar2,iVar1 + 5,aiStack_1c,iVar2 + 5);
      iVar4 = 0;
      iVar2 = 0xff;
      iVar1 = FUN_0045897c(*(int *)(*(int *)(param_1 + 0x340) + 0x28),9);
      FUN_00458270(iVar1,*(int *)(*(int *)(param_1 + 0x2f4) + 0x268),aiStack_1c,iVar2,iVar4);
      iVar1 = FUN_00402ad0(800);
      iVar2 = FUN_00402ad0(600);
      FUN_0040c6e8(iVar1,iVar2,iVar1 + 5,aiStack_1c,iVar2 + 5);
      iVar4 = 0;
      iVar2 = 0xff;
      iVar1 = FUN_0045897c(*(int *)(*(int *)(param_1 + 0x340) + 0x28),10);
      FUN_00458270(iVar1,*(int *)(*(int *)(param_1 + 0x2f4) + 0x268),aiStack_1c,iVar2,iVar4);
      iVar1 = FUN_00402ad0(800);
      iVar2 = FUN_00402ad0(600);
      FUN_0040c6e8(iVar1,iVar2,iVar1 + 5,aiStack_1c,iVar2 + 5);
      iVar4 = 0;
      iVar2 = 0xff;
      iVar1 = FUN_0045897c(*(int *)(*(int *)(param_1 + 0x340) + 0x28),0xb);
      FUN_00458270(iVar1,*(int *)(*(int *)(param_1 + 0x2f4) + 0x268),aiStack_1c,iVar2,iVar4);
      iVar1 = FUN_00402ad0(800);
      iVar2 = FUN_00402ad0(600);
      FUN_0040c6e8(iVar1,iVar2,iVar1 + 5,aiStack_1c,iVar2 + 5);
      iVar4 = 0;
      iVar2 = 0xff;
      iVar1 = FUN_0045897c(*(int *)(*(int *)(param_1 + 0x340) + 0x28),9);
      FUN_00458270(iVar1,*(int *)(*(int *)(param_1 + 0x2f4) + 0x268),aiStack_1c,iVar2,iVar4);
      iVar1 = FUN_00402ad0(800);
      iVar2 = FUN_00402ad0(600);
      FUN_0040c6e8(iVar1,iVar2,iVar1 + 5,aiStack_1c,iVar2 + 5);
      iVar4 = 0;
      iVar2 = 0xff;
      iVar1 = FUN_0045897c(*(int *)(*(int *)(param_1 + 0x340) + 0x28),10);
      FUN_00458270(iVar1,*(int *)(*(int *)(param_1 + 0x2f4) + 0x268),aiStack_1c,iVar2,iVar4);
      iVar1 = FUN_00402ad0(800);
      iVar2 = FUN_00402ad0(600);
      FUN_0040c6e8(iVar1,iVar2,iVar1 + 5,aiStack_1c,iVar2 + 5);
      iVar4 = 0;
      iVar2 = 0xff;
      iVar1 = FUN_0045897c(*(int *)(*(int *)(param_1 + 0x340) + 0x28),0xb);
      FUN_00458270(iVar1,*(int *)(*(int *)(param_1 + 0x2f4) + 0x268),aiStack_1c,iVar2,iVar4);
      param_3 = extraout_ECX_00;
      param_2 = extraout_EDX_00;
    }
    DAT_004704cc = DAT_004704cc + '\x01';
    if (DAT_004704cc == '\x05') {
      DAT_004704cc = '\0';
    }
  }
  if (180000 < DAT_0047052c) {
    DAT_004704f5 = 0;
    DAT_004704e8 = 1;
    FUN_00423218(*(int **)(param_1 + 0x360),CONCAT31((int3)((uint)param_2 >> 8),1),param_3);
    AdvanceScreen(param_1,extraout_EDX_01,extraout_ECX_01);
  }
  if (DAT_00470528 < 10000) {
    piVar3 = (int *)FUN_00453000(*(int *)(*(int *)(param_1 + 0x2f4) + 0x268));
    FUN_00415200((int *)piVar3[3],10);
    FUN_0041522c((int *)piVar3[3],DAT_004619a8);
    FUN_00414f6c((int *)piVar3[3],0xffffff,extraout_ECX_02);
    FUN_0041584c((int *)piVar3[5],'\x01');
    FUN_00415730((int *)piVar3[5],0xff920d);
    FUN_00415c1c(piVar3,0x1ae,0xdc,0x17c,800);
    FUN_00415d1c(piVar3,0x1b8,0xe6,&DAT_004619b4);
    FUN_00415d1c(piVar3,0x1b8,0xfa,&DAT_004619e8);
    FUN_00415d1c(piVar3,0x1b8,0x10e,&DAT_00461a1c);
    FUN_00415d1c(piVar3,0x1b8,0x122,&DAT_00461a50);
    FUN_00415d1c(piVar3,0x1b8,0x136,&DAT_00461a1c);
    FUN_00415d1c(piVar3,0x1b8,0x14a,&DAT_00461a84);
    FUN_00415d1c(piVar3,0x1b8,0x15e,&DAT_00461ab8);
    FUN_00451b34(piVar3);
  }
  return;
}



================================================================================
UpdateGeometry @ 00461ae8
================================================================================

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void UpdateGeometry(int param_1)

{
  int *piVar1;
  HDC pHVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  byte bVar6;
  POINT *pPVar7;
  int iVar8;
  
  bVar6 = 0;
  piVar1 = (int *)FUN_00453000(*(int *)(*(int *)(param_1 + 0x2f4) + 0x268));
  puVar4 = &DAT_00470530;
  puVar5 = &DAT_00470560;
  for (iVar3 = 4; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar5 = *puVar4;
    puVar4 = puVar4 + (uint)bVar6 * -2 + 1;
    puVar5 = puVar5 + (uint)bVar6 * -2 + 1;
  }
  DAT_00470560 = DAT_00470560 + -0x32;
  _DAT_00470568 = _DAT_00470568 + 0x32;
  DAT_00470564 = DAT_00470564 + -0x32;
  _DAT_0047056c = _DAT_0047056c + 0x32;
  if (DAT_004704eb == '\0') {
    switch(DAT_004705ac) {
    case 1:
      iVar8 = 0;
      iVar3 = FUN_0045897c(*(int *)(*(int *)(param_1 + 0x340) + 0x28),4);
      FUN_004581cc(iVar3,*(int **)(*(int *)(param_1 + 0x2f4) + 0x268),&DAT_00470560,iVar8);
      break;
    case 2:
      iVar8 = 0;
      iVar3 = FUN_0045897c(*(int *)(*(int *)(param_1 + 0x340) + 0x28),4);
      FUN_004581cc(iVar3,*(int **)(*(int *)(param_1 + 0x2f4) + 0x268),&DAT_00470560,iVar8);
      break;
    case 3:
      iVar8 = 0;
      iVar3 = FUN_0045897c(*(int *)(*(int *)(param_1 + 0x340) + 0x28),4);
      FUN_004581cc(iVar3,*(int **)(*(int *)(param_1 + 0x2f4) + 0x268),&DAT_00470560,iVar8);
      break;
    case 5:
      iVar8 = 0;
      iVar3 = FUN_0045897c(*(int *)(*(int *)(param_1 + 0x340) + 0x28),0xc);
      FUN_004581cc(iVar3,*(int **)(*(int *)(param_1 + 0x2f4) + 0x268),&DAT_00470560,iVar8);
      break;
    case 6:
      iVar8 = 0;
      iVar3 = FUN_0045897c(*(int *)(*(int *)(param_1 + 0x340) + 0x28),4);
      FUN_004581cc(iVar3,*(int **)(*(int *)(param_1 + 0x2f4) + 0x268),&DAT_00470560,iVar8);
    }
  }
  FUN_0041584c((int *)piVar1[5],'\x01');
  if (DAT_00470524 == 0) {
    FUN_0041544c((int *)piVar1[4],DAT_00470588);
  }
  else {
    FUN_0041544c((int *)piVar1[4],DAT_00470580);
  }
  FUN_00415558((int *)piVar1[4],DAT_00470524);
  FUN_0041584c((int *)piVar1[5],'\x01');
  FUN_00415730((int *)piVar1[5],DAT_00470588);
  if (DAT_004704eb == '\0') {
    switch(DAT_004705ac) {
    case 1:
      FUN_00415c1c(piVar1,DAT_00470530,DAT_00470534,DAT_0047053c,DAT_00470538);
      break;
    case 2:
      FUN_00415c64(piVar1,DAT_00470530,DAT_00470534,0x28,0x28,DAT_0047053c,DAT_00470538);
      break;
    case 3:
      FUN_00415ad4(piVar1,DAT_00470530,DAT_00470534,DAT_0047053c,DAT_00470538);
      break;
    case 4:
      iVar8 = 0;
      iVar3 = FUN_0045897c(*(int *)(*(int *)(param_1 + 0x340) + 0x28),3);
      FUN_004581cc(iVar3,*(int **)(*(int *)(param_1 + 0x2f4) + 0x268),&DAT_00470530,iVar8);
      break;
    case 5:
      iVar3 = 3;
      pPVar7 = (POINT *)&DAT_004705b8;
      pHVar2 = (HDC)FUN_00415f8c(piVar1);
      Polygon(pHVar2,pPVar7,iVar3);
      break;
    case 6:
      iVar3 = 6;
      pPVar7 = (POINT *)&DAT_004705e8;
      pHVar2 = (HDC)FUN_00415f8c(piVar1);
      Polygon(pHVar2,pPVar7,iVar3);
    }
  }
  FUN_00451b34(piVar1);
  return;
}



================================================================================
DrawSelectedShape @ 00461db8
================================================================================

void DrawSelectedShape(int param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  int iVar3;
  
  if ((DAT_004704eb != '\0') && (DAT_004705ac == '\x04')) {
    iVar3 = 0;
    uVar1 = (uint)DAT_004704cc;
    iVar2 = FUN_0045897c(*(int *)(*(int *)(param_1 + 0x340) + 0x28),3);
    FUN_00458270(iVar2,*(int *)(*(int *)(param_1 + 0x2f4) + 0x268),&DAT_00470530,uVar1,iVar3);
    DAT_004704cc = DAT_004704cc - 1;
    if (DAT_004704cc == 1) {
      if (DAT_004704cd != '\0') {
        DAT_004704e4 = 1;
      }
      if (DAT_004704ce != '\0') {
        DAT_004704e5 = 1;
      }
      if (DAT_004704cf != '\0') {
        DAT_004704e6 = 1;
      }
      if (DAT_004704d0 != '\0') {
        DAT_004704e7 = 1;
      }
      AdvanceScreen(param_1,extraout_EDX,extraout_ECX);
    }
  }
  return;
}



================================================================================
BeginAnimation @ 00461e60
================================================================================

void BeginAnimation(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int local_14;
  
  if (DAT_004704f1 == '\0') {
    if (DAT_004704f3 == '\0') {
      if (DAT_004704f4 == '\0') {
        if (DAT_0046cc38 != '\0') {
          piVar1 = FUN_00459854((int *)PTR_PTR_0045cee8,'\x01',
                                *(int *)(*(int *)(param_1 + 0x350) + 0x28));
          FUN_00459d60((int)piVar1,200,0x32);
          iVar2 = FUN_00458998(*(int *)(*(int *)(param_1 + 0x340) + 0x28),&DAT_00462460);
          piVar1[0xe] = iVar2;
          piVar1[9] = 0;
          piVar1[10] = 0x40240000;
          FUN_0045982c((int)piVar1,-1);
          piVar1[0x14] = 0;
          piVar1[0x15] = 0x3fe00000;
          *(undefined1 *)(piVar1 + 0x13) = 1;
          local_14 = piVar1[0x12];
          if (-1 < local_14 + -1) {
            iVar2 = 0;
            do {
              iVar6 = piVar1[0x11];
              if (-1 < iVar6 + -1) {
                iVar5 = 0;
                do {
                  iVar3 = FUN_004580e4(piVar1[0xe]);
                  iVar4 = FUN_004580e4(piVar1[0xe]);
                  if (iVar4 < 0) {
                    iVar4 = iVar4 + 7;
                  }
                  iVar4 = FUN_00402ad0(iVar4 >> 3);
                  FUN_00459d34((int)piVar1,iVar5,iVar2,iVar3 - iVar4);
                  iVar3 = FUN_00402ad0(100);
                  if (iVar3 < 0x5f) {
                    FUN_00459d34((int)piVar1,iVar5,iVar2,0xffffffff);
                  }
                  iVar5 = iVar5 + 1;
                  iVar6 = iVar6 + -1;
                } while (iVar6 != 0);
              }
              iVar2 = iVar2 + 1;
              local_14 = local_14 + -1;
            } while (local_14 != 0);
          }
        }
      }
      else if (DAT_004704f6 == '\0' && DAT_004704f8 == '\0') {
        if (DAT_004704f9 != '\0' || DAT_004704f7 != '\0') {
          piVar1 = FUN_00459854((int *)PTR_PTR_0045cee8,'\x01',
                                *(int *)(*(int *)(param_1 + 0x350) + 0x28));
          FUN_00459d60((int)piVar1,200,0x32);
          iVar2 = FUN_00458998(*(int *)(*(int *)(param_1 + 0x340) + 0x28),&DAT_00462460);
          piVar1[0xe] = iVar2;
          piVar1[9] = 0;
          piVar1[10] = 0x40240000;
          FUN_0045982c((int)piVar1,-1);
          if (DAT_004704f9 == '\0') {
            piVar1[0x14] = 0;
            piVar1[0x15] = -0x3fdc0000;
          }
          else {
            piVar1[0x14] = 0;
            piVar1[0x15] = 0x40240000;
          }
          *(undefined1 *)(piVar1 + 0x13) = 1;
          local_14 = piVar1[0x12];
          if (-1 < local_14 + -1) {
            iVar2 = 0;
            do {
              iVar6 = piVar1[0x11];
              if (-1 < iVar6 + -1) {
                iVar5 = 0;
                do {
                  iVar3 = FUN_004580e4(piVar1[0xe]);
                  iVar4 = FUN_004580e4(piVar1[0xe]);
                  if (iVar4 < 0) {
                    iVar4 = iVar4 + 7;
                  }
                  iVar4 = FUN_00402ad0(iVar4 >> 3);
                  FUN_00459d34((int)piVar1,iVar5,iVar2,iVar3 - iVar4);
                  iVar3 = FUN_00402ad0(100);
                  if (iVar3 < 0x5f) {
                    FUN_00459d34((int)piVar1,iVar5,iVar2,0xffffffff);
                  }
                  iVar5 = iVar5 + 1;
                  iVar6 = iVar6 + -1;
                } while (iVar6 != 0);
              }
              iVar2 = iVar2 + 1;
              local_14 = local_14 + -1;
            } while (local_14 != 0);
          }
        }
      }
      else {
        piVar1 = FUN_00459854((int *)PTR_PTR_0045ce38,'\x01',
                              *(int *)(*(int *)(param_1 + 0x350) + 0x28));
        FUN_00459d60((int)piVar1,200,0x32);
        iVar2 = FUN_00458998(*(int *)(*(int *)(param_1 + 0x340) + 0x28),&DAT_00462460);
        piVar1[0xe] = iVar2;
        piVar1[9] = 0;
        piVar1[10] = 0x40240000;
        FUN_0045982c((int)piVar1,-1);
        if (DAT_004704f6 == '\0') {
          piVar1[0x14] = 0;
          piVar1[0x15] = -0x3fdc0000;
        }
        else {
          piVar1[0x14] = 0;
          piVar1[0x15] = 0x40240000;
        }
        *(undefined1 *)(piVar1 + 0x13) = 1;
        local_14 = piVar1[0x12];
        if (-1 < local_14 + -1) {
          iVar2 = 0;
          do {
            iVar6 = piVar1[0x11];
            if (-1 < iVar6 + -1) {
              iVar5 = 0;
              do {
                iVar3 = FUN_004580e4(piVar1[0xe]);
                iVar4 = FUN_004580e4(piVar1[0xe]);
                if (iVar4 < 0) {
                  iVar4 = iVar4 + 7;
                }
                iVar4 = FUN_00402ad0(iVar4 >> 3);
                FUN_00459d34((int)piVar1,iVar5,iVar2,iVar3 - iVar4);
                iVar3 = FUN_00402ad0(100);
                if (iVar3 < 0x5f) {
                  FUN_00459d34((int)piVar1,iVar5,iVar2,0xffffffff);
                }
                iVar5 = iVar5 + 1;
                iVar6 = iVar6 + -1;
              } while (iVar6 != 0);
            }
            iVar2 = iVar2 + 1;
            local_14 = local_14 + -1;
          } while (local_14 != 0);
        }
      }
    }
    else if (DAT_004704ef == '\0') {
      piVar1 = FUN_00459854((int *)PTR_LAB_0045cf94,'\x01',
                            *(int *)(*(int *)(param_1 + 0x350) + 0x28));
      FUN_00459d60((int)piVar1,200,0x32);
      iVar2 = FUN_00458998(*(int *)(*(int *)(param_1 + 0x340) + 0x28),&DAT_00462460);
      piVar1[0xe] = iVar2;
      piVar1[9] = 0;
      piVar1[10] = 0x40240000;
      FUN_0045982c((int)piVar1,-1);
      if (DAT_004704ed == '\0') {
        piVar1[0x14] = 0;
        piVar1[0x15] = 0x40240000;
      }
      else {
        piVar1[0x14] = 0;
        piVar1[0x15] = -0x3fdc0000;
      }
      *(undefined1 *)(piVar1 + 0x13) = 1;
      local_14 = piVar1[0x12];
      if (-1 < local_14 + -1) {
        iVar2 = 0;
        do {
          iVar6 = piVar1[0x11];
          if (-1 < iVar6 + -1) {
            iVar5 = 0;
            do {
              iVar3 = FUN_004580e4(piVar1[0xe]);
              iVar4 = FUN_004580e4(piVar1[0xe]);
              if (iVar4 < 0) {
                iVar4 = iVar4 + 7;
              }
              iVar4 = FUN_00402ad0(iVar4 >> 3);
              FUN_00459d34((int)piVar1,iVar5,iVar2,iVar3 - iVar4);
              iVar3 = FUN_00402ad0(100);
              if (iVar3 < 0x5f) {
                FUN_00459d34((int)piVar1,iVar5,iVar2,0xffffffff);
              }
              iVar5 = iVar5 + 1;
              iVar6 = iVar6 + -1;
            } while (iVar6 != 0);
          }
          iVar2 = iVar2 + 1;
          local_14 = local_14 + -1;
        } while (local_14 != 0);
      }
    }
    else {
      piVar1 = FUN_00459854((int *)PTR_PTR_0045cd70,'\x01',
                            *(int *)(*(int *)(param_1 + 0x350) + 0x28));
      FUN_00459d60((int)piVar1,200,0x32);
      iVar2 = FUN_00458998(*(int *)(*(int *)(param_1 + 0x340) + 0x28),&DAT_00462460);
      piVar1[0xe] = iVar2;
      piVar1[9] = 0;
      piVar1[10] = 0x40240000;
      FUN_0045982c((int)piVar1,-1);
      if (DAT_004704ed == '\0') {
        piVar1[0x14] = 0;
        piVar1[0x15] = -0x3fdc0000;
      }
      else {
        piVar1[0x14] = 0;
        piVar1[0x15] = 0x40240000;
      }
      *(undefined1 *)(piVar1 + 0x13) = 1;
      local_14 = piVar1[0x12];
      if (-1 < local_14 + -1) {
        iVar2 = 0;
        do {
          iVar6 = piVar1[0x11];
          if (-1 < iVar6 + -1) {
            iVar5 = 0;
            do {
              iVar3 = FUN_004580e4(piVar1[0xe]);
              iVar4 = FUN_004580e4(piVar1[0xe]);
              if (iVar4 < 0) {
                iVar4 = iVar4 + 7;
              }
              iVar4 = FUN_00402ad0(iVar4 >> 3);
              FUN_00459d34((int)piVar1,iVar5,iVar2,iVar3 - iVar4);
              iVar3 = FUN_00402ad0(100);
              if (iVar3 < 0x5f) {
                FUN_00459d34((int)piVar1,iVar5,iVar2,0xffffffff);
              }
              iVar5 = iVar5 + 1;
              iVar6 = iVar6 + -1;
            } while (iVar6 != 0);
          }
          iVar2 = iVar2 + 1;
          local_14 = local_14 + -1;
        } while (local_14 != 0);
      }
    }
  }
  else {
    piVar1 = FUN_00459854((int *)PTR_PTR_0045ce38,'\x01',*(int *)(*(int *)(param_1 + 0x350) + 0x28))
    ;
    FUN_00459d60((int)piVar1,200,0x32);
    iVar2 = FUN_00458998(*(int *)(*(int *)(param_1 + 0x340) + 0x28),&DAT_00462460);
    piVar1[0xe] = iVar2;
    FUN_0045982c((int)piVar1,-1);
    if (DAT_004704ed == '\0') {
      piVar1[0x14] = 0;
      piVar1[0x15] = -0x3fdc0000;
    }
    else {
      piVar1[0x14] = 0;
      piVar1[0x15] = 0x40240000;
    }
    *(undefined1 *)(piVar1 + 0x13) = 1;
    local_14 = piVar1[0x12];
    if (-1 < local_14 + -1) {
      iVar2 = 0;
      do {
        iVar6 = piVar1[0x11];
        if (-1 < iVar6 + -1) {
          iVar5 = 0;
          do {
            iVar3 = FUN_004580e4(piVar1[0xe]);
            iVar4 = FUN_004580e4(piVar1[0xe]);
            if (iVar4 < 0) {
              iVar4 = iVar4 + 7;
            }
            iVar4 = FUN_00402ad0(iVar4 >> 3);
            FUN_00459d34((int)piVar1,iVar5,iVar2,iVar3 - iVar4);
            iVar3 = FUN_00402ad0(100);
            if (iVar3 < 0x5f) {
              FUN_00459d34((int)piVar1,iVar5,iVar2,0xffffffff);
            }
            iVar5 = iVar5 + 1;
            iVar6 = iVar6 + -1;
          } while (iVar6 != 0);
        }
        iVar2 = iVar2 + 1;
        local_14 = local_14 + -1;
      } while (local_14 != 0);
    }
  }
  DAT_0046cc44 = 0;
  return;
}



================================================================================
Stage6Tick @ 00466848
================================================================================

void Stage6Tick(int param_1)

{
  int *piVar1;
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
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_24;
  undefined1 *puStack_20;
  undefined1 *puStack_1c;
  undefined *local_c;
  undefined4 local_8;
  
  puStack_1c = (undefined1 *)((int)register0x00000010 + -4);
  local_c = (undefined *)0x0;
  puStack_20 = &LAB_00467450;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  local_8 = param_1;
  piVar1 = (int *)FUN_00453000(*(int *)(*(int *)(param_1 + 0x2f4) + 0x268));
  if (DAT_0046cc3c == '\0') {
    if (DAT_004704d1 == '\0') {
      if (DAT_004704dd != '\0') {
        DAT_004704ac = (undefined4 *)FUN_0040d0c8(DAT_004704b0,0x1b);
        FUN_00415200((int *)piVar1[3],DAT_004704ac[4]);
        FUN_0041522c((int *)piVar1[3],DAT_00467460);
        FUN_00414f6c((int *)piVar1[3],DAT_004704ac[3],extraout_ECX_04);
        FUN_0041584c((int *)piVar1[5],'\x01');
        FUN_00415730((int *)piVar1[5],0xff920d);
        FUN_00415c1c(piVar1,DAT_004704ac[1] + -0x32,DAT_004704ac[2] + 0x23,DAT_004704ac[2] + 0x235,
                     DAT_004704ac[1] + 0x28a);
        (**(code **)(*(int *)*DAT_004704ac + 0xc))((int *)*DAT_004704ac,0,&local_c);
        FUN_00415d1c(piVar1,DAT_004704ac[1],DAT_004704ac[2] + 0x28,local_c);
        (**(code **)(*(int *)*DAT_004704ac + 0xc))((int *)*DAT_004704ac,1,&local_c);
        FUN_00415d1c(piVar1,DAT_004704ac[1],DAT_004704ac[2] + 0x3c,local_c);
        (**(code **)(*(int *)*DAT_004704ac + 0xc))((int *)*DAT_004704ac,2,&local_c);
        FUN_00415d1c(piVar1,DAT_004704ac[1],DAT_004704ac[2] + 0x50,local_c);
        FUN_00414f6c((int *)piVar1[3],0x77bbff,extraout_ECX_05);
        (**(code **)(*(int *)*DAT_004704ac + 0xc))((int *)*DAT_004704ac,3,&local_c);
        FUN_00415d1c(piVar1,DAT_004704ac[1],DAT_004704ac[2] + 100,local_c);
        FUN_00414f6c((int *)piVar1[3],DAT_004704ac[3],extraout_ECX_06);
        (**(code **)(*(int *)*DAT_004704ac + 0xc))((int *)*DAT_004704ac,4,&local_c);
        FUN_00415d1c(piVar1,DAT_004704ac[1],DAT_004704ac[2] + 0x8c,local_c);
        (**(code **)(*(int *)*DAT_004704ac + 0xc))((int *)*DAT_004704ac,5,&local_c);
        FUN_00415d1c(piVar1,DAT_004704ac[1],DAT_004704ac[2] + 0xa0,local_c);
        (**(code **)(*(int *)*DAT_004704ac + 0xc))((int *)*DAT_004704ac,6,&local_c);
        FUN_00415d1c(piVar1,DAT_004704ac[1],DAT_004704ac[2] + 0xb4,local_c);
        (**(code **)(*(int *)*DAT_004704ac + 0xc))((int *)*DAT_004704ac,7,&local_c);
        FUN_00415d1c(piVar1,DAT_004704ac[1],DAT_004704ac[2] + 200,local_c);
        (**(code **)(*(int *)*DAT_004704ac + 0xc))((int *)*DAT_004704ac,8,&local_c);
        FUN_00415d1c(piVar1,DAT_004704ac[1],DAT_004704ac[2] + 0xdc,local_c);
        (**(code **)(*(int *)*DAT_004704ac + 0xc))((int *)*DAT_004704ac,9,&local_c);
        FUN_00415d1c(piVar1,DAT_004704ac[1],DAT_004704ac[2] + 0xf0,local_c);
        (**(code **)(*(int *)*DAT_004704ac + 0xc))((int *)*DAT_004704ac,10,&local_c);
        FUN_00415d1c(piVar1,DAT_004704ac[1],DAT_004704ac[2] + 0x104,local_c);
        FUN_00414f6c((int *)piVar1[3],0x77bbff,extraout_ECX_07);
        (**(code **)(*(int *)*DAT_004704ac + 0xc))((int *)*DAT_004704ac,0xb,&local_c);
        FUN_00415d1c(piVar1,DAT_004704ac[1],DAT_004704ac[2] + 0x118,local_c);
        (**(code **)(*(int *)*DAT_004704ac + 0xc))((int *)*DAT_004704ac,0xc,&local_c);
        FUN_00415d1c(piVar1,DAT_004704ac[1],DAT_004704ac[2] + 300,local_c);
        (**(code **)(*(int *)*DAT_004704ac + 0xc))((int *)*DAT_004704ac,0xd,&local_c);
        FUN_00415d1c(piVar1,DAT_004704ac[1],DAT_004704ac[2] + 0x140,local_c);
        (**(code **)(*(int *)*DAT_004704ac + 0xc))((int *)*DAT_004704ac,0xe,&local_c);
        FUN_00415d1c(piVar1,DAT_004704ac[1],DAT_004704ac[2] + 0x154,local_c);
        (**(code **)(*(int *)*DAT_004704ac + 0xc))((int *)*DAT_004704ac,0xf,&local_c);
        FUN_00415d1c(piVar1,DAT_004704ac[1],DAT_004704ac[2] + 0x168,local_c);
        (**(code **)(*(int *)*DAT_004704ac + 0xc))((int *)*DAT_004704ac,0x10,&local_c);
        FUN_00415d1c(piVar1,DAT_004704ac[1],DAT_004704ac[2] + 0x17c,local_c);
        (**(code **)(*(int *)*DAT_004704ac + 0xc))((int *)*DAT_004704ac,0x11,&local_c);
        FUN_00415d1c(piVar1,DAT_004704ac[1],DAT_004704ac[2] + 400,local_c);
        FUN_00414f6c((int *)piVar1[3],DAT_004704ac[3],extraout_ECX_08);
        (**(code **)(*(int *)*DAT_004704ac + 0xc))((int *)*DAT_004704ac,0x12,&local_c);
        FUN_00415d1c(piVar1,DAT_004704ac[1],DAT_004704ac[2] + 0x1a4,local_c);
        (**(code **)(*(int *)*DAT_004704ac + 0xc))((int *)*DAT_004704ac,0x13,&local_c);
        FUN_00415d1c(piVar1,DAT_004704ac[1],DAT_004704ac[2] + 0x1b8,local_c);
        (**(code **)(*(int *)*DAT_004704ac + 0xc))((int *)*DAT_004704ac,0x14,&local_c);
        FUN_00415d1c(piVar1,DAT_004704ac[1],DAT_004704ac[2] + 0x1cc,local_c);
        (**(code **)(*(int *)*DAT_004704ac + 0xc))((int *)*DAT_004704ac,0x15,&local_c);
        FUN_00415d1c(piVar1,DAT_004704ac[1],DAT_004704ac[2] + 0x1e0,local_c);
        (**(code **)(*(int *)*DAT_004704ac + 0xc))((int *)*DAT_004704ac,0x16,&local_c);
        FUN_00415d1c(piVar1,DAT_004704ac[1],DAT_004704ac[2] + 500,local_c);
        FUN_00414f6c((int *)piVar1[3],0x77bbff,extraout_ECX_09);
        (**(code **)(*(int *)*DAT_004704ac + 0xc))((int *)*DAT_004704ac,0x17,&local_c);
        FUN_00415d1c(piVar1,DAT_004704ac[1],DAT_004704ac[2] + 0x21c,local_c);
      }
    }
    else {
      DAT_004704ac = (undefined4 *)FUN_0040d0c8(DAT_004704b0,0x1a);
      FUN_00415200((int *)piVar1[3],DAT_004704ac[4]);
      FUN_0041522c((int *)piVar1[3],DAT_00467460);
      FUN_00414f6c((int *)piVar1[3],DAT_004704ac[3],extraout_ECX_00);
      FUN_0041584c((int *)piVar1[5],'\x01');
      FUN_00415730((int *)piVar1[5],0xff920d);
      FUN_00415c1c(piVar1,DAT_004704ac[1] + -0x32,DAT_004704ac[2] + 0x32,DAT_004704ac[2] + 0x226,
                   DAT_004704ac[1] + 0x28a);
      (**(code **)(*(int *)*DAT_004704ac + 0xc))((int *)*DAT_004704ac,0,&local_c);
      FUN_00415d1c(piVar1,DAT_004704ac[1],DAT_004704ac[2] + 100,local_c);
      FUN_00414f6c((int *)piVar1[3],0x77bbff,extraout_ECX_01);
      (**(code **)(*(int *)*DAT_004704ac + 0xc))((int *)*DAT_004704ac,1,&local_c);
      FUN_00415d1c(piVar1,DAT_004704ac[1],DAT_004704ac[2] + 0x96,local_c);
      FUN_00415200((int *)piVar1[3],DAT_004704ac[4]);
      FUN_00414f6c((int *)piVar1[3],DAT_004704ac[3],extraout_ECX_02);
      (**(code **)(*(int *)*DAT_004704ac + 0xc))((int *)*DAT_004704ac,2,&local_c);
      FUN_00415d1c(piVar1,DAT_004704ac[1],DAT_004704ac[2] + 200,local_c);
      (**(code **)(*(int *)*DAT_004704ac + 0xc))((int *)*DAT_004704ac,3,&local_c);
      FUN_00415d1c(piVar1,DAT_004704ac[1],DAT_004704ac[2] + 0xfa,local_c);
      (**(code **)(*(int *)*DAT_004704ac + 0xc))((int *)*DAT_004704ac,4,&local_c);
      FUN_00415d1c(piVar1,DAT_004704ac[1],DAT_004704ac[2] + 300,local_c);
      (**(code **)(*(int *)*DAT_004704ac + 0xc))((int *)*DAT_004704ac,5,&local_c);
      FUN_00415d1c(piVar1,DAT_004704ac[1],DAT_004704ac[2] + 0x15e,local_c);
      (**(code **)(*(int *)*DAT_004704ac + 0xc))((int *)*DAT_004704ac,6,&local_c);
      FUN_00415d1c(piVar1,DAT_004704ac[1],DAT_004704ac[2] + 400,local_c);
      FUN_00414f6c((int *)piVar1[3],0x77bbff,extraout_ECX_03);
      (**(code **)(*(int *)*DAT_004704ac + 0xc))((int *)*DAT_004704ac,7,&local_c);
      FUN_00415d1c(piVar1,DAT_004704ac[1],DAT_004704ac[2] + 0x1c2,local_c);
    }
  }
  else {
    if ((DAT_004704e3 != '\0') && (DAT_00470528 == 5000)) {
      if ((DAT_004704ac[1] == 500) && (DAT_004704ac[2] == 0x1e)) {
        DAT_00470528 = 0;
        DAT_004704e3 = '\0';
        DAT_004704f0 = 1;
        DAT_004704ed = 0;
        DAT_004704ef = 0;
      }
      else if ((DAT_004704ac[1] == 500) && (DAT_004704ac[2] == 0x1c7)) {
        DAT_00470528 = 0;
        DAT_004704e3 = '\0';
        DAT_004704ed = 1;
        DAT_004704f0 = 0;
        DAT_004704ef = 0;
      }
      else if ((DAT_004704ac[1] == 0x4b) && (DAT_004704ac[2] == 0x1c7)) {
        DAT_00470528 = 0;
        DAT_004704e3 = '\0';
        DAT_004704ef = 1;
        DAT_004704f0 = 0;
        DAT_004704ed = 0;
      }
    }
    if (((DAT_004704ef != 0) && (DAT_004704ac[1] == 500)) && (DAT_004704ac[2] == 0x1e)) {
      DAT_00470528 = 0;
      DAT_004704de = '\x01';
      DAT_004704df = '\0';
      DAT_004704e0 = '\0';
      DAT_004704e3 = '\x01';
      DAT_004704ef = DAT_004704ef ^ 1;
    }
    if (((DAT_004704f0 != 0) && (DAT_004704ac[1] == 500)) && (DAT_004704ac[2] == 0x1c7)) {
      DAT_00470528 = 0;
      DAT_004704df = '\x01';
      DAT_004704de = '\0';
      DAT_004704e0 = '\0';
      DAT_004704e3 = '\x01';
      DAT_004704f0 = DAT_004704f0 ^ 1;
    }
    if (((DAT_004704ed != 0) && (DAT_004704ac[1] == 0x4b)) && (DAT_004704ac[2] == 0x1c7)) {
      DAT_00470528 = 0;
      DAT_004704e0 = '\x01';
      DAT_004704de = '\0';
      DAT_004704df = '\0';
      DAT_004704e3 = '\x01';
      DAT_004704ed = DAT_004704ed ^ 1;
    }
    if (DAT_004704f0 != 0) {
      DAT_004704ac[2] = DAT_004704ac[2] + 1;
    }
    if (DAT_004704ed != 0) {
      DAT_004704ac[1] = DAT_004704ac[1] + -1;
    }
    if (DAT_004704ef != 0) {
      DAT_004704ac[2] = DAT_004704ac[2] + -1;
      DAT_004704ac[1] = DAT_004704ac[1] + 1;
    }
    DAT_004704ac = (undefined4 *)FUN_0040d0c8(DAT_004704b0,0x19);
    FUN_00415200((int *)piVar1[3],DAT_004704ac[4]);
    FUN_0041522c((int *)piVar1[3],DAT_00467460);
    FUN_00414f6c((int *)piVar1[3],DAT_004704ac[3],extraout_ECX);
    FUN_0041584c((int *)piVar1[5],'\x01');
    FUN_00415730((int *)piVar1[5],0xffffff);
    FUN_00415c1c(piVar1,DAT_004704ac[1] + -10,DAT_004704ac[2],DAT_004704ac[2] + 0x73,
                 DAT_004704ac[1] + 0xe6);
    if (DAT_004704e3 != '\0') {
      if (DAT_004704de == '\0') {
        if (DAT_004704df == '\0') {
          if (DAT_004704e0 != '\0') {
            (**(code **)(*(int *)*DAT_004704ac + 0xc))((int *)*DAT_004704ac,10,&local_c);
            FUN_00415d1c(piVar1,DAT_004704ac[1],DAT_004704ac[2] + 0x1e,local_c);
            (**(code **)(*(int *)*DAT_004704ac + 0xc))((int *)*DAT_004704ac,0xb,&local_c);
            FUN_00415d1c(piVar1,DAT_004704ac[1],DAT_004704ac[2] + 0x32,local_c);
          }
        }
        else {
          (**(code **)(*(int *)*DAT_004704ac + 0xc))((int *)*DAT_004704ac,5,&local_c);
          FUN_00415d1c(piVar1,DAT_004704ac[1],DAT_004704ac[2] + 10,local_c);
          (**(code **)(*(int *)*DAT_004704ac + 0xc))((int *)*DAT_004704ac,6,&local_c);
          FUN_00415d1c(piVar1,DAT_004704ac[1],DAT_004704ac[2] + 0x1e,local_c);
          (**(code **)(*(int *)*DAT_004704ac + 0xc))((int *)*DAT_004704ac,7,&local_c);
          FUN_00415d1c(piVar1,DAT_004704ac[1],DAT_004704ac[2] + 0x32,local_c);
          (**(code **)(*(int *)*DAT_004704ac + 0xc))((int *)*DAT_004704ac,8,&local_c);
          FUN_00415d1c(piVar1,DAT_004704ac[1],DAT_004704ac[2] + 0x46,local_c);
          (**(code **)(*(int *)*DAT_004704ac + 0xc))((int *)*DAT_004704ac,9,&local_c);
          FUN_00415d1c(piVar1,DAT_004704ac[1],DAT_004704ac[2] + 0x5a,local_c);
        }
      }
      else {
        (**(code **)(*(int *)*DAT_004704ac + 0xc))((int *)*DAT_004704ac,0,&local_c);
        FUN_00415d1c(piVar1,DAT_004704ac[1],DAT_004704ac[2] + 10,local_c);
        (**(code **)(*(int *)*DAT_004704ac + 0xc))((int *)*DAT_004704ac,1,&local_c);
        FUN_00415d1c(piVar1,DAT_004704ac[1],DAT_004704ac[2] + 0x1e,local_c);
        (**(code **)(*(int *)*DAT_004704ac + 0xc))((int *)*DAT_004704ac,2,&local_c);
        FUN_00415d1c(piVar1,DAT_004704ac[1],DAT_004704ac[2] + 0x32,local_c);
        (**(code **)(*(int *)*DAT_004704ac + 0xc))((int *)*DAT_004704ac,3,&local_c);
        FUN_00415d1c(piVar1,DAT_004704ac[1],DAT_004704ac[2] + 0x46,local_c);
        (**(code **)(*(int *)*DAT_004704ac + 0xc))((int *)*DAT_004704ac,4,&local_c);
        FUN_00415d1c(piVar1,DAT_004704ac[1],DAT_004704ac[2] + 0x5a,local_c);
      }
    }
  }
  FUN_00451b34(piVar1);
  *in_FS_OFFSET = uStack_24;
  puStack_1c = &LAB_00467457;
  puStack_20 = (undefined1 *)0x46744f;
  FUN_0040395c((int *)&local_c);
  return;
}



================================================================================
Stage5Tick @ 00467464
================================================================================

void Stage5Tick(int param_1)

{
  int *piVar1;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_EDX;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_24;
  undefined1 *puStack_20;
  undefined1 *puStack_1c;
  undefined *local_c;
  undefined4 local_8;
  
  puStack_1c = (undefined1 *)((int)register0x00000010 + -4);
  local_c = (undefined *)0x0;
  puStack_20 = &LAB_00467823;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  local_8 = param_1;
  piVar1 = (int *)FUN_00453000(*(int *)(*(int *)(param_1 + 0x2f4) + 0x268));
  if (DAT_0046cc3c == '\0') {
    if (DAT_004704dd != '\0') {
      DAT_004704ac = (undefined4 *)FUN_0040d0c8(DAT_004704b0,0x18);
      FUN_00415200((int *)piVar1[3],DAT_004704ac[4]);
      FUN_0041522c((int *)piVar1[3],DAT_00467834);
      FUN_00414f6c((int *)piVar1[3],0xff0000,extraout_ECX_00);
      FUN_0041584c((int *)piVar1[5],'\x01');
      FUN_00415730((int *)piVar1[5],0x77bbff);
      FUN_00415c1c(piVar1,DAT_004704ac[1] + -0x32,DAT_004704ac[2],DAT_004704ac[2] + 200,
                   DAT_004704ac[1] + 0x226);
      (**(code **)(*(int *)*DAT_004704ac + 0xc))((int *)*DAT_004704ac,0,&local_c);
      FUN_00415d1c(piVar1,DAT_004704ac[1],DAT_004704ac[2] + 0x14,local_c);
      (**(code **)(*(int *)*DAT_004704ac + 0xc))((int *)*DAT_004704ac,1,&local_c);
      FUN_00415d1c(piVar1,DAT_004704ac[1],DAT_004704ac[2] + 0x32,local_c);
      (**(code **)(*(int *)*DAT_004704ac + 0xc))((int *)*DAT_004704ac,2,&local_c);
      FUN_00415d1c(piVar1,DAT_004704ac[1],DAT_004704ac[2] + 100,local_c);
      (**(code **)(*(int *)*DAT_004704ac + 0xc))((int *)*DAT_004704ac,3,&local_c);
      FUN_00415d1c(piVar1,DAT_004704ac[1],DAT_004704ac[2] + 0x82,local_c);
      (**(code **)(*(int *)*DAT_004704ac + 0xc))((int *)*DAT_004704ac,4,&local_c);
      FUN_00415d1c(piVar1,DAT_004704ac[1],DAT_004704ac[2] + 0xa0,local_c);
      if (0x28 < (int)DAT_004704ac[2]) {
        DAT_004704ac[2] = DAT_004704ac[2] + -1;
      }
      if (DAT_004704ac[2] == 0x32) {
        FUN_00423218(*(int **)(local_8 + 0x36c),CONCAT31((int3)((uint)extraout_EDX >> 8),1),
                     extraout_ECX_01);
      }
    }
  }
  else {
    DAT_004704ac = (undefined4 *)FUN_0040d0c8(DAT_004704b0,0x17);
    FUN_00415200((int *)piVar1[3],DAT_004704ac[4]);
    FUN_0041522c((int *)piVar1[3],DAT_00467834);
    FUN_00414f6c((int *)piVar1[3],0xff0000,extraout_ECX);
    FUN_0041584c((int *)piVar1[5],'\x01');
    FUN_00415730((int *)piVar1[5],0x77bbff);
    FUN_00415c1c(piVar1,DAT_004704ac[1] + -0x96,DAT_004704ac[2],DAT_004704ac[2] + 0x3c,
                 DAT_004704ac[1] + 0x1c2);
    (**(code **)(*(int *)*DAT_004704ac + 0xc))((int *)*DAT_004704ac,0,&local_c);
    FUN_00415d1c(piVar1,DAT_004704ac[1] + -10,DAT_004704ac[2] + 0x14,local_c);
    FUN_00415c1c(piVar1,DAT_004704ac[1] + -0x96,DAT_004704ac[2] + 0x8c,DAT_004704ac[2] + 200,
                 DAT_004704ac[1] + 0x1c2);
    (**(code **)(*(int *)*DAT_004704ac + 0xc))((int *)*DAT_004704ac,1,&local_c);
    FUN_00415d1c(piVar1,DAT_004704ac[1] + -10,DAT_004704ac[2] + 0xa0,local_c);
    FUN_00415c1c(piVar1,DAT_004704ac[1] + -0x96,DAT_004704ac[2] + 300,DAT_004704ac[2] + 0x168,
                 DAT_004704ac[1] + 0x1c2);
    (**(code **)(*(int *)*DAT_004704ac + 0xc))((int *)*DAT_004704ac,2,&local_c);
    FUN_00415d1c(piVar1,DAT_004704ac[1] + -10,DAT_004704ac[2] + 0x140,local_c);
    FUN_00415c1c(piVar1,DAT_004704ac[1] + -0x96,DAT_004704ac[2] + 0x1cc,DAT_004704ac[2] + 0x208,
                 DAT_004704ac[1] + 0x1c2);
    (**(code **)(*(int *)*DAT_004704ac + 0xc))((int *)*DAT_004704ac,3,&local_c);
    FUN_00415d1c(piVar1,DAT_004704ac[1] + -10,DAT_004704ac[2] + 0x1e0,local_c);
    if (0x28 < (int)DAT_004704ac[2]) {
      DAT_004704ac[2] = DAT_004704ac[2] + -1;
    }
  }
  FUN_00451b34(piVar1);
  *in_FS_OFFSET = uStack_24;
  puStack_1c = &LAB_0046782a;
  puStack_20 = (undefined1 *)0x467822;
  FUN_0040395c((int *)&local_c);
  return;
}



================================================================================
Stage4Tick @ 00467838
================================================================================

void Stage4Tick(int param_1)

{
  int *piVar1;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_24;
  undefined1 *puStack_20;
  undefined1 *puStack_1c;
  undefined *local_c;
  undefined4 local_8;
  
  puStack_1c = (undefined1 *)((int)register0x00000010 + -4);
  local_c = (undefined *)0x0;
  puStack_20 = &LAB_00467bcc;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  local_8 = param_1;
  piVar1 = (int *)FUN_00453000(*(int *)(*(int *)(param_1 + 0x2f4) + 0x268));
  if (DAT_0046cc3c == '\0') {
    if (DAT_004704dd != '\0') {
      DAT_004704ac = (undefined4 *)FUN_0040d0c8(DAT_004704b0,0x16);
      FUN_00415200((int *)piVar1[3],DAT_004704ac[4]);
      FUN_0041522c((int *)piVar1[3],DAT_00467bdc);
      FUN_00414f6c((int *)piVar1[3],DAT_004704ac[3],extraout_ECX_00);
      FUN_0041584c((int *)piVar1[5],'\x01');
      FUN_00415730((int *)piVar1[5],0xff920d);
      FUN_00415c1c(piVar1,DAT_004704ac[1] + -0x32,DAT_004704ac[2] + -10,DAT_004704ac[2] + 0x1e,
                   DAT_004704ac[1] + 0x226);
      (**(code **)(*(int *)*DAT_004704ac + 0xc))((int *)*DAT_004704ac,0,&local_c);
      FUN_00415d1c(piVar1,DAT_004704ac[1] + -0x14,DAT_004704ac[2],local_c);
      FUN_00415c1c(piVar1,DAT_004704ac[1] + -0x32,DAT_004704ac[2] + 0x32,DAT_004704ac[2] + 0x5a,
                   DAT_004704ac[1] + 0x226);
      (**(code **)(*(int *)*DAT_004704ac + 0xc))((int *)*DAT_004704ac,1,&local_c);
      FUN_00415d1c(piVar1,DAT_004704ac[1],DAT_004704ac[2] + 0x3c,local_c);
      FUN_00415c1c(piVar1,DAT_004704ac[1] + -0x32,DAT_004704ac[2] + 0x6e,DAT_004704ac[2] + 0x96,
                   DAT_004704ac[1] + 0x226);
      (**(code **)(*(int *)*DAT_004704ac + 0xc))((int *)*DAT_004704ac,2,&local_c);
      FUN_00415d1c(piVar1,DAT_004704ac[1],DAT_004704ac[2] + 0x78,local_c);
      FUN_00415c1c(piVar1,DAT_004704ac[1] + -0x32,DAT_004704ac[2] + 0xaa,DAT_004704ac[2] + 0xd2,
                   DAT_004704ac[1] + 0x226);
      (**(code **)(*(int *)*DAT_004704ac + 0xc))((int *)*DAT_004704ac,3,&local_c);
      FUN_00415d1c(piVar1,DAT_004704ac[1],DAT_004704ac[2] + 0xb4,local_c);
      FUN_00415c1c(piVar1,DAT_004704ac[1] + -0x32,DAT_004704ac[2] + 0xe6,DAT_004704ac[2] + 0x10e,
                   DAT_004704ac[1] + 0x226);
      (**(code **)(*(int *)*DAT_004704ac + 0xc))((int *)*DAT_004704ac,4,&local_c);
      FUN_00415d1c(piVar1,DAT_004704ac[1],DAT_004704ac[2] + 0xf0,local_c);
      FUN_00415c1c(piVar1,DAT_004704ac[1] + -0x32,DAT_004704ac[2] + 0x136,DAT_004704ac[2] + 0x208,
                   DAT_004704ac[1] + 0x226);
      (**(code **)(*(int *)*DAT_004704ac + 0xc))((int *)*DAT_004704ac,5,&local_c);
      FUN_00415d1c(piVar1,DAT_004704ac[1],DAT_004704ac[2] + 400,local_c);
      if (0x28 < (int)DAT_004704ac[2]) {
        DAT_004704ac[2] = DAT_004704ac[2] + -1;
      }
    }
  }
  else {
    DAT_004704ac = (undefined4 *)FUN_0040d0c8(DAT_004704b0,0x15);
    FUN_00415200((int *)piVar1[3],DAT_004704ac[4]);
    FUN_0041522c((int *)piVar1[3],DAT_00467bdc);
    FUN_00414f6c((int *)piVar1[3],DAT_004704ac[3],extraout_ECX);
    FUN_0041584c((int *)piVar1[5],'\x01');
    FUN_00415730((int *)piVar1[5],0xff920d);
    FUN_00415c1c(piVar1,100,0x78,0x172,700);
    (**(code **)(*(int *)*DAT_004704ac + 0xc))((int *)*DAT_004704ac,0,&local_c);
    FUN_00415d1c(piVar1,0xd2,0xbe,local_c);
    (**(code **)(*(int *)*DAT_004704ac + 0xc))((int *)*DAT_004704ac,1,&local_c);
    FUN_00415d1c(piVar1,0xd2,0xf0,local_c);
  }
  FUN_00451b34(piVar1);
  *in_FS_OFFSET = uStack_24;
  puStack_1c = &LAB_00467bd3;
  puStack_20 = (undefined1 *)0x467bcb;
  FUN_0040395c((int *)&local_c);
  return;
}



================================================================================
Stage3Tick @ 00467be0
================================================================================

void Stage3Tick(int param_1)

{
  int *piVar1;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_24;
  undefined1 *puStack_20;
  undefined1 *puStack_1c;
  undefined *local_c;
  undefined4 local_8;
  
  puStack_1c = (undefined1 *)((int)register0x00000010 + -4);
  local_c = (undefined *)0x0;
  puStack_20 = &LAB_0046821b;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  local_8 = param_1;
  piVar1 = (int *)FUN_00453000(*(int *)(*(int *)(param_1 + 0x2f4) + 0x268));
  if (DAT_0046cc3c == '\0') {
    if (DAT_004704d1 == '\0') {
      if (DAT_004704d2 == '\0') {
        if (DAT_004704dd != '\0') {
          DAT_004704ac = (undefined4 *)FUN_0040d0c8(DAT_004704b0,0x14);
          FUN_00415200((int *)piVar1[3],DAT_004704ac[4]);
          FUN_0041522c((int *)piVar1[3],DAT_0046822c);
          FUN_00414f6c((int *)piVar1[3],DAT_004704ac[3],extraout_ECX_02);
          FUN_0041584c((int *)piVar1[5],'\x01');
          FUN_00415730((int *)piVar1[5],0xff920d);
          FUN_00415c1c(piVar1,100,5,0x5f,700);
          (**(code **)(*(int *)*DAT_004704ac + 0xc))((int *)*DAT_004704ac,0,&local_c);
          FUN_00415d1c(piVar1,200,0x1e,local_c);
          (**(code **)(*(int *)*DAT_004704ac + 0xc))((int *)*DAT_004704ac,1,&local_c);
          FUN_00415d1c(piVar1,200,0x32,local_c);
        }
      }
      else {
        DAT_004704ac = (undefined4 *)FUN_0040d0c8(DAT_004704b0,0x13);
        FUN_00415200((int *)piVar1[3],DAT_004704ac[4]);
        FUN_0041522c((int *)piVar1[3],DAT_0046822c);
        FUN_00414f6c((int *)piVar1[3],DAT_004704ac[3],extraout_ECX_01);
        FUN_0041584c((int *)piVar1[5],'\x01');
        FUN_00415730((int *)piVar1[5],0xff920d);
        FUN_00415c1c(piVar1,DAT_004704ac[1] + -0x32,DAT_004704ac[2] + -10,DAT_004704ac[2] + 0x1e,
                     DAT_004704ac[1] + 0x226);
        (**(code **)(*(int *)*DAT_004704ac + 0xc))((int *)*DAT_004704ac,0,&local_c);
        FUN_00415d1c(piVar1,DAT_004704ac[1] + 0xf,DAT_004704ac[2],local_c);
        FUN_00415c1c(piVar1,DAT_004704ac[1] + -0x32,DAT_004704ac[2] + 0x32,DAT_004704ac[2] + 0x5a,
                     DAT_004704ac[1] + 0x226);
        (**(code **)(*(int *)*DAT_004704ac + 0xc))((int *)*DAT_004704ac,1,&local_c);
        FUN_00415d1c(piVar1,DAT_004704ac[1] + 0xf,DAT_004704ac[2] + 0x3c,local_c);
        FUN_00415c1c(piVar1,DAT_004704ac[1] + -0x32,DAT_004704ac[2] + 0x6e,DAT_004704ac[2] + 0x96,
                     DAT_004704ac[1] + 0x226);
        (**(code **)(*(int *)*DAT_004704ac + 0xc))((int *)*DAT_004704ac,2,&local_c);
        FUN_00415d1c(piVar1,DAT_004704ac[1] + 0xf,DAT_004704ac[2] + 0x78,local_c);
        FUN_00415c1c(piVar1,DAT_004704ac[1] + -0x32,DAT_004704ac[2] + 0xaa,DAT_004704ac[2] + 0xd2,
                     DAT_004704ac[1] + 0x226);
        (**(code **)(*(int *)*DAT_004704ac + 0xc))((int *)*DAT_004704ac,3,&local_c);
        FUN_00415d1c(piVar1,DAT_004704ac[1] + 0xf,DAT_004704ac[2] + 0xb4,local_c);
        FUN_00415c1c(piVar1,DAT_004704ac[1] + -0x32,DAT_004704ac[2] + 0xe6,DAT_004704ac[2] + 0x10e,
                     DAT_004704ac[1] + 0x226);
        (**(code **)(*(int *)*DAT_004704ac + 0xc))((int *)*DAT_004704ac,4,&local_c);
        FUN_00415d1c(piVar1,DAT_004704ac[1] + 0xf,DAT_004704ac[2] + 0xf0,local_c);
        FUN_00415c1c(piVar1,DAT_004704ac[1] + -0x32,DAT_004704ac[2] + 0x136,DAT_004704ac[2] + 0x208,
                     DAT_004704ac[1] + 0x226);
        (**(code **)(*(int *)*DAT_004704ac + 0xc))((int *)*DAT_004704ac,5,&local_c);
        FUN_00415d1c(piVar1,DAT_004704ac[1] + 0xf,DAT_004704ac[2] + 0x140,local_c);
        (**(code **)(*(int *)*DAT_004704ac + 0xc))((int *)*DAT_004704ac,6,&local_c);
        FUN_00415d1c(piVar1,DAT_004704ac[1] + 0xf,DAT_004704ac[2] + 0x168,local_c);
        (**(code **)(*(int *)*DAT_004704ac + 0xc))((int *)*DAT_004704ac,7,&local_c);
        FUN_00415d1c(piVar1,DAT_004704ac[1] + 0xf,DAT_004704ac[2] + 400,local_c);
        (**(code **)(*(int *)*DAT_004704ac + 0xc))((int *)*DAT_004704ac,8,&local_c);
        FUN_00415d1c(piVar1,DAT_004704ac[1] + 0xf,DAT_004704ac[2] + 0x1b8,local_c);
        (**(code **)(*(int *)*DAT_004704ac + 0xc))((int *)*DAT_004704ac,9,&local_c);
        FUN_00415d1c(piVar1,DAT_004704ac[1] + 0xf,DAT_004704ac[2] + 0x1e0,local_c);
        if (0x28 < (int)DAT_004704ac[2]) {
          DAT_004704ac[2] = DAT_004704ac[2] + -1;
        }
      }
    }
    else {
      DAT_004704ac = (undefined4 *)FUN_0040d0c8(DAT_004704b0,0x12);
      FUN_00415200((int *)piVar1[3],DAT_004704ac[4]);
      FUN_0041522c((int *)piVar1[3],DAT_0046822c);
      FUN_00414f6c((int *)piVar1[3],DAT_004704ac[3],extraout_ECX_00);
      FUN_0041584c((int *)piVar1[5],'\x01');
      FUN_00415730((int *)piVar1[5],0xff920d);
      FUN_00415c1c(piVar1,100,0x78,0x172,700);
      (**(code **)(*(int *)*DAT_004704ac + 0xc))((int *)*DAT_004704ac,3,&local_c);
      FUN_00415d1c(piVar1,0xdc,0xb4,local_c);
      (**(code **)(*(int *)*DAT_004704ac + 0xc))((int *)*DAT_004704ac,4,&local_c);
      FUN_00415d1c(piVar1,0xdc,0xe6,local_c);
      (**(code **)(*(int *)*DAT_004704ac + 0xc))((int *)*DAT_004704ac,5,&local_c);
      FUN_00415d1c(piVar1,0xdc,0x118,local_c);
    }
  }
  else {
    DAT_004704ac = (undefined4 *)FUN_0040d0c8(DAT_004704b0,0x12);
    FUN_00415200((int *)piVar1[3],DAT_004704ac[4]);
    FUN_0041522c((int *)piVar1[3],DAT_0046822c);
    FUN_00414f6c((int *)piVar1[3],DAT_004704ac[3],extraout_ECX);
    FUN_0041584c((int *)piVar1[5],'\x01');
    FUN_00415730((int *)piVar1[5],0xff920d);
    FUN_00415c1c(piVar1,100,0x78,0x172,700);
    (**(code **)(*(int *)*DAT_004704ac + 0xc))((int *)*DAT_004704ac,0,&local_c);
    FUN_00415d1c(piVar1,0x104,0xb4,local_c);
    (**(code **)(*(int *)*DAT_004704ac + 0xc))((int *)*DAT_004704ac,1,&local_c);
    FUN_00415d1c(piVar1,0x104,0xe6,local_c);
    (**(code **)(*(int *)*DAT_004704ac + 0xc))((int *)*DAT_004704ac,2,&local_c);
    FUN_00415d1c(piVar1,0x104,0x118,local_c);
  }
  FUN_00451b34(piVar1);
  *in_FS_OFFSET = uStack_24;
  puStack_1c = &LAB_00468222;
  puStack_20 = (undefined1 *)0x46821a;
  FUN_0040395c((int *)&local_c);
  return;
}



================================================================================
Stage2Tick @ 00468230
================================================================================

void Stage2Tick(int param_1)

{
  int *piVar1;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  undefined1 *puStack_18;
  undefined1 *puStack_14;
  undefined4 local_8;
  
  puStack_14 = (undefined1 *)((int)register0x00000010 + -4);
  local_8 = (undefined *)0x0;
  puStack_18 = &LAB_00468668;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  piVar1 = (int *)FUN_00453000(*(int *)(*(int *)(param_1 + 0x2f4) + 0x268));
  if (DAT_0046cc3c == '\0') {
    if (DAT_004704d1 == '\0') {
      if (DAT_004704d2 == '\0') {
        if (DAT_004704dd != '\0') {
          DAT_004704ac = (undefined4 *)FUN_0040d0c8(DAT_004704b0,0x11);
          FUN_00415200((int *)piVar1[3],DAT_004704ac[4]);
          FUN_0041522c((int *)piVar1[3],DAT_00468674);
          FUN_00414f6c((int *)piVar1[3],DAT_004704ac[3],extraout_ECX_02);
          FUN_0041584c((int *)piVar1[5],'\x01');
          FUN_00415730((int *)piVar1[5],0xff920d);
          FUN_00415c1c(piVar1,100,5,0x5f,700);
          (**(code **)(*(int *)*DAT_004704ac + 0xc))((int *)*DAT_004704ac,5,&local_8);
          FUN_00415d1c(piVar1,0xdc,0x1e,local_8);
          (**(code **)(*(int *)*DAT_004704ac + 0xc))((int *)*DAT_004704ac,6,&local_8);
          FUN_00415d1c(piVar1,0xdc,0x3c,local_8);
        }
      }
      else {
        DAT_004704ac = (undefined4 *)FUN_0040d0c8(DAT_004704b0,0x11);
        FUN_00415200((int *)piVar1[3],DAT_004704ac[4]);
        FUN_0041522c((int *)piVar1[3],DAT_00468674);
        FUN_00414f6c((int *)piVar1[3],DAT_004704ac[3],extraout_ECX_01);
        FUN_0041584c((int *)piVar1[5],'\x01');
        FUN_00415730((int *)piVar1[5],0xff920d);
        FUN_00415c1c(piVar1,100,0x78,0x172,700);
        (**(code **)(*(int *)*DAT_004704ac + 0xc))((int *)*DAT_004704ac,0,&local_8);
        FUN_00415d1c(piVar1,0x8c,0xaa,local_8);
        (**(code **)(*(int *)*DAT_004704ac + 0xc))((int *)*DAT_004704ac,1,&local_8);
        FUN_00415d1c(piVar1,0x8c,200,local_8);
        (**(code **)(*(int *)*DAT_004704ac + 0xc))((int *)*DAT_004704ac,2,&local_8);
        FUN_00415d1c(piVar1,0x8c,0xe6,local_8);
        (**(code **)(*(int *)*DAT_004704ac + 0xc))((int *)*DAT_004704ac,3,&local_8);
        FUN_00415d1c(piVar1,0x8c,0x104,local_8);
        (**(code **)(*(int *)*DAT_004704ac + 0xc))((int *)*DAT_004704ac,4,&local_8);
        FUN_00415d1c(piVar1,0x8c,0x122,local_8);
      }
    }
    else {
      DAT_004704ac = (undefined4 *)FUN_0040d0c8(DAT_004704b0,0x10);
      FUN_00415200((int *)piVar1[3],DAT_004704ac[4]);
      FUN_0041522c((int *)piVar1[3],DAT_00468674);
      FUN_00414f6c((int *)piVar1[3],DAT_004704ac[3],extraout_ECX_00);
      FUN_0041584c((int *)piVar1[5],'\x01');
      FUN_00415730((int *)piVar1[5],0xff920d);
      FUN_00415c1c(piVar1,100,0x78,0x172,700);
      (**(code **)(*(int *)*DAT_004704ac + 0xc))((int *)*DAT_004704ac,0,&local_8);
      FUN_00415d1c(piVar1,0x6e,0xb4,local_8);
      (**(code **)(*(int *)*DAT_004704ac + 0xc))((int *)*DAT_004704ac,1,&local_8);
      FUN_00415d1c(piVar1,0x6e,0xd2,local_8);
      (**(code **)(*(int *)*DAT_004704ac + 0xc))((int *)*DAT_004704ac,2,&local_8);
      FUN_00415d1c(piVar1,0x6e,0xf0,local_8);
      (**(code **)(*(int *)*DAT_004704ac + 0xc))((int *)*DAT_004704ac,3,&local_8);
      FUN_00415d1c(piVar1,0x6e,0x10e,local_8);
    }
  }
  else {
    DAT_004704ac = (undefined4 *)FUN_0040d0c8(DAT_004704b0,0xd);
    FUN_00415200((int *)piVar1[3],DAT_004704ac[4]);
    FUN_0041522c((int *)piVar1[3],DAT_00468674);
    FUN_00414f6c((int *)piVar1[3],DAT_004704ac[3],extraout_ECX);
    FUN_0041584c((int *)piVar1[5],'\x01');
    FUN_00415730((int *)piVar1[5],0xff920d);
    FUN_00415c1c(piVar1,0xe6,200,0x140,0x23a);
    (**(code **)(*(int *)*DAT_004704ac + 0xc))((int *)*DAT_004704ac,0,&local_8);
    FUN_00415d1c(piVar1,0x118,0xfa,local_8);
  }
  FUN_00451b34(piVar1);
  *in_FS_OFFSET = uStack_1c;
  puStack_14 = &LAB_0046866f;
  puStack_18 = (undefined1 *)0x468667;
  FUN_0040395c(&local_8);
  return;
}



================================================================================
Stage1Tick @ 00468678
================================================================================

void Stage1Tick(int param_1)

{
  int *piVar1;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  undefined1 *puStack_18;
  undefined1 *puStack_14;
  undefined4 local_8;
  
  puStack_14 = (undefined1 *)((int)register0x00000010 + -4);
  local_8 = (undefined *)0x0;
  puStack_18 = &LAB_00468aad;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  piVar1 = (int *)FUN_00453000(*(int *)(*(int *)(param_1 + 0x2f4) + 0x268));
  if (DAT_0046cc3c == '\0') {
    if (DAT_004704d1 == '\0') {
      if (DAT_004704d2 == '\0') {
        if (DAT_004704dd != '\0') {
          DAT_004704ac = (undefined4 *)FUN_0040d0c8(DAT_004704b0,0xf);
          FUN_00415200((int *)piVar1[3],DAT_004704ac[4]);
          FUN_0041522c((int *)piVar1[3],DAT_00468abc);
          FUN_00414f6c((int *)piVar1[3],DAT_004704ac[3],extraout_ECX_02);
          FUN_0041584c((int *)piVar1[5],'\x01');
          FUN_00415730((int *)piVar1[5],0xff920d);
          FUN_00415c1c(piVar1,100,5,0x5f,700);
          (**(code **)(*(int *)*DAT_004704ac + 0xc))((int *)*DAT_004704ac,3,&local_8);
          FUN_00415d1c(piVar1,0xdc,0x1e,local_8);
          (**(code **)(*(int *)*DAT_004704ac + 0xc))((int *)*DAT_004704ac,4,&local_8);
          FUN_00415d1c(piVar1,0xdc,0x3c,local_8);
        }
      }
      else {
        DAT_004704ac = (undefined4 *)FUN_0040d0c8(DAT_004704b0,0xf);
        FUN_00415200((int *)piVar1[3],DAT_004704ac[4]);
        FUN_0041522c((int *)piVar1[3],DAT_00468abc);
        FUN_00414f6c((int *)piVar1[3],DAT_004704ac[3],extraout_ECX_01);
        FUN_0041584c((int *)piVar1[5],'\x01');
        FUN_00415730((int *)piVar1[5],0xff920d);
        FUN_00415c1c(piVar1,100,5,0x5f,700);
        (**(code **)(*(int *)*DAT_004704ac + 0xc))((int *)*DAT_004704ac,0,&local_8);
        FUN_00415d1c(piVar1,0x78,0x14,local_8);
        (**(code **)(*(int *)*DAT_004704ac + 0xc))((int *)*DAT_004704ac,1,&local_8);
        FUN_00415d1c(piVar1,0x78,0x28,local_8);
        (**(code **)(*(int *)*DAT_004704ac + 0xc))((int *)*DAT_004704ac,2,&local_8);
        FUN_00415d1c(piVar1,0x78,0x3c,local_8);
      }
    }
    else {
      DAT_004704ac = (undefined4 *)FUN_0040d0c8(DAT_004704b0,0xe);
      FUN_00415200((int *)piVar1[3],DAT_004704ac[4]);
      FUN_0041522c((int *)piVar1[3],DAT_00468abc);
      FUN_00414f6c((int *)piVar1[3],DAT_004704ac[3],extraout_ECX_00);
      FUN_0041584c((int *)piVar1[5],'\x01');
      FUN_00415730((int *)piVar1[5],0xff920d);
      FUN_00415c1c(piVar1,100,0x78,0x172,700);
      (**(code **)(*(int *)*DAT_004704ac + 0xc))((int *)*DAT_004704ac,0,&local_8);
      FUN_00415d1c(piVar1,0x8c,0xa0,local_8);
      (**(code **)(*(int *)*DAT_004704ac + 0xc))((int *)*DAT_004704ac,1,&local_8);
      FUN_00415d1c(piVar1,0x8c,0xbe,local_8);
      (**(code **)(*(int *)*DAT_004704ac + 0xc))((int *)*DAT_004704ac,2,&local_8);
      FUN_00415d1c(piVar1,0x8c,0xdc,local_8);
      (**(code **)(*(int *)*DAT_004704ac + 0xc))((int *)*DAT_004704ac,3,&local_8);
      FUN_00415d1c(piVar1,0x8c,0xfa,local_8);
      (**(code **)(*(int *)*DAT_004704ac + 0xc))((int *)*DAT_004704ac,4,&local_8);
      FUN_00415d1c(piVar1,0x8c,0x118,local_8);
      (**(code **)(*(int *)*DAT_004704ac + 0xc))((int *)*DAT_004704ac,5,&local_8);
      FUN_00415d1c(piVar1,0x8c,0x136,local_8);
    }
  }
  else {
    DAT_004704ac = (undefined4 *)FUN_0040d0c8(DAT_004704b0,0xd);
    FUN_00415200((int *)piVar1[3],DAT_004704ac[4]);
    FUN_0041522c((int *)piVar1[3],DAT_00468abc);
    FUN_00414f6c((int *)piVar1[3],DAT_004704ac[3],extraout_ECX);
    FUN_0041584c((int *)piVar1[5],'\x01');
    FUN_00415730((int *)piVar1[5],0xff920d);
    FUN_00415c1c(piVar1,0xe6,200,0x140,0x23a);
    (**(code **)(*(int *)*DAT_004704ac + 0xc))((int *)*DAT_004704ac,0,&local_8);
    FUN_00415d1c(piVar1,0x118,0xfa,local_8);
  }
  FUN_00451b34(piVar1);
  *in_FS_OFFSET = uStack_1c;
  puStack_14 = &LAB_00468ab4;
  puStack_18 = (undefined1 *)0x468aac;
  FUN_0040395c(&local_8);
  return;
}



================================================================================
DrawStartMenu @ 00468ac0
================================================================================

void DrawStartMenu(int param_1)

{
  int *piVar1;
  int iVar2;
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
  undefined4 extraout_ECX_08;
  undefined4 extraout_ECX_09;
  undefined4 extraout_ECX_10;
  undefined4 extraout_ECX_11;
  undefined4 extraout_ECX_12;
  undefined4 extraout_ECX_13;
  undefined4 extraout_ECX_14;
  undefined4 extraout_ECX_15;
  undefined4 extraout_ECX_16;
  undefined4 extraout_ECX_17;
  undefined4 extraout_ECX_18;
  undefined4 extraout_ECX_19;
  undefined4 extraout_ECX_20;
  undefined4 *in_FS_OFFSET;
  int *piVar4;
  int iVar5;
  int iVar6;
  undefined4 uStack_30;
  undefined1 *puStack_2c;
  undefined1 *puStack_28;
  int local_18 [4];
  undefined *local_8;
  
  puStack_28 = (undefined1 *)(local_18 + 5);
  local_8 = (undefined *)0x0;
  puStack_2c = &LAB_0046a88f;
  uStack_30 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_30;
  piVar1 = (int *)FUN_00453000(*(int *)(*(int *)(param_1 + 0x2f4) + 0x268));
  if (DAT_0046cc3c == '\0') {
    if (DAT_004704d1 == '\0') {
      if (DAT_004704d2 == '\0') {
        if (DAT_004704d3 == '\0') {
          if (DAT_004704dc == '\0') {
            if (DAT_004704d4 == '\0') {
              if (DAT_004704d5 == '\0') {
                if (DAT_004704d6 == '\0') {
                  if (DAT_004704d7 == '\0') {
                    if (DAT_004704d8 == '\0') {
                      if (DAT_004704d9 == '\0') {
                        if (DAT_004704da == '\0') {
                          if (DAT_004704db == '\0') {
                            if (DAT_004704dd != '\0') {
                              DAT_004704ac = (undefined4 *)FUN_0040d0c8(DAT_004704b0,0xc);
                              FUN_00415200((int *)piVar1[3],DAT_004704ac[4]);
                              FUN_0041522c((int *)piVar1[3],DAT_0046a8a0);
                              FUN_00414f6c((int *)piVar1[3],DAT_004704ac[3],extraout_ECX_20);
                              FUN_0041584c((int *)piVar1[5],'\x01');
                              (**(code **)(*(int *)*DAT_004704ac + 0xc))
                                        ((int *)*DAT_004704ac,0,&local_8);
                              FUN_00415d1c(piVar1,DAT_004704ac[1],DAT_004704ac[2] + -0x15e,local_8);
                            }
                          }
                          else {
                            DAT_004704ac = (undefined4 *)FUN_0040d0c8(DAT_004704b0,0xb);
                            FUN_00415200((int *)piVar1[3],DAT_004704ac[4]);
                            FUN_0041522c((int *)piVar1[3],DAT_0046a8a0);
                            FUN_00414f6c((int *)piVar1[3],DAT_004704ac[3],extraout_ECX_19);
                            FUN_0041584c((int *)piVar1[5],'\x01');
                            (**(code **)(*(int *)*DAT_004704ac + 0xc))
                                      ((int *)*DAT_004704ac,0,&local_8);
                            FUN_00415d1c(piVar1,DAT_004704ac[1],DAT_004704ac[2],local_8);
                            (**(code **)(*(int *)*DAT_004704ac + 0xc))
                                      ((int *)*DAT_004704ac,1,&local_8);
                            FUN_00415d1c(piVar1,DAT_004704ac[1],DAT_004704ac[2] + 0x32,local_8);
                            (**(code **)(*(int *)*DAT_004704ac + 0xc))
                                      ((int *)*DAT_004704ac,2,&local_8);
                            FUN_00415d1c(piVar1,DAT_004704ac[1],DAT_004704ac[2] + 0x46,local_8);
                            (**(code **)(*(int *)*DAT_004704ac + 0xc))
                                      ((int *)*DAT_004704ac,3,&local_8);
                            FUN_00415d1c(piVar1,DAT_004704ac[1],DAT_004704ac[2] + 0x5a,local_8);
                            (**(code **)(*(int *)*DAT_004704ac + 0xc))
                                      ((int *)*DAT_004704ac,4,&local_8);
                            FUN_00415d1c(piVar1,DAT_004704ac[1],DAT_004704ac[2] + 0x6e,local_8);
                            (**(code **)(*(int *)*DAT_004704ac + 0xc))
                                      ((int *)*DAT_004704ac,5,&local_8);
                            FUN_00415d1c(piVar1,DAT_004704ac[1],DAT_004704ac[2] + 0x82,local_8);
                            (**(code **)(*(int *)*DAT_004704ac + 0xc))
                                      ((int *)*DAT_004704ac,6,&local_8);
                            FUN_00415d1c(piVar1,DAT_004704ac[1],DAT_004704ac[2] + 0x96,local_8);
                            (**(code **)(*(int *)*DAT_004704ac + 0xc))
                                      ((int *)*DAT_004704ac,7,&local_8);
                            FUN_00415d1c(piVar1,DAT_004704ac[1],DAT_004704ac[2] + 0xaa,local_8);
                            (**(code **)(*(int *)*DAT_004704ac + 0xc))
                                      ((int *)*DAT_004704ac,8,&local_8);
                            FUN_00415d1c(piVar1,DAT_004704ac[1],DAT_004704ac[2] + 0xbe,local_8);
                            if (0x8c < (int)DAT_004704ac[2]) {
                              DAT_004704ac[2] = DAT_004704ac[2] + -1;
                            }
                          }
                        }
                        else {
                          DAT_004704ac = (undefined4 *)FUN_0040d0c8(DAT_004704b0,10);
                          FUN_00415200((int *)piVar1[3],DAT_004704ac[4]);
                          FUN_0041522c((int *)piVar1[3],DAT_0046a8a0);
                          FUN_00414f6c((int *)piVar1[3],DAT_004704ac[3],extraout_ECX_18);
                          FUN_0041584c((int *)piVar1[5],'\x01');
                          (**(code **)(*(int *)*DAT_004704ac + 0xc))
                                    ((int *)*DAT_004704ac,0,&local_8);
                          FUN_00415d1c(piVar1,DAT_004704ac[1],DAT_004704ac[2],local_8);
                          (**(code **)(*(int *)*DAT_004704ac + 0xc))
                                    ((int *)*DAT_004704ac,1,&local_8);
                          FUN_00415d1c(piVar1,DAT_004704ac[1],DAT_004704ac[2] + 0x1e,local_8);
                          (**(code **)(*(int *)*DAT_004704ac + 0xc))
                                    ((int *)*DAT_004704ac,2,&local_8);
                          FUN_00415d1c(piVar1,DAT_004704ac[1],DAT_004704ac[2] + 0x3c,local_8);
                          (**(code **)(*(int *)*DAT_004704ac + 0xc))
                                    ((int *)*DAT_004704ac,3,&local_8);
                          FUN_00415d1c(piVar1,DAT_004704ac[1],DAT_004704ac[2] + 0x5a,local_8);
                          (**(code **)(*(int *)*DAT_004704ac + 0xc))
                                    ((int *)*DAT_004704ac,4,&local_8);
                          FUN_00415d1c(piVar1,DAT_004704ac[1],DAT_004704ac[2] + 0x78,local_8);
                          if (0x8c < (int)DAT_004704ac[2]) {
                            DAT_004704ac[2] = DAT_004704ac[2] + -1;
                          }
                        }
                      }
                      else {
                        DAT_004704ac = (undefined4 *)FUN_0040d0c8(DAT_004704b0,9);
                        FUN_00415200((int *)piVar1[3],DAT_004704ac[4]);
                        FUN_0041522c((int *)piVar1[3],DAT_0046a8a0);
                        FUN_00414f6c((int *)piVar1[3],DAT_004704ac[3],extraout_ECX_17);
                        FUN_0041584c((int *)piVar1[5],'\x01');
                        (**(code **)(*(int *)*DAT_004704ac + 0xc))((int *)*DAT_004704ac,0,&local_8);
                        FUN_00415d1c(piVar1,DAT_004704ac[1],DAT_004704ac[2],local_8);
                        (**(code **)(*(int *)*DAT_004704ac + 0xc))((int *)*DAT_004704ac,1,&local_8);
                        FUN_00415d1c(piVar1,DAT_004704ac[1],DAT_004704ac[2] + 0x32,local_8);
                        (**(code **)(*(int *)*DAT_004704ac + 0xc))((int *)*DAT_004704ac,2,&local_8);
                        FUN_00415d1c(piVar1,DAT_004704ac[1],DAT_004704ac[2] + 100,local_8);
                        (**(code **)(*(int *)*DAT_004704ac + 0xc))((int *)*DAT_004704ac,3,&local_8);
                        FUN_00415d1c(piVar1,DAT_004704ac[1],DAT_004704ac[2] + 0x78,local_8);
                        (**(code **)(*(int *)*DAT_004704ac + 0xc))((int *)*DAT_004704ac,4,&local_8);
                        FUN_00415d1c(piVar1,DAT_004704ac[1],DAT_004704ac[2] + 0x8c,local_8);
                        (**(code **)(*(int *)*DAT_004704ac + 0xc))((int *)*DAT_004704ac,5,&local_8);
                        FUN_00415d1c(piVar1,DAT_004704ac[1],DAT_004704ac[2] + 0xbe,local_8);
                        (**(code **)(*(int *)*DAT_004704ac + 0xc))((int *)*DAT_004704ac,6,&local_8);
                        FUN_00415d1c(piVar1,DAT_004704ac[1],DAT_004704ac[2] + 0xd2,local_8);
                        (**(code **)(*(int *)*DAT_004704ac + 0xc))((int *)*DAT_004704ac,7,&local_8);
                        FUN_00415d1c(piVar1,DAT_004704ac[1],DAT_004704ac[2] + 0xe6,local_8);
                        (**(code **)(*(int *)*DAT_004704ac + 0xc))((int *)*DAT_004704ac,8,&local_8);
                        FUN_00415d1c(piVar1,DAT_004704ac[1],DAT_004704ac[2] + 0xfa,local_8);
                        (**(code **)(*(int *)*DAT_004704ac + 0xc))((int *)*DAT_004704ac,9,&local_8);
                        FUN_00415d1c(piVar1,DAT_004704ac[1],DAT_004704ac[2] + 300,local_8);
                        (**(code **)(*(int *)*DAT_004704ac + 0xc))((int *)*DAT_004704ac,10,&local_8)
                        ;
                        FUN_00415d1c(piVar1,DAT_004704ac[1],DAT_004704ac[2] + 0x140,local_8);
                        (**(code **)(*(int *)*DAT_004704ac + 0xc))
                                  ((int *)*DAT_004704ac,0xb,&local_8);
                        FUN_00415d1c(piVar1,DAT_004704ac[1],DAT_004704ac[2] + 0x172,local_8);
                        (**(code **)(*(int *)*DAT_004704ac + 0xc))
                                  ((int *)*DAT_004704ac,0xc,&local_8);
                        FUN_00415d1c(piVar1,DAT_004704ac[1],DAT_004704ac[2] + 0x186,local_8);
                        (**(code **)(*(int *)*DAT_004704ac + 0xc))
                                  ((int *)*DAT_004704ac,0xd,&local_8);
                        FUN_00415d1c(piVar1,DAT_004704ac[1],DAT_004704ac[2] + 0x19a,local_8);
                        (**(code **)(*(int *)*DAT_004704ac + 0xc))
                                  ((int *)*DAT_004704ac,0xe,&local_8);
                        FUN_00415d1c(piVar1,DAT_004704ac[1],DAT_004704ac[2] + 0x1ae,local_8);
                        (**(code **)(*(int *)*DAT_004704ac + 0xc))
                                  ((int *)*DAT_004704ac,0xf,&local_8);
                        FUN_00415d1c(piVar1,DAT_004704ac[1],DAT_004704ac[2] + 0x1c2,local_8);
                        if (0x28 < (int)DAT_004704ac[2]) {
                          DAT_004704ac[2] = DAT_004704ac[2] + -1;
                        }
                      }
                    }
                    else {
                      DAT_004704ac = (undefined4 *)FUN_0040d0c8(DAT_004704b0,8);
                      FUN_00415200((int *)piVar1[3],DAT_004704ac[4]);
                      FUN_0041522c((int *)piVar1[3],DAT_0046a8a0);
                      FUN_00414f6c((int *)piVar1[3],DAT_004704ac[3],extraout_ECX_16);
                      FUN_0041584c((int *)piVar1[5],'\x01');
                      (**(code **)(*(int *)*DAT_004704ac + 0xc))((int *)*DAT_004704ac,0,&local_8);
                      FUN_00415d1c(piVar1,DAT_004704ac[1],DAT_004704ac[2],local_8);
                      (**(code **)(*(int *)*DAT_004704ac + 0xc))((int *)*DAT_004704ac,1,&local_8);
                      FUN_00415d1c(piVar1,DAT_004704ac[1],DAT_004704ac[2] + 0x28,local_8);
                      (**(code **)(*(int *)*DAT_004704ac + 0xc))((int *)*DAT_004704ac,2,&local_8);
                      FUN_00415d1c(piVar1,DAT_004704ac[1],DAT_004704ac[2] + 0x3c,local_8);
                      (**(code **)(*(int *)*DAT_004704ac + 0xc))((int *)*DAT_004704ac,3,&local_8);
                      FUN_00415d1c(piVar1,DAT_004704ac[1],DAT_004704ac[2] + 0x50,local_8);
                      (**(code **)(*(int *)*DAT_004704ac + 0xc))((int *)*DAT_004704ac,4,&local_8);
                      FUN_00415d1c(piVar1,DAT_004704ac[1],DAT_004704ac[2] + 100,local_8);
                      (**(code **)(*(int *)*DAT_004704ac + 0xc))((int *)*DAT_004704ac,5,&local_8);
                      FUN_00415d1c(piVar1,DAT_004704ac[1] + 100,DAT_004704ac[2] + 0x96,local_8);
                      (**(code **)(*(int *)*DAT_004704ac + 0xc))((int *)*DAT_004704ac,6,&local_8);
                      FUN_00415d1c(piVar1,DAT_004704ac[1] + 100,DAT_004704ac[2] + 200,local_8);
                      (**(code **)(*(int *)*DAT_004704ac + 0xc))((int *)*DAT_004704ac,7,&local_8);
                      FUN_00415d1c(piVar1,DAT_004704ac[1] + 100,DAT_004704ac[2] + 0xe6,local_8);
                      (**(code **)(*(int *)*DAT_004704ac + 0xc))((int *)*DAT_004704ac,8,&local_8);
                      FUN_00415d1c(piVar1,DAT_004704ac[1] + 100,DAT_004704ac[2] + 0x104,local_8);
                      (**(code **)(*(int *)*DAT_004704ac + 0xc))((int *)*DAT_004704ac,9,&local_8);
                      FUN_00415d1c(piVar1,DAT_004704ac[1] + 100,DAT_004704ac[2] + 0x122,local_8);
                      (**(code **)(*(int *)*DAT_004704ac + 0xc))((int *)*DAT_004704ac,10,&local_8);
                      FUN_00415d1c(piVar1,DAT_004704ac[1] + 100,DAT_004704ac[2] + 0x140,local_8);
                      (**(code **)(*(int *)*DAT_004704ac + 0xc))((int *)*DAT_004704ac,0xb,&local_8);
                      FUN_00415d1c(piVar1,DAT_004704ac[1] + 100,DAT_004704ac[2] + 0x15e,local_8);
                      (**(code **)(*(int *)*DAT_004704ac + 0xc))((int *)*DAT_004704ac,0xc,&local_8);
                      FUN_00415d1c(piVar1,DAT_004704ac[1] + 100,DAT_004704ac[2] + 0x17c,local_8);
                      (**(code **)(*(int *)*DAT_004704ac + 0xc))((int *)*DAT_004704ac,0xd,&local_8);
                      FUN_00415d1c(piVar1,DAT_004704ac[1] + 100,DAT_004704ac[2] + 0x19a,local_8);
                      (**(code **)(*(int *)*DAT_004704ac + 0xc))((int *)*DAT_004704ac,0xe,&local_8);
                      FUN_00415d1c(piVar1,DAT_004704ac[1] + 100,DAT_004704ac[2] + 0x1b8,local_8);
                      (**(code **)(*(int *)*DAT_004704ac + 0xc))((int *)*DAT_004704ac,0xf,&local_8);
                      FUN_00415d1c(piVar1,DAT_004704ac[1] + 100,DAT_004704ac[2] + 0x1d6,local_8);
                      if (0x28 < (int)DAT_004704ac[2]) {
                        DAT_004704ac[2] = DAT_004704ac[2] + -1;
                      }
                    }
                  }
                  else {
                    DAT_004704ac = (undefined4 *)FUN_0040d0c8(DAT_004704b0,7);
                    FUN_00415200((int *)piVar1[3],DAT_004704ac[4]);
                    FUN_0041522c((int *)piVar1[3],DAT_0046a8a0);
                    FUN_00414f6c((int *)piVar1[3],DAT_004704ac[3],extraout_ECX_15);
                    FUN_0041584c((int *)piVar1[5],'\x01');
                    (**(code **)(*(int *)*DAT_004704ac + 0xc))((int *)*DAT_004704ac,0,&local_8);
                    FUN_00415d1c(piVar1,DAT_004704ac[1],DAT_004704ac[2],local_8);
                    (**(code **)(*(int *)*DAT_004704ac + 0xc))((int *)*DAT_004704ac,1,&local_8);
                    FUN_00415d1c(piVar1,DAT_004704ac[1],DAT_004704ac[2] + 0x14,local_8);
                    (**(code **)(*(int *)*DAT_004704ac + 0xc))((int *)*DAT_004704ac,2,&local_8);
                    FUN_00415d1c(piVar1,DAT_004704ac[1],DAT_004704ac[2] + 0x78,local_8);
                    (**(code **)(*(int *)*DAT_004704ac + 0xc))((int *)*DAT_004704ac,3,&local_8);
                    FUN_00415d1c(piVar1,DAT_004704ac[1],DAT_004704ac[2] + 0x8c,local_8);
                    (**(code **)(*(int *)*DAT_004704ac + 0xc))((int *)*DAT_004704ac,4,&local_8);
                    FUN_00415d1c(piVar1,DAT_004704ac[1],DAT_004704ac[2] + 0xf0,local_8);
                    (**(code **)(*(int *)*DAT_004704ac + 0xc))((int *)*DAT_004704ac,5,&local_8);
                    FUN_00415d1c(piVar1,DAT_004704ac[1],DAT_004704ac[2] + 0x154,local_8);
                    (**(code **)(*(int *)*DAT_004704ac + 0xc))((int *)*DAT_004704ac,6,&local_8);
                    FUN_00415d1c(piVar1,DAT_004704ac[1],DAT_004704ac[2] + 0x1b8,local_8);
                    if (0x28 < (int)DAT_004704ac[2]) {
                      DAT_004704ac[2] = DAT_004704ac[2] + -1;
                    }
                  }
                }
                else {
                  DAT_004704ac = (undefined4 *)FUN_0040d0c8(DAT_004704b0,6);
                  FUN_00415200((int *)piVar1[3],DAT_004704ac[4]);
                  FUN_0041522c((int *)piVar1[3],DAT_0046a8a0);
                  FUN_00414f6c((int *)piVar1[3],DAT_004704ac[3],extraout_ECX_13);
                  FUN_0041584c((int *)piVar1[5],'\x01');
                  iVar6 = 0;
                  iVar5 = 200;
                  FUN_0040c6e8(300,0xf0,500,local_18,0x1b8);
                  piVar4 = local_18;
                  iVar2 = FUN_0045897c(*(int *)(*(int *)(param_1 + 0x340) + 0x28),8);
                  FUN_0045821c(iVar2,*(int *)(*(int *)(param_1 + 0x2f4) + 0x268),piVar4,iVar5,iVar6)
                  ;
                  iVar5 = 0;
                  uVar3 = (uint)*(byte *)(param_1 + 0x3b8);
                  FUN_0040c6e8(300,0xf0,500,local_18,0x1b8);
                  piVar4 = local_18;
                  iVar2 = FUN_0045897c(*(int *)(*(int *)(param_1 + 0x340) + 0x28),6);
                  FUN_0045821c(iVar2,*(int *)(*(int *)(param_1 + 0x2f4) + 0x268),piVar4,uVar3,iVar5)
                  ;
                  iVar5 = 0;
                  uVar3 = (uint)*(byte *)(param_1 + 0x3b8);
                  FUN_0040c6e8(0x154,0x118,0x1cc,local_18,400);
                  piVar4 = local_18;
                  iVar2 = FUN_0045897c(*(int *)(*(int *)(param_1 + 0x340) + 0x28),7);
                  FUN_0045821c(iVar2,*(int *)(*(int *)(param_1 + 0x2f4) + 0x268),piVar4,uVar3,iVar5)
                  ;
                  if (*(char *)(param_1 + 0x3b8) != '\0') {
                    *(char *)(param_1 + 0x3b8) = *(char *)(param_1 + 0x3b8) + -10;
                  }
                  if (*(char *)(param_1 + 0x3b8) == '\0') {
                    (**(code **)(*(int *)*DAT_004704ac + 0xc))((int *)*DAT_004704ac,0,&local_8);
                    FUN_00415d1c(piVar1,DAT_004704ac[1],DAT_004704ac[2],local_8);
                    (**(code **)(*(int *)*DAT_004704ac + 0xc))((int *)*DAT_004704ac,1,&local_8);
                    FUN_00415d1c(piVar1,DAT_004704ac[1],DAT_004704ac[2] + 0x14,local_8);
                    (**(code **)(*(int *)*DAT_004704ac + 0xc))((int *)*DAT_004704ac,2,&local_8);
                    FUN_00415d1c(piVar1,DAT_004704ac[1],DAT_004704ac[2] + 0x5a,local_8);
                    (**(code **)(*(int *)*DAT_004704ac + 0xc))((int *)*DAT_004704ac,3,&local_8);
                    FUN_00415d1c(piVar1,DAT_004704ac[1],DAT_004704ac[2] + 0x6e,local_8);
                    (**(code **)(*(int *)*DAT_004704ac + 0xc))((int *)*DAT_004704ac,4,&local_8);
                    FUN_00415d1c(piVar1,DAT_004704ac[1],DAT_004704ac[2] + 0x82,local_8);
                    (**(code **)(*(int *)*DAT_004704ac + 0xc))((int *)*DAT_004704ac,5,&local_8);
                    FUN_00415d1c(piVar1,DAT_004704ac[1],DAT_004704ac[2] + 0x1a4,local_8);
                    (**(code **)(*(int *)*DAT_004704ac + 0xc))((int *)*DAT_004704ac,6,&local_8);
                    FUN_00415d1c(piVar1,DAT_004704ac[1],DAT_004704ac[2] + 0x1d6,local_8);
                    if (0x78 < (int)DAT_004704ac[1]) {
                      DAT_004704ac[1] = DAT_004704ac[1] + -0x28;
                    }
                  }
                  DAT_004704ac = (undefined4 *)FUN_0040d0c8(DAT_004704b0,4);
                  FUN_00415200((int *)piVar1[3],9);
                  FUN_0041522c((int *)piVar1[3],DAT_0046a8a0);
                  FUN_00414f6c((int *)piVar1[3],0xffff,extraout_ECX_14);
                  FUN_0041584c((int *)piVar1[5],'\x01');
                  (**(code **)(*(int *)*DAT_004704ac + 0xc))((int *)*DAT_004704ac,3,&local_8);
                  FUN_00415d1c(piVar1,0x82,0x140,local_8);
                  (**(code **)(*(int *)*DAT_004704ac + 0xc))((int *)*DAT_004704ac,4,&local_8);
                  FUN_00415d1c(piVar1,0x82,0x154,local_8);
                }
              }
              else {
                DAT_004704ac = (undefined4 *)FUN_0040d0c8(DAT_004704b0,5);
                FUN_00415200((int *)piVar1[3],DAT_004704ac[4]);
                FUN_0041522c((int *)piVar1[3],DAT_0046a8a0);
                FUN_00414f6c((int *)piVar1[3],DAT_004704ac[3],extraout_ECX_11);
                FUN_0041584c((int *)piVar1[5],'\x01');
                if (*(char *)(param_1 + 0x3b8) == -0x38) {
                  *(undefined1 *)(param_1 + 0x3b8) = 0xff;
                }
                else if (*(char *)(param_1 + 0x3b8) == -1) {
                  *(undefined1 *)(param_1 + 0x3b8) = 200;
                }
                iVar5 = 0;
                uVar3 = (uint)*(byte *)(param_1 + 0x3b8);
                FUN_0040c6e8(300,0xf0,500,local_18,0x1b8);
                piVar4 = local_18;
                iVar2 = FUN_0045897c(*(int *)(*(int *)(param_1 + 0x340) + 0x28),6);
                FUN_0045821c(iVar2,*(int *)(*(int *)(param_1 + 0x2f4) + 0x268),piVar4,uVar3,iVar5);
                iVar5 = 0;
                uVar3 = (uint)*(byte *)(param_1 + 0x3b8);
                FUN_0040c6e8(0x154,0x118,0x1cc,local_18,400);
                piVar4 = local_18;
                iVar2 = FUN_0045897c(*(int *)(*(int *)(param_1 + 0x340) + 0x28),7);
                FUN_0045821c(iVar2,*(int *)(*(int *)(param_1 + 0x2f4) + 0x268),piVar4,uVar3,iVar5);
                (**(code **)(*(int *)*DAT_004704ac + 0xc))((int *)*DAT_004704ac,0,&local_8);
                FUN_00415d1c(piVar1,DAT_004704ac[1],DAT_004704ac[2],local_8);
                (**(code **)(*(int *)*DAT_004704ac + 0xc))((int *)*DAT_004704ac,1,&local_8);
                FUN_00415d1c(piVar1,DAT_004704ac[1],DAT_004704ac[2] + 0x14,local_8);
                (**(code **)(*(int *)*DAT_004704ac + 0xc))((int *)*DAT_004704ac,2,&local_8);
                FUN_00415d1c(piVar1,DAT_004704ac[1],DAT_004704ac[2] + 0x5a,local_8);
                (**(code **)(*(int *)*DAT_004704ac + 0xc))((int *)*DAT_004704ac,3,&local_8);
                FUN_00415d1c(piVar1,DAT_004704ac[1],DAT_004704ac[2] + 0x6e,local_8);
                (**(code **)(*(int *)*DAT_004704ac + 0xc))((int *)*DAT_004704ac,4,&local_8);
                FUN_00415d1c(piVar1,DAT_004704ac[1],DAT_004704ac[2] + 0x82,local_8);
                (**(code **)(*(int *)*DAT_004704ac + 0xc))((int *)*DAT_004704ac,5,&local_8);
                FUN_00415d1c(piVar1,DAT_004704ac[1],DAT_004704ac[2] + 0x1c2,local_8);
                if (0x78 < (int)DAT_004704ac[1]) {
                  DAT_004704ac[1] = DAT_004704ac[1] + -0x28;
                }
                DAT_004704ac = (undefined4 *)FUN_0040d0c8(DAT_004704b0,4);
                FUN_00415200((int *)piVar1[3],9);
                FUN_0041522c((int *)piVar1[3],DAT_0046a8a0);
                FUN_00414f6c((int *)piVar1[3],0xffff,extraout_ECX_12);
                FUN_0041584c((int *)piVar1[5],'\x01');
                (**(code **)(*(int *)*DAT_004704ac + 0xc))((int *)*DAT_004704ac,3,&local_8);
                FUN_00415d1c(piVar1,0x82,0x140,local_8);
                (**(code **)(*(int *)*DAT_004704ac + 0xc))((int *)*DAT_004704ac,4,&local_8);
                FUN_00415d1c(piVar1,0x82,0x154,local_8);
              }
            }
            else {
              DAT_004704ac = (undefined4 *)FUN_0040d0c8(DAT_004704b0,4);
              FUN_00415200((int *)piVar1[3],DAT_004704ac[4]);
              FUN_0041522c((int *)piVar1[3],DAT_0046a8a0);
              FUN_00414f6c((int *)piVar1[3],DAT_004704ac[3],extraout_ECX_09);
              FUN_0041584c((int *)piVar1[5],'\x01');
              if (*(char *)(param_1 + 0x3b8) == -0x38) {
                *(undefined1 *)(param_1 + 0x3b8) = 0xff;
              }
              else if (*(char *)(param_1 + 0x3b8) == -1) {
                *(undefined1 *)(param_1 + 0x3b8) = 200;
              }
              iVar5 = 0;
              uVar3 = (uint)*(byte *)(param_1 + 0x3b8);
              FUN_0040c6e8(DAT_004704ac[1] + 0xfa,0xf0,DAT_004704ac[1] + 0x1c2,local_18,0x1b8);
              piVar4 = local_18;
              iVar2 = FUN_0045897c(*(int *)(*(int *)(param_1 + 0x340) + 0x28),6);
              FUN_0045821c(iVar2,*(int *)(*(int *)(param_1 + 0x2f4) + 0x268),piVar4,uVar3,iVar5);
              iVar5 = 0;
              uVar3 = (uint)*(byte *)(param_1 + 0x3b8);
              FUN_0040c6e8(DAT_004704ac[1] + 0x122,0x118,DAT_004704ac[1] + 0x19a,local_18,400);
              piVar4 = local_18;
              iVar2 = FUN_0045897c(*(int *)(*(int *)(param_1 + 0x340) + 0x28),7);
              FUN_0045821c(iVar2,*(int *)(*(int *)(param_1 + 0x2f4) + 0x268),piVar4,uVar3,iVar5);
              (**(code **)(*(int *)*DAT_004704ac + 0xc))((int *)*DAT_004704ac,0,&local_8);
              FUN_00415d1c(piVar1,DAT_004704ac[1] + 0x28,0x28,local_8);
              (**(code **)(*(int *)*DAT_004704ac + 0xc))((int *)*DAT_004704ac,1,&local_8);
              FUN_00415d1c(piVar1,DAT_004704ac[1] + 0x28,0x3c,local_8);
              (**(code **)(*(int *)*DAT_004704ac + 0xc))((int *)*DAT_004704ac,2,&local_8);
              FUN_00415d1c(piVar1,DAT_004704ac[1] + 0x28,0x50,local_8);
              FUN_00415200((int *)piVar1[3],9);
              FUN_00414f6c((int *)piVar1[3],0xffff,extraout_ECX_10);
              (**(code **)(*(int *)*DAT_004704ac + 0xc))((int *)*DAT_004704ac,3,&local_8);
              FUN_00415d1c(piVar1,0x82,0x140,local_8);
              (**(code **)(*(int *)*DAT_004704ac + 0xc))((int *)*DAT_004704ac,4,&local_8);
              FUN_00415d1c(piVar1,0x82,0x154,local_8);
            }
          }
          else {
            DAT_004704ac = (undefined4 *)FUN_0040d0c8(DAT_004704b0,4);
            FUN_00415200((int *)piVar1[3],DAT_004704ac[4]);
            FUN_0041522c((int *)piVar1[3],DAT_0046a8a0);
            FUN_00414f6c((int *)piVar1[3],DAT_004704ac[3],extraout_ECX_07);
            FUN_0041584c((int *)piVar1[5],'\x01');
            if (*(char *)(param_1 + 0x3b8) == -0x38) {
              *(undefined1 *)(param_1 + 0x3b8) = 0xff;
            }
            else if (*(char *)(param_1 + 0x3b8) == -1) {
              *(undefined1 *)(param_1 + 0x3b8) = 200;
            }
            iVar5 = 0;
            uVar3 = (uint)*(byte *)(param_1 + 0x3b8);
            FUN_0040c6e8(DAT_004704ac[1] + 0xfa,0xf0,DAT_004704ac[1] + 0x1c2,local_18,0x1b8);
            piVar4 = local_18;
            iVar2 = FUN_0045897c(*(int *)(*(int *)(param_1 + 0x340) + 0x28),6);
            FUN_0045821c(iVar2,*(int *)(*(int *)(param_1 + 0x2f4) + 0x268),piVar4,uVar3,iVar5);
            iVar5 = 0;
            uVar3 = (uint)*(byte *)(param_1 + 0x3b8);
            FUN_0040c6e8(DAT_004704ac[1] + 0x122,0x118,DAT_004704ac[1] + 0x19a,local_18,400);
            piVar4 = local_18;
            iVar2 = FUN_0045897c(*(int *)(*(int *)(param_1 + 0x340) + 0x28),7);
            FUN_0045821c(iVar2,*(int *)(*(int *)(param_1 + 0x2f4) + 0x268),piVar4,uVar3,iVar5);
            (**(code **)(*(int *)*DAT_004704ac + 0xc))((int *)*DAT_004704ac,5,&local_8);
            FUN_00415d1c(piVar1,DAT_004704ac[1] + 0x28,0x5a,local_8);
            FUN_00415200((int *)piVar1[3],9);
            FUN_00414f6c((int *)piVar1[3],0xffff,extraout_ECX_08);
            (**(code **)(*(int *)*DAT_004704ac + 0xc))((int *)*DAT_004704ac,3,&local_8);
            FUN_00415d1c(piVar1,0x82,0x140,local_8);
            (**(code **)(*(int *)*DAT_004704ac + 0xc))((int *)*DAT_004704ac,4,&local_8);
            FUN_00415d1c(piVar1,0x82,0x154,local_8);
          }
        }
        else {
          DAT_004704ac = (undefined4 *)FUN_0040d0c8(DAT_004704b0,4);
          FUN_00415200((int *)piVar1[3],DAT_004704ac[4]);
          FUN_0041522c((int *)piVar1[3],DAT_0046a8a0);
          FUN_00414f6c((int *)piVar1[3],DAT_004704ac[3],extraout_ECX_05);
          FUN_0041584c((int *)piVar1[5],'\x01');
          FUN_0040c6e8(DAT_004704ac[1] + 0xfa,DAT_004704ac[2] + 200,DAT_004704ac[1] + 0x1c2,local_18
                       ,DAT_004704ac[2] + 400);
          piVar4 = local_18;
          iVar2 = FUN_0045897c(*(int *)(*(int *)(param_1 + 0x340) + 0x28),6);
          FUN_00415cb4(piVar1,piVar4,*(int **)(*(int *)(iVar2 + 0x20) + 4));
          (**(code **)(*(int *)*DAT_004704ac + 0xc))((int *)*DAT_004704ac,0,&local_8);
          FUN_00415d1c(piVar1,DAT_004704ac[1] + 0x28,DAT_004704ac[2],local_8);
          (**(code **)(*(int *)*DAT_004704ac + 0xc))((int *)*DAT_004704ac,1,&local_8);
          FUN_00415d1c(piVar1,DAT_004704ac[1] + 0x28,DAT_004704ac[2] + 0x14,local_8);
          (**(code **)(*(int *)*DAT_004704ac + 0xc))((int *)*DAT_004704ac,2,&local_8);
          FUN_00415d1c(piVar1,DAT_004704ac[1] + 0x28,DAT_004704ac[2] + 0x28,local_8);
          FUN_00415200((int *)piVar1[3],9);
          FUN_00414f6c((int *)piVar1[3],0xffff,extraout_ECX_06);
          (**(code **)(*(int *)*DAT_004704ac + 0xc))((int *)*DAT_004704ac,3,&local_8);
          FUN_00415d1c(piVar1,DAT_004704ac[1] + 0x50,DAT_004704ac[2] + 0x118,local_8);
          (**(code **)(*(int *)*DAT_004704ac + 0xc))((int *)*DAT_004704ac,4,&local_8);
          FUN_00415d1c(piVar1,DAT_004704ac[1] + 0x50,DAT_004704ac[2] + 300,local_8);
          if (0x28 < (int)DAT_004704ac[2]) {
            DAT_004704ac[2] = DAT_004704ac[2] + -1;
          }
        }
      }
      else {
        DAT_004704ac = (undefined4 *)FUN_0040d0c8(DAT_004704b0,3);
        FUN_00415200((int *)piVar1[3],DAT_004704ac[4]);
        FUN_0041522c((int *)piVar1[3],DAT_0046a8a0);
        FUN_00414f6c((int *)piVar1[3],DAT_004704ac[3],extraout_ECX_02);
        FUN_0041584c((int *)piVar1[5],'\x01');
        FUN_0040c6e8(DAT_004704ac[1] + 0x32,DAT_004704ac[2] + 200,DAT_004704ac[1] + 0x28a,local_18,
                     DAT_004704ac[2] + 400);
        piVar4 = local_18;
        iVar2 = FUN_0045897c(*(int *)(*(int *)(param_1 + 0x340) + 0x28),5);
        FUN_00415cb4(piVar1,piVar4,*(int **)(*(int *)(iVar2 + 0x20) + 4));
        (**(code **)(*(int *)*DAT_004704ac + 0xc))((int *)*DAT_004704ac,0,&local_8);
        FUN_00415d1c(piVar1,DAT_004704ac[1],DAT_004704ac[2],local_8);
        (**(code **)(*(int *)*DAT_004704ac + 0xc))((int *)*DAT_004704ac,1,&local_8);
        FUN_00415d1c(piVar1,DAT_004704ac[1],DAT_004704ac[2] + 0x14,local_8);
        (**(code **)(*(int *)*DAT_004704ac + 0xc))((int *)*DAT_004704ac,2,&local_8);
        FUN_00415d1c(piVar1,DAT_004704ac[1],DAT_004704ac[2] + 0x28,local_8);
        (**(code **)(*(int *)*DAT_004704ac + 0xc))((int *)*DAT_004704ac,3,&local_8);
        FUN_00415d1c(piVar1,DAT_004704ac[1],DAT_004704ac[2] + 0x3c,local_8);
        (**(code **)(*(int *)*DAT_004704ac + 0xc))((int *)*DAT_004704ac,4,&local_8);
        FUN_00415d1c(piVar1,DAT_004704ac[1],DAT_004704ac[2] + 0x50,local_8);
        (**(code **)(*(int *)*DAT_004704ac + 0xc))((int *)*DAT_004704ac,5,&local_8);
        FUN_00415d1c(piVar1,DAT_004704ac[1],DAT_004704ac[2] + 100,local_8);
        FUN_00414f6c((int *)piVar1[3],0xff,extraout_ECX_03);
        FUN_00415200((int *)piVar1[3],9);
        (**(code **)(*(int *)*DAT_004704ac + 0xc))((int *)*DAT_004704ac,6,&local_8);
        FUN_00415d1c(piVar1,DAT_004704ac[1] + 0x1ea,DAT_004704ac[2] + 0xdc,local_8);
        (**(code **)(*(int *)*DAT_004704ac + 0xc))((int *)*DAT_004704ac,7,&local_8);
        FUN_00415d1c(piVar1,DAT_004704ac[1] + 0x5a,DAT_004704ac[2] + 0x122,local_8);
        (**(code **)(*(int *)*DAT_004704ac + 0xc))((int *)*DAT_004704ac,8,&local_8);
        FUN_00415d1c(piVar1,DAT_004704ac[1] + 0x5a,DAT_004704ac[2] + 0x136,local_8);
        FUN_00414f6c((int *)piVar1[3],DAT_004704ac[3],extraout_ECX_04);
        FUN_00415200((int *)piVar1[3],DAT_004704ac[4]);
        (**(code **)(*(int *)*DAT_004704ac + 0xc))((int *)*DAT_004704ac,9,&local_8);
        FUN_00415d1c(piVar1,DAT_004704ac[1],DAT_004704ac[2] + 0x1c2,local_8);
        (**(code **)(*(int *)*DAT_004704ac + 0xc))((int *)*DAT_004704ac,10,&local_8);
        FUN_00415d1c(piVar1,DAT_004704ac[1],DAT_004704ac[2] + 0x1d6,local_8);
        if (0x28 < (int)DAT_004704ac[2]) {
          DAT_004704ac[2] = DAT_004704ac[2] + -1;
        }
      }
    }
    else {
      DAT_004704ac = (undefined4 *)FUN_0040d0c8(DAT_004704b0,1);
      FUN_00415200((int *)piVar1[3],DAT_004704ac[4]);
      FUN_0041522c((int *)piVar1[3],DAT_0046a8a0);
      FUN_00414f6c((int *)piVar1[3],DAT_004704ac[3],extraout_ECX_00);
      FUN_0041584c((int *)piVar1[5],'\x01');
      (**(code **)(*(int *)*DAT_004704ac + 0xc))((int *)*DAT_004704ac,0,&local_8);
      FUN_00415d1c(piVar1,DAT_004704ac[1],DAT_004704ac[2],local_8);
      (**(code **)(*(int *)*DAT_004704ac + 0xc))((int *)*DAT_004704ac,1,&local_8);
      FUN_00415d1c(piVar1,DAT_004704ac[1],DAT_004704ac[2] + 0x96,local_8);
      (**(code **)(*(int *)*DAT_004704ac + 0xc))((int *)*DAT_004704ac,2,&local_8);
      FUN_00415d1c(piVar1,DAT_004704ac[1],DAT_004704ac[2] + 0xfa,local_8);
      (**(code **)(*(int *)*DAT_004704ac + 0xc))((int *)*DAT_004704ac,3,&local_8);
      FUN_00415d1c(piVar1,DAT_004704ac[1],DAT_004704ac[2] + 0x15e,local_8);
      (**(code **)(*(int *)*DAT_004704ac + 0xc))((int *)*DAT_004704ac,4,&local_8);
      FUN_00415d1c(piVar1,DAT_004704ac[1],DAT_004704ac[2] + 0x1c2,local_8);
      (**(code **)(*(int *)*DAT_004704ac + 0xc))((int *)*DAT_004704ac,5,&local_8);
      FUN_00415d1c(piVar1,DAT_004704ac[1],DAT_004704ac[2] + 0x1d6,local_8);
      if (0x28 < (int)DAT_004704ac[2]) {
        DAT_004704ac[2] = DAT_004704ac[2] + -1;
      }
      DAT_004704ac = (undefined4 *)FUN_0040d0c8(DAT_004704b0,2);
      FUN_00415200((int *)piVar1[3],DAT_004704ac[4]);
      FUN_00414f6c((int *)piVar1[3],DAT_004704ac[3],extraout_ECX_01);
      (**(code **)(*(int *)*DAT_004704ac + 0xc))((int *)*DAT_004704ac,0,&local_8);
      FUN_00415d1c(piVar1,DAT_004704ac[1],DAT_004704ac[2] + 0x50,local_8);
      if (0x28 < (int)DAT_004704ac[2]) {
        DAT_004704ac[2] = DAT_004704ac[2] + -1;
      }
    }
  }
  else {
    DAT_004704ac = (undefined4 *)FUN_0040d0c8(DAT_004704b0,0);
    FUN_00415200((int *)piVar1[3],DAT_004704ac[4]);
    FUN_0041522c((int *)piVar1[3],DAT_0046a8a0);
    FUN_00414f6c((int *)piVar1[3],DAT_004704ac[3],extraout_ECX);
    FUN_0041584c((int *)piVar1[5],'\x01');
    (**(code **)(*(int *)*DAT_004704ac + 0xc))((int *)*DAT_004704ac,0,&local_8);
    FUN_00415d1c(piVar1,DAT_004704ac[1],DAT_004704ac[2],local_8);
    (**(code **)(*(int *)*DAT_004704ac + 0xc))((int *)*DAT_004704ac,1,&local_8);
    FUN_00415d1c(piVar1,DAT_004704ac[1],DAT_004704ac[2] + 0x32,local_8);
    (**(code **)(*(int *)*DAT_004704ac + 0xc))((int *)*DAT_004704ac,2,&local_8);
    FUN_00415d1c(piVar1,DAT_004704ac[1],DAT_004704ac[2] + 0x46,local_8);
    (**(code **)(*(int *)*DAT_004704ac + 0xc))((int *)*DAT_004704ac,3,&local_8);
    FUN_00415d1c(piVar1,DAT_004704ac[1],DAT_004704ac[2] + 0x78,local_8);
    (**(code **)(*(int *)*DAT_004704ac + 0xc))((int *)*DAT_004704ac,4,&local_8);
    FUN_00415d1c(piVar1,DAT_004704ac[1],DAT_004704ac[2] + 0xaa,local_8);
    (**(code **)(*(int *)*DAT_004704ac + 0xc))((int *)*DAT_004704ac,5,&local_8);
    FUN_00415d1c(piVar1,DAT_004704ac[1],DAT_004704ac[2] + 0xdc,local_8);
    (**(code **)(*(int *)*DAT_004704ac + 0xc))((int *)*DAT_004704ac,6,&local_8);
    FUN_00415d1c(piVar1,DAT_004704ac[1],DAT_004704ac[2] + 0xf0,local_8);
    (**(code **)(*(int *)*DAT_004704ac + 0xc))((int *)*DAT_004704ac,7,&local_8);
    FUN_00415d1c(piVar1,DAT_004704ac[1],DAT_004704ac[2] + 0x122,local_8);
    (**(code **)(*(int *)*DAT_004704ac + 0xc))((int *)*DAT_004704ac,8,&local_8);
    FUN_00415d1c(piVar1,DAT_004704ac[1],DAT_004704ac[2] + 0x136,local_8);
    (**(code **)(*(int *)*DAT_004704ac + 0xc))((int *)*DAT_004704ac,9,&local_8);
    FUN_00415d1c(piVar1,DAT_004704ac[1],DAT_004704ac[2] + 0x168,local_8);
    (**(code **)(*(int *)*DAT_004704ac + 0xc))((int *)*DAT_004704ac,10,&local_8);
    FUN_00415d1c(piVar1,DAT_004704ac[1],DAT_004704ac[2] + 0x19a,local_8);
    (**(code **)(*(int *)*DAT_004704ac + 0xc))((int *)*DAT_004704ac,0xb,&local_8);
    FUN_00415d1c(piVar1,DAT_004704ac[1],DAT_004704ac[2] + 0x1cc,local_8);
    if (0x28 < (int)DAT_004704ac[2]) {
      DAT_004704ac[2] = DAT_004704ac[2] + -1;
    }
  }
  FUN_00451b34(piVar1);
  *in_FS_OFFSET = uStack_30;
  puStack_28 = &LAB_0046a896;
  puStack_2c = (undefined1 *)0x46a88e;
  FUN_0040395c((int *)&local_8);
  return;
}


