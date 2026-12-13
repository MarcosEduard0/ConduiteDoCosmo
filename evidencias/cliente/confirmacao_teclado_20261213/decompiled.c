
/* FUNCTION 14095a630 FUN_14095a630 */

uint FUN_14095a630(undefined8 param_1)

{
  char cVar1;
  uint uVar2;
  undefined auStack_38 [8];
  int iStack_30;
  
  uVar2 = PeekMessageW(auStack_38,0,0,0,1);
  while( true ) {
    if (uVar2 == 0) {
      return 1;
    }
    if (iStack_30 == 0x12) break;
    cVar1 = FUN_14095ef90(param_1,auStack_38);
    if (cVar1 == '\0') {
      TranslateMessage(auStack_38);
      DispatchMessageW(auStack_38);
    }
    uVar2 = PeekMessageW(auStack_38,0,0,0,1);
  }
  return uVar2 & 0xffffff00;
}



/* FUNCTION 14095ef90 FUN_14095ef90 */

undefined FUN_14095ef90(longlong param_1,undefined8 param_2)

{
  undefined uVar1;
  longlong lVar2;
  
  if ((*(longlong *)(param_1 + 0x38) != 0) &&
     (*(longlong *)(*(longlong *)(param_1 + 0x38) + 0x30) != 0)) {
    lVar2 = FUN_140d6fe20();
    if (lVar2 != 0) {
      uVar1 = FUN_140870de0(lVar2,param_2);
      return uVar1;
    }
  }
  return 0;
}



