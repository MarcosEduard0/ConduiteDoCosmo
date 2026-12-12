
/* FUNCTION 14001b380 FUN_14001b380 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_14001b380(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  uint uStack_c;
  
  _DAT_141bb5990 = PTR_DAT_141ae72a0;
  FUN_140f75080(&DAT_141bb5990,0x141408e98 /* "Btn_Return" */,param_3,param_4,0xfffffffffffffffe);
  _DAT_141bb5998 = 0x403c1ac0;
  uRam0000000141bb599c = 1;
  uRam0000000141bb59a0 = 0;
  uRam0000000141bb59a4 = 0;
  _DAT_141bb59a8 = (ulonglong)uStack_c << 0x20;
  _DAT_141bb59b0 = PTR_DAT_141ae72a0;
  FUN_140f75080(&DAT_141bb59b0,0x141435018 /* "Btn_Random" */);
  _DAT_141bb59b8 = 0x403c1e00;
  uRam0000000141bb59bc = 1;
  uRam0000000141bb59c0 = 0;
  uRam0000000141bb59c4 = 0;
  _DAT_141bb59c8 = (ulonglong)uStack_c << 0x20;
  _DAT_141bb59d0 = PTR_DAT_141ae72a0;
  FUN_140f75080(&DAT_141bb59d0,0x141427100 /* "Btn_Change" */);
  _DAT_141bb59d8 = 0x403c1640;
  uRam0000000141bb59dc = 1;
  uRam0000000141bb59e0 = 0;
  uRam0000000141bb59e4 = 0;
  _DAT_141bb59e8 = (ulonglong)uStack_c << 0x20;
  _DAT_141bb59f0 = PTR_DAT_141ae72a0;
  FUN_140f75080(&DAT_141bb59f0,0x141435028 /* "Btn_Back" */);
  _DAT_141bb59f8 = 0x403c1b20;
  uRam0000000141bb59fc = 1;
  uRam0000000141bb5a00 = 0;
  uRam0000000141bb5a04 = 0;
  _DAT_141bb5a08 = (ulonglong)uStack_c << 0x20;
  _DAT_141bb5a10 = PTR_DAT_141ae72a0;
  FUN_140f75080(&DAT_141bb5a10,0x141435038 /* "Btn_Clear" */);
  _DAT_141bb5a18 = 0x403c17b0;
  uRam0000000141bb5a1c = 1;
  uRam0000000141bb5a20 = 0;
  uRam0000000141bb5a24 = 0;
  _DAT_141bb5a28 = (ulonglong)uStack_c << 0x20;
  _DAT_141bb5a30 = PTR_DAT_141ae72a0;
  FUN_140f75080(&DAT_141bb5a30,0x141435048 /* "Btn_Backtrack" */);
  _DAT_141bb5a38 = 0x403c1a20;
  uRam0000000141bb5a3c = 1;
  uRam0000000141bb5a40 = 0;
  uRam0000000141bb5a44 = 0;
  _DAT_141bb5a48 = (ulonglong)uStack_c << 0x20;
  _DAT_141bb5a50 = PTR_DAT_141ae72a0;
  FUN_140f75080(&DAT_141bb5a50,0x141435058 /* "Point_*" */);
  _DAT_141bb5a58 = 0x403c1bd0;
  uRam0000000141bb5a5c = 1;
  uRam0000000141bb5a60 = 0;
  uRam0000000141bb5a64 = 0;
  _DAT_141bb5a68 = (ulonglong)uStack_c << 0x20;
  _DAT_141bb5a70 = PTR_DAT_141ae72a0;
  FUN_140f75080(&DAT_141bb5a70,&DAT_141684640);
  _DAT_141bb5a78 = 0;
  uRam0000000141bb5a7c = 0;
  uRam0000000141bb5a80 = 0;
  uRam0000000141bb5a84 = 0;
  _DAT_141bb5a88 = CONCAT44(uStack_c,0xffffffff);
  FUN_1412b8f64(&UNK_1413dbf00);
  return;
}



/* FUNCTION 1403c1040 FUN_1403c1040 */

undefined8 FUN_1403c1040(longlong *param_1)

{
  byte bVar1;
  byte bVar2;
  longlong lVar3;
  
  lVar3 = (**(code **)(*param_1 + 0x150))();
  if (lVar3 == 0) {
    return 0;
  }
  bVar1 = FUN_140b2f440(lVar3,*(undefined *)(param_1 + 0x78));
  bVar2 = FUN_140b2f370(lVar3,*(undefined *)(param_1 + 0x78));
  if ((*(int *)(param_1[0x79] + 0x54 + (ulonglong)bVar1 * 0x18) != 0) && (bVar1 != bVar2)) {
    return 1;
  }
  return 0;
}



/* FUNCTION 1403c10d0 FUN_1403c10d0 */

undefined8 FUN_1403c10d0(longlong *param_1)

{
  char cVar1;
  byte bVar2;
  longlong lVar3;
  
  lVar3 = (**(code **)(*param_1 + 0x150))();
  if (lVar3 == 0) {
    return 0;
  }
  cVar1 = FUN_140b2f440(lVar3,*(undefined *)(param_1 + 0x78));
  bVar2 = FUN_140b2f370(lVar3,*(undefined *)(param_1 + 0x78));
  if ((*(int *)(param_1[0x79] + 0x54 + (ulonglong)bVar2 * 0x18) != 0) && (cVar1 == '\x01')) {
    return 1;
  }
  return 0;
}



/* FUNCTION 1403c1600 FUN_1403c1600 */

void FUN_1403c1600(longlong *param_1)

{
  longlong lVar1;
  
  lVar1 = (**(code **)(*param_1 + 0x150))();
  if (lVar1 != 0) {
    FUN_140b2f440(lVar1,*(undefined *)(param_1 + 0x78));
    return;
  }
  return;
}



/* FUNCTION 1403c1bd0 FUN_1403c1bd0 */

/* WARNING: Removing unreachable block (ram,0x0001403c1d67) */
/* WARNING: Removing unreachable block (ram,0x0001403c1d70) */
/* WARNING: Removing unreachable block (ram,0x0001403c1d79) */
/* WARNING: Removing unreachable block (ram,0x0001403c1d9e) */
/* WARNING: Removing unreachable block (ram,0x0001403c1da8) */
/* WARNING: Removing unreachable block (ram,0x0001403c1dae) */
/* WARNING: Removing unreachable block (ram,0x0001403c1dbb) */
/* WARNING: Removing unreachable block (ram,0x0001403c1d83) */
/* WARNING: Removing unreachable block (ram,0x0001403c1d90) */
/* WARNING: Removing unreachable block (ram,0x0001403c1d9c) */
/* WARNING: Removing unreachable block (ram,0x0001403c1dbe) */

void FUN_1403c1bd0(longlong param_1,longlong param_2,longlong param_3,undefined8 param_4)

{
  char cVar1;
  longlong *plVar2;
  longlong *plVar3;
  byte bVar4;
  undefined uVar5;
  longlong lVar6;
  undefined8 uVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  undefined8 *local_20;
  undefined8 local_18;
  
  if (((*(longlong *)(param_1 + 0x3a0) != 0) &&
      (((*(longlong *)(param_1 + 0x3d0) == 0 ||
        (param_3 = *(longlong *)(*(longlong *)(param_1 + 0x3d0) + 8), param_3 == 0)) ||
       (*(char *)(param_3 + 0xa8) == '\0')))) &&
     (lVar6 = FUN_141156790(*(longlong *)(param_1 + 0x3a0),&DAT_141684640,param_3,param_4,
                            0xfffffffffffffffe), lVar6 != 0)) {
    bVar4 = atoi(param_2 + 6);
    lVar6 = FUN_140d67210();
    lVar6 = FUN_140b04f80(*(undefined8 *)(lVar6 + 0x1d68),*(undefined4 *)(param_1 + 0x390),0);
    if (lVar6 != 0) {
      uVar5 = FUN_140b2f440(lVar6,*(undefined *)(param_1 + 0x3c0));
      local_20 = (undefined8 *)0x0;
      local_18 = 0;
      local_20 = (undefined8 *)FUN_1403c56a0(&local_20);
      uVar7 = FUN_140892350();
      FUN_140891780(uVar7,uVar5,*(undefined8 *)(param_1 + 0x3c8),&local_20);
      puVar8 = (undefined8 *)local_20[1];
      puVar10 = local_20;
      if (*(char *)((longlong)(undefined8 *)local_20[1] + 0x19) == '\0') {
        do {
          if (*(byte *)((longlong)puVar8 + 0x1a) < bVar4) {
            puVar9 = (undefined8 *)puVar8[2];
          }
          else {
            puVar9 = (undefined8 *)*puVar8;
            puVar10 = puVar8;
          }
          puVar8 = puVar9;
        } while (*(char *)((longlong)puVar9 + 0x19) == '\0');
        if ((puVar10 != local_20) && (*(byte *)((longlong)puVar10 + 0x1a) <= bVar4)) {
          FUN_1403c2ae0(param_1,bVar4,&local_20);
        }
      }
      cVar1 = *(char *)((longlong)(longlong *)local_20[1] + 0x19);
      plVar3 = (longlong *)local_20[1];
      while (cVar1 == '\0') {
        FUN_1403c5700(&local_20,plVar3[2]);
        plVar2 = (longlong *)*plVar3;
        FUN_140f744e0(plVar3);
        plVar3 = plVar2;
        cVar1 = *(char *)((longlong)plVar2 + 0x19);
      }
      local_20[1] = local_20;
      *local_20 = local_20;
      local_20[2] = local_20;
      local_18 = 0;
      FUN_140f744e0(local_20);
    }
  }
  return;
}



/* FUNCTION 1403c1e00 FUN_1403c1e00 */

void FUN_1403c1e00(longlong param_1)

{
  char cVar1;
  undefined4 uVar2;
  longlong lVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  
  uVar5 = 0xfffffffffffffffe;
  cVar1 = *(char *)(param_1 + 0x3c1);
  uVar2 = FUN_1411566d0(*(undefined8 *)(param_1 + 0x3a0),&DAT_141684640);
  FUN_140ced1f0(1,4,*(undefined4 *)(param_1 + 0x390),*(undefined *)(param_1 + 0x3c0),uVar2,
                (int)cVar1,uVar5);
  *(undefined *)(param_1 + 0x3c1) = 0;
  lVar3 = FUN_14115bd20(param_1,0x141435018 /* "Btn_Random" */);
  if (lVar3 != 0) {
    FUN_1411563d0(lVar3,0);
    puVar4 = (undefined8 *)thunk_FUN_140f74a80(0x20);
    if (puVar4 == (undefined8 *)0x0) {
      puVar4 = (undefined8 *)0x0;
    }
    else {
      FUN_140d55cc0(puVar4);
      *puVar4 = &PTR_FUN_1414350c0;
      puVar4[3] = lVar3;
    }
    uVar5 = FUN_140d55df0();
    FUN_140d55d60(uVar5,puVar4,2000,0,1,1);
  }
  return;
}



/* FUNCTION 1403c1f00 FUN_1403c1f00 */

void FUN_1403c1f00(longlong param_1)

{
  undefined uVar1;
  longlong lVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  
  FUN_140ced1f0(0,2,*(undefined4 *)(param_1 + 0x390));
  lVar2 = FUN_140d67210();
  lVar2 = FUN_140b04f80(*(undefined8 *)(lVar2 + 0x1d68),*(undefined4 *)(param_1 + 0x390),0);
  if (lVar2 != 0) {
    uVar1 = *(undefined *)(lVar2 + 0x158);
    uVar3 = FUN_140892350();
    FUN_140891b80(uVar3,uVar1,*(undefined8 *)(param_1 + 0x398));
    puVar4 = (undefined8 *)thunk_FUN_140f74a80(0x30);
    if (puVar4 == (undefined8 *)0x0) {
      puVar4 = (undefined8 *)0x0;
    }
    else {
      FUN_140d55cc0(puVar4);
      *puVar4 = 0x141434bf8;
      *(undefined *)(puVar4 + 3) = 0;
      *(undefined4 *)((longlong)puVar4 + 0x1c) = 0;
      *(undefined4 *)(puVar4 + 4) = 1;
    }
    *(undefined8 **)(param_1 + 0x3c8) = puVar4;
    *(undefined4 *)((longlong)puVar4 + 0x1c) = *(undefined4 *)(param_1 + 0x390);
    *(undefined4 *)(*(longlong *)(param_1 + 0x3c8) + 0x20) = 1;
    uVar3 = FUN_14115bd20(param_1,0x141434f50 /* "Btn_Upgrade" */);
    uVar3 = __RTDynamicCast(uVar3,0,0x141b596b0,0x141b597a0,0);
    *(undefined8 *)(*(longlong *)(param_1 + 0x3c8) + 0x28) = uVar3;
    uVar3 = FUN_140d55df0();
    FUN_140d55d60(uVar3,*(undefined8 *)(param_1 + 0x3c8),1000,1,1,1);
  }
  return;
}



/* FUNCTION 1403c2680 FUN_1403c2680 */

void FUN_1403c2680(longlong param_1,char param_2)

{
  if (param_2 != '\0') {
    FUN_140ced1f0(3,3,*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),
                  *(undefined4 *)(param_1 + 0x10));
  }
  return;
}



/* FUNCTION 1403c26b0 FUN_1403c26b0 */

void FUN_1403c26b0(longlong param_1,char param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  longlong lVar4;
  longlong *plVar5;
  undefined8 uVar6;
  
  if (param_2 != '\0') {
    lVar4 = FUN_140d67210();
    uVar6 = *(undefined8 *)(lVar4 + 0x1d68);
    iVar1 = FUN_140b050c0(uVar6,0xf580);
    iVar2 = FUN_140b050c0(uVar6,0x134df);
    iVar3 = FUN_140b050c0(uVar6,0x100a5);
    if (iVar3 + iVar1 + iVar2 < 0x14) {
      plVar5 = (longlong *)FUN_140d67170();
      lVar4 = *plVar5;
      uVar6 = FUN_140d67170();
      uVar6 = FUN_1411674d0(uVar6,0x4466);
      (**(code **)(lVar4 + 0xa0))(plVar5,&DAT_141684640,uVar6,0,0xa0ffffff,0,0);
      return;
    }
    FUN_140ced1f0(4,2,*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc));
  }
  return;
}



/* FUNCTION 1403c2790 FUN_1403c2790 */

void FUN_1403c2790(longlong param_1,char param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  longlong lVar6;
  longlong *plVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  
  if (param_2 == '\0') {
    return;
  }
  lVar6 = FUN_140d67210();
  uVar8 = *(undefined8 *)(lVar6 + 0x1d68);
  iVar1 = FUN_140b050c0(uVar8,0xf582);
  iVar2 = FUN_140b050c0(uVar8,0x10a32);
  iVar3 = FUN_140b050c0(uVar8,0xf583);
  iVar4 = FUN_140b050c0(uVar8,0x134e0);
  iVar5 = FUN_140b050c0(uVar8,0x100a7);
  if ((iVar1 + iVar2 < 1) && (*(int *)(param_1 + 0x10) == 1)) {
    plVar7 = (longlong *)FUN_140d67170();
    lVar6 = *plVar7;
    uVar8 = FUN_140d67170();
    uVar9 = 0x4463;
  }
  else {
    if ((0 < iVar5 + iVar3 + iVar4) || (*(int *)(param_1 + 0x10) != 0)) {
      FUN_140ced1f0(2,3,*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),
                    *(undefined4 *)(param_1 + 0x10));
      return;
    }
    plVar7 = (longlong *)FUN_140d67170();
    lVar6 = *plVar7;
    uVar8 = FUN_140d67170();
    uVar9 = 0x4464;
  }
  uVar8 = FUN_1411674d0(uVar8,uVar9);
  (**(code **)(lVar6 + 0xa0))(plVar7,&DAT_141684640,uVar8,0,0xa0ffffff,0,0);
  return;
}