/* FUNCTION 140daa950 FUN_140daa950 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_140daa950(undefined8 param_1)

{
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined *puStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined8 uStack_28;
  undefined8 uStack_20;
  undefined8 uStack_18;
  undefined8 uStack_10;
  
  uStack_58 = 0x50;
  uStack_54 = 0xb;
  puStack_50 = &LAB_140daaa40;
  uStack_48 = 0;
  uStack_40 = param_1;
  uStack_38 = LoadIconW(param_1,0x65);
  uStack_30 = LoadCursorW(0,0x7f00);
  uStack_28 = GetStockObject(4);
  uStack_20 = 0;
  uStack_18 = _DAT_141addde8;
  uStack_10 = 0;
  RegisterClassExW(&uStack_58);
  return;
}



/* FUNCTION 141169810 FUN_141169810 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_141169810(longlong *param_1,longlong param_2,longlong param_3,int param_4,uint param_5,
                  longlong **param_6,longlong param_7)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  code *pcVar4;
  longlong *plVar5;
  longlong lVar6;
  uint uVar7;
  char cVar8;
  undefined uVar9;
  int iVar10;
  longlong lVar11;
  longlong lVar12;
  longlong *plVar13;
  longlong lVar14;
  undefined8 uVar15;
  longlong *plVar16;
  longlong *plVar17;
  int iVar18;
  char *pcVar19;
  int iVar20;
  int iVar21;
  undefined8 uVar22;
  longlong lVar23;
  undefined8 unaff_R12;
  undefined8 unaff_R13;
  float fVar24;
  undefined4 auStackX_8 [2];
  undefined4 auStackX_10 [2];
  longlong lStackX_18;
  undefined4 auStackX_20 [2];
  uint uStack_11b4;
  int iStack_11b0;
  undefined8 uStack_11a8;
  int iStack_11a0;
  int iStack_119c;
  int iStack_1198;
  int iStack_1194;
  longlong *plStack_1190;
  longlong lStack_1188;
  longlong **pplStack_1180;
  undefined auStack_1178 [16];
  char acStack_1168 [4112];
  undefined auStack_158 [256];
  ulonglong uStack_58;
  undefined8 uStack_38;
  
  uStack_38 = 0x14116982b;
  iStack_11b0 = param_4;
  lVar11 = FUN_1412b8c80();
  lVar23 = param_7;
  lVar11 = -lVar11;
  uStack_58 = _DAT_141b58370 ^ (ulonglong)(&stack0xffffffffffffffd0 + lVar11);
  pplStack_1180 = param_6;
  if (param_6 != (longlong **)0x0) {
    *param_6 = (longlong *)0x0;
  }
  lStack_1188 = param_2;
  if ((param_2 == 0) || (param_3 == 0)) goto LAB_141169be5;
  pcVar4 = *(code **)(*param_1 + 0x78);
  *(undefined8 *)((longlong)&uStack_38 + lVar11) = 0x141169884;
  lVar12 = (*pcVar4)();
  if (lVar12 != 0) {
    pcVar4 = *(code **)(*param_1 + 0x90);
    *(undefined8 *)((longlong)&uStack_38 + lVar11) = 0x141169898;
    (*pcVar4)(param_1,param_2);
  }
  lVar12 = param_1[3];
  lVar14 = param_1[2];
  *(undefined4 *)(&stack0x00000044 + lVar11) = 0;
  auStack_1178 = ZEXT816(0);
  *(undefined4 *)(&stack0x00000040 + lVar11) = 0;
  uStack_11a8 = (ulonglong)uStack_11a8._4_4_ << 0x20;
  *(undefined8 *)((longlong)&uStack_38 + lVar11) = 0x1411698c2;
  iVar10 = FUN_141166a10(param_1,lVar14,lVar12,&DAT_141684640);
  if (iVar10 == -1) {
    *(undefined8 *)((longlong)&uStack_38 + lVar11) = 0x1411698db;
    FUN_141147600(0x499,1,0x1416522f0);
    goto LAB_141169be5;
  }
  lVar12 = param_1[0x7a];
  *(undefined8 *)(&stack0x000011d0 + lVar11) = unaff_R12;
  plVar5 = *(longlong **)(lVar12 + (longlong)iVar10 * 8);
  *(undefined8 *)((longlong)&uStack_38 + lVar11) = 0x141169905;
  cVar8 = FUN_14115cb60(plVar5,0x141499120);
  if (cVar8 == '\0') {
    *(undefined8 *)((longlong)&uStack_38 + lVar11) = 0x14116991f;
    FUN_141147600(0x49d,1,0x141652340);
    goto LAB_141169be5;
  }
  pcVar19 = (char *)param_1[0x13];
  lVar12 = -(longlong)pcVar19;
  do {
    cVar8 = *pcVar19;
    pcVar19[(longlong)(acStack_1168 + lVar12)] = cVar8;
    pcVar19 = pcVar19 + 1;
  } while (cVar8 != '\0');
  pcVar4 = *(code **)(*plVar5 + 0x90);
  *(undefined8 *)((longlong)&uStack_38 + lVar11) = 0x141169958;
  cVar8 = (*pcVar4)(plVar5,0x14141de28,acStack_1168);
  if (cVar8 == '\0') {
    lVar23 = param_1[0x13];
    *(undefined8 *)((longlong)&uStack_38 + lVar11) = 0x141169979;
    FUN_141147600(0x4a1,1,0x141652390,lVar23);
    goto LAB_141169be5;
  }
  lVar12 = *plVar5;
  lVar14 = param_1[3];
  lVar6 = param_1[2];
  *(undefined8 *)(&stack0x000011c8 + lVar11) = unaff_R13;
  (&stack0xfffffffffffffff0)[lVar11] = 1;
  pcVar4 = *(code **)(lVar12 + 0x60);
  *(undefined8 *)((longlong)&uStack_38 + lVar11) = 0x1411699a3;
  plVar13 = (longlong *)(*pcVar4)(plVar5,lVar6,lVar14,7);
  plStack_1190 = plVar13;
  if (plVar13 == (longlong *)0x0) {
    *(undefined8 *)((longlong)&uStack_38 + lVar11) = 0x1411699c3;
    FUN_141147600(0x4a5,1,0x1416523e8);
    goto LAB_141169be5;
  }
  pcVar4 = *(code **)(*plVar13 + 0x88);
  *(undefined8 *)((longlong)&uStack_38 + lVar11) = 0x1411699d7;
  (*pcVar4)(plVar13,param_3);
  uVar1 = *(undefined4 *)(param_1 + 100);
  lVar12 = *plVar13;
  uStack_11b4 = param_5 | 0xff000000;
  uVar2 = *(undefined4 *)(param_1 + 0x62);
  lVar14 = param_1[0x61];
  *(undefined4 *)((longlong)&param_7 + lVar11) = 0;
  *(undefined4 *)((longlong)&param_6 + lVar11) = 0;
  *(undefined *)((longlong)&param_5 + lVar11) = 0;
  *(undefined4 *)((longlong)auStackX_20 + lVar11) = 0xffffffff;
  *(undefined4 *)((longlong)&lStackX_18 + lVar11) = uVar1;
  *(undefined *)((longlong)auStackX_10 + lVar11) = *(undefined *)((longlong)param_1 + 0x316);
  *(undefined *)((longlong)auStackX_8 + lVar11) = *(undefined *)((longlong)param_1 + 0x315);
  *(undefined *)((longlong)auStackX_20 + lVar11 + -0x20) = *(undefined *)((longlong)param_1 + 0x314)
  ;
  *(undefined4 *)(&stack0xfffffffffffffff8 + lVar11) = *(undefined4 *)((longlong)param_1 + 0x31c);
  *(undefined4 *)(&stack0xfffffffffffffff0 + lVar11) = *(undefined4 *)(param_1 + 99);
  pcVar4 = *(code **)(lVar12 + 0xb0);
  *(undefined8 *)((longlong)&uStack_38 + lVar11) = 0x141169a5f;
  (*pcVar4)(plVar13,lVar14,uVar2,uStack_11b4);
  lVar12 = plVar13[0x12];
  plVar13[0x3b] = lVar23;
  (&stack0xfffffffffffffff0)[lVar11] = 0;
  *(undefined8 *)((longlong)&uStack_38 + lVar11) = 0x141169a86;
  lVar14 = FUN_1411c0aa0(lVar12,&stack0x0000004c + lVar11,param_3,0xffffffff);
  fVar24 = *(float *)(param_1 + 8) * _DAT_141695520;
  *(undefined4 *)(&stack0x0000004c + lVar11) = *(undefined4 *)(lVar14 + 4);
  pcVar4 = *(code **)(*plVar13 + 0x80);
  *(undefined8 *)((longlong)&uStack_38 + lVar11) = 0x141169ab3;
  uVar15 = (*pcVar4)(plVar13);
  *(undefined4 *)((longlong)&param_7 + lVar11) = 0;
  *(undefined *)((longlong)&param_6 + lVar11) = 0;
  *(undefined8 *)((longlong)&param_5 + lVar11) = 0;
  *(undefined4 *)((longlong)auStackX_20 + lVar11) = _DAT_1416954ac;
  *(longlong *)((longlong)&lStackX_18 + lVar11) = lVar23;
  *(undefined4 *)((longlong)auStackX_10 + lVar11) = 0;
  *(undefined4 *)((longlong)auStackX_8 + lVar11) = 0;
  *(longlong **)((longlong)auStackX_20 + lVar11 + -0x20) = plVar13 + 0x3d;
  iVar10 = iStack_11b0;
  uVar7 = uStack_11b4;
  *(int *)(&stack0xfffffffffffffff8 + lVar11) = (int)fVar24;
  *(int **)(&stack0xfffffffffffffff0 + lVar11) = &iStack_1194;
  *(undefined8 *)((longlong)&uStack_38 + lVar11) = 0x141169b03;
  cVar8 = FUN_1411471c0(lVar12,uVar15,&stack0x00000048 + lVar11,&iStack_1198);
  if (cVar8 == '\0') {
    *(undefined8 *)((longlong)&uStack_38 + lVar11) = 0x141169b1d;
    FUN_141147600(0x4b5,1,0x141652420);
    goto LAB_141169be5;
  }
  pcVar4 = *(code **)(*plVar13 + 0x98);
  *(undefined8 *)((longlong)&uStack_38 + lVar11) = 0x141169b3e;
  (*pcVar4)(plVar13,*(int *)(&stack0x00000048 + lVar11) + 2,iStack_1198 + 2);
  if (iStack_11b0 != -1) {
    lVar23 = *plVar5;
    lVar12 = param_1[3];
    lVar14 = param_1[2];
    (&stack0xfffffffffffffff0)[lVar11] = 1;
    pcVar4 = *(code **)(lVar23 + 0x60);
    *(undefined8 *)((longlong)&uStack_38 + lVar11) = 0x141169b67;
    plVar13 = (longlong *)(*pcVar4)(plVar5,lVar14,lVar12,0xe);
    if (plVar13 == (longlong *)0x0) {
      *(undefined8 *)((longlong)&uStack_38 + lVar11) = 0x141169b83;
      FUN_141147600(0x4be,1,0x141652460);
    }
    pcVar19 = (char *)param_1[0x14];
    lVar23 = -(longlong)pcVar19;
    do {
      cVar8 = *pcVar19;
      pcVar19[(longlong)(acStack_1168 + lVar23)] = cVar8;
      pcVar19 = pcVar19 + 1;
    } while (cVar8 != '\0');
    pcVar4 = *(code **)(*plVar13 + 0x60);
    *(undefined8 *)((longlong)&uStack_38 + lVar11) = 0x141169bb4;
    cVar8 = (*pcVar4)(plVar13,0x14140a8a8,acStack_1168);
    if (cVar8 == '\0') {
      lVar23 = param_1[0x14];
      uVar22 = 0x1416524a0;
      uVar15 = 0x4c2;
    }
    else {
      pcVar19 = (char *)param_1[0x15];
      lVar23 = -(longlong)pcVar19;
      do {
        cVar8 = *pcVar19;
        pcVar19[(longlong)(acStack_1168 + lVar23)] = cVar8;
        pcVar19 = pcVar19 + 1;
      } while (cVar8 != '\0');
      pcVar4 = *(code **)(*plVar13 + 0x60);
      *(undefined8 *)((longlong)&uStack_38 + lVar11) = 0x141169c35;
      cVar8 = (*pcVar4)(plVar13,0x14140a8b8,acStack_1168);
      if (cVar8 != '\0') {
        pcVar19 = (char *)param_1[0x16];
        lVar23 = -(longlong)pcVar19;
        do {
          cVar8 = *pcVar19;
          pcVar19[(longlong)(acStack_1168 + lVar23)] = cVar8;
          pcVar19 = pcVar19 + 1;
        } while (cVar8 != '\0');
        *(undefined8 *)((longlong)&uStack_38 + lVar11) = 0x141169c83;
        uVar9 = FUN_1411475f0();
        *(undefined8 *)((longlong)&uStack_38 + lVar11) = 0x141169c8d;
        FUN_1411471b0(0);
        pcVar4 = *(code **)(*plVar13 + 0x60);
        *(undefined8 *)((longlong)&uStack_38 + lVar11) = 0x141169ca3;
        (*pcVar4)(plVar13,0x14140a8d8,acStack_1168);
        *(undefined8 *)((longlong)&uStack_38 + lVar11) = 0x141169cab;
        FUN_1411471b0(uVar9);
        uVar1 = *(undefined4 *)(param_1 + 100);
        lVar23 = *plVar13;
        uVar2 = *(undefined4 *)(param_1 + 0x62);
        lVar12 = param_1[0x61];
        *(undefined4 *)((longlong)&param_7 + lVar11) = 0;
        *(undefined4 *)((longlong)&param_6 + lVar11) = 0;
        *(undefined *)((longlong)&param_5 + lVar11) = 0;
        *(undefined4 *)((longlong)auStackX_20 + lVar11) = 0xffffffff;
        *(undefined4 *)((longlong)&lStackX_18 + lVar11) = uVar1;
        *(undefined *)((longlong)auStackX_10 + lVar11) = *(undefined *)((longlong)param_1 + 0x316);
        *(undefined *)((longlong)auStackX_8 + lVar11) = *(undefined *)((longlong)param_1 + 0x315);
        *(undefined *)((longlong)auStackX_20 + lVar11 + -0x20) =
             *(undefined *)((longlong)param_1 + 0x314);
        *(undefined4 *)(&stack0xfffffffffffffff8 + lVar11) =
             *(undefined4 *)((longlong)param_1 + 0x31c);
        *(undefined4 *)(&stack0xfffffffffffffff0 + lVar11) = *(undefined4 *)(param_1 + 99);
        pcVar4 = *(code **)(lVar23 + 0xb0);
        *(undefined8 *)((longlong)&uStack_38 + lVar11) = 0x141169d26;
        (*pcVar4)(plVar13,lVar12,uVar2,uVar7);
        pcVar4 = *(code **)(*plVar13 + 200);
        *(undefined8 *)((longlong)&uStack_38 + lVar11) = 0x141169d33;
        (*pcVar4)(plVar13);
        iVar21 = 1;
        *(undefined4 *)(&stack0x00000044 + lVar11) = 1;
        goto LAB_141169d46;
      }
      lVar23 = param_1[0x15];
      uVar22 = 0x141652500;
      uVar15 = 0x4c6;
    }
    goto LAB_141169bd0;
  }
  iVar21 = *(int *)(&stack0x00000044 + lVar11);
  plVar13 = (longlong *)auStack_1178._0_8_;
LAB_141169d46:
  plVar16 = (longlong *)auStack_1178._8_8_;
  if (iVar10 == 0) {
LAB_141169f60:
    *(undefined8 *)((longlong)&uStack_38 + lVar11) = 0x141169f70;
    FUN_140f75080(plVar13 + 6,0x141418288);
    lVar23 = *plVar13;
    *(undefined8 *)((longlong)&uStack_38 + lVar11) = 0x141169f81;
    uVar15 = FUN_14115c5c0(plVar5,1);
    pcVar4 = *(code **)(lVar23 + 0x88);
    *(undefined8 *)((longlong)&uStack_38 + lVar11) = 0x141169f8d;
    (*pcVar4)(plVar13,uVar15);
    if (iVar10 == 1) {
      *(undefined8 *)((longlong)&uStack_38 + lVar11) = 0x141169fa2;
      FUN_140f75080(plVar16 + 6,0x14140a348);
      uVar1 = 2;
LAB_141169fa5:
      lVar23 = *plVar16;
      *(undefined8 *)((longlong)&uStack_38 + lVar11) = 0x141169fb0;
      uVar15 = FUN_14115c5c0(plVar5,uVar1);
      pcVar4 = *(code **)(lVar23 + 0x88);
      *(undefined8 *)((longlong)&uStack_38 + lVar11) = 0x141169fbc;
      (*pcVar4)(plVar16,uVar15);
    }
  }
  else {
    if (iVar10 != -1) {
      lVar23 = *plVar5;
      lVar12 = param_1[3];
      lVar14 = param_1[2];
      (&stack0xfffffffffffffff0)[lVar11] = 1;
      pcVar4 = *(code **)(lVar23 + 0x60);
      *(undefined8 *)((longlong)&uStack_38 + lVar11) = 0x141169d74;
      plVar16 = (longlong *)(*pcVar4)(plVar5,lVar14,lVar12,0xe);
      if (plVar16 == (longlong *)0x0) {
        *(undefined8 *)((longlong)&uStack_38 + lVar11) = 0x141169d90;
        FUN_141147600(0x4db,1,0x141652560);
      }
      pcVar19 = (char *)param_1[0x14];
      lVar23 = -(longlong)pcVar19;
      do {
        cVar8 = *pcVar19;
        pcVar19[(longlong)(acStack_1168 + lVar23)] = cVar8;
        pcVar19 = pcVar19 + 1;
      } while (cVar8 != '\0');
      pcVar4 = *(code **)(*plVar16 + 0x60);
      *(undefined8 *)((longlong)&uStack_38 + lVar11) = 0x141169dc2;
      cVar8 = (*pcVar4)(plVar16,0x14140a8a8,acStack_1168);
      if (cVar8 == '\0') {
        lVar23 = param_1[0x14];
        uVar22 = 0x1416524a0;
        uVar15 = 0x4df;
      }
      else {
        pcVar19 = (char *)param_1[0x15];
        lVar23 = -(longlong)pcVar19;
        do {
          cVar8 = *pcVar19;
          pcVar19[(longlong)(acStack_1168 + lVar23)] = cVar8;
          pcVar19 = pcVar19 + 1;
        } while (cVar8 != '\0');
        pcVar4 = *(code **)(*plVar16 + 0x60);
        *(undefined8 *)((longlong)&uStack_38 + lVar11) = 0x141169e13;
        cVar8 = (*pcVar4)(plVar16,0x14140a8b8,acStack_1168);
        if (cVar8 != '\0') {
          pcVar19 = (char *)param_1[0x16];
          lVar23 = -(longlong)pcVar19;
          do {
            cVar8 = *pcVar19;
            pcVar19[(longlong)(acStack_1168 + lVar23)] = cVar8;
            pcVar19 = pcVar19 + 1;
          } while (cVar8 != '\0');
          *(undefined8 *)((longlong)&uStack_38 + lVar11) = 0x141169e55;
          uVar9 = FUN_1411475f0();
          *(undefined8 *)((longlong)&uStack_38 + lVar11) = 0x141169e5f;
          FUN_1411471b0(0);
          pcVar4 = *(code **)(*plVar16 + 0x60);
          *(undefined8 *)((longlong)&uStack_38 + lVar11) = 0x141169e74;
          (*pcVar4)(plVar16,0x14140a8d8,acStack_1168);
          *(undefined8 *)((longlong)&uStack_38 + lVar11) = 0x141169e7c;
          FUN_1411471b0(uVar9);
          lVar23 = *plVar16;
          uVar1 = *(undefined4 *)(param_1 + 0x62);
          lVar12 = param_1[0x61];
          *(undefined4 *)((longlong)&param_7 + lVar11) = 0;
          *(undefined4 *)((longlong)&param_6 + lVar11) = 0;
          *(undefined *)((longlong)&param_5 + lVar11) = 0;
          uVar2 = *(undefined4 *)(param_1 + 100);
          *(undefined4 *)((longlong)auStackX_20 + lVar11) = 0xffffffff;
          *(undefined4 *)((longlong)&lStackX_18 + lVar11) = uVar2;
          *(undefined *)((longlong)auStackX_10 + lVar11) = *(undefined *)((longlong)param_1 + 0x316)
          ;
          *(undefined *)((longlong)auStackX_8 + lVar11) = *(undefined *)((longlong)param_1 + 0x315);
          *(undefined *)((longlong)auStackX_20 + lVar11 + -0x20) =
               *(undefined *)((longlong)param_1 + 0x314);
          *(undefined4 *)(&stack0xfffffffffffffff8 + lVar11) =
               *(undefined4 *)((longlong)param_1 + 0x31c);
          *(undefined4 *)(&stack0xfffffffffffffff0 + lVar11) = *(undefined4 *)(param_1 + 99);
          pcVar4 = *(code **)(lVar23 + 0xb0);
          *(undefined8 *)((longlong)&uStack_38 + lVar11) = 0x141169ef6;
          (*pcVar4)(plVar16,lVar12,uVar1,uStack_11b4);
          pcVar4 = *(code **)(*plVar16 + 200);
          *(undefined8 *)((longlong)&uStack_38 + lVar11) = 0x141169f02;
          (*pcVar4)(plVar16);
          iVar21 = iVar21 + 1;
          *(int *)(&stack0x00000044 + lVar11) = iVar21;
          goto LAB_141169f0e;
        }
        lVar23 = param_1[0x15];
        uVar22 = 0x141652500;
        uVar15 = 0x4e3;
      }
LAB_141169bd0:
      *(undefined8 *)((longlong)&uStack_38 + lVar11) = 0x141169bd5;
      FUN_141147600(uVar15,1,uVar22,lVar23);
      goto LAB_141169be5;
    }
LAB_141169f0e:
    if (iVar10 == 1) goto LAB_141169f60;
    if (iVar10 == 4) {
      *(undefined8 *)((longlong)&uStack_38 + lVar11) = 0x141169f2c;
      FUN_140f75080(plVar13 + 6,0x14143c430);
      lVar23 = *plVar13;
      *(undefined8 *)((longlong)&uStack_38 + lVar11) = 0x141169f3b;
      uVar15 = FUN_14115c5c0(plVar5,6);
      pcVar4 = *(code **)(lVar23 + 0x88);
      *(undefined8 *)((longlong)&uStack_38 + lVar11) = 0x141169f47;
      (*pcVar4)(plVar13,uVar15);
      *(undefined8 *)((longlong)&uStack_38 + lVar11) = 0x141169f57;
      FUN_140f75080(plVar16 + 6,0x14143c438);
      uVar1 = 7;
      goto LAB_141169fa5;
    }
  }
  if (iVar21 < 1) {
    iVar10 = *(int *)(&stack0x0000004c + lVar11);
    iVar21 = (int)uStack_11a8;
  }
  else {
    *(undefined8 *)((longlong)&uStack_38 + lVar11) = 0x141169fca;
    uVar15 = FUN_14118c8a0(plVar13,0);
    *(undefined8 *)((longlong)&uStack_38 + lVar11) = 0x141169fd6;
    plVar17 = (longlong *)FUN_1411b2260(uVar15,&uStack_11a8);
    iVar10 = *(int *)(&stack0x0000004c + lVar11);
    lVar23 = *plVar17;
    uStack_11a8._4_4_ = (uint)((ulonglong)lVar23 >> 0x20);
    iVar21 = uStack_11a8._4_4_ + iVar10;
    iVar18 = (int)lVar23 + iVar10 * 4;
    *(int *)(&stack0x00000040 + lVar11) = iVar18;
    uStack_11a8 = lVar23;
    if (plVar13 != (longlong *)0x0) {
      pcVar4 = *(code **)(*plVar13 + 0x98);
      *(undefined8 *)((longlong)&uStack_38 + lVar11) = 0x14116a006;
      (*pcVar4)(plVar13,iVar18,iVar21);
      iVar18 = *(int *)(&stack0x00000040 + lVar11);
    }
    if (plVar16 != (longlong *)0x0) {
      pcVar4 = *(code **)(*plVar16 + 0x98);
      *(undefined8 *)((longlong)&uStack_38 + lVar11) = 0x14116a020;
      (*pcVar4)(plVar16,iVar18,iVar21);
    }
  }
  lVar23 = plVar5[0x41];
  *(undefined8 *)((longlong)&uStack_38 + lVar11) = 0x14116a03a;
  FUN_1411b2260(lVar23,&iStack_11a0);
  iVar18 = (iStack_1194 + 2) * iVar10 + iStack_119c;
  if (0 < iVar21) {
    iVar18 = iVar18 + iVar21 + iVar10 * 2;
  }
  iVar3 = *(int *)(&stack0x00000044 + lVar11);
  iVar10 = *(int *)(&stack0x00000048 + lVar11) + iVar10 * 2;
  iVar20 = (iVar3 + 1) * *(int *)(&stack0x00000040 + lVar11);
  if (iVar20 < iVar10) {
    iVar20 = iVar10;
  }
  iVar20 = iVar20 + iStack_11a0;
  *(undefined8 *)((longlong)&uStack_38 + lVar11) = 0x14116a079;
  FUN_141164aa0(plVar5,iVar20,iVar18);
  *(undefined8 *)(&stack0xfffffffffffffff8 + lVar11) = 0;
  *(undefined4 *)(&stack0xfffffffffffffff0 + lVar11) = 3;
  *(undefined8 *)((longlong)&uStack_38 + lVar11) = 0x14116a09d;
  FUN_141163e60(plVar5,0,0,3);
  pcVar4 = *(code **)(*plStack_1190 + 0x90);
  *(undefined8 *)((longlong)&uStack_38 + lVar11) = 0x14116a0c8;
  (*pcVar4)(plStack_1190,(iVar20 - *(int *)(&stack0x00000048 + lVar11)) / 2,
            iStack_119c / 2 + *(int *)(&stack0x0000004c + lVar11));
  if (0 < iVar3) {
    lVar23 = *plVar13;
    iVar21 = ((iVar18 - iStack_119c / 2) - *(int *)(&stack0x0000004c + lVar11)) - iVar21;
    if (iVar3 == 1) {
      iVar10 = (iVar20 - *(int *)(&stack0x00000040 + lVar11)) / 2;
      plVar16 = plVar13;
    }
    else {
      iVar10 = *(int *)(&stack0x0000004c + lVar11) / 2;
      pcVar4 = *(code **)(lVar23 + 0x90);
      *(undefined8 *)((longlong)&uStack_38 + lVar11) = 0x14116a122;
      (*pcVar4)(plVar13,(iVar20 / 2 - iVar10) - *(int *)(&stack0x00000040 + lVar11),iVar21);
      lVar23 = *plVar16;
      iVar10 = iVar10 + iVar20 / 2;
    }
    pcVar4 = *(code **)(lVar23 + 0x90);
    *(undefined8 *)((longlong)&uStack_38 + lVar11) = 0x14116a135;
    (*pcVar4)(plVar16,iVar10,iVar21);
  }
  *(uint *)((longlong)plVar5 + 0x1fc) = param_5 >> 0x18;
  *(undefined4 *)(plVar5 + 0x18) = 1;
  pcVar4 = *(code **)(*plVar5 + 0x48);
  *(undefined8 *)((longlong)&uStack_38 + lVar11) = 0x14116a16b;
  (*pcVar4)(plVar5,1,iStack_11b0 != -1);
  lVar23 = lStack_1188;
  lVar12 = -1;
  do {
    lVar12 = lVar12 + 1;
  } while (*(char *)(lStack_1188 + lVar12) != '\0');
  if (lVar12 == 0) {
LAB_14116a1ad:
    *(undefined8 *)((longlong)&uStack_38 + lVar11) = 0x14116a1b3;
    iVar10 = rand();
    *(undefined8 *)((longlong)&uStack_38 + lVar11) = 0x14116a1bb;
    iVar21 = rand();
    *(undefined8 *)((longlong)&uStack_38 + lVar11) = 0x14116a1d4;
    FUN_1400cf510(auStack_158,0x1416525a0,iVar10 * iVar21);
  }
  else {
    *(undefined8 *)((longlong)&uStack_38 + lVar11) = 0x14116a191;
    iVar10 = _stricmp(lStack_1188,0x14164f704);
    if (iVar10 == 0) goto LAB_14116a1ad;
    *(undefined8 *)((longlong)&uStack_38 + lVar11) = 0x14116a1ab;
    strncpy(auStack_158,lVar23,0xff);
  }
  *(undefined8 *)((longlong)&uStack_38 + lVar11) = 0x14116a1e3;
  FUN_141163cd0(plVar5,auStack_158);
  if (pplStack_1180 != (longlong **)0x0) {
    *pplStack_1180 = plVar5;
  }
LAB_141169be5:
  *(undefined8 *)((longlong)&uStack_38 + lVar11) = 0x141169bf4;
  FUN_1412b8c40(uStack_58 ^ (ulonglong)(&stack0xffffffffffffffd0 + lVar11));
  return;
}