/* FUNCTION 1403c2ae0 FUN_1403c2ae0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1403c2ae0(longlong param_1,byte param_2,longlong **param_3)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  longlong **pplVar4;
  float fVar5;
  longlong **pplVar6;
  undefined8 uVar7;
  longlong lVar8;
  int *piVar9;
  longlong lVar10;
  longlong **pplVar11;
  undefined8 *puVar12;
  int iVar13;
  longlong **pplVar14;
  longlong **pplVar15;
  int iVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  undefined auStack_8c8 [32];
  undefined *puStack_8a8;
  undefined auStack_8a0 [8];
  undefined *puStack_898;
  undefined auStack_890 [8];
  undefined8 uStack_888;
  undefined *puStack_880;
  float afStack_878 [256];
  int aiStack_478 [256];
  ulonglong uStack_78;
  
  uStack_888 = 0xfffffffffffffffe;
  uStack_78 = _DAT_141b58370 ^ (ulonglong)auStack_8c8;
  if (((int)*(char *)(param_1 + 0x3c1) == (uint)param_2) || (param_2 == 0)) {
    *(undefined *)(param_1 + 0x3c1) = 0;
    (**(code **)(**(longlong **)(param_1 + 0x3b0) + 0x70))(*(longlong **)(param_1 + 0x3b0),0);
    FUN_1403c4140(param_1,param_3);
  }
  else {
    *(byte *)(param_1 + 0x3c1) = param_2;
    puStack_8a8 = PTR_DAT_141ae72a0;
    uVar7 = FUN_140f75920(&puStack_8a8,0x14140a3d0 /* "Img_%d" */);
    FUN_140f74e40(auStack_890,uVar7);
    FUN_140f74f30(&puStack_8a8);
    lVar8 = FUN_14115bcd0(param_1,auStack_890);
    fVar5 = _DAT_14169545c;
    if (lVar8 != 0) {
      piVar9 = (int *)FUN_141156df0(lVar8,auStack_8a0);
      iVar16 = *piVar9;
      lVar10 = FUN_141156df0(lVar8,auStack_8a0);
      iVar13 = *(int *)(lVar10 + 4);
      piVar9 = (int *)FUN_141156850(lVar8,auStack_8a0,1);
      iVar3 = *piVar9;
      lVar8 = FUN_141156850(lVar8,auStack_8a0,1);
      (**(code **)(**(longlong **)(param_1 + 0x3b0) + 0x90))
                (*(longlong **)(param_1 + 0x3b0),(int)((float)iVar3 + (float)iVar16 * fVar5),
                 (int)((float)*(int *)(lVar8 + 4) + (float)iVar13 * fVar5));
      (**(code **)(**(longlong **)(param_1 + 0x3b0) + 0x70))(*(longlong **)(param_1 + 0x3b0),1);
      FUN_14116f7f0(*(undefined8 *)(param_1 + 0x3b0));
    }
    memset(afStack_878,0,0x400);
    uVar7 = FUN_140892350();
    fVar17 = (float)FUN_140892200(uVar7,param_2,*(undefined8 *)(param_1 + 0x3c8));
    afStack_878[param_2] = fVar17;
    lVar8 = FUN_141156790(*(undefined8 *)(param_1 + 0x3a0),&DAT_141684640);
    if (lVar8 != 0) {
      fVar18 = (float)FUN_140b223a0(lVar8);
      afStack_878[param_2] = fVar18 + fVar17;
    }
    fVar17 = _DAT_1416954ac;
    if (_DAT_1416954ac <= afStack_878[param_2]) {
      afStack_878[param_2] = 1.0;
    }
    else {
      fVar20 = _DAT_1416954ac - afStack_878[param_2];
      uVar7 = FUN_140892350();
      fVar18 = (float)FUN_140892200(uVar7,param_2,*(undefined8 *)(param_1 + 0x3c8));
      if ((0.0 < fVar17 - fVar18) &&
         (pplVar14 = (longlong **)**param_3, pplVar14 != (longlong **)*param_3)) {
        do {
          bVar1 = *(byte *)((longlong)pplVar14 + 0x1a);
          if (bVar1 != param_2) {
            uVar7 = FUN_140892350();
            fVar19 = (float)FUN_140892200(uVar7,bVar1,*(undefined8 *)(param_1 + 0x3c8));
            afStack_878[*(byte *)((longlong)pplVar14 + 0x1a)] =
                 (fVar19 * fVar20) / (fVar17 - fVar18);
          }
          if (*(char *)((longlong)pplVar14 + 0x19) == '\0') {
            pplVar15 = (longlong **)pplVar14[2];
            if (*(char *)((longlong)pplVar15 + 0x19) == '\0') {
              cVar2 = *(char *)((longlong)*pplVar15 + 0x19);
              pplVar14 = pplVar15;
              pplVar15 = (longlong **)*pplVar15;
              while (cVar2 == '\0') {
                cVar2 = *(char *)((longlong)*pplVar15 + 0x19);
                pplVar14 = pplVar15;
                pplVar15 = (longlong **)*pplVar15;
              }
            }
            else {
              cVar2 = *(char *)((longlong)pplVar14[1] + 0x19);
              pplVar11 = (longlong **)pplVar14[1];
              pplVar15 = pplVar14;
              while ((pplVar14 = pplVar11, cVar2 == '\0' && (pplVar15 == (longlong **)pplVar14[2])))
              {
                cVar2 = *(char *)((longlong)pplVar14[1] + 0x19);
                pplVar11 = (longlong **)pplVar14[1];
                pplVar15 = pplVar14;
              }
            }
          }
        } while (pplVar14 != (longlong **)*param_3);
      }
    }
    iVar16 = 0;
    memset(aiStack_478,0,0x400);
    fVar17 = _DAT_14169556c;
    pplVar14 = (longlong **)*param_3;
    pplVar15 = (longlong **)*pplVar14;
    pplVar11 = pplVar15;
    while (pplVar11 != pplVar14) {
      iVar13 = (int)(afStack_878[*(byte *)((longlong)pplVar11 + 0x1a)] * _DAT_1416955b0 + fVar5);
      aiStack_478[*(byte *)((longlong)pplVar11 + 0x1a)] = iVar13;
      iVar16 = iVar16 + iVar13;
      if (*(char *)((longlong)pplVar11 + 0x19) == '\0') {
        pplVar4 = (longlong **)pplVar11[2];
        if (*(char *)((longlong)pplVar4 + 0x19) == '\0') {
          cVar2 = *(char *)((longlong)*pplVar4 + 0x19);
          pplVar11 = pplVar4;
          pplVar4 = (longlong **)*pplVar4;
          while (cVar2 == '\0') {
            cVar2 = *(char *)((longlong)*pplVar4 + 0x19);
            pplVar11 = pplVar4;
            pplVar4 = (longlong **)*pplVar4;
          }
        }
        else {
          cVar2 = *(char *)((longlong)pplVar11[1] + 0x19);
          pplVar6 = (longlong **)pplVar11[1];
          pplVar4 = pplVar11;
          while ((pplVar11 = pplVar6, cVar2 == '\0' && (pplVar4 == (longlong **)pplVar11[2]))) {
            cVar2 = *(char *)((longlong)pplVar11[1] + 0x19);
            pplVar6 = (longlong **)pplVar11[1];
            pplVar4 = pplVar11;
          }
        }
      }
    }
    pplVar11 = pplVar15;
    if (pplVar15 != pplVar14) {
      do {
        if (*(byte *)((longlong)pplVar11 + 0x1a) != param_2) {
          aiStack_478[*(byte *)((longlong)pplVar11 + 0x1a)] =
               aiStack_478[*(byte *)((longlong)pplVar11 + 0x1a)] + (1000 - iVar16);
          break;
        }
        if (*(char *)((longlong)pplVar11 + 0x19) == '\0') {
          pplVar4 = (longlong **)pplVar11[2];
          if (*(char *)((longlong)pplVar4 + 0x19) == '\0') {
            cVar2 = *(char *)((longlong)*pplVar4 + 0x19);
            pplVar11 = pplVar4;
            pplVar4 = (longlong **)*pplVar4;
            while (cVar2 == '\0') {
              cVar2 = *(char *)((longlong)*pplVar4 + 0x19);
              pplVar11 = pplVar4;
              pplVar4 = (longlong **)*pplVar4;
            }
          }
          else {
            cVar2 = *(char *)((longlong)pplVar11[1] + 0x19);
            pplVar6 = (longlong **)pplVar11[1];
            pplVar4 = pplVar11;
            while ((pplVar11 = pplVar6, cVar2 == '\0' && (pplVar4 == (longlong **)pplVar11[2]))) {
              cVar2 = *(char *)((longlong)pplVar11[1] + 0x19);
              pplVar6 = (longlong **)pplVar11[1];
              pplVar4 = pplVar11;
            }
          }
        }
      } while (pplVar11 != pplVar14);
      if (pplVar15 != pplVar14) {
        do {
          puStack_880 = auStack_8a0;
          puStack_898 = PTR_DAT_141ae73b8;
          uVar7 = FUN_140f77fa0(&puStack_898,0x14140e8c0,
                                (double)((float)aiStack_478[*(byte *)((longlong)pplVar15 + 0x1a)] /
                                        fVar17));
          uVar7 = FUN_140f773b0(auStack_8a0,uVar7);
          puStack_8a8 = PTR_DAT_141ae72a0;
          puVar12 = (undefined8 *)
                    FUN_140f75920(&puStack_8a8,0x14140b20c /* "Txt_%d" */,*(undefined *)((longlong)pplVar15 + 0x1a)
                                 );
          FUN_1403c3e50(param_1,*puVar12,uVar7);
          FUN_140f74f30(&puStack_8a8);
          FUN_140f77530(&puStack_898);
          if (*(char *)((longlong)pplVar15 + 0x19) == '\0') {
            pplVar14 = (longlong **)pplVar15[2];
            if (*(char *)((longlong)pplVar14 + 0x19) == '\0') {
              cVar2 = *(char *)((longlong)*pplVar14 + 0x19);
              pplVar15 = pplVar14;
              pplVar14 = (longlong **)*pplVar14;
              while (cVar2 == '\0') {
                cVar2 = *(char *)((longlong)*pplVar14 + 0x19);
                pplVar15 = pplVar14;
                pplVar14 = (longlong **)*pplVar14;
              }
            }
            else {
              cVar2 = *(char *)((longlong)pplVar15[1] + 0x19);
              pplVar11 = (longlong **)pplVar15[1];
              pplVar14 = pplVar15;
              while ((pplVar15 = pplVar11, cVar2 == '\0' && (pplVar14 == (longlong **)pplVar15[2])))
              {
                cVar2 = *(char *)((longlong)pplVar15[1] + 0x19);
                pplVar11 = (longlong **)pplVar15[1];
                pplVar14 = pplVar15;
              }
            }
          }
        } while (pplVar15 != (longlong **)*param_3);
      }
    }
    FUN_140f74f30(auStack_890);
  }
  FUN_1412b8c40(uStack_78 ^ (ulonglong)auStack_8c8);
  return;
}



/* FUNCTION 1403c3180 FUN_1403c3180 */

void FUN_1403c3180(longlong *param_1)

{
  undefined8 uVar1;
  undefined uVar2;
  undefined4 uVar3;
  longlong *plVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  undefined *local_res8;
  
  if (param_1[0x79] == 0) {
    (**(code **)(*param_1 + 0x48))(param_1,0,0,1,0xfffffffffffffffe);
  }
  else {
    *(undefined *)((longlong)param_1 + 0x3c1) = 0;
    (**(code **)(*(longlong *)param_1[0x76] + 0x70))();
    FUN_1403c1170(param_1);
    FUN_1403c1ee0(param_1,0,0,0);
    if (param_1[0x77] != 0) {
      uVar2 = FUN_1403c10d0(param_1);
      FUN_1411563d0(param_1[0x77],uVar2);
    }
    uVar2 = FUN_1403c1040(param_1);
    FUN_1411563d0(param_1[0x75],uVar2);
    plVar4 = (longlong *)FUN_14115bd20(param_1,s_Gfx_Point_141435080);
    (**(code **)(*plVar4 + 0x70))(plVar4,0);
    uVar8 = 1;
    uVar7 = 0x18;
    do {
      FUN_1403c3b30(param_1,uVar8 & 0xff);
      FUN_1403c3a20(param_1,uVar8 & 0xff);
      local_res8 = PTR_DAT_141ae72a0;
      if (*(int *)(param_1[0x79] + 0x54 + uVar7) == 0) {
        puVar5 = (undefined8 *)FUN_140f75920(&local_res8,0x14143500c /* "Lvl_%d" */,uVar8);
        FUN_1403c3e20(param_1,*puVar5,0);
      }
      else {
        puVar5 = (undefined8 *)FUN_140f75920(&local_res8,0x14143500c /* "Lvl_%d" */,uVar8);
        uVar1 = *puVar5;
        uVar6 = FUN_140892350();
        uVar3 = FUN_140892220(uVar6,param_1[0x79],uVar8 & 0xff,*(undefined *)(param_1 + 0x78));
        FUN_1403c39e0(param_1,uVar1,uVar3);
      }
      FUN_140f74f30(&local_res8);
      uVar8 = uVar8 + 1;
      uVar7 = uVar7 + 0x18;
    } while (uVar7 < 0xc00);
    FUN_1403c3e20(param_1,0x141435090 /* "Gfx_Change" */,0);
  }
  return;
}



/* FUNCTION 1403c39e0 FUN_1403c39e0 */

void FUN_1403c39e0(undefined8 param_1,undefined8 param_2,undefined4 param_3)

{
  longlong *plVar1;
  
  plVar1 = (longlong *)FUN_14115bd20();
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x70))(plVar1,1);
    FUN_14116c880(plVar1,param_3);
  }
  return;
}



/* FUNCTION 1403c3b30 FUN_1403c3b30 */

void FUN_1403c3b30(longlong *param_1,byte param_2)

{
  char cVar1;
  byte bVar2;
  byte bVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  longlong *plVar6;
  longlong *plVar7;
  longlong *plVar8;
  longlong *plVar9;
  longlong lVar10;
  undefined4 uVar11;
  undefined auStackX_18 [8];
  undefined *puStackX_20;
  undefined *puStack_48;
  undefined8 uStack_40;
  
  uStack_40 = 0xfffffffffffffffe;
  puStackX_20 = PTR_DAT_141ae72a0;
  uVar5 = FUN_140f75920(&puStackX_20,0x14140a3d0 /* "Img_%d" */,param_2);
  FUN_140f74e40(auStackX_18,uVar5);
  FUN_140f74f30(&puStackX_20);
  plVar6 = (longlong *)FUN_14115bcd0(param_1,auStackX_18);
  if (param_2 != 1) {
    puStack_48 = PTR_DAT_141ae72a0;
    uVar5 = FUN_140f75920(&puStack_48,s_Point__d_141435170,param_2);
    FUN_140f74fe0(auStackX_18,uVar5);
    FUN_140f74f30(&puStack_48);
    plVar7 = (longlong *)FUN_14115bcd0(param_1,auStackX_18);
    puStack_48 = PTR_DAT_141ae72a0;
    uVar5 = FUN_140f75920(&puStack_48,0x141435180 /* "Line_%d" */,param_2);
    FUN_140f74fe0(auStackX_18,uVar5);
    FUN_140f74f30(&puStack_48);
    plVar8 = (longlong *)FUN_14115bcd0(param_1,auStackX_18);
    puStack_48 = PTR_DAT_141ae72a0;
    uVar5 = FUN_140f75920(&puStack_48,0x14140b20c /* "Txt_%d" */,param_2);
    FUN_140f74fe0(auStackX_18,uVar5);
    FUN_140f74f30(&puStack_48);
    plVar9 = (longlong *)FUN_14115bcd0(param_1,auStackX_18);
    if (param_2 < 0x80) {
      uVar5 = FUN_140892350();
      cVar1 = FUN_1408923d0(uVar5,1,param_2,param_1[0x79]);
      if (plVar7 != (longlong *)0x0) {
        (**(code **)(*plVar7 + 0x70))(plVar7,cVar1);
      }
      if (plVar8 != (longlong *)0x0) {
        (**(code **)(*plVar8 + 0x70))(plVar8,cVar1);
      }
      if (plVar9 != (longlong *)0x0) {
        (**(code **)(*plVar9 + 0x70))(plVar9,cVar1);
      }
      if (plVar6 != (longlong *)0x0) {
        (**(code **)(*plVar6 + 0x70))(plVar6,cVar1);
      }
      if (cVar1 == '\0') goto LAB_1403c3dff;
    }
  }
  uVar11 = 0;
  uVar4 = 0;
  lVar10 = (**(code **)(*param_1 + 0x150))(param_1);
  if (lVar10 == 0) goto LAB_1403c3dff;
  bVar2 = FUN_140b2f440(lVar10,*(undefined *)(param_1 + 0x78));
  if (bVar2 == param_2) {
LAB_1403c3d4e:
    uVar4 = 1;
  }
  else {
    bVar3 = FUN_140b2f370(lVar10,*(undefined *)(param_1 + 0x78));
    if (bVar3 == param_2) goto LAB_1403c3d4e;
    uVar5 = FUN_140892350();
    cVar1 = FUN_1408923d0(uVar5,param_2,bVar2,param_1[0x79]);
    if (cVar1 != '\0') goto LAB_1403c3d4e;
  }
  if (plVar6 != (longlong *)0x0) {
    uVar5 = FUN_140892350();
    uVar4 = FUN_140891ff0(uVar5,param_2,param_1[0x79],uVar4);
    FUN_14116c880(plVar6,uVar4);
  }
  puStack_48 = PTR_DAT_141ae72a0;
  uVar5 = FUN_140f75920(&puStack_48,0x141435180 /* "Line_%d" */,param_2);
  FUN_140f74fe0(auStackX_18,uVar5);
  FUN_140f74f30(&puStack_48);
  lVar10 = FUN_14115bcd0(param_1,auStackX_18);
  if (lVar10 == 0) goto LAB_1403c3dff;
  if (bVar2 == param_2) {
LAB_1403c3ded:
    uVar11 = 1;
  }
  else {
    uVar5 = FUN_140892350();
    cVar1 = FUN_1408923d0(uVar5,param_2,bVar2,param_1[0x79]);
    if (cVar1 != '\0') goto LAB_1403c3ded;
  }
  FUN_14116c880(lVar10,uVar11);
LAB_1403c3dff:
  FUN_140f74f30(auStackX_18);
  return;
}



/* FUNCTION 1403c3f80 FUN_1403c3f80 */

/* WARNING: Removing unreachable block (ram,0x0001403c4087) */
/* WARNING: Removing unreachable block (ram,0x0001403c4090) */
/* WARNING: Removing unreachable block (ram,0x0001403c4099) */
/* WARNING: Removing unreachable block (ram,0x0001403c40be) */
/* WARNING: Removing unreachable block (ram,0x0001403c40c8) */
/* WARNING: Removing unreachable block (ram,0x0001403c40ce) */
/* WARNING: Removing unreachable block (ram,0x0001403c40db) */
/* WARNING: Removing unreachable block (ram,0x0001403c40a3) */
/* WARNING: Removing unreachable block (ram,0x0001403c40b0) */
/* WARNING: Removing unreachable block (ram,0x0001403c40bc) */
/* WARNING: Removing unreachable block (ram,0x0001403c40de) */

void FUN_1403c3f80(longlong *param_1)

{
  char cVar1;
  longlong *plVar2;
  longlong *plVar3;
  undefined uVar4;
  longlong lVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  longlong local_20;
  undefined8 local_18;
  
  uVar7 = 0xfffffffffffffffe;
  lVar5 = (**(code **)(*param_1 + 0x150))();
  if (lVar5 != 0) {
    cVar1 = *(char *)((longlong)param_1 + 0x3c1);
    if (cVar1 == '\0') {
      local_20 = 0;
      local_18 = 0;
      local_20 = FUN_1403c56a0(&local_20);
      uVar4 = FUN_140b2f440(lVar5,*(undefined *)(param_1 + 0x78));
      uVar6 = FUN_140892350();
      FUN_140891780(uVar6,uVar4,param_1[0x79],&local_20,uVar7);
      FUN_1403c4140(param_1,&local_20);
      cVar1 = *(char *)((longlong)*(longlong **)(local_20 + 8) + 0x19);
      plVar3 = *(longlong **)(local_20 + 8);
      while (cVar1 == '\0') {
        FUN_1403c5700(&local_20,plVar3[2]);
        plVar2 = (longlong *)*plVar3;
        FUN_140f744e0(plVar3);
        plVar3 = plVar2;
        cVar1 = *(char *)((longlong)plVar2 + 0x19);
      }
      *(longlong *)(local_20 + 8) = local_20;
      *(longlong *)local_20 = local_20;
      *(longlong *)(local_20 + 0x10) = local_20;
      local_18 = 0;
      FUN_140f744e0(local_20);
    }
    else {
      *(undefined *)((longlong)param_1 + 0x3c1) = 0;
      (**(code **)(*(longlong *)param_1[0x76] + 0x70))((longlong *)param_1[0x76],0);
      FUN_1403c2980(param_1,cVar1);
    }
  }
  return;
}



/* FUNCTION 1403c4c30 FUN_1403c4c30 */

void FUN_1403c4c30(longlong *param_1)

{
  char cVar1;
  
  cVar1 = (**(code **)(*param_1 + 0x10))();
  if (((cVar1 == '\0') && (*(char *)(param_1 + 3) != '\0')) && (0 < *(int *)(param_1 + 4))) {
    FUN_140ced1f0(0,2,*(undefined4 *)((longlong)param_1 + 0x1c));
    *(undefined *)(param_1 + 3) = 0;
    if (*(int *)(param_1 + 1) == 1000) {
      *(undefined4 *)(param_1 + 1) = 0x32;
    }
  }
  return;
}



/* FUNCTION 1403c5150 FUN_1403c5150 */

void FUN_1403c5150(longlong *param_1,byte param_2,byte param_3)

{
  char cVar1;
  int iVar2;
  undefined8 uVar3;
  longlong lVar4;
  longlong *plVar5;
  longlong lVar6;
  undefined8 *puVar7;
  undefined *puStackX_20;
  undefined *puStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined auStack_40 [24];
  
  if (param_2 <= param_3) {
    uStack_48 = 0xfffffffffffffffe;
    do {
      puStackX_20 = PTR_DAT_141ae72a0;
      uVar3 = FUN_140f75920(&puStackX_20,0x14140a3d0 /* "Img_%d" */,param_2);
      lVar4 = FUN_14115bcd0(param_1,uVar3);
      FUN_140f74f30(&puStackX_20);
      puStack_58 = PTR_DAT_141ae72a0;
      uVar3 = FUN_140f75920(&puStack_58,0x141415e14 /* "Btn_%d" */,param_2);
      plVar5 = (longlong *)FUN_14115bcd0(param_1,uVar3);
      FUN_140f74f30(&puStack_58);
      lVar6 = (**(code **)(*param_1 + 0x150))(param_1);
      if (lVar6 != 0) {
        if ((lVar4 != 0) && (plVar5 != (longlong *)0x0)) {
          cVar1 = FUN_140b2f370(lVar6,param_2);
          if (cVar1 == '\0') {
            cVar1 = FUN_140b2f440(lVar6,param_2);
            if (cVar1 == '\0') {
              FUN_14116c880(lVar4,0);
              uVar3 = 0;
            }
            else {
              FUN_14116c880(lVar4,1);
              uVar3 = 1;
            }
          }
          else {
            FUN_14116c880(lVar4,2);
            uVar3 = 1;
          }
          (**(code **)(*plVar5 + 0x70))(plVar5,uVar3);
        }
        cVar1 = FUN_140b2f370(lVar6,param_2);
        if (cVar1 == '\0') {
          puStackX_20 = PTR_DAT_141ae72a0;
          puVar7 = (undefined8 *)FUN_140f75920(&puStackX_20,0x14143500c /* "Lvl_%d" */,param_2);
          FUN_1403c39e0(param_1,*puVar7,0);
        }
        else {
          iVar2 = FUN_140b33290(lVar6,param_2);
          puStackX_20 = PTR_DAT_141ae72a0;
          puVar7 = (undefined8 *)FUN_140f75920(&puStackX_20,0x14143500c /* "Lvl_%d" */,param_2);
          FUN_1403c39e0(param_1,*puVar7,iVar2 + 1);
        }
        FUN_140f74f30(&puStackX_20);
        if ((plVar5 != (longlong *)0x0) && (*(char *)(plVar5 + 0x15) != '\0')) {
          FUN_140b331b0(lVar6,&uStack_50,param_2);
          FUN_1411780f0(auStack_40);
          uVar3 = FUN_1411782e0(auStack_40,uStack_50);
          FUN_140f776d0(plVar5 + 0x1e,uVar3);
          FUN_141178110(auStack_40);
          FUN_140f77530(&uStack_50);
        }
      }
      param_2 = param_2 + 1;
    } while (param_2 <= param_3);
  }
  return;
}



/* FUNCTION 140891780 FUN_140891780 */

ulonglong FUN_140891780(undefined8 param_1,byte param_2,longlong param_3,longlong param_4)

{
  char cVar1;
  ulonglong in_RAX;
  char acStackX_10 [8];
  undefined auStack_18 [16];
  
  if (param_2 == 0) {
    return in_RAX & 0xffffffffffffff00;
  }
  if (param_3 != 0) {
    for (cVar1 = *(char *)(param_3 + ((ulonglong)param_2 + 3) * 0x18); cVar1 != '\0';
        cVar1 = *(char *)(param_3 + 0x4c + (longlong)cVar1 * 0x18)) {
      acStackX_10[0] = cVar1;
      FUN_140891360(param_4,auStack_18,0,acStackX_10);
    }
  }
  return (ulonglong)(*(longlong *)(param_4 + 8) != 0);
}



/* FUNCTION 140892220 FUN_140892220 */

int FUN_140892220(undefined8 param_1,longlong param_2,byte param_3,byte param_4)

{
  int *piVar1;
  float *pfVar2;
  longlong lVar3;
  int iVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  
  if (0x7f < param_3) {
    return 0;
  }
  iVar4 = 0;
  if ((param_4 == 0) || ((uint)param_4 != (param_4 / 10) * 10)) {
    lVar3 = 0x20;
    piVar1 = (int *)(param_2 + 0x88);
    fVar6 = (float)*(int *)(param_2 + 0x58 + (ulonglong)param_3 * 0x18);
    fVar7 = fVar6;
    do {
      fVar5 = (float)piVar1[-0xc];
      if (fVar7 <= fVar5) {
        fVar7 = fVar5;
      }
      if (fVar5 <= fVar6) {
        fVar6 = fVar5;
      }
      fVar5 = (float)piVar1[-6];
      if (fVar7 <= fVar5) {
        fVar7 = fVar5;
      }
      if (fVar5 <= fVar6) {
        fVar6 = fVar5;
      }
      fVar5 = (float)*piVar1;
      if (fVar7 <= fVar5) {
        fVar7 = fVar5;
      }
      if (fVar5 <= fVar6) {
        fVar6 = fVar5;
      }
      fVar5 = (float)piVar1[6];
      if (fVar7 <= fVar5) {
        fVar7 = fVar5;
      }
      if (fVar5 <= fVar6) {
        fVar6 = fVar5;
      }
      piVar1 = piVar1 + 0x18;
      lVar3 = lVar3 + -1;
    } while (lVar3 != 0);
    pfVar2 = (float *)0x141ad7770;
    do {
      if (fVar7 - fVar6 <= 0.0) {
        return iVar4;
      }
      if (((float)*(int *)(param_2 + 0x58 + (ulonglong)param_3 * 0x18) - fVar6) / (fVar7 - fVar6) <=
          *pfVar2) {
        return iVar4;
      }
      iVar4 = iVar4 + 1;
      pfVar2 = pfVar2 + 1;
    } while ((longlong)pfVar2 < 0x141ad7784);
  }
  else {
    piVar1 = (int *)0x141ad7758;
    while (*piVar1 < (int)(uint)param_3) {
      iVar4 = iVar4 + 1;
      piVar1 = piVar1 + 1;
      if (0x141ad776b < (longlong)piVar1) {
        return iVar4;
      }
    }
  }
  return iVar4;
}



/* FUNCTION 140892d30 FUN_140892d30 */

undefined8
FUN_140892d30(undefined8 param_1,byte param_2,byte param_3,longlong param_4,byte **param_5)

{
  byte *pbVar1;
  byte bVar2;
  ulonglong uVar3;
  byte *pbVar4;
  byte abStackX_18 [8];
  
  if (param_3 == 0) {
    return 0;
  }
  uVar3 = (ulonglong)param_2;
  abStackX_18[0] = param_2;
  if (param_2 != 0) {
    do {
      bVar2 = (byte)uVar3;
      if (bVar2 == param_3) goto LAB_140892e0c;
      pbVar1 = param_5[1];
      if ((abStackX_18 < pbVar1) && (pbVar4 = *param_5, pbVar4 <= abStackX_18)) {
        if (pbVar1 == param_5[2]) {
          FUN_1403c5890(param_5,1);
        }
        if (param_5[1] != (byte *)0x0) {
          *param_5[1] = (*param_5)[(longlong)(abStackX_18 + -(longlong)pbVar4)];
        }
      }
      else {
        if (pbVar1 == param_5[2]) {
          FUN_1403c5890(param_5,1);
        }
        if (param_5[1] != (byte *)0x0) {
          *param_5[1] = bVar2;
        }
      }
      param_5[1] = param_5[1] + 1;
      abStackX_18[0] = *(byte *)(param_4 + 0x44 + uVar3 * 0x18);
      uVar3 = (ulonglong)abStackX_18[0];
    } while (abStackX_18[0] != 0);
  }
  bVar2 = abStackX_18[0];
  if (abStackX_18[0] == param_3) {
LAB_140892e0c:
    pbVar1 = param_5[1];
    if ((abStackX_18 < pbVar1) && (pbVar4 = *param_5, pbVar4 <= abStackX_18)) {
      if (pbVar1 == param_5[2]) {
        FUN_1403c5890(param_5,1);
      }
      if (param_5[1] != (byte *)0x0) {
        *param_5[1] = (*param_5)[(longlong)(abStackX_18 + -(longlong)pbVar4)];
      }
    }
    else {
      if (pbVar1 == param_5[2]) {
        FUN_1403c5890(param_5,1);
      }
      if (param_5[1] != (byte *)0x0) {
        *param_5[1] = bVar2;
      }
    }
    param_5[1] = param_5[1] + 1;
  }
  else {
    param_5[1] = *param_5;
    abStackX_18[0] = param_3;
    do {
      bVar2 = abStackX_18[0];
      if (param_2 == abStackX_18[0]) goto LAB_140892f45;
      pbVar1 = param_5[1];
      if ((abStackX_18 < pbVar1) && (pbVar4 = *param_5, pbVar4 <= abStackX_18)) {
        if (pbVar1 == param_5[2]) {
          FUN_1403c5890(param_5,1);
        }
        if (param_5[1] != (byte *)0x0) {
          *param_5[1] = (*param_5)[(longlong)(abStackX_18 + -(longlong)pbVar4)];
        }
      }
      else {
        if (pbVar1 == param_5[2]) {
          FUN_1403c5890(param_5,1);
        }
        if (param_5[1] != (byte *)0x0) {
          *param_5[1] = bVar2;
        }
      }
      param_5[1] = param_5[1] + 1;
      abStackX_18[0] = *(byte *)(param_4 + 0x44 + (ulonglong)bVar2 * 0x18);
    } while (abStackX_18[0] != 0);
    if (param_2 != 0) {
      param_5[1] = *param_5;
      return 0;
    }
LAB_140892f45:
    bVar2 = abStackX_18[0];
    pbVar1 = param_5[1];
    if ((abStackX_18 < pbVar1) && (pbVar4 = *param_5, pbVar4 <= abStackX_18)) {
      if (pbVar1 == param_5[2]) {
        FUN_1403c5890(param_5,1);
      }
      if (param_5[1] != (byte *)0x0) {
        *param_5[1] = (*param_5)[(longlong)(abStackX_18 + -(longlong)pbVar4)];
      }
    }
    else {
      if (pbVar1 == param_5[2]) {
        FUN_1403c5890(param_5,1);
      }
      if (param_5[1] != (byte *)0x0) {
        *param_5[1] = bVar2;
      }
    }
    param_5[1] = param_5[1] + 1;
    pbVar1 = param_5[1];
    pbVar4 = *param_5;
    if (pbVar4 != pbVar1) {
      do {
        pbVar1 = pbVar1 + -1;
        if (pbVar4 == pbVar1) {
          return 1;
        }
        bVar2 = *pbVar4;
        *pbVar4 = *pbVar1;
        pbVar4 = pbVar4 + 1;
        *pbVar1 = bVar2;
      } while (pbVar4 != pbVar1);
    }
  }
  return 1;
}



/* FUNCTION 140894390 FUN_140894390 */

void FUN_140894390(longlong param_1,int param_2,longlong param_3)

{
  char cVar1;
  int *piVar2;
  longlong *plVar3;
  longlong lVar4;
  undefined8 uVar5;
  undefined **ppuVar6;
  int iVar7;
  undefined *local_res20;
  undefined *local_18;
  undefined8 local_10;
  
  local_10 = 0xfffffffffffffffe;
  piVar2 = (int *)FUN_1403a3010();
  if (*piVar2 <= param_2) {
    param_2 = param_2 - *piVar2;
  }
  if (0x2ae < param_2) {
    return;
  }
  switch(param_2) {
  case 0:
    plVar3 = *(longlong **)(param_1 + 0x20);
    if (plVar3 != (longlong *)0x0) {
      (**(code **)(*plVar3 + 0x48))(plVar3,0,0,1);
    }
    plVar3 = *(longlong **)(param_1 + 0x28);
    if (plVar3 != (longlong *)0x0) {
      (**(code **)(*plVar3 + 0x48))(plVar3,0,0,1);
    }
    plVar3 = *(longlong **)(param_1 + 0x30);
    if (plVar3 != (longlong *)0x0) {
      (**(code **)(*plVar3 + 0x48))(plVar3,0,0,1);
    }
    plVar3 = *(longlong **)(param_1 + 8);
    if (plVar3 != (longlong *)0x0) {
      (**(code **)(*plVar3 + 0x48))(plVar3,0,0,1);
    }
    plVar3 = *(longlong **)(param_1 + 0x10);
    if (plVar3 != (longlong *)0x0) {
      (**(code **)(*plVar3 + 0x48))(plVar3,0,0,1);
    }
    plVar3 = *(longlong **)(param_1 + 0x18);
    if (plVar3 != (longlong *)0x0) {
      (**(code **)(*plVar3 + 0x48))(plVar3,0,0,1);
    }
    if (*(longlong *)(param_1 + 0x40) != 0) {
      *(undefined *)(*(longlong *)(param_1 + 0x40) + 0x32) = 0;
      *(undefined8 *)(param_1 + 0x40) = 0;
    }
    *(undefined4 *)(param_1 + 0x3c) = 0xffffffff;
    *(undefined *)(param_1 + 0x4c) = 0;
    break;
  case 1:
    iVar7 = *(int *)(param_3 + 0x10);
    lVar4 = FUN_140b55a90();
    lVar4 = FUN_140b04f80(*(undefined8 *)(lVar4 + 0x1d68),iVar7,0);
    if (((*(char *)(lVar4 + 0x32) == '\0') && (*(char *)(lVar4 + 0x33) == '\0')) &&
       (*(int *)(param_1 + 0x3c) != iVar7)) {
      *(int *)(param_1 + 0x3c) = iVar7;
      if (*(longlong *)(param_1 + 0x40) != 0) {
        *(undefined *)(*(longlong *)(param_1 + 0x40) + 0x32) = 0;
      }
      *(longlong *)(param_1 + 0x40) = lVar4;
      *(undefined *)(lVar4 + 0x32) = 1;
      if ((*(longlong **)(param_1 + 0x30) != (longlong *)0x0) &&
         (cVar1 = (**(code **)(**(longlong **)(param_1 + 0x30) + 0x80))(), cVar1 != '\0')) {
        (**(code **)(**(longlong **)(param_1 + 0x30) + 0x48))(*(longlong **)(param_1 + 0x30),0,0,1);
      }
      if ((*(longlong **)(param_1 + 0x10) != (longlong *)0x0) &&
         (cVar1 = (**(code **)(**(longlong **)(param_1 + 0x10) + 0x80))(), cVar1 != '\0')) {
        (**(code **)(**(longlong **)(param_1 + 0x10) + 0x48))(*(longlong **)(param_1 + 0x10),0,0,1);
      }
      if (*(longlong *)(param_1 + 0x18) == 0) {
        plVar3 = (longlong *)FUN_140d67170();
        lVar4 = (**(code **)(*plVar3 + 0x78))(plVar3,s_Win_MedalBg_14150d680);
        *(longlong *)(param_1 + 0x18) = lVar4;
        *(undefined *)(lVar4 + 0x1a) = 0;
      }
      plVar3 = *(longlong **)(param_1 + 0x18);
      if (plVar3 != (longlong *)0x0) {
        (**(code **)(*plVar3 + 0x48))(plVar3,1,0);
      }
      FUN_1408941d0(param_1,0xffffffff,1);
      plVar3 = *(longlong **)(param_1 + 8);
      if (plVar3 != (longlong *)0x0) {
        (**(code **)(*plVar3 + 0x148))(plVar3,*(undefined4 *)(param_1 + 0x3c));
        (**(code **)(**(longlong **)(param_1 + 8) + 0x48))(*(longlong **)(param_1 + 8),1,0);
        FUN_1403c50d0(*(undefined8 *)(param_1 + 8));
      }
    }
    break;
  case 2:
    if ((*(longlong **)(param_1 + 0x20) != (longlong *)0x0) &&
       (cVar1 = (**(code **)(**(longlong **)(param_1 + 0x20) + 0x80))(), cVar1 != '\0')) {
      FUN_1403c4c80(*(undefined8 *)(param_1 + 0x20));
    }
    if ((*(longlong **)(param_1 + 8) != (longlong *)0x0) &&
       (cVar1 = (**(code **)(**(longlong **)(param_1 + 8) + 0x80))(), cVar1 != '\0')) {
      FUN_1403c50d0(*(undefined8 *)(param_1 + 8));
    }
    break;
  case 3:
    if ((*(longlong **)(param_1 + 0x28) != (longlong *)0x0) &&
       (cVar1 = (**(code **)(**(longlong **)(param_1 + 0x28) + 0x80))(), cVar1 != '\0')) {
      FUN_1403c5150(*(undefined8 *)(param_1 + 0x28),*(undefined *)(param_3 + 0x10),
                    *(undefined *)(param_3 + 0x18));
    }
    break;
  case 4:
    if (*(longlong *)(param_3 + 0x10) == 0) {
      return;
    }
    local_res20 = PTR_DAT_141ae72a0;
    uVar5 = FUN_140f75920(&local_res20,s_Win_MedalLvl_d_14150d690);
    FUN_140f74e40(&local_18,uVar5);
    FUN_140f74f30(&local_res20);
    plVar3 = (longlong *)FUN_140d67170();
    plVar3 = (longlong *)(**(code **)(*plVar3 + 0x70))(plVar3,&local_18);
    if (plVar3 != (longlong *)0x0) {
      if ((*(longlong **)(param_1 + 0x28) != (longlong *)0x0) &&
         (cVar1 = (**(code **)(**(longlong **)(param_1 + 0x28) + 0x80))(), cVar1 != '\0')) {
        (**(code **)(**(longlong **)(param_1 + 0x28) + 0x48))(*(longlong **)(param_1 + 0x28),0,0,1);
        *(undefined8 *)(param_1 + 0x28) = 0;
      }
      (**(code **)(*plVar3 + 0x148))(plVar3,*(undefined4 *)(param_1 + 0x3c));
      lVar4 = FUN_14115bd20(plVar3,s_Img_bg_14140a060);
      if (lVar4 != 0) {
        *(undefined *)(lVar4 + 0xac) = 0;
      }
      (**(code **)(*plVar3 + 0x48))(plVar3,1,0);
      if (*(longlong *)(param_3 + 0x18) != 0) {
        FUN_1403c5150(plVar3,1,100);
      }
      *(undefined4 *)(param_1 + 0x38) = *(undefined4 *)(param_3 + 0x10);
      *(longlong **)(param_1 + 0x28) = plVar3;
    }
    ppuVar6 = &local_18;
    goto LAB_140894b25;
  case 5:
    if ((*(longlong **)(param_1 + 0x20) != (longlong *)0x0) &&
       (cVar1 = (**(code **)(**(longlong **)(param_1 + 0x20) + 0x80))(), cVar1 != '\0')) {
      (**(code **)(**(longlong **)(param_1 + 0x20) + 0x48))(*(longlong **)(param_1 + 0x20),0,0,1);
    }
    if ((*(longlong **)(param_1 + 0x28) != (longlong *)0x0) &&
       (cVar1 = (**(code **)(**(longlong **)(param_1 + 0x28) + 0x80))(), cVar1 != '\0')) {
      (**(code **)(**(longlong **)(param_1 + 0x28) + 0x48))(*(longlong **)(param_1 + 0x28),0,0,1);
    }
    plVar3 = (longlong *)FUN_140d67170();
    lVar4 = (**(code **)(*plVar3 + 0x78))(plVar3,s_Win_MedalBgSub_14150d670);
    *(longlong *)(param_1 + 0x10) = lVar4;
    if (lVar4 != 0) {
      iVar7 = 1;
      do {
        iVar7 = iVar7 + 1;
        local_res20 = PTR_DAT_141ae72a0;
        uVar5 = FUN_140f75920(&local_res20,s_Bg__d_141434f18,iVar7);
        plVar3 = (longlong *)FUN_14115bcd0(*(undefined8 *)(param_1 + 0x10),uVar5);
        FUN_140f74f30(&local_res20);
        if (plVar3 != (longlong *)0x0) {
          *(undefined *)((longlong)plVar3 + 0xac) = 0;
          (**(code **)(*plVar3 + 0x70))(plVar3,iVar7 == *(int *)(param_1 + 0x38));
        }
      } while (iVar7 < 0xb);
      (**(code **)(**(longlong **)(param_1 + 0x10) + 0x48))(*(longlong **)(param_1 + 0x10),1,0);
    }
    if ((-1 < *(int *)(param_1 + 0x3c)) && (*(longlong *)(param_3 + 0x18) != 0)) {
      *(undefined4 *)(param_1 + 0x48) = *(undefined4 *)(param_3 + 0x18);
      lVar4 = FUN_140b55a90();
      lVar4 = FUN_140b04f80(*(undefined8 *)(lVar4 + 0x1d68),*(undefined4 *)(param_1 + 0x3c),0);
      if (lVar4 != 0) {
        uVar5 = *(undefined8 *)(param_3 + 0x10);
        plVar3 = (longlong *)FUN_140d67170();
        plVar3 = (longlong *)(**(code **)(*plVar3 + 0x78))(plVar3,uVar5);
        if (plVar3 != (longlong *)0x0) {
          if ((*(longlong **)(param_1 + 0x30) != (longlong *)0x0) &&
             (cVar1 = (**(code **)(**(longlong **)(param_1 + 0x30) + 0x80))(), cVar1 != '\0')) {
            (**(code **)(**(longlong **)(param_1 + 0x30) + 0x48))
                      (*(longlong **)(param_1 + 0x30),0,0,1);
          }
          FUN_1403c3f30(plVar3,*(undefined4 *)(param_1 + 0x3c),*(undefined *)(param_3 + 0x18));
          (**(code **)(*plVar3 + 0x48))(plVar3,1,0);
          *(longlong **)(param_1 + 0x30) = plVar3;
          if (*(longlong *)(param_1 + 8) != 0) {
            FUN_1403c28c0(*(longlong *)(param_1 + 8),*(undefined *)(param_3 + 0x18));
          }
        }
      }
    }
    *(undefined *)(param_1 + 0x4c) = 2;
    break;
  case 6:
    if ((*(longlong **)(param_1 + 0x30) != (longlong *)0x0) &&
       (cVar1 = (**(code **)(**(longlong **)(param_1 + 0x30) + 0x80))(), cVar1 != '\0')) {
      (**(code **)(**(longlong **)(param_1 + 0x30) + 0x48))(*(longlong **)(param_1 + 0x30),0,0,1);
    }
    if ((*(longlong **)(param_1 + 0x10) != (longlong *)0x0) &&
       (cVar1 = (**(code **)(**(longlong **)(param_1 + 0x10) + 0x80))(), cVar1 != '\0')) {
      (**(code **)(**(longlong **)(param_1 + 0x10) + 0x48))(*(longlong **)(param_1 + 0x10),0,0,1);
    }
    if (*(longlong *)(param_3 + 0x10) == -1) {
      FUN_1408941d0(param_1,*(undefined4 *)(param_1 + 0x38),1);
    }
    else {
      FUN_1408941d0(param_1,*(undefined4 *)(param_3 + 0x10),1);
    }
    break;
  case 7:
    cVar1 = FUN_140894190(param_1,*(undefined8 *)(param_3 + 0x28),*(undefined4 *)(param_3 + 0x10));
    if (((cVar1 != '\0') && (*(longlong **)(param_1 + 0x30) != (longlong *)0x0)) &&
       (cVar1 = (**(code **)(**(longlong **)(param_1 + 0x30) + 0x80))(), cVar1 != '\0')) {
      FUN_1403c53a0(*(undefined8 *)(param_1 + 0x30),*(undefined *)(param_3 + 0x18),
                    *(undefined *)(param_3 + 0x20));
    }
    break;
  case 8:
    cVar1 = FUN_140894190(param_1,*(undefined8 *)(param_3 + 0x28),*(undefined4 *)(param_3 + 0x10));
    if (((cVar1 != '\0') && (*(longlong **)(param_1 + 0x30) != (longlong *)0x0)) &&
       (cVar1 = (**(code **)(**(longlong **)(param_1 + 0x30) + 0x80))(), cVar1 != '\0')) {
      FUN_1403c5140(*(undefined8 *)(param_1 + 0x30),*(undefined *)(param_3 + 0x18),
                    *(undefined *)(param_3 + 0x20));
      FUN_1403c13f0(*(undefined8 *)(param_1 + 0x30));
    }
    cVar1 = FUN_140894090(param_1,*(undefined8 *)(param_3 + 0x28));
    if (((cVar1 != '\0') && (*(longlong **)(param_1 + 0x20) != (longlong *)0x0)) &&
       (cVar1 = (**(code **)(**(longlong **)(param_1 + 0x20) + 0x80))(), cVar1 != '\0')) {
      (**(code **)(**(longlong **)(param_1 + 0x20) + 0x158))();
    }
    cVar1 = FUN_1408940e0(param_1,*(undefined8 *)(param_3 + 0x28),*(undefined4 *)(param_3 + 0x10));
    if (((cVar1 != '\0') && (*(longlong **)(param_1 + 0x28) != (longlong *)0x0)) &&
       (cVar1 = (**(code **)(**(longlong **)(param_1 + 0x28) + 0x80))(), cVar1 != '\0')) {
      FUN_1403c5150(*(undefined8 *)(param_1 + 0x28),1,100);
    }
    break;
  case 9:
    cVar1 = FUN_140894190(param_1,*(undefined8 *)(param_3 + 0x28),*(undefined4 *)(param_3 + 0x10));
    if (((cVar1 != '\0') && (*(longlong **)(param_1 + 0x30) != (longlong *)0x0)) &&
       (cVar1 = (**(code **)(**(longlong **)(param_1 + 0x30) + 0x80))(), cVar1 != '\0')) {
      FUN_1403c13f0(*(undefined8 *)(param_1 + 0x30));
    }
    break;
  case -0x452e541f:
    return;
  default:
    FUN_140f74ec0(&local_res20,s_Win_medal_trans_14140b900);
    uVar5 = FUN_140d67170();
    FUN_140871650(uVar5,&local_res20,1,0,1);
    FUN_140f74f30(&local_res20);
    FUN_140f74ec0(&local_res20,s_Win_Inventory_141411370);
    uVar5 = FUN_140d67170();
    FUN_140871650(uVar5,&local_res20,1,0,1);
    ppuVar6 = &local_res20;
LAB_140894b25:
    FUN_140f74f30(ppuVar6);
  }
  return;
}



/* FUNCTION 140b336f0 FUN_140b336f0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_140b336f0(longlong param_1,undefined4 *param_2,int param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  byte bVar3;
  int iVar4;
  int *piVar5;
  undefined8 uVar6;
  undefined4 *puVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 auStack_a0 [2];
  int aiStack_98 [4];
  ulonglong uStack_88;
  ulonglong uStack_80;
  ulonglong uStack_78;
  longlong lStack_70;
  undefined8 uStack_60;
  undefined auStack_50 [16];
  ulonglong uStack_40;
  longlong lStack_38;
  longlong lStack_28;
  
  uStack_60 = 0xfffffffffffffffe;
  FUN_140b2c020(param_1,param_2,param_3);
  if ((param_2 != (undefined4 *)0x0) && (param_3 != 0)) {
    if (param_3 < 1) {
      auStack_a0[0] = 1;
                    /* WARNING: Subroutine does not return */
      _CxxThrowException(auStack_a0,0x141acc5a0);
    }
    puVar2 = (undefined4 *)((longlong)param_3 + (longlong)param_2);
    if ((param_2 + 3 < param_2) || (puVar2 < param_2 + 3)) {
      uStack_a4 = 2;
                    /* WARNING: Subroutine does not return */
      _CxxThrowException(&uStack_a4,0x141acc5a0);
    }
    if ((param_2 + 5 < param_2) || (puVar2 < param_2 + 5)) {
      uStack_a8 = 2;
                    /* WARNING: Subroutine does not return */
      _CxxThrowException(&uStack_a8,0x141acc5a0);
    }
    if (puVar2 < (undefined4 *)((longlong)param_2 + 0x16U)) {
      uStack_ac = 2;
                    /* WARNING: Subroutine does not return */
      _CxxThrowException(&uStack_ac,0x141acc5a0);
    }
    if (((undefined4 *)((longlong)param_2 + 0x16U) < param_2) ||
       (puVar7 = (undefined4 *)((longlong)param_2 + 0x17), puVar2 < puVar7)) {
      uStack_b0 = 2;
                    /* WARNING: Subroutine does not return */
      _CxxThrowException(&uStack_b0,0x141acc5a0);
    }
    if ((puVar7 < param_2) || (puVar2 < param_2 + 6)) {
      uStack_b4 = 2;
                    /* WARNING: Subroutine does not return */
      _CxxThrowException(&uStack_b4,0x141acc5a0);
    }
    puVar7 = (undefined4 *)((ulonglong)*(byte *)puVar7 + 1 + (longlong)puVar7);
    if ((puVar7 < param_2) || (puVar2 < puVar7)) {
      uStack_b8 = 2;
                    /* WARNING: Subroutine does not return */
      _CxxThrowException(&uStack_b8,0x141acc5a0);
    }
    puVar1 = (undefined4 *)((longlong)puVar7 + 1);
    if (puVar2 < puVar1) {
      uStack_bc = 2;
                    /* WARNING: Subroutine does not return */
      _CxxThrowException(&uStack_bc,0x141acc5a0);
    }
    *(byte *)(param_1 + 0x158) = *(byte *)puVar7;
    if ((puVar1 < param_2) || (puVar2 < (undefined4 *)((longlong)puVar7 + 5U))) {
      uStack_c0 = 2;
                    /* WARNING: Subroutine does not return */
      _CxxThrowException(&uStack_c0,0x141acc5a0);
    }
    *(undefined4 *)(param_1 + 0x15c) = *puVar1;
    uVar9 = 1;
    puVar7 = (undefined4 *)((longlong)puVar7 + 5U);
    for (uVar8 = 1; uVar8 <= *(byte *)(param_1 + 0x158); uVar8 = uVar8 + 1) {
      if ((puVar7 < param_2) || (puVar2 < (undefined4 *)((longlong)puVar7 + 1U))) {
        uStack_c8 = 2;
                    /* WARNING: Subroutine does not return */
        _CxxThrowException(&uStack_c8,0x141acc5a0);
      }
      bVar3 = *(byte *)puVar7;
      if ((int)(char)bVar3 != (uint)*(byte *)(uVar8 + 0x15f + param_1)) {
        FUN_140bdd130(aiStack_98);
        piVar5 = (int *)FUN_1403a3010();
        aiStack_98[0] = *piVar5 + 7;
        uStack_80 = (ulonglong)(char)bVar3;
        uStack_78 = (ulonglong)*(byte *)(uVar8 + 0x15f + param_1);
        *(byte *)(uVar8 + 0x15f + param_1) = bVar3;
        uStack_88 = uVar8;
        lStack_70 = param_1;
        uVar6 = FUN_140bc0dc0();
        FUN_140bc0bb0(uVar6,aiStack_98);
        FUN_140bdd140(aiStack_98);
      }
      puVar7 = (undefined4 *)((longlong)puVar7 + 1U);
    }
    for (uVar8 = 1; uVar8 <= *(byte *)(param_1 + 0x158); uVar8 = uVar8 + 1) {
      if ((puVar7 < param_2) || (puVar2 < (undefined4 *)((longlong)puVar7 + 1U))) {
        uStack_c4 = 2;
                    /* WARNING: Subroutine does not return */
        _CxxThrowException(&uStack_c4,0x141acc5a0);
      }
      bVar3 = *(byte *)puVar7;
      if ((int)(char)bVar3 != (uint)*(byte *)(uVar8 + 0x1c3 + param_1)) {
        FUN_140bdd130(aiStack_98);
        if (*(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)__tls_index * 8)
                    + 0x1048) < _DAT_141bb4384) {
          FUN_1412b91e4(&DAT_141bb4384);
          if (_DAT_141bb4384 == -1) {
            _DAT_141bb4380 = _DAT_141adaa98;
            _DAT_141adaa98 = _DAT_141adaa98 + 10;
            FUN_1412b9184(&DAT_141bb4384);
          }
        }
        aiStack_98[0] = _DAT_141bb4380 + 8;
        uStack_80 = (ulonglong)(char)bVar3;
        uStack_78 = (ulonglong)*(byte *)(uVar8 + 0x1c3 + param_1);
        *(byte *)(uVar8 + 0x1c3 + param_1) = bVar3;
        uStack_88 = uVar8;
        lStack_70 = param_1;
        uVar6 = FUN_140bc0dc0();
        FUN_140bc0bb0(uVar6,aiStack_98);
        FUN_140bdd140(aiStack_98);
      }
      puVar7 = (undefined4 *)((longlong)puVar7 + 1U);
    }
    uVar8 = (ulonglong)__tls_index;
    for (; uVar9 <= *(byte *)(param_1 + 0x158); uVar9 = uVar9 + 1) {
      if (*(char *)(uVar9 + 0x15f + param_1) != *(char *)(uVar9 + 0x1c3 + param_1)) {
        FUN_140bdd130(aiStack_98);
        if (*(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar8 * 8) + 0x1048) <
            _DAT_141bb4384) {
          FUN_1412b91e4(&DAT_141bb4384);
          if (_DAT_141bb4384 == -1) {
            _DAT_141bb4380 = _DAT_141adaa98;
            _DAT_141adaa98 = _DAT_141adaa98 + 10;
            FUN_1412b9184(&DAT_141bb4384);
          }
        }
        aiStack_98[0] = _DAT_141bb4380 + 9;
        uStack_80 = (ulonglong)*(byte *)(uVar9 + 0x15f + param_1);
        uStack_78 = (ulonglong)*(byte *)(uVar9 + 0x1c3 + param_1);
        uStack_88 = uVar9;
        lStack_70 = param_1;
        uVar6 = FUN_140bc0dc0();
        FUN_140bc0bb0(uVar6,aiStack_98);
        FUN_140bdd140(aiStack_98);
      }
    }
    FUN_140bdd130(auStack_50);
    uStack_40 = (ulonglong)*(byte *)(param_1 + 0x158);
    lStack_38 = (longlong)*(int *)(param_1 + 0x15c);
    lStack_28 = param_1;
    if (*(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar8 * 8) + 0x1048) <
        _DAT_141bb4384) {
      FUN_1412b91e4(&DAT_141bb4384);
      if (_DAT_141bb4384 == -1) {
        _DAT_141bb4380 = _DAT_141adaa98;
        _DAT_141adaa98 = _DAT_141adaa98 + 10;
        FUN_1412b9184(&DAT_141bb4384);
      }
    }
    iVar4 = _DAT_141bb4380;
    uVar6 = FUN_140bc0dc0();
    FUN_140bc0cb0(uVar6,iVar4 + 2);
    iVar4 = *(int *)(*(longlong *)(param_1 + 0x150) + 0x144);
    if (iVar4 != 0) {
      *(int *)(param_1 + 0x84) = iVar4;
    }
    FUN_140bdd140(auStack_50);
  }
  return 1;
}



/* FUNCTION 140ced1f0 FUN_140ced1f0 */

void FUN_140ced1f0(undefined4 param_1,int param_2,undefined8 param_3,undefined8 param_4)

{
  int *piVar1;
  undefined2 *puVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  ulonglong uVar6;
  int aiStackX_10 [2];
  undefined8 uStackX_18;
  undefined8 uStackX_20;
  
  iVar5 = param_2 * 4 + 10;
  aiStackX_10[0] = param_2;
  uStackX_18 = param_3;
  uStackX_20 = param_4;
  puVar2 = (undefined2 *)FUN_140f74a60((longlong)iVar5);
  if (puVar2 != (undefined2 *)0x0) {
    uVar6 = 0;
    *puVar2 = 0xf1;
    *(undefined4 *)(puVar2 + 1) = param_1;
    *(int *)(puVar2 + 3) = aiStackX_10[0];
    if (aiStackX_10[0] != 0) {
      piVar3 = aiStackX_10;
      piVar4 = (int *)(puVar2 + 5);
      do {
        piVar1 = piVar3 + 2;
        piVar3 = piVar3 + 2;
        *piVar4 = *piVar1;
        piVar4 = piVar4 + 1;
        uVar6 = uVar6 + 1;
      } while (uVar6 < (ulonglong)(longlong)aiStackX_10[0]);
    }
    FUN_140e0d010(*(undefined8 *)(DAT_141becd78 + 0x40),puVar2,iVar5);
    FUN_140f74a50(puVar2);
  }
  return;
}



/* FUNCTION 140e0d1c0 FUN_140e0d1c0 */

undefined8 FUN_140e0d1c0(longlong param_1,undefined8 param_2,undefined param_3)

{
  char cVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  undefined auStackX_20 [8];
  undefined auStack_18 [8];
  undefined8 uStack_10;
  
  uStack_10 = 0xfffffffffffffffe;
  uVar2 = FUN_140973de0();
  cVar1 = FUN_140973e60(uVar2);
  if (cVar1 == '\0') {
    if ((*(longlong *)(param_1 + 0x148) == 0) || (*(int *)(param_1 + 0x150) == -1)) {
      return 0;
    }
    uVar2 = FUN_140c8a230();
    cVar1 = FUN_140c8a2d0(uVar2,param_2);
    if (cVar1 == '\0') {
      cVar1 = FUN_1408b6220();
      if ((cVar1 != '\0') &&
         (cVar1 = FUN_140cc4110(*(undefined8 *)(DAT_141becd78 + 0x48),param_2,0), cVar1 == '\0')) {
        puVar3 = (undefined8 *)
                 FUN_140cb1dd0(*(undefined8 *)(DAT_141becd78 + 0x48),auStack_18,param_2,0);
        puVar3 = (undefined8 *)FUN_140f78b60(auStackX_20,*puVar3);
        FUN_14095f690(DAT_141becd78,0xffffff00,0x1415d3358,*puVar3);
        FUN_140f77530(auStackX_20);
        FUN_140f74f30(auStack_18);
      }
      uVar2 = FUN_140e0c090(*(undefined8 *)(param_1 + 0x148),*(undefined4 *)(param_1 + 0x150),
                            param_2,param_3);
      return uVar2;
    }
    puVar3 = (undefined8 *)FUN_140cb1dd0(*(undefined8 *)(DAT_141becd78 + 0x48),auStack_18,param_2,0)
    ;
    puVar3 = (undefined8 *)FUN_140f78b60(auStackX_20,*puVar3);
    FUN_14095f690(DAT_141becd78,0xffffff00,0x1415d3330,*puVar3);
    FUN_140f77530(auStackX_20);
    FUN_140f74f30(auStack_18);
  }
  return 1;
}



/* FUNCTION 141375460 Catch@141375460 */

undefined * Catch_141375460(undefined8 param_1,longlong param_2)

{
  FUN_140f76690(1,0x14157b080 /* "CECIvtrCampToken::SetItemInfo, data read error (%d)" */,**(undefined4 **)(param_2 + 0x90));
  return &DAT_140b33c69;
}


