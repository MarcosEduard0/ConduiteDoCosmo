
/* FUNCTION 1403bd080 FUN_1403bd080 */

void FUN_1403bd080(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 uVar1;
  undefined8 auStackX_8 [2];
  undefined8 auStackX_18 [2];
  
  FUN_1411563d0(*(undefined8 *)(param_1 + 0x3a0),1,param_3,param_4,0xfffffffffffffffe);
  FUN_1411563d0(*(undefined8 *)(param_1 + 0x3a8),0);
  *(undefined *)(param_1 + 0x390) = 0;
  uVar1 = FUN_140d6fe50(*(undefined8 *)(*(longlong *)(DAT_141becd78 + 0x38) + 0x30));
  uVar1 = FUN_1411674d0(uVar1,0x422d);
  FUN_140f77400(auStackX_18,uVar1);
  (**(code **)(**(longlong **)(param_1 + 0x408) + 0x88))
            (*(longlong **)(param_1 + 0x408),auStackX_18[0]);
  uVar1 = FUN_140d6fe50(*(undefined8 *)(*(longlong *)(DAT_141becd78 + 0x38) + 0x30));
  uVar1 = FUN_1411674d0(uVar1,0x422b);
  FUN_140f77400(auStackX_8,uVar1);
  (**(code **)(**(longlong **)(param_1 + 1000) + 0x88))
            (*(longlong **)(param_1 + 1000),auStackX_8[0]);
  *(undefined4 *)(param_1 + 0x398) = 0;
  (**(code **)(**(longlong **)(param_1 + 0x3f0) + 0x70))(*(longlong **)(param_1 + 0x3f0),0);
  (**(code **)(**(longlong **)(param_1 + 0x3b8) + 0x70))(*(longlong **)(param_1 + 0x3b8),0);
  (**(code **)(**(longlong **)(param_1 + 0x3c0) + 0x70))(*(longlong **)(param_1 + 0x3c0),0);
  (**(code **)(**(longlong **)(param_1 + 0x3d8) + 0x70))(*(longlong **)(param_1 + 0x3d8),0);
  (**(code **)(**(longlong **)(param_1 + 0x3c8) + 0x70))(*(longlong **)(param_1 + 0x3c8),0);
  FUN_140f77530(auStackX_8);
  FUN_140f77530(auStackX_18);
  return;
}



/* FUNCTION 1403bd1b0 FUN_1403bd1b0 */

void FUN_1403bd1b0(longlong param_1)

{
  longlong *plVar1;
  
  plVar1 = (longlong *)FUN_1403bcf30();
  if ((ulonglong)(longlong)(*(int *)(param_1 + 0x398) * 0x10 + 0x11) <=
      (ulonglong)(plVar1[1] - *plVar1 >> 3)) {
    *(int *)(param_1 + 0x398) = *(int *)(param_1 + 0x398) + 1;
  }
  return;
}



/* FUNCTION 1403bd1f0 FUN_1403bd1f0 */

void FUN_1403bd1f0(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 uVar1;
  undefined8 auStackX_8 [2];
  undefined8 auStackX_18 [2];
  
  FUN_1411563d0(*(undefined8 *)(param_1 + 0x3a0),0,param_3,param_4,0xfffffffffffffffe);
  FUN_1411563d0(*(undefined8 *)(param_1 + 0x3a8),1);
  *(undefined *)(param_1 + 0x390) = 1;
  uVar1 = FUN_140d6fe50(*(undefined8 *)(*(longlong *)(DAT_141becd78 + 0x38) + 0x30));
  uVar1 = FUN_1411674d0(uVar1,0x422c);
  FUN_140f77400(auStackX_18,uVar1);
  (**(code **)(**(longlong **)(param_1 + 0x408) + 0x88))
            (*(longlong **)(param_1 + 0x408),auStackX_18[0]);
  uVar1 = FUN_140d6fe50(*(undefined8 *)(*(longlong *)(DAT_141becd78 + 0x38) + 0x30));
  uVar1 = FUN_1411674d0(uVar1,0x422a);
  FUN_140f77400(auStackX_8,uVar1);
  (**(code **)(**(longlong **)(param_1 + 1000) + 0x88))
            (*(longlong **)(param_1 + 1000),auStackX_8[0]);
  *(undefined4 *)(param_1 + 0x398) = 0;
  (**(code **)(**(longlong **)(param_1 + 0x3f0) + 0x70))(*(longlong **)(param_1 + 0x3f0),1);
  (**(code **)(**(longlong **)(param_1 + 0x3b8) + 0x70))(*(longlong **)(param_1 + 0x3b8),1);
  (**(code **)(**(longlong **)(param_1 + 0x3c0) + 0x70))(*(longlong **)(param_1 + 0x3c0),1);
  (**(code **)(**(longlong **)(param_1 + 0x3d8) + 0x70))(*(longlong **)(param_1 + 0x3d8),1);
  (**(code **)(**(longlong **)(param_1 + 0x3c8) + 0x70))(*(longlong **)(param_1 + 0x3c8),1);
  FUN_140f77530(auStackX_8);
  FUN_140f77530(auStackX_18);
  return;
}



/* FUNCTION 1403bd350 FUN_1403bd350 */

undefined FUN_1403bd350(longlong param_1)

{
  undefined uVar1;
  undefined8 uVar2;
  undefined8 uStackX_8;
  
  if (*(longlong *)(param_1 + 0x3a0) == 0) {
    uVar2 = FUN_14115bd20(param_1,0x141433e08 /* "Btn_PersonRank" */);
    uVar2 = __RTDynamicCast(uVar2,0,0x141b596b0,0x141b597a0,0);
    *(undefined8 *)(param_1 + 0x3a0) = uVar2;
  }
  if (*(longlong *)(param_1 + 0x3a8) == 0) {
    uVar2 = FUN_14115bd20(param_1,0x141433e18 /* "Btn_GuildRank" */);
    uVar2 = __RTDynamicCast(uVar2,0,0x141b596b0,0x141b597a0,0);
    *(undefined8 *)(param_1 + 0x3a8) = uVar2;
  }
  if (*(longlong *)(param_1 + 0x3b0) == 0) {
    uVar2 = FUN_14115bd20(param_1,0x141433e28 /* "Btn_Renew" */);
    uVar2 = __RTDynamicCast(uVar2,0,0x141b596b0,0x141b597a0,0);
    *(undefined8 *)(param_1 + 0x3b0) = uVar2;
  }
  if (*(longlong *)(param_1 + 0x3b8) == 0) {
    uVar2 = FUN_14115bd20(param_1,0x141433e38 /* "Btn_Find" */);
    uVar2 = __RTDynamicCast(uVar2,0,0x141b596b0,0x141b597a0,0);
    *(undefined8 *)(param_1 + 0x3b8) = uVar2;
  }
  if (*(longlong *)(param_1 + 0x3c0) == 0) {
    uVar2 = FUN_14115bd20(param_1,0x1414118b0 /* "Btn_Last" */);
    uVar2 = __RTDynamicCast(uVar2,0,0x141b596b0,0x141b597a0,0);
    *(undefined8 *)(param_1 + 0x3c0) = uVar2;
  }
  if (*(longlong *)(param_1 + 0x3c8) == 0) {
    uVar2 = FUN_14115bd20(param_1,0x1414118c0 /* "Btn_Next" */);
    uVar2 = __RTDynamicCast(uVar2,0,0x141b596b0,0x141b597a0,0);
    *(undefined8 *)(param_1 + 0x3c8) = uVar2;
  }
  if (*(longlong *)(param_1 + 0x3d0) == 0) {
    uVar2 = FUN_14115bd20(param_1,0x141425664 /* "List" */);
    uVar2 = __RTDynamicCast(uVar2,0,0x141b596b0,0x141b599c0,0);
    *(undefined8 *)(param_1 + 0x3d0) = uVar2;
  }
  if (*(longlong *)(param_1 + 0x3d8) == 0) {
    uVar2 = FUN_14115bd20(param_1,0x141425080 /* "Txt_Page" */);
    *(undefined8 *)(param_1 + 0x3d8) = uVar2;
  }
  if (*(longlong *)(param_1 + 0x3e0) == 0) {
    uVar2 = FUN_14115bd20(param_1,0x141433288 /* "Txt_Camp" */);
    *(undefined8 *)(param_1 + 0x3e0) = uVar2;
  }
  if (*(longlong *)(param_1 + 1000) == 0) {
    uVar2 = FUN_14115bd20(param_1,0x141433e68 /* "Lbl_4" */);
    *(undefined8 *)(param_1 + 1000) = uVar2;
  }
  if (*(longlong *)(param_1 + 0x3f0) == 0) {
    uVar2 = FUN_14115bd20(param_1,0x141433e70 /* "Lbl_Find" */);
    *(undefined8 *)(param_1 + 0x3f0) = uVar2;
  }
  if (*(longlong *)(param_1 + 0x408) == 0) {
    uVar2 = FUN_14115bd20(param_1,0x141433e80 /* "Txt_Class" */);
    *(undefined8 *)(param_1 + 0x408) = uVar2;
  }
  *(undefined4 *)(param_1 + 0x3fc) = 3000;
  *(undefined4 *)(param_1 + 0x3f8) = *(undefined4 *)(param_1 + 0x3fc);
  *(undefined4 *)(param_1 + 0x404) = 3000;
  *(undefined4 *)(param_1 + 0x400) = *(undefined4 *)(param_1 + 0x404);
  FUN_1411563d0(*(undefined8 *)(param_1 + 0x3a0),0);
  FUN_1411563d0(*(undefined8 *)(param_1 + 0x3a8),1);
  uVar2 = FUN_140d6fe50(*(undefined8 *)(*(longlong *)(DAT_141becd78 + 0x38) + 0x30));
  uVar2 = FUN_1411674d0(uVar2,0x422c);
  FUN_140f77400(&uStackX_8,uVar2);
  (**(code **)(**(longlong **)(param_1 + 0x408) + 0x88))(*(longlong **)(param_1 + 0x408),uStackX_8);
  uVar1 = FUN_1403a3690(param_1);
  FUN_140f77530(&uStackX_8);
  return uVar1;
}



/* FUNCTION 1403bd650 FUN_1403bd650 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1403bd650(undefined8 param_1,longlong param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  int **ppiVar7;
  int **ppiVar8;
  longlong **pplVar9;
  code *pcVar10;
  longlong **pplVar11;
  longlong lVar12;
  ulonglong *puVar13;
  int *piVar14;
  undefined8 uVar15;
  uint *puVar16;
  uint *puVar17;
  longlong lVar18;
  uint *puVar19;
  uint *puVar20;
  uint *puVar21;
  longlong **pplVar22;
  int *piVar23;
  uint *puVar24;
  ulonglong uVar25;
  int iVar26;
  uint uVar27;
  int iVar28;
  uint *puVar29;
  uint *puVar30;
  undefined4 uStackX_10;
  int iStackX_18;
  undefined8 uStackX_20;
  uint *puStack_108;
  uint *puStack_f8;
  undefined auStack_f0 [16];
  uint *puStack_e0;
  undefined auStack_d8 [16];
  uint *puStack_c8;
  longlong **pplStack_c0;
  undefined8 uStack_b8;
  int *piStack_b0;
  longlong lStack_a8;
  undefined auStack_a0 [8];
  longlong lStack_98;
  longlong lStack_90;
  longlong lStack_88;
  undefined8 uStack_80;
  int iStack_78;
  undefined uStack_74;
  undefined4 uStack_70;
  int iStack_6c;
  undefined8 uStack_68;
  longlong lStack_60;
  longlong lStack_58;
  undefined8 uStack_48;
  
  uStack_48 = 0xfffffffffffffffe;
  lVar12 = FUN_1403bbd30(_DAT_141be8828);
  uStack_80 = 0x141433c50;
  iVar2 = *(int *)(param_2 + 0x28);
  uStack_74 = *(undefined *)(param_2 + 0x2c);
  uStackX_10 = CONCAT31(uStackX_10._1_3_,uStack_74);
  uStack_70 = *(undefined4 *)(param_2 + 0x30);
  uStackX_20 = (uint *)CONCAT44(uStackX_20._4_4_,uStack_70);
  iVar3 = *(int *)(param_2 + 0x34);
  uStack_68 = 0x141433c88;
  lStack_a8 = lVar12;
  iStack_78 = iVar2;
  iStack_6c = iVar3;
  FUN_1403bc800(&lStack_60,param_2 + 0x40);
  lVar18 = (lStack_58 - lStack_60) / 6 + (lStack_58 - lStack_60 >> 0x3f);
  iVar28 = (int)(lVar18 >> 2) - (int)(lVar18 >> 0x3f);
  auStack_d8 = ZEXT816(0);
  puVar17 = (uint *)0x0;
  puStack_f8 = (uint *)0x0;
  puStack_c8 = (uint *)0x0;
  auStack_f0 = ZEXT816(0);
  puStack_108 = (uint *)0x0;
  puStack_e0 = (uint *)0x0;
  iVar26 = *(int *)(param_2 + 0x18);
  iStackX_18 = iVar26;
  puVar13 = (ulonglong *)FUN_14088f7d0(lVar12,iVar26);
  if (puVar13 == (ulonglong *)0x0) {
    puStack_108 = puVar17;
    lVar12 = auStack_d8._0_8_;
    piVar14 = (int *)auStack_f0._0_8_;
  }
  else {
    piVar14 = (int *)FUN_14088f910(lStack_a8,iVar26);
    piStack_b0 = piVar14;
    if (piVar14 != (int *)0x0) {
      *piVar14 = *(int *)(param_2 + 0x14);
      piVar14[1] = iVar2;
      lVar12 = FUN_1409690d0(*(undefined8 *)(DAT_141becd78 + 0x38),iVar2,0);
      if (lVar12 != 0) {
        FUN_140f776d0(piVar14 + 2,lVar12);
      }
      uVar27 = uStackX_10 & 0xff;
      piVar14[4] = uVar27;
      uVar15 = FUN_140d180c0();
      uVar15 = FUN_140d17a50(uVar15,&uStackX_10,uVar27);
      FUN_140f77570(piVar14 + 6,uVar15);
      FUN_140f77530(&uStackX_10);
      piVar14[8] = (int)uStackX_20;
      piVar14[0xc] = iVar3;
    }
    uStackX_10 = 0;
    lStack_a8 = 0;
    pplStack_c0 = (longlong **)(longlong)iVar28;
    puVar24 = (uint *)auStack_d8._8_8_;
    if (0 < iVar28) {
      puVar30 = (uint *)(lStack_60 + 0x10);
      puVar21 = (uint *)auStack_f0._8_8_;
      do {
        puVar16 = (uint *)thunk_FUN_140f74a80(0x38);
        puVar29 = puVar17;
        if (puVar16 != (uint *)0x0) {
          *(undefined **)(puVar16 + 2) = PTR_DAT_141ae73b8;
          *(undefined **)(puVar16 + 6) = PTR_DAT_141ae73b8;
          *(undefined **)(puVar16 + 10) = PTR_DAT_141ae73b8;
          puVar29 = puVar16;
        }
        *puVar29 = uStackX_10;
        puVar16 = puVar29 + 4;
        *puVar16 = (uint)*(byte *)(puVar30 + -1);
        uVar27 = *puVar30;
        puVar29[8] = uVar27;
        uStackX_20 = puVar29;
        lVar12 = FUN_140929810(*(undefined8 *)(DAT_141becd78 + 0x410),uVar27,1,*puVar16);
        if (lVar12 != 0) {
          FUN_140f776d0(puVar29 + 10,*(undefined8 *)(lVar12 + 8));
        }
        if (-1 < iStackX_18) {
          if (iStackX_18 < 2) {
            uVar27 = puVar30[-2];
LAB_1403bd8b3:
            puVar29[1] = uVar27;
          }
          else if (iStackX_18 < 4) {
            if (lVar12 != 0) {
              uVar27 = *(uint *)(lVar12 + 0x20);
              goto LAB_1403bd8b3;
            }
            puVar29[1] = 0;
          }
        }
        uVar15 = FUN_140d180c0();
        uVar15 = FUN_140d17a50(uVar15,auStack_a0,*puVar16);
        FUN_140f77570(puVar29 + 6,uVar15);
        FUN_140f77530(auStack_a0);
        puVar20 = puVar29 + 1;
        if ((puVar20 < puVar24) && ((ulonglong)auStack_d8._0_8_ <= puVar20)) {
          lVar12 = (longlong)puVar20 - auStack_d8._0_8_;
          if ((puVar24 == puStack_f8) && ((longlong)puStack_f8 - (longlong)puVar24 >> 2 == 0)) {
            lVar18 = (longlong)puVar24 - auStack_d8._0_8_ >> 2;
            if (lVar18 == 0x3fffffffffffffff) {
              __Xlength_error_std__YAXPEBD_Z(0x1416852e0 /* "vector<T> too long" */);
              pcVar10 = (code *)swi(3);
              (*pcVar10)();
              return;
            }
            puVar24 = (uint *)(lVar18 + 1);
            uVar25 = (longlong)puStack_f8 - auStack_d8._0_8_ >> 2;
            puVar20 = (uint *)((uVar25 >> 1) + uVar25);
            if (0x3fffffffffffffff - (uVar25 >> 1) < uVar25) {
              puVar20 = puVar17;
            }
            if (puVar20 < puVar24) {
              puVar20 = puVar24;
            }
            FUN_1400ec390(auStack_d8,puVar20);
            puStack_f8 = puStack_c8;
            puVar24 = (uint *)auStack_d8._8_8_;
          }
          if (puVar24 != (uint *)0x0) {
            uVar27 = *(uint *)(auStack_d8._0_8_ + (lVar12 >> 2) * 4);
LAB_1403bda16:
            *puVar24 = uVar27;
          }
        }
        else {
          if ((puVar24 == puStack_f8) && ((longlong)puStack_f8 - (longlong)puVar24 >> 2 == 0)) {
            lVar12 = (longlong)puVar24 - auStack_d8._0_8_ >> 2;
            if (lVar12 == 0x3fffffffffffffff) {
              __Xlength_error_std__YAXPEBD_Z(0x1416852e0 /* "vector<T> too long" */);
              pcVar10 = (code *)swi(3);
              (*pcVar10)();
              return;
            }
            puVar24 = (uint *)(lVar12 + 1);
            uVar25 = (longlong)puStack_f8 - auStack_d8._0_8_ >> 2;
            puVar19 = (uint *)((uVar25 >> 1) + uVar25);
            if (0x3fffffffffffffff - (uVar25 >> 1) < uVar25) {
              puVar19 = puVar17;
            }
            if (puVar19 < puVar24) {
              puVar19 = puVar24;
            }
            FUN_1400ec390(auStack_d8,puVar19);
            puStack_f8 = puStack_c8;
            puVar24 = (uint *)auStack_d8._8_8_;
          }
          if (puVar24 != (uint *)0x0) {
            uVar27 = *puVar20;
            goto LAB_1403bda16;
          }
        }
        puVar24 = puVar24 + 1;
        auStack_d8._8_8_ = puVar24;
        if ((puVar16 < puVar21) && ((ulonglong)auStack_f0._0_8_ <= puVar16)) {
          lVar12 = (longlong)puVar16 - auStack_f0._0_8_;
          if ((puVar21 == puStack_108) && ((longlong)puStack_108 - (longlong)puVar21 >> 2 == 0)) {
            lVar18 = (longlong)puVar21 - auStack_f0._0_8_ >> 2;
            if (lVar18 == 0x3fffffffffffffff) {
              __Xlength_error_std__YAXPEBD_Z(0x1416852e0 /* "vector<T> too long" */);
              pcVar10 = (code *)swi(3);
              (*pcVar10)();
              return;
            }
            puVar21 = (uint *)(lVar18 + 1);
            uVar25 = (longlong)puStack_108 - auStack_f0._0_8_ >> 2;
            puVar16 = (uint *)((uVar25 >> 1) + uVar25);
            if (0x3fffffffffffffff - (uVar25 >> 1) < uVar25) {
              puVar16 = puVar17;
            }
            if (puVar16 < puVar21) {
              puVar16 = puVar21;
            }
            FUN_1400ec390(auStack_f0,puVar16);
            puStack_108 = puStack_e0;
            puVar21 = (uint *)auStack_f0._8_8_;
          }
          if (puVar21 != (uint *)0x0) {
            uVar27 = *(uint *)(auStack_f0._0_8_ + (lVar12 >> 2) * 4);
LAB_1403bdb58:
            *puVar21 = uVar27;
          }
        }
        else {
          if ((puVar21 == puStack_108) && ((longlong)puStack_108 - (longlong)puVar21 >> 2 == 0)) {
            lVar12 = (longlong)puVar21 - auStack_f0._0_8_ >> 2;
            if (lVar12 == 0x3fffffffffffffff) {
              __Xlength_error_std__YAXPEBD_Z(0x1416852e0 /* "vector<T> too long" */);
              pcVar10 = (code *)swi(3);
              (*pcVar10)();
              return;
            }
            puVar21 = (uint *)(lVar12 + 1);
            uVar25 = (longlong)puStack_108 - auStack_f0._0_8_ >> 2;
            puVar20 = (uint *)((uVar25 >> 1) + uVar25);
            if (0x3fffffffffffffff - (uVar25 >> 1) < uVar25) {
              puVar20 = puVar17;
            }
            if (puVar20 < puVar21) {
              puVar20 = puVar21;
            }
            FUN_1400ec390(auStack_f0,puVar20);
            puStack_108 = puStack_e0;
            puVar21 = (uint *)auStack_f0._8_8_;
          }
          if (puVar21 != (uint *)0x0) {
            uVar27 = *puVar16;
            goto LAB_1403bdb58;
          }
        }
        iVar26 = iStackX_18;
        puVar21 = puVar21 + 1;
        auStack_f0._8_8_ = puVar21;
        puVar29[0xc] = puVar30[1];
        if (-1 < iStackX_18) {
          if (iStackX_18 < 2) {
            puVar5 = (undefined8 *)puVar13[1];
            if ((&uStackX_20 < puVar5) && (puVar6 = (undefined8 *)*puVar13, puVar6 <= &uStackX_20))
            {
              if (puVar5 == (undefined8 *)puVar13[2]) {
                FUN_1403bf230(puVar13,1);
              }
              if ((undefined8 *)puVar13[1] != (undefined8 *)0x0) {
                *(undefined8 *)puVar13[1] =
                     *(undefined8 *)(*puVar13 + ((longlong)&uStackX_20 - (longlong)puVar6 >> 3) * 8)
                ;
              }
            }
            else {
              if (puVar5 == (undefined8 *)puVar13[2]) {
                FUN_1403bf230(puVar13,1);
              }
              if ((uint **)puVar13[1] != (uint **)0x0) {
                *(uint **)puVar13[1] = puVar29;
              }
            }
            puVar13[1] = puVar13[1] + 8;
          }
          else if (iStackX_18 < 4) {
            FUN_1403bfc40(puVar13,&uStackX_20);
          }
        }
        uStackX_10 = uStackX_10 + 1;
        lStack_a8 = lStack_a8 + 1;
        puVar30 = puVar30 + 6;
      } while (lStack_a8 < (longlong)pplStack_c0);
    }
    piVar14 = piStack_b0;
    if ((iVar26 - 2U < 2) && (9 < *piStack_b0)) {
      ppiVar7 = (int **)puVar13[1];
      if ((&piStack_b0 < ppiVar7) && (ppiVar8 = (int **)*puVar13, ppiVar8 <= &piStack_b0)) {
        if (ppiVar7 == (int **)puVar13[2]) {
          FUN_1403bf230(puVar13,1);
        }
        if ((undefined8 *)puVar13[1] != (undefined8 *)0x0) {
          *(undefined8 *)puVar13[1] =
               *(undefined8 *)(*puVar13 + ((longlong)&piStack_b0 - (longlong)ppiVar8 >> 3) * 8);
        }
      }
      else {
        if (ppiVar7 == (int **)puVar13[2]) {
          FUN_1403bf230(puVar13,1);
        }
        if ((int **)puVar13[1] != (int **)0x0) {
          *(int **)puVar13[1] = piVar14;
        }
      }
      puVar13[1] = puVar13[1] + 8;
    }
    lVar12 = auStack_d8._0_8_;
    puVar24 = (uint *)((longlong)puVar24 - auStack_d8._0_8_ >> 2);
    if (puVar24 == (uint *)0x0) {
      piVar14 = (int *)auStack_f0._0_8_;
    }
    else {
      pplStack_c0 = (longlong **)0x0;
      uStack_b8 = 0;
      pplStack_c0 = (longlong **)FUN_1403bea10(&pplStack_c0);
      piVar14 = (int *)auStack_f0._0_8_;
      if (puVar24 != (uint *)0x0) {
        lVar18 = lVar12 - auStack_f0._0_8_;
        piVar23 = (int *)auStack_f0._0_8_;
        puVar21 = puVar17;
        do {
          if ((*(int *)(lVar18 + (longlong)piVar23) != 0) && (*piVar23 != 0)) {
            uVar15 = FUN_1403bccf0(&pplStack_c0,piVar14 + (longlong)puVar17);
            FUN_1400ec1d0(uVar15,lVar12 + (longlong)puVar17 * 4);
          }
          uVar27 = (int)puVar21 + 1;
          puVar21 = (uint *)(ulonglong)uVar27;
          piVar23 = piVar23 + 1;
          puVar17 = (uint *)(longlong)(int)uVar27;
        } while (puVar17 < puVar24);
      }
      pplVar22 = (longlong **)*pplStack_c0;
      if (pplVar22 != pplStack_c0) {
        do {
          uVar4 = *(undefined4 *)(pplVar22 + 4);
          FUN_1401c17f0(&lStack_98,pplVar22 + 5);
          if (lStack_90 - lStack_98 >> 2 != 0) {
            FUN_140df4950(*(undefined8 *)(DAT_141becd78 + 0x40),&lStack_98,2,uVar4);
          }
          if (lStack_98 != 0) {
            FUN_1400ec720(lStack_98,lStack_88 - lStack_98 >> 2);
          }
          if (*(char *)((longlong)pplVar22 + 0x19) == '\0') {
            pplVar9 = (longlong **)pplVar22[2];
            if (*(char *)((longlong)pplVar9 + 0x19) == '\0') {
              cVar1 = *(char *)((longlong)*pplVar9 + 0x19);
              pplVar22 = pplVar9;
              pplVar9 = (longlong **)*pplVar9;
              while (cVar1 == '\0') {
                cVar1 = *(char *)((longlong)*pplVar9 + 0x19);
                pplVar22 = pplVar9;
                pplVar9 = (longlong **)*pplVar9;
              }
            }
            else {
              cVar1 = *(char *)((longlong)pplVar22[1] + 0x19);
              pplVar11 = (longlong **)pplVar22[1];
              pplVar9 = pplVar22;
              while ((pplVar22 = pplVar11, cVar1 == '\0' && (pplVar9 == (longlong **)pplVar22[2])))
              {
                cVar1 = *(char *)((longlong)pplVar22[1] + 0x19);
                pplVar11 = (longlong **)pplVar22[1];
                pplVar9 = pplVar22;
              }
            }
          }
        } while (pplVar22 != pplStack_c0);
      }
      FUN_1403bf500(&pplStack_c0,&uStackX_10,*pplStack_c0,pplStack_c0);
      FUN_140f744e0(pplStack_c0);
    }
  }
  if (piVar14 != (int *)0x0) {
    FUN_1400ec720(piVar14,(longlong)puStack_108 - (longlong)piVar14 >> 2);
  }
  if (lVar12 != 0) {
    FUN_1400ec720(lVar12,(longlong)puStack_f8 - lVar12 >> 2);
  }
  FUN_1403bf320(&lStack_60);
  return;
}



/* FUNCTION 1403bdec0 FUN_1403bdec0 */

void FUN_1403bdec0(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  int iVar1;
  longlong lVar2;
  undefined8 uVar3;
  undefined *apuStackX_8 [4];
  undefined8 uVar4;
  
  uVar4 = 0xfffffffffffffffe;
  *(undefined4 *)(param_1 + 0x398) = 0;
  lVar2 = FUN_1403a2ed0();
  iVar1 = *(int *)(lVar2 + 0xd20);
  *(int *)(param_1 + 0x394) = iVar1;
  apuStackX_8[0] = PTR_DAT_141ae73b8;
  if (iVar1 == 1) {
    uVar4 = FUN_140d6fe50(*(undefined8 *)(*(longlong *)(DAT_141becd78 + 0x38) + 0x30));
    uVar3 = 0x4287;
  }
  else {
    if (iVar1 != 2) {
      FUN_140f77fa0(apuStackX_8,&DAT_1414081f0,iVar1,param_4,uVar4);
      goto LAB_1403bdf63;
    }
    uVar4 = FUN_140d6fe50(*(undefined8 *)(*(longlong *)(DAT_141becd78 + 0x38) + 0x30));
    uVar3 = 0x4288;
  }
  uVar4 = FUN_1411674d0(uVar4,uVar3);
  FUN_140f776d0(apuStackX_8,uVar4);
LAB_1403bdf63:
  (**(code **)(**(longlong **)(param_1 + 0x3e0) + 0x88))
            (*(longlong **)(param_1 + 0x3e0),apuStackX_8[0]);
  FUN_1403be930(param_1,4);
  FUN_140f77530(apuStackX_8);
  return;
}



/* FUNCTION 1403bdfa0 FUN_1403bdfa0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1403bdfa0(longlong param_1)

{
  undefined4 uVar1;
  longlong *plVar2;
  longlong *plVar3;
  code *pcVar4;
  char cVar5;
  int iVar6;
  longlong **pplVar7;
  longlong lVar8;
  undefined8 uVar9;
  int *piVar10;
  longlong **pplVar11;
  longlong lVar12;
  longlong lVar13;
  uint uVar14;
  longlong *plVar16;
  int *piVar17;
  int *piVar18;
  int **ppiVar19;
  longlong **pplVar20;
  longlong **pplVar21;
  int *piVar22;
  ulonglong uVar23;
  int *piVar24;
  bool bVar25;
  int aiStackX_10 [2];
  undefined8 uStackX_18;
  longlong **pplStackX_20;
  longlong **pplStack_e8;
  undefined8 uStack_e0;
  undefined auStack_d8 [16];
  int *piStack_c8;
  undefined auStack_c0 [16];
  int *piStack_b0;
  undefined8 uStack_a8;
  undefined *puStack_a0;
  undefined *puStack_98;
  longlong *plStack_90;
  undefined *puStack_88;
  undefined *puStack_80;
  int *piStack_78;
  longlong lStack_70;
  longlong lStack_68;
  longlong lStack_60;
  undefined8 uStack_58;
  int *piVar15;
  
  uStack_58 = 0xfffffffffffffffe;
  pplVar7 = (longlong **)FUN_1403bcf30();
  pplStack_e8 = pplVar7;
  FUN_141197fd0(*(undefined8 *)(param_1 + 0x3d0));
  if ((longlong)pplVar7[1] - (longlong)*pplVar7 >> 3 != 0) {
    auStack_d8 = ZEXT816(0);
    piVar24 = (int *)0x0;
    piStack_c8 = (int *)0x0;
    auStack_c0 = ZEXT816(0);
    piStack_78 = (int *)0x0;
    piStack_b0 = (int *)0x0;
    iVar6 = *(int *)(param_1 + 0x398);
    uStackX_18 = (int *)CONCAT44(uStackX_18._4_4_,iVar6 << 4);
    puStack_80 = PTR_DAT_141ae73b8;
    FUN_140f77fa0(&puStack_80,&DAT_1414081f0,iVar6 + 1);
    plVar2 = *(longlong **)(param_1 + 0x3d8);
    if (plVar2 != (longlong *)0x0) {
      (**(code **)(*plVar2 + 0x88))(plVar2,puStack_80);
    }
    ppiVar19 = (int **)*pplStack_e8;
    if (0 < iVar6 << 4) {
      piVar15 = piVar24;
      do {
        if (ppiVar19 == (int **)pplStack_e8[1]) break;
        uVar14 = (int)piVar15 + 1;
        piVar15 = (int *)(ulonglong)uVar14;
        ppiVar19 = ppiVar19 + 1;
      } while ((int)uVar14 < iVar6 << 4);
    }
    aiStackX_10[0] = 0;
    piVar15 = (int *)auStack_c0._8_8_;
    piVar22 = (int *)auStack_d8._8_8_;
    piVar17 = piVar24;
    piVar18 = piVar24;
    do {
      if (ppiVar19 == (int **)pplStack_e8[1]) break;
      if (((*(char *)(param_1 + 0x390) == '\0') && (piVar10 = *ppiVar19, piVar10[1] == 0)) &&
         (lVar8 = FUN_140929810(*(undefined8 *)(DAT_141becd78 + 0x410),piVar10[8],0,piVar10[4]),
         lVar8 != 0)) {
        (*ppiVar19)[1] = *(int *)(lVar8 + 0x20);
      }
      lVar8 = FUN_1409690d0(*(undefined8 *)(DAT_141becd78 + 0x38),(*ppiVar19)[1],0);
      if (lVar8 == 0) {
        piVar10 = *ppiVar19 + 1;
        if ((piVar10 < piVar22) && ((ulonglong)auStack_d8._0_8_ <= piVar10)) {
          lVar8 = (longlong)piVar10 - auStack_d8._0_8_;
          if ((piVar22 == piVar17) && ((longlong)piVar17 - (longlong)piVar22 >> 2 == 0)) {
            lVar12 = (longlong)piVar22 - auStack_d8._0_8_ >> 2;
            if (lVar12 == 0x3fffffffffffffff) {
              __Xlength_error_std__YAXPEBD_Z(0x1416852e0 /* "vector<T> too long" */);
              pcVar4 = (code *)swi(3);
              (*pcVar4)();
              return;
            }
            piVar22 = (int *)(lVar12 + 1);
            uVar23 = (longlong)piVar17 - auStack_d8._0_8_ >> 2;
            piVar17 = (int *)((uVar23 >> 1) + uVar23);
            if (0x3fffffffffffffff - (uVar23 >> 1) < uVar23) {
              piVar17 = piVar24;
            }
            if (piVar17 < piVar22) {
              piVar17 = piVar22;
            }
            FUN_1400ec390(auStack_d8,piVar17);
            piVar22 = (int *)auStack_d8._8_8_;
            piVar17 = piStack_c8;
          }
          if (piVar22 != (int *)0x0) {
            iVar6 = *(int *)(auStack_d8._0_8_ + (lVar8 >> 2) * 4);
LAB_1403be22a:
            *piVar22 = iVar6;
          }
        }
        else {
          if ((piVar22 == piVar17) && ((longlong)piVar17 - (longlong)piVar22 >> 2 == 0)) {
            lVar8 = (longlong)piVar22 - auStack_d8._0_8_ >> 2;
            if (lVar8 == 0x3fffffffffffffff) {
              __Xlength_error_std__YAXPEBD_Z(0x1416852e0 /* "vector<T> too long" */);
              pcVar4 = (code *)swi(3);
              (*pcVar4)();
              return;
            }
            piVar22 = (int *)(lVar8 + 1);
            uVar23 = (longlong)piVar17 - auStack_d8._0_8_ >> 2;
            piVar17 = (int *)((uVar23 >> 1) + uVar23);
            if (0x3fffffffffffffff - (uVar23 >> 1) < uVar23) {
              piVar17 = piVar24;
            }
            if (piVar17 < piVar22) {
              piVar17 = piVar22;
            }
            FUN_1400ec390(auStack_d8,piVar17);
            piVar22 = (int *)auStack_d8._8_8_;
            piVar17 = piStack_c8;
          }
          if (piVar22 != (int *)0x0) {
            iVar6 = *piVar10;
            goto LAB_1403be22a;
          }
        }
        piVar22 = piVar22 + 1;
        auStack_d8._8_8_ = piVar22;
        piVar10 = *ppiVar19 + 4;
        if ((piVar10 < piVar15) && ((ulonglong)auStack_c0._0_8_ <= piVar10)) {
          lVar8 = (longlong)piVar10 - auStack_c0._0_8_;
          if ((piVar15 == piVar18) && ((longlong)piVar18 - (longlong)piVar15 >> 2 == 0)) {
            lVar12 = (longlong)piVar15 - auStack_c0._0_8_ >> 2;
            if (lVar12 == 0x3fffffffffffffff) {
              __Xlength_error_std__YAXPEBD_Z(0x1416852e0 /* "vector<T> too long" */);
              pcVar4 = (code *)swi(3);
              (*pcVar4)();
              return;
            }
            piVar15 = (int *)(lVar12 + 1);
            uVar23 = (longlong)piVar18 - auStack_c0._0_8_ >> 2;
            piVar18 = (int *)((uVar23 >> 1) + uVar23);
            if (0x3fffffffffffffff - (uVar23 >> 1) < uVar23) {
              piVar18 = piVar24;
            }
            if (piVar18 < piVar15) {
              piVar18 = piVar15;
            }
            FUN_1400ec390(auStack_c0,piVar18);
            piStack_78 = piStack_b0;
            piVar15 = (int *)auStack_c0._8_8_;
            piVar18 = piStack_b0;
          }
          if (piVar15 != (int *)0x0) {
            iVar6 = *(int *)(auStack_c0._0_8_ + (lVar8 >> 2) * 4);
LAB_1403be35b:
            *piVar15 = iVar6;
          }
        }
        else {
          if ((piVar15 == piVar18) && ((longlong)piVar18 - (longlong)piVar15 >> 2 == 0)) {
            lVar8 = (longlong)piVar15 - auStack_c0._0_8_ >> 2;
            if (lVar8 == 0x3fffffffffffffff) {
              __Xlength_error_std__YAXPEBD_Z(0x1416852e0 /* "vector<T> too long" */);
              pcVar4 = (code *)swi(3);
              (*pcVar4)();
              return;
            }
            piVar15 = (int *)(lVar8 + 1);
            uVar23 = (longlong)piVar18 - auStack_c0._0_8_ >> 2;
            piVar18 = (int *)((uVar23 >> 1) + uVar23);
            if (0x3fffffffffffffff - (uVar23 >> 1) < uVar23) {
              piVar18 = piVar24;
            }
            if (piVar18 < piVar15) {
              piVar18 = piVar15;
            }
            FUN_1400ec390(auStack_c0,piVar18);
            piStack_78 = piStack_b0;
            piVar15 = (int *)auStack_c0._8_8_;
            piVar18 = piStack_b0;
          }
          if (piVar15 != (int *)0x0) {
            iVar6 = *piVar10;
            goto LAB_1403be35b;
          }
        }
        piVar15 = piVar15 + 1;
        auStack_c0._8_8_ = piVar15;
      }
      else {
        FUN_140f776d0(*ppiVar19 + 2,lVar8);
      }
      piVar10 = *ppiVar19;
      if ((*(undefined **)(piVar10 + 10) == PTR_DAT_141ae73b8) &&
         (lVar8 = FUN_140929810(*(undefined8 *)(DAT_141becd78 + 0x410),piVar10[8],0,piVar10[4]),
         lVar8 != 0)) {
        FUN_140f776d0(*ppiVar19 + 10,*(undefined8 *)(lVar8 + 8));
      }
      puStack_88 = PTR_DAT_141ae73b8;
      plStack_90 = (longlong *)PTR_DAT_141ae73b8;
      FUN_140f77fa0(&plStack_90,&DAT_1414081f0,**ppiVar19 + 1);
      puStack_98 = PTR_DAT_141ae73b8;
      FUN_140f77fa0(&puStack_98,&DAT_1414081f0,(*ppiVar19)[0xc]);
      FUN_140f773b0(&uStack_a8,*ppiVar19 + 6);
      cVar5 = FUN_140f77850(&uStack_a8,&DAT_14168be40);
      if (cVar5 != '\0') {
        FUN_140f77fa0(&uStack_a8,0x14140e018,0x141689b58);
      }
      FUN_140f773b0(&pplStackX_20,*ppiVar19 + 10);
      cVar5 = FUN_140f77850(&pplStackX_20,&DAT_14168be40);
      if (cVar5 != '\0') {
        FUN_140f77fa0(&pplStackX_20,0x14140e018,0x141689b58);
      }
      puStack_a0 = PTR_DAT_141ae73b8;
      FUN_140f775f0(&puStack_a0,*ppiVar19 + 2);
      FUN_140f77fa0(&puStack_88,0x141433e48,plStack_90,puStack_98,uStack_a8,pplStackX_20,puStack_a0)
      ;
      iVar6 = FUN_141191ec0(*(undefined8 *)(param_1 + 0x3d0),puStack_88);
      if (*(char *)(param_1 + 0x390) == '\0') {
        uVar9 = FUN_1403bbd30(_DAT_141be8828);
        lVar8 = FUN_14088fab0(uVar9,1);
        if ((*ppiVar19)[8] == *(int *)(lVar8 + 0x20)) {
          FUN_141199cc0(*(undefined8 *)(param_1 + 0x3d0),iVar6 + -1,0xff00ff00,0xffffffff);
        }
      }
      else {
        uVar9 = FUN_1403bbd30(_DAT_141be8828);
        piVar10 = (int *)FUN_14088fab0(uVar9,0);
        if (aiStackX_10[0] + (int)uStackX_18 == *piVar10) {
          FUN_141199cc0(*(undefined8 *)(param_1 + 0x3d0),iVar6 + -1,0xff00ff00,0xffffffff);
        }
      }
      FUN_140f77530(&puStack_a0);
      FUN_140f77530(&pplStackX_20);
      FUN_140f77530(&uStack_a8);
      FUN_140f77530(&puStack_98);
      FUN_140f77530(&plStack_90);
      FUN_140f77530(&puStack_88);
      aiStackX_10[0] = aiStackX_10[0] + 1;
      ppiVar19 = ppiVar19 + 1;
    } while (aiStackX_10[0] < 0x10);
    lVar8 = auStack_d8._0_8_;
    uVar23 = (longlong)piVar22 - auStack_d8._0_8_ >> 2;
    if (uVar23 != 0) {
      pplStack_e8 = (longlong **)0x0;
      uStack_e0 = 0;
      pplVar7 = (longlong **)FUN_1403bea10(&pplStack_e8);
      pplStack_e8 = pplVar7;
      if (uVar23 != 0) {
        lVar8 = lVar8 - auStack_c0._0_8_;
        piVar15 = (int *)auStack_c0._0_8_;
        do {
          plVar2 = (longlong *)(lVar8 + (longlong)piVar15);
          if ((*(int *)plVar2 != 0) && (iVar6 = *piVar15, iVar6 != 0)) {
            cVar5 = *(char *)((longlong)pplVar7[1] + 0x19);
            pplVar11 = (longlong **)pplVar7[1];
            pplVar21 = pplVar7;
            while (pplVar20 = pplVar11, cVar5 == '\0') {
              if (*(int *)(pplVar20 + 4) < iVar6) {
                pplVar11 = (longlong **)pplVar20[2];
                pplVar20 = pplVar21;
              }
              else {
                pplVar11 = (longlong **)*pplVar20;
              }
              cVar5 = *(char *)((longlong)pplVar11 + 0x19);
              pplVar21 = pplVar20;
            }
            if ((pplVar21 == pplVar7) || (iVar6 < *(int *)(pplVar21 + 4))) {
              uStackX_18 = piVar15;
              lVar12 = FUN_1403bbda0(&pplStack_e8,0x1414337e0,&uStackX_18,aiStackX_10);
              FUN_1403bc200(&pplStack_e8,&pplStackX_20,pplVar21,lVar12 + 0x20,lVar12);
              pplVar21 = pplStackX_20;
            }
            plVar16 = pplVar21[6];
            if ((plVar2 < plVar16) && (plVar3 = pplVar21[5], plVar3 <= plVar2)) {
              if (plVar16 == pplVar21[7]) {
                FUN_1400ec300(pplVar21 + 5,1);
              }
              plVar16 = pplVar21[6];
              if (plVar16 != (longlong *)0x0) {
                iVar6 = *(int *)((longlong)pplVar21[5] +
                                ((longlong)plVar2 - (longlong)plVar3 >> 2) * 4);
LAB_1403be70f:
                *(int *)plVar16 = iVar6;
              }
            }
            else {
              if (plVar16 == pplVar21[7]) {
                FUN_1400ec300(pplVar21 + 5,1);
              }
              plVar16 = pplVar21[6];
              if (plVar16 != (longlong *)0x0) {
                iVar6 = *(int *)plVar2;
                goto LAB_1403be70f;
              }
            }
            pplVar21[6] = (longlong *)((longlong)pplVar21[6] + 4);
            pplVar7 = pplStack_e8;
          }
          uVar14 = (int)piVar24 + 1;
          piVar24 = (int *)(ulonglong)uVar14;
          piVar15 = piVar15 + 1;
        } while ((ulonglong)(longlong)(int)uVar14 < uVar23);
        lVar8 = auStack_d8._0_8_;
      }
      pplVar11 = (longlong **)*pplVar7;
      if (pplVar11 != pplVar7) {
        do {
          uVar1 = *(undefined4 *)(pplVar11 + 4);
          FUN_1401c17f0(&lStack_70,pplVar11 + 5);
          if (lStack_68 - lStack_70 >> 2 != 0) {
            FUN_140df4950(*(undefined8 *)(DAT_141becd78 + 0x40),&lStack_70,2,uVar1);
          }
          if (lStack_70 != 0) {
            FUN_1400ec720(lStack_70,lStack_60 - lStack_70 >> 2);
          }
          if (*(char *)((longlong)pplVar11 + 0x19) == '\0') {
            pplVar7 = (longlong **)pplVar11[2];
            if (*(char *)((longlong)pplVar7 + 0x19) == '\0') {
              cVar5 = *(char *)((longlong)*pplVar7 + 0x19);
              pplVar11 = pplVar7;
              pplVar7 = (longlong **)*pplVar7;
              while (cVar5 == '\0') {
                cVar5 = *(char *)((longlong)*pplVar7 + 0x19);
                pplVar11 = pplVar7;
                pplVar7 = (longlong **)*pplVar7;
              }
            }
            else {
              cVar5 = *(char *)((longlong)pplVar11[1] + 0x19);
              pplVar21 = (longlong **)pplVar11[1];
              pplVar7 = pplVar11;
              while ((pplVar11 = pplVar21, cVar5 == '\0' && (pplVar7 == (longlong **)pplVar11[2])))
              {
                cVar5 = *(char *)((longlong)pplVar11[1] + 0x19);
                pplVar21 = (longlong **)pplVar11[1];
                pplVar7 = pplVar11;
              }
            }
          }
          pplVar7 = pplStack_e8;
        } while (pplVar11 != pplStack_e8);
      }
      FUN_1403bf500(&pplStack_e8,aiStackX_10,*pplVar7,pplVar7);
      FUN_140f744e0(pplStack_e8);
    }
    bVar25 = *(char *)(param_1 + 0x390) == '\0';
    if (bVar25) {
      uVar9 = FUN_1403bbd30(_DAT_141be8828);
    }
    else {
      uVar9 = FUN_1403bbd30(_DAT_141be8828);
    }
    lVar12 = FUN_14088fab0(uVar9,bVar25);
    if (((lVar12 != 0) && (*(undefined **)(longlong *)(lVar12 + 0x28) == PTR_DAT_141ae73b8)) &&
       (lVar13 = FUN_140929810(*(undefined8 *)(DAT_141becd78 + 0x410),*(undefined4 *)(lVar12 + 0x20)
                               ,1,*(undefined4 *)(lVar12 + 0x10)), lVar13 != 0)) {
      FUN_140f776d0((longlong *)(lVar12 + 0x28),*(undefined8 *)(lVar13 + 8));
    }
    *(int *)(param_1 + 0x3f8) = *(int *)(param_1 + 0x3f8) + *(int *)(DAT_141becd78 + 0x768);
    if (*(longlong *)(param_1 + 0x3b0) != 0) {
      FUN_1411563d0(*(longlong *)(param_1 + 0x3b0),
                    *(uint *)(param_1 + 0x3fc) <= *(uint *)(param_1 + 0x3f8));
    }
    *(int *)(param_1 + 0x400) = *(int *)(param_1 + 0x400) + *(int *)(DAT_141becd78 + 0x768);
    FUN_140f77530(&puStack_80);
    if (auStack_c0._0_8_ != 0) {
      FUN_1400ec720(auStack_c0._0_8_,(longlong)piStack_78 - auStack_c0._0_8_ >> 2);
    }
    if (lVar8 != 0) {
      FUN_1400ec720(lVar8,(longlong)piVar17 - lVar8 >> 2);
    }
  }
  return;
}



/* FUNCTION 1403be930 FUN_1403be930 */

void FUN_1403be930(longlong param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x400) = 0;
  *(undefined4 *)(param_1 + 0x3f8) = 0;
  if (*(int *)(param_1 + 0x394) == 1) {
    FUN_140ced180(param_2,0);
    FUN_140ced180(param_2,2);
    return;
  }
  if (*(int *)(param_1 + 0x394) == 2) {
    FUN_140ced180(param_2,1);
    FUN_140ced180(param_2,3);
    return;
  }
  return;
}



/* FUNCTION 1403be9a0 FUN_1403be9a0 */

undefined8 FUN_1403be9a0(longlong *param_1,ulonglong param_2)

{
  code *pcVar1;
  undefined8 uVar2;
  longlong lVar3;
  
  uVar2 = 0;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  if (param_2 != 0) {
    if (0xaaaaaaaaaaaaaaa < param_2) {
      __Xlength_error_std__YAXPEBD_Z(0x1416852e0 /* "vector<T> too long" */);
      pcVar1 = (code *)swi(3);
      uVar2 = (*pcVar1)();
      return uVar2;
    }
    lVar3 = FUN_1403bf420();
    *param_1 = lVar3;
    param_1[1] = lVar3;
    uVar2 = CONCAT71((int7)((ulonglong)*param_1 >> 8),1);
    param_1[2] = *param_1 + param_2 * 0x18;
  }
  return uVar2;
}



/* FUNCTION 1403bea10 FUN_1403bea10 */

void FUN_1403bea10(void)

{
  longlong lVar1;
  
  lVar1 = thunk_FUN_140f74a80(0x40);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    _invalid_parameter_noinfo_noreturn();
  }
  *(longlong *)lVar1 = lVar1;
  if ((longlong *)(lVar1 + 8) != (longlong *)0x0) {
    *(longlong *)(lVar1 + 8) = lVar1;
  }
  if ((longlong *)(lVar1 + 0x10) != (longlong *)0x0) {
    *(longlong *)(lVar1 + 0x10) = lVar1;
  }
  *(undefined2 *)(lVar1 + 0x18) = 0x101;
  return;
}



/* FUNCTION 1403bea70 FUN_1403bea70 */

undefined8 * FUN_1403bea70(undefined8 *param_1)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)thunk_FUN_140f74a80(0x40);
  if (puVar1 == (undefined8 *)0x0) {
                    /* WARNING: Subroutine does not return */
    _invalid_parameter_noinfo_noreturn();
  }
  *puVar1 = *param_1;
  if (puVar1 + 1 != (undefined8 *)0x0) {
    puVar1[1] = *param_1;
  }
  if (puVar1 + 2 != (undefined8 *)0x0) {
    puVar1[2] = *param_1;
  }
  return puVar1;
}



/* FUNCTION 1403bead0 FUN_1403bead0 */

void FUN_1403bead0(undefined8 param_1,longlong *param_2,longlong *param_3)

{
  if (param_2 != param_3) {
    do {
      (**(code **)(*param_2 + 0x10))(param_2,0);
      param_2 = param_2 + 3;
    } while (param_2 != param_3);
  }
  return;
}



/* FUNCTION 1403beb10 FUN_1403beb10 */

void FUN_1403beb10(undefined8 param_1,longlong param_2)

{
  longlong lVar1;
  
  lVar1 = *(longlong *)(param_2 + 0x28);
  if (lVar1 != 0) {
    FUN_1400ec720(lVar1,*(longlong *)(param_2 + 0x38) - lVar1 >> 2);
    *(undefined8 *)(param_2 + 0x28) = 0;
    *(undefined8 *)(param_2 + 0x30) = 0;
    *(undefined8 *)(param_2 + 0x38) = 0;
  }
  FUN_140f744e0(param_2);
  return;
}



/* FUNCTION 1403beb50 FUN_1403beb50 */

void FUN_1403beb50(undefined8 param_1,longlong *param_2)

{
  char cVar1;
  ulonglong uVar2;
  longlong *plVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  
  cVar1 = *(char *)((longlong)param_2 + 0x19);
  do {
    if (cVar1 != '\0') {
      return;
    }
    FUN_1403beb50(param_1,param_2[2]);
    uVar2 = param_2[5];
    plVar3 = (longlong *)*param_2;
    if (uVar2 != 0) {
      uVar4 = (longlong)(param_2[7] - uVar2) >> 2;
      if (0x3fffffffffffffff < uVar4) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
      uVar5 = uVar2;
      if (0xfff < uVar4 * 4) {
        if ((uVar2 & 0x1f) != 0) {
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
        uVar5 = *(ulonglong *)(uVar2 - 8);
        if (uVar2 <= uVar5) {
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
        if (uVar2 - uVar5 < 8) {
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
        if (0x27 < uVar2 - uVar5) {
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      FUN_140f744e0(uVar5);
      param_2[5] = 0;
      param_2[6] = 0;
      param_2[7] = 0;
    }
    FUN_140f744e0(param_2);
    cVar1 = *(char *)((longlong)plVar3 + 0x19);
    param_2 = plVar3;
  } while( true );
}



/* FUNCTION 1403beb72 FUN_1403beb72 */

void FUN_1403beb72(void)

{
  ulonglong uVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  longlong *unaff_RBX;
  longlong *unaff_RDI;
  
  do {
    FUN_1403beb50();
    uVar1 = *(ulonglong *)((longlong)unaff_RBX + 0x28);
    unaff_RDI = (longlong *)*unaff_RDI;
    if (uVar1 != 0) {
      uVar2 = (longlong)(*(longlong *)((longlong)unaff_RBX + 0x38) - uVar1) >> 2;
      if (0x3fffffffffffffff < uVar2) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
      uVar3 = uVar1;
      if (0xfff < uVar2 * 4) {
        if ((uVar1 & 0x1f) != 0) {
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
        uVar3 = *(ulonglong *)(uVar1 - 8);
        if (uVar1 <= uVar3) {
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
        if (uVar1 - uVar3 < 8) {
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
        if (0x27 < uVar1 - uVar3) {
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      FUN_140f744e0(uVar3);
      *(undefined8 *)((longlong)unaff_RBX + 0x28) = 0;
      *(undefined8 *)((longlong)unaff_RBX + 0x30) = 0;
      *(undefined8 *)((longlong)unaff_RBX + 0x38) = 0;
    }
    FUN_140f744e0(unaff_RBX);
    unaff_RBX = unaff_RDI;
    if (*(char *)((longlong)unaff_RDI + 0x19) != '\0') {
      return;
    }
  } while( true );
}



/* FUNCTION 1403bec11 FUN_1403bec11 */

void FUN_1403bec11(void)

{
  return;
}



/* FUNCTION 1403bec21 FUN_1403bec21 */

void FUN_1403bec21(void)

{
                    /* WARNING: Subroutine does not return */
  _invalid_parameter_noinfo_noreturn();
}



/* FUNCTION 1403beca0 FUN_1403beca0 */

void FUN_1403beca0(longlong *param_1,longlong *param_2,undefined *param_3,ulonglong param_4,
                  longlong param_5)

{
  undefined *puVar1;
  undefined uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  code *pcVar6;
  longlong lVar7;
  longlong lVar8;
  undefined *puVar9;
  longlong lVar10;
  undefined *puVar11;
  longlong lVar12;
  undefined uStackX_18;
  longlong lVar13;
  undefined8 uStack_50;
  undefined4 uStack_48;
  undefined uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  
  lVar12 = (longlong)param_3 - *param_1;
  lVar12 = lVar12 / 6 + (lVar12 >> 0x3f);
  lVar12 = (lVar12 >> 2) - (lVar12 >> 0x3f);
  if (param_4 != 0) {
    lVar13 = param_1[1];
    uStackX_18 = SUB81(param_3,0);
    if ((ulonglong)((param_1[2] - lVar13) / 0x18) < param_4) {
      lVar13 = (lVar13 - *param_1) / 0x18;
      if (0xaaaaaaaaaaaaaaaU - lVar13 < param_4) {
        __Xlength_error_std__YAXPEBD_Z(0x1416852e0 /* "vector<T> too long" */);
        pcVar6 = (code *)swi(3);
        (*pcVar6)();
        return;
      }
      lVar7 = FUN_1403bec50(param_1,lVar13 + param_4);
      lVar13 = lVar7;
      lVar8 = FUN_1403bf420(param_1,lVar7);
      lVar10 = ((longlong)param_3 - *param_1) / 6 + ((longlong)param_3 - *param_1 >> 0x3f);
      lVar10 = (lVar10 >> 2) - (lVar10 >> 0x3f);
      FUN_1403bc730(lVar8 + lVar10 * 0x18,param_4,param_5,param_1,0,uStackX_18,0,lVar8,lVar10,lVar13
                   );
      FUN_1403bc790(*param_1,param_3,lVar8,param_1,0,uStackX_18,1);
      FUN_1403bc790(param_3,param_1[1],lVar8 + (lVar10 + param_4) * 0x18,param_1,0,uStackX_18,2);
      lVar13 = param_1[1];
      lVar10 = *param_1;
      if (lVar10 != 0) {
        FUN_1403bead0(param_1,lVar10);
        FUN_1403bbec0(*param_1,(param_1[2] - *param_1) / 0x18);
      }
      param_1[2] = lVar8 + lVar7 * 0x18;
      param_1[1] = lVar8 + (param_4 + (lVar13 - lVar10) / 0x18) * 0x18;
      *param_1 = lVar8;
    }
    else {
      uStack_50 = 0x141433c50;
      if ((ulonglong)((lVar13 - (longlong)param_3) / 0x18) < param_4) {
        uStack_48 = *(undefined4 *)(param_5 + 8);
        uStack_44 = *(undefined *)(param_5 + 0xc);
        uStack_40 = *(undefined4 *)(param_5 + 0x10);
        uStack_3c = *(undefined4 *)(param_5 + 0x14);
        FUN_1403bc790(param_3,lVar13,param_3 + param_4 * 0x18,param_1,0,uStackX_18);
        FUN_1403bc730(param_1[1],param_4 - (param_1[1] - (longlong)param_3) / 0x18,&uStack_50,
                      param_1,0,uStackX_18);
        param_1[1] = param_1[1] + param_4 * 0x18;
        puVar11 = (undefined *)(param_1[1] + param_4 * -0x18);
        if (param_3 != puVar11) {
          puVar9 = param_3 + 0xc;
          do {
            if (&uStack_50 != (undefined8 *)(puVar9 + -0xc)) {
              *(undefined4 *)(puVar9 + -4) = uStack_48;
              *puVar9 = uStack_44;
              *(undefined4 *)(puVar9 + 4) = uStack_40;
              *(undefined4 *)(puVar9 + 8) = uStack_3c;
            }
            puVar1 = puVar9 + 0xc;
            puVar9 = puVar9 + 0x18;
          } while (puVar1 != puVar11);
        }
      }
      else {
        uVar3 = *(undefined4 *)(param_5 + 8);
        uVar2 = *(undefined *)(param_5 + 0xc);
        uVar4 = *(undefined4 *)(param_5 + 0x10);
        uVar5 = *(undefined4 *)(param_5 + 0x14);
        lVar10 = param_4 * 0x18;
        lVar8 = lVar13 + param_4 * -0x18;
        uStack_48 = uVar3;
        uStack_44 = uVar2;
        uStack_40 = uVar4;
        uStack_3c = uVar5;
        lVar7 = FUN_1403bc790(lVar8,lVar13,lVar13,param_1,0,uStackX_18);
        param_1[1] = lVar7;
        FUN_1403bc600(param_3,lVar8,lVar13);
        if (param_3 != param_3 + lVar10) {
          puVar11 = param_3 + 0xc;
          do {
            if (&uStack_50 != (undefined8 *)(puVar11 + -0xc)) {
              *(undefined4 *)(puVar11 + -4) = uVar3;
              *puVar11 = uVar2;
              *(undefined4 *)(puVar11 + 4) = uVar4;
              *(undefined4 *)(puVar11 + 8) = uVar5;
            }
            puVar9 = puVar11 + 0xc;
            puVar11 = puVar11 + 0x18;
          } while (puVar9 != param_3 + lVar10);
        }
      }
    }
  }
  *param_2 = *param_1 + lVar12 * 0x18;
  return;
}



/* FUNCTION 1403bf190 FUN_1403bf190 */

void FUN_1403bf190(longlong *param_1,longlong param_2,undefined8 param_3,undefined8 param_4)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  undefined8 uVar4;
  
  uVar4 = 0xfffffffffffffffe;
  lVar3 = FUN_1403bf3a0();
  memmove(lVar3,*param_1,(param_1[1] - *param_1 >> 3) * 8,param_4,uVar4);
  lVar1 = *param_1;
  lVar2 = param_1[1];
  if (lVar1 != 0) {
    FUN_1403bbe50(lVar1,param_1[2] - lVar1 >> 3);
  }
  param_1[2] = lVar3 + param_2 * 8;
  param_1[1] = lVar3 + (lVar2 - lVar1 >> 3) * 8;
  *param_1 = lVar3;
  return;
}



/* FUNCTION 1403bf230 FUN_1403bf230 */

void FUN_1403bf230(longlong *param_1,ulonglong param_2)

{
  code *pcVar1;
  ulonglong uVar2;
  longlong lVar3;
  ulonglong uVar4;
  
  if (param_2 <= (ulonglong)(param_1[2] - param_1[1] >> 3)) {
    return;
  }
  lVar3 = param_1[1] - *param_1 >> 3;
  if (0x1fffffffffffffffU - lVar3 < param_2) {
    __Xlength_error_std__YAXPEBD_Z(0x1416852e0 /* "vector<T> too long" */);
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  param_2 = lVar3 + param_2;
  uVar4 = param_1[2] - *param_1 >> 3;
  uVar2 = (uVar4 >> 1) + uVar4;
  if (0x1fffffffffffffff - (uVar4 >> 1) < uVar4) {
    uVar2 = 0;
  }
  if (uVar2 < param_2) {
    uVar2 = param_2;
  }
  FUN_1403bf190(param_1,uVar2);
  return;
}



/* FUNCTION 1403bf320 FUN_1403bf320 */

void FUN_1403bf320(longlong **param_1)

{
  longlong *plVar1;
  longlong *plVar2;
  
  plVar2 = *param_1;
  if (plVar2 != (longlong *)0x0) {
    plVar1 = param_1[1];
    for (; plVar2 != plVar1; plVar2 = plVar2 + 3) {
      (**(code **)(*plVar2 + 0x10))(plVar2,0);
    }
    FUN_1403bbec0(*param_1,((longlong)param_1[2] - (longlong)*param_1) / 0x18);
    *param_1 = (longlong *)0x0;
    param_1[1] = (longlong *)0x0;
    param_1[2] = (longlong *)0x0;
  }
  return;
}



/* FUNCTION 1403bf335 FUN_1403bf335 */

void FUN_1403bf335(longlong param_1)

{
  longlong *plVar1;
  longlong *unaff_RBX;
  longlong *unaff_RSI;
  
  plVar1 = *(longlong **)(param_1 + 8);
  if (unaff_RBX != plVar1) {
    do {
      (**(code **)(*unaff_RBX + 0x10))(unaff_RBX,0);
      unaff_RBX = unaff_RBX + 3;
    } while (unaff_RBX != plVar1);
  }
  FUN_1403bbec0(*unaff_RSI,(unaff_RSI[2] - *unaff_RSI) / 0x18);
  *unaff_RSI = 0;
  unaff_RSI[1] = 0;
  unaff_RSI[2] = 0;
  return;
}



/* FUNCTION 1403bf393 FUN_1403bf393 */

void FUN_1403bf393(void)

{
  return;
}



/* FUNCTION 1403bf3a0 FUN_1403bf3a0 */

ulonglong FUN_1403bf3a0(undefined8 param_1,ulonglong param_2)

{
  code *pcVar1;
  ulonglong uVar2;
  longlong lVar3;
  
  if (param_2 == 0) {
    uVar2 = 0;
  }
  else {
    if (0x1fffffffffffffff < param_2) {
      __Xbad_alloc_std__YAXXZ();
      pcVar1 = (code *)swi(3);
      uVar2 = (*pcVar1)();
      return uVar2;
    }
    param_2 = param_2 * 8;
    if (0xfff < param_2) {
      if (param_2 + 0x27 <= param_2) {
        __Xbad_alloc_std__YAXXZ();
        pcVar1 = (code *)swi(3);
        uVar2 = (*pcVar1)();
        return uVar2;
      }
      lVar3 = thunk_FUN_140f74a80(param_2 + 0x27);
      if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
      uVar2 = lVar3 + 0x27U & 0xffffffffffffffe0;
      *(longlong *)(uVar2 - 8) = lVar3;
      return uVar2;
    }
    uVar2 = thunk_FUN_140f74a80();
    if (uVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      _invalid_parameter_noinfo_noreturn();
    }
  }
  return uVar2;
}



/* FUNCTION 1403bf420 FUN_1403bf420 */

ulonglong FUN_1403bf420(undefined8 param_1,ulonglong param_2)

{
  code *pcVar1;
  ulonglong uVar2;
  longlong lVar3;
  
  if (param_2 == 0) {
    uVar2 = 0;
  }
  else {
    if (0xaaaaaaaaaaaaaaa < param_2) {
      __Xbad_alloc_std__YAXXZ();
      pcVar1 = (code *)swi(3);
      uVar2 = (*pcVar1)();
      return uVar2;
    }
    param_2 = param_2 * 0x18;
    if (0xfff < param_2) {
      if (param_2 + 0x27 <= param_2) {
        __Xbad_alloc_std__YAXXZ();
        pcVar1 = (code *)swi(3);
        uVar2 = (*pcVar1)();
        return uVar2;
      }
      lVar3 = thunk_FUN_140f74a80(param_2 + 0x27);
      if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
      uVar2 = lVar3 + 0x27U & 0xffffffffffffffe0;
      *(longlong *)(uVar2 - 8) = lVar3;
      return uVar2;
    }
    uVar2 = thunk_FUN_140f74a80();
    if (uVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      _invalid_parameter_noinfo_noreturn();
    }
  }
  return uVar2;
}



/* FUNCTION 1403bf4a0 FUN_1403bf4a0 */

void FUN_1403bf4a0(longlong **param_1)

{
  longlong *plVar1;
  longlong *plVar2;
  
  plVar1 = param_1[1];
  plVar2 = *param_1;
  if (plVar2 != plVar1) {
    do {
      (**(code **)(*plVar2 + 0x10))(plVar2,0);
      plVar2 = plVar2 + 3;
    } while (plVar2 != plVar1);
    param_1[1] = *param_1;
    return;
  }
  param_1[1] = plVar2;
  return;
}



/* FUNCTION 1403bf500 FUN_1403bf500 */

longlong **
FUN_1403bf500(longlong **param_1,longlong **param_2,longlong **param_3,longlong **param_4)

{
  char cVar1;
  longlong **pplVar2;
  longlong **pplVar3;
  longlong **pplVar4;
  undefined auStackX_8 [8];
  longlong **pplStackX_18;
  
  pplVar2 = (longlong **)*param_1;
  if ((param_3 == (longlong **)*pplVar2) && (param_4 == pplVar2)) {
    FUN_1403beb50(param_1,pplVar2[1],param_3,param_4,0xfffffffffffffffe);
    (*param_1)[1] = (longlong)*param_1;
    **param_1 = (longlong)*param_1;
    (*param_1)[2] = (longlong)*param_1;
    param_1[1] = (longlong *)0x0;
    *param_2 = (longlong *)**param_1;
  }
  else {
    pplStackX_18 = param_3;
    if (param_3 != param_4) {
      do {
        pplVar2 = pplStackX_18;
        if (*(char *)((longlong)pplStackX_18 + 0x19) == '\0') {
          pplVar3 = (longlong **)pplStackX_18[2];
          if (*(char *)((longlong)pplVar3 + 0x19) == '\0') {
            cVar1 = *(char *)((longlong)*pplVar3 + 0x19);
            pplStackX_18 = pplVar3;
            pplVar3 = (longlong **)*pplVar3;
            while (cVar1 == '\0') {
              cVar1 = *(char *)((longlong)*pplVar3 + 0x19);
              pplStackX_18 = pplVar3;
              pplVar3 = (longlong **)*pplVar3;
            }
          }
          else {
            cVar1 = *(char *)((longlong)pplStackX_18[1] + 0x19);
            pplVar4 = (longlong **)pplStackX_18[1];
            pplVar3 = pplStackX_18;
            while ((pplStackX_18 = pplVar4, cVar1 == '\0' &&
                   (pplVar3 == (longlong **)pplStackX_18[2]))) {
              cVar1 = *(char *)((longlong)pplStackX_18[1] + 0x19);
              pplVar4 = (longlong **)pplStackX_18[1];
              pplVar3 = pplStackX_18;
            }
          }
        }
        FUN_1403bf5f0(param_1,auStackX_8,pplVar2);
        param_3 = pplStackX_18;
      } while (pplStackX_18 != param_4);
    }
    *param_2 = (longlong *)param_3;
  }
  return param_2;
}



/* FUNCTION 1403bf5f0 FUN_1403bf5f0 */

longlong ** FUN_1403bf5f0(longlong *param_1,longlong **param_2,longlong **param_3)

{
  char cVar1;
  undefined uVar2;
  longlong lVar3;
  longlong **pplVar4;
  longlong *plVar5;
  longlong **pplVar6;
  ulonglong uVar7;
  longlong **pplVar8;
  longlong **pplVar9;
  longlong *plVar10;
  longlong **pplVar11;
  longlong **pplStackX_18;
  
  pplStackX_18 = param_3;
  if (*(char *)((longlong)param_3 + 0x19) == '\0') {
    pplStackX_18 = (longlong **)param_3[2];
    if (*(char *)((longlong)pplStackX_18 + 0x19) == '\0') {
      cVar1 = *(char *)((longlong)*pplStackX_18 + 0x19);
      pplVar9 = (longlong **)*pplStackX_18;
      while (cVar1 == '\0') {
        cVar1 = *(char *)((longlong)*pplVar9 + 0x19);
        pplStackX_18 = pplVar9;
        pplVar9 = (longlong **)*pplVar9;
      }
    }
    else {
      cVar1 = *(char *)((longlong)param_3[1] + 0x19);
      pplVar11 = (longlong **)param_3[1];
      pplVar9 = param_3;
      while ((pplStackX_18 = pplVar11, cVar1 == '\0' && (pplVar9 == (longlong **)pplStackX_18[2])))
      {
        cVar1 = *(char *)((longlong)pplStackX_18[1] + 0x19);
        pplVar11 = (longlong **)pplStackX_18[1];
        pplVar9 = pplStackX_18;
      }
    }
  }
  pplVar9 = (longlong **)*param_3;
  if (*(char *)((longlong)pplVar9 + 0x19) == '\0') {
    pplVar11 = pplVar9;
    if ((*(char *)((longlong)param_3[2] + 0x19) == '\0') &&
       (pplVar11 = (longlong **)pplStackX_18[2], pplStackX_18 != param_3)) {
      pplVar9[1] = (longlong *)pplStackX_18;
      *pplStackX_18 = *param_3;
      pplVar9 = pplStackX_18;
      if (pplStackX_18 != (longlong **)param_3[2]) {
        pplVar9 = (longlong **)pplStackX_18[1];
        if (*(char *)((longlong)pplVar11 + 0x19) == '\0') {
          pplVar11[1] = (longlong *)pplVar9;
        }
        *pplVar9 = (longlong *)pplVar11;
        pplStackX_18[2] = param_3[2];
        param_3[2][1] = (longlong)pplStackX_18;
      }
      if (*(longlong ***)(*param_1 + 8) == param_3) {
        *(longlong ***)(*param_1 + 8) = pplStackX_18;
      }
      else {
        pplVar8 = (longlong **)param_3[1];
        if ((longlong **)*pplVar8 == param_3) {
          *pplVar8 = (longlong *)pplStackX_18;
        }
        else {
          pplVar8[2] = (longlong *)pplStackX_18;
        }
      }
      pplStackX_18[1] = param_3[1];
      uVar2 = *(undefined *)(pplStackX_18 + 3);
      *(undefined *)(pplStackX_18 + 3) = *(undefined *)(param_3 + 3);
      *(undefined *)(param_3 + 3) = uVar2;
      goto LAB_1403bf7a2;
    }
  }
  else {
    pplVar11 = (longlong **)param_3[2];
  }
  pplVar9 = (longlong **)param_3[1];
  if (*(char *)((longlong)pplVar11 + 0x19) == '\0') {
    pplVar11[1] = (longlong *)pplVar9;
  }
  if (*(longlong ***)(*param_1 + 8) == param_3) {
    *(longlong ***)(*param_1 + 8) = pplVar11;
  }
  else if ((longlong **)*pplVar9 == param_3) {
    *pplVar9 = (longlong *)pplVar11;
  }
  else {
    pplVar9[2] = (longlong *)pplVar11;
  }
  if (*(longlong ***)(longlong **)*param_1 == param_3) {
    pplVar8 = pplVar9;
    if (*(char *)((longlong)pplVar11 + 0x19) == '\0') {
      cVar1 = *(char *)((longlong)*pplVar11 + 0x19);
      pplVar4 = (longlong **)*pplVar11;
      pplVar8 = pplVar11;
      while (pplVar6 = pplVar4, cVar1 == '\0') {
        pplVar4 = (longlong **)*pplVar6;
        cVar1 = *(char *)((longlong)pplVar4 + 0x19);
        pplVar8 = pplVar6;
      }
    }
    *(longlong **)*param_1 = (longlong *)pplVar8;
  }
  lVar3 = *param_1;
  if (*(longlong ***)(lVar3 + 0x10) == param_3) {
    if (*(char *)((longlong)pplVar11 + 0x19) == '\0') {
      cVar1 = *(char *)((longlong)pplVar11[2] + 0x19);
      pplVar8 = (longlong **)pplVar11[2];
      pplVar4 = pplVar11;
      while (pplVar6 = pplVar8, cVar1 == '\0') {
        pplVar8 = (longlong **)pplVar6[2];
        cVar1 = *(char *)((longlong)pplVar8 + 0x19);
        pplVar4 = pplVar6;
      }
      *(longlong ***)(lVar3 + 0x10) = pplVar4;
    }
    else {
      *(longlong ***)(lVar3 + 0x10) = pplVar9;
    }
  }
LAB_1403bf7a2:
  if (*(char *)(param_3 + 3) == '\x01') {
    if (pplVar11 != *(longlong ***)(*param_1 + 8)) {
      do {
        pplVar8 = pplVar9;
        if (*(char *)(pplVar11 + 3) != '\x01') break;
        pplVar9 = (longlong **)*pplVar8;
        if (pplVar11 == pplVar9) {
          pplVar9 = (longlong **)pplVar8[2];
          if (*(char *)(pplVar9 + 3) == '\0') {
            *(undefined *)(pplVar9 + 3) = 1;
            pplVar9 = (longlong **)pplVar8[2];
            *(undefined *)(pplVar8 + 3) = 0;
            pplVar8[2] = *pplVar9;
            if (*(char *)((longlong)*pplVar9 + 0x19) == '\0') {
              (*pplVar9)[1] = (longlong)pplVar8;
            }
            pplVar9[1] = pplVar8[1];
            if (pplVar8 == *(longlong ***)(*param_1 + 8)) {
              *(longlong ***)(*param_1 + 8) = pplVar9;
            }
            else {
              pplVar4 = (longlong **)pplVar8[1];
              if (pplVar8 == (longlong **)*pplVar4) {
                *pplVar4 = (longlong *)pplVar9;
              }
              else {
                pplVar4[2] = (longlong *)pplVar9;
              }
            }
            *pplVar9 = (longlong *)pplVar8;
            pplVar8[1] = (longlong *)pplVar9;
            pplVar9 = (longlong **)pplVar8[2];
          }
          if (*(char *)((longlong)pplVar9 + 0x19) == '\0') {
            if ((*(char *)(*pplVar9 + 3) != '\x01') || (*(char *)(pplVar9[2] + 3) != '\x01')) {
              if (*(char *)(pplVar9[2] + 3) == '\x01') {
                *(undefined *)(*pplVar9 + 3) = 1;
                *(undefined *)(pplVar9 + 3) = 0;
                FUN_1403bf2c0(param_1,pplVar9);
                pplVar9 = (longlong **)pplVar8[2];
              }
              *(undefined *)(pplVar9 + 3) = *(undefined *)(pplVar8 + 3);
              *(undefined *)(pplVar8 + 3) = 1;
              *(undefined *)(pplVar9[2] + 3) = 1;
              FUN_1403bf130(param_1,pplVar8);
              break;
            }
LAB_1403bf910:
            *(undefined *)(pplVar9 + 3) = 0;
          }
        }
        else {
          if (*(char *)(pplVar9 + 3) == '\0') {
            *(undefined *)(pplVar9 + 3) = 1;
            plVar5 = *pplVar8;
            *(undefined *)(pplVar8 + 3) = 0;
            *pplVar8 = (longlong *)plVar5[2];
            if (*(char *)(plVar5[2] + 0x19) == '\0') {
              *(longlong ***)(plVar5[2] + 8) = pplVar8;
            }
            plVar5[1] = (longlong)pplVar8[1];
            if (pplVar8 == *(longlong ***)(*param_1 + 8)) {
              *(longlong **)(*param_1 + 8) = plVar5;
            }
            else {
              pplVar9 = (longlong **)pplVar8[1];
              if (pplVar8 == (longlong **)pplVar9[2]) {
                pplVar9[2] = plVar5;
              }
              else {
                *pplVar9 = plVar5;
              }
            }
            plVar5[2] = (longlong)pplVar8;
            pplVar8[1] = plVar5;
            pplVar9 = (longlong **)*pplVar8;
          }
          if (*(char *)((longlong)pplVar9 + 0x19) == '\0') {
            if ((*(char *)(pplVar9[2] + 3) == '\x01') && (*(char *)(*pplVar9 + 3) == '\x01'))
            goto LAB_1403bf910;
            if (*(char *)(*pplVar9 + 3) == '\x01') {
              *(undefined *)(pplVar9[2] + 3) = 1;
              *(undefined *)(pplVar9 + 3) = 0;
              FUN_1403bf130(param_1,pplVar9);
              pplVar9 = (longlong **)*pplVar8;
            }
            *(undefined *)(pplVar9 + 3) = *(undefined *)(pplVar8 + 3);
            *(undefined *)(pplVar8 + 3) = 1;
            *(undefined *)(*pplVar9 + 3) = 1;
            FUN_1403bf2c0(param_1,pplVar8);
            break;
          }
        }
        pplVar9 = (longlong **)pplVar8[1];
        pplVar11 = pplVar8;
      } while (pplVar8 != *(longlong ***)(*param_1 + 8));
    }
    *(undefined *)(pplVar11 + 3) = 1;
  }
  plVar5 = param_3[5];
  if (plVar5 != (longlong *)0x0) {
    uVar7 = (longlong)param_3[7] - (longlong)plVar5 >> 2;
    if (0x3fffffffffffffff < uVar7) {
                    /* WARNING: Subroutine does not return */
      _invalid_parameter_noinfo_noreturn();
    }
    plVar10 = plVar5;
    if (0xfff < uVar7 * 4) {
      if (((ulonglong)plVar5 & 0x1f) != 0) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
      plVar10 = (longlong *)plVar5[-1];
      if (plVar5 <= plVar10) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
      if ((ulonglong)((longlong)plVar5 - (longlong)plVar10) < 8) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
      if (0x27 < (ulonglong)((longlong)plVar5 - (longlong)plVar10)) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_140f744e0(plVar10);
    param_3[5] = (longlong *)0x0;
    param_3[6] = (longlong *)0x0;
    param_3[7] = (longlong *)0x0;
  }
  FUN_140f744e0(param_3);
  if (param_1[1] != 0) {
    param_1[1] = param_1[1] + -1;
  }
  *param_2 = (longlong *)pplStackX_18;
  return param_2;
}



/* FUNCTION 1403bf664 FUN_1403bf664 */

void FUN_1403bf664(longlong **param_1,undefined8 param_2,longlong **param_3)

{
  char cVar1;
  undefined uVar2;
  longlong lVar3;
  longlong **pplVar4;
  longlong *plVar5;
  longlong **pplVar6;
  ulonglong uVar7;
  longlong **pplVar8;
  longlong **pplVar9;
  longlong *plVar10;
  longlong **unaff_RSI;
  longlong **pplVar11;
  longlong *unaff_R14;
  undefined8 *unaff_R15;
  undefined8 in_stack_00000050;
  
  if (*(char *)((longlong)param_1 + 0x19) == '\0') {
    pplVar11 = param_1;
    if ((*(char *)((longlong)unaff_RSI[2] + 0x19) == '\0') &&
       (pplVar11 = (longlong **)param_3[2], param_3 != unaff_RSI)) {
      param_1[1] = (longlong *)param_3;
      *param_3 = *unaff_RSI;
      pplVar9 = param_3;
      if (param_3 != (longlong **)unaff_RSI[2]) {
        pplVar9 = (longlong **)param_3[1];
        if (*(char *)((longlong)pplVar11 + 0x19) == '\0') {
          pplVar11[1] = (longlong *)pplVar9;
        }
        *pplVar9 = (longlong *)pplVar11;
        param_3[2] = unaff_RSI[2];
        unaff_RSI[2][1] = (longlong)param_3;
      }
      if (*(longlong ***)(*unaff_R14 + 8) == unaff_RSI) {
        *(longlong ***)(*unaff_R14 + 8) = param_3;
      }
      else {
        pplVar8 = (longlong **)unaff_RSI[1];
        if ((longlong **)*pplVar8 == unaff_RSI) {
          *pplVar8 = (longlong *)param_3;
        }
        else {
          pplVar8[2] = (longlong *)param_3;
        }
      }
      param_3[1] = unaff_RSI[1];
      uVar2 = *(undefined *)(param_3 + 3);
      *(undefined *)(param_3 + 3) = *(undefined *)(unaff_RSI + 3);
      *(undefined *)(unaff_RSI + 3) = uVar2;
      goto LAB_1403bf7a2;
    }
  }
  else {
    pplVar11 = (longlong **)unaff_RSI[2];
  }
  pplVar9 = (longlong **)unaff_RSI[1];
  if (*(char *)((longlong)pplVar11 + 0x19) == '\0') {
    pplVar11[1] = (longlong *)pplVar9;
  }
  if (*(longlong ***)(*unaff_R14 + 8) == unaff_RSI) {
    *(longlong ***)(*unaff_R14 + 8) = pplVar11;
  }
  else if ((longlong **)*pplVar9 == unaff_RSI) {
    *pplVar9 = (longlong *)pplVar11;
  }
  else {
    pplVar9[2] = (longlong *)pplVar11;
  }
  if (*(longlong ***)(longlong **)*unaff_R14 == unaff_RSI) {
    pplVar8 = pplVar9;
    if (*(char *)((longlong)pplVar11 + 0x19) == '\0') {
      cVar1 = *(char *)((longlong)*pplVar11 + 0x19);
      pplVar4 = (longlong **)*pplVar11;
      pplVar8 = pplVar11;
      while (pplVar6 = pplVar4, cVar1 == '\0') {
        pplVar4 = (longlong **)*pplVar6;
        cVar1 = *(char *)((longlong)pplVar4 + 0x19);
        pplVar8 = pplVar6;
      }
    }
    *(longlong **)*unaff_R14 = (longlong *)pplVar8;
  }
  lVar3 = *unaff_R14;
  if (*(longlong ***)(lVar3 + 0x10) == unaff_RSI) {
    if (*(char *)((longlong)pplVar11 + 0x19) == '\0') {
      cVar1 = *(char *)((longlong)pplVar11[2] + 0x19);
      pplVar8 = (longlong **)pplVar11[2];
      pplVar4 = pplVar11;
      while (pplVar6 = pplVar8, cVar1 == '\0') {
        pplVar8 = (longlong **)pplVar6[2];
        cVar1 = *(char *)((longlong)pplVar8 + 0x19);
        pplVar4 = pplVar6;
      }
      *(longlong ***)(lVar3 + 0x10) = pplVar4;
    }
    else {
      *(longlong ***)(lVar3 + 0x10) = pplVar9;
    }
  }
LAB_1403bf7a2:
  if (*(char *)(unaff_RSI + 3) == '\x01') {
    if (pplVar11 != *(longlong ***)(*unaff_R14 + 8)) {
      do {
        pplVar8 = pplVar9;
        if (*(char *)(pplVar11 + 3) != '\x01') break;
        pplVar9 = (longlong **)*pplVar8;
        if (pplVar11 == pplVar9) {
          pplVar9 = (longlong **)pplVar8[2];
          if (*(char *)(pplVar9 + 3) == '\0') {
            *(undefined *)(pplVar9 + 3) = 1;
            pplVar9 = (longlong **)pplVar8[2];
            *(undefined *)(pplVar8 + 3) = 0;
            pplVar8[2] = *pplVar9;
            if (*(char *)((longlong)*pplVar9 + 0x19) == '\0') {
              (*pplVar9)[1] = (longlong)pplVar8;
            }
            pplVar9[1] = pplVar8[1];
            if (pplVar8 == *(longlong ***)(*unaff_R14 + 8)) {
              *(longlong ***)(*unaff_R14 + 8) = pplVar9;
            }
            else {
              pplVar4 = (longlong **)pplVar8[1];
              if (pplVar8 == (longlong **)*pplVar4) {
                *pplVar4 = (longlong *)pplVar9;
              }
              else {
                pplVar4[2] = (longlong *)pplVar9;
              }
            }
            *pplVar9 = (longlong *)pplVar8;
            pplVar8[1] = (longlong *)pplVar9;
            pplVar9 = (longlong **)pplVar8[2];
          }
          if (*(char *)((longlong)pplVar9 + 0x19) == '\0') {
            if ((*(char *)(*pplVar9 + 3) != '\x01') || (*(char *)(pplVar9[2] + 3) != '\x01')) {
              if (*(char *)(pplVar9[2] + 3) == '\x01') {
                *(undefined *)(*pplVar9 + 3) = 1;
                *(undefined *)(pplVar9 + 3) = 0;
                FUN_1403bf2c0();
                pplVar9 = (longlong **)pplVar8[2];
              }
              *(undefined *)(pplVar9 + 3) = *(undefined *)(pplVar8 + 3);
              *(undefined *)(pplVar8 + 3) = 1;
              *(undefined *)(pplVar9[2] + 3) = 1;
              FUN_1403bf130();
              break;
            }
LAB_1403bf910:
            *(undefined *)(pplVar9 + 3) = 0;
          }
        }
        else {
          if (*(char *)(pplVar9 + 3) == '\0') {
            *(undefined *)(pplVar9 + 3) = 1;
            plVar5 = *pplVar8;
            *(undefined *)(pplVar8 + 3) = 0;
            *pplVar8 = (longlong *)plVar5[2];
            if (*(char *)(plVar5[2] + 0x19) == '\0') {
              *(longlong ***)(plVar5[2] + 8) = pplVar8;
            }
            plVar5[1] = (longlong)pplVar8[1];
            if (pplVar8 == *(longlong ***)(*unaff_R14 + 8)) {
              *(longlong **)(*unaff_R14 + 8) = plVar5;
            }
            else {
              pplVar9 = (longlong **)pplVar8[1];
              if (pplVar8 == (longlong **)pplVar9[2]) {
                pplVar9[2] = plVar5;
              }
              else {
                *pplVar9 = plVar5;
              }
            }
            plVar5[2] = (longlong)pplVar8;
            pplVar8[1] = plVar5;
            pplVar9 = (longlong **)*pplVar8;
          }
          if (*(char *)((longlong)pplVar9 + 0x19) == '\0') {
            if ((*(char *)(pplVar9[2] + 3) == '\x01') && (*(char *)(*pplVar9 + 3) == '\x01'))
            goto LAB_1403bf910;
            if (*(char *)(*pplVar9 + 3) == '\x01') {
              *(undefined *)(pplVar9[2] + 3) = 1;
              *(undefined *)(pplVar9 + 3) = 0;
              FUN_1403bf130();
              pplVar9 = (longlong **)*pplVar8;
            }
            *(undefined *)(pplVar9 + 3) = *(undefined *)(pplVar8 + 3);
            *(undefined *)(pplVar8 + 3) = 1;
            *(undefined *)(*pplVar9 + 3) = 1;
            FUN_1403bf2c0();
            break;
          }
        }
        pplVar9 = (longlong **)pplVar8[1];
        pplVar11 = pplVar8;
      } while (pplVar8 != *(longlong ***)(*unaff_R14 + 8));
    }
    *(undefined *)(pplVar11 + 3) = 1;
  }
  plVar5 = unaff_RSI[5];
  if (plVar5 != (longlong *)0x0) {
    uVar7 = (longlong)unaff_RSI[7] - (longlong)plVar5 >> 2;
    if (0x3fffffffffffffff < uVar7) {
                    /* WARNING: Subroutine does not return */
      _invalid_parameter_noinfo_noreturn();
    }
    plVar10 = plVar5;
    if (0xfff < uVar7 * 4) {
      if (((ulonglong)plVar5 & 0x1f) != 0) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
      plVar10 = (longlong *)plVar5[-1];
      if (plVar5 <= plVar10) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
      if ((ulonglong)((longlong)plVar5 - (longlong)plVar10) < 8) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
      if (0x27 < (ulonglong)((longlong)plVar5 - (longlong)plVar10)) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_140f744e0(plVar10);
    unaff_RSI[5] = (longlong *)0x0;
    unaff_RSI[6] = (longlong *)0x0;
    unaff_RSI[7] = (longlong *)0x0;
  }
  FUN_140f744e0();
  if (unaff_R14[1] != 0) {
    unaff_R14[1] = unaff_R14[1] + -1;
  }
  *unaff_R15 = in_stack_00000050;
  return;
}



/* FUNCTION 1403bf985 FUN_1403bf985 */

void FUN_1403bf985(ulonglong param_1)

{
  ulonglong uVar1;
  ulonglong uVar2;
  longlong unaff_RSI;
  longlong unaff_R14;
  undefined8 *unaff_R15;
  undefined8 in_stack_00000050;
  
  uVar1 = (longlong)(*(longlong *)(unaff_RSI + 0x38) - param_1) >> 2;
  if (0x3fffffffffffffff < uVar1) {
                    /* WARNING: Subroutine does not return */
    _invalid_parameter_noinfo_noreturn();
  }
  uVar2 = param_1;
  if (0xfff < uVar1 * 4) {
    if ((param_1 & 0x1f) != 0) {
                    /* WARNING: Subroutine does not return */
      _invalid_parameter_noinfo_noreturn();
    }
    uVar2 = *(ulonglong *)(param_1 - 8);
    if (param_1 <= uVar2) {
                    /* WARNING: Subroutine does not return */
      _invalid_parameter_noinfo_noreturn();
    }
    if (param_1 - uVar2 < 8) {
                    /* WARNING: Subroutine does not return */
      _invalid_parameter_noinfo_noreturn();
    }
    if (0x27 < param_1 - uVar2) {
                    /* WARNING: Subroutine does not return */
      _invalid_parameter_noinfo_noreturn();
    }
  }
  FUN_140f744e0(uVar2);
  *(undefined8 *)(unaff_RSI + 0x28) = 0;
  *(undefined8 *)(unaff_RSI + 0x30) = 0;
  *(undefined8 *)(unaff_RSI + 0x38) = 0;
  FUN_140f744e0();
  if (*(longlong *)(unaff_R14 + 8) != 0) {
    *(longlong *)(unaff_R14 + 8) = *(longlong *)(unaff_R14 + 8) + -1;
  }
  *unaff_R15 = in_stack_00000050;
  return;
}



/* FUNCTION 1403bfa40 FUN_1403bfa40 */

void FUN_1403bfa40(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 *puVar1;
  undefined auStack_20 [24];
  
  puVar1 = (undefined8 *)FUN_1403bbd70(auStack_20,param_1 + 8,param_3,param_4,0xfffffffffffffffe);
  (**(code **)*puVar1)(puVar1,param_2);
  return;
}



/* FUNCTION 1403bfa80 FUN_1403bfa80 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_1403bfa80(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 *puVar1;
  undefined4 auStackX_8 [2];
  undefined *puStack_20;
  undefined4 *puStack_18;
  
  auStackX_8[0] =
       (undefined4)(((*(longlong **)(param_1 + 8))[1] - **(longlong **)(param_1 + 8)) / 0x18);
  puStack_20 = &DAT_14140af18;
  puStack_18 = auStackX_8;
  (*_DAT_14140af18)(&puStack_20,param_2,param_3,param_4,0xfffffffffffffffe);
  puVar1 = (undefined8 *)**(longlong **)(param_1 + 8);
  if (puVar1 != (undefined8 *)(*(longlong **)(param_1 + 8))[1]) {
    do {
      (**(code **)*puVar1)(puVar1,param_2);
      puVar1 = puVar1 + 3;
    } while (puVar1 != *(undefined8 **)(*(longlong *)(param_1 + 8) + 8));
  }
  return param_2;
}



/* FUNCTION 1403bfb30 FUN_1403bfb30 */

longlong FUN_1403bfb30(longlong param_1,longlong param_2)

{
  uint uVar1;
  undefined4 uStackX_8;
  
  uVar1 = *(uint *)(param_1 + 8);
  uStackX_8 = (uVar1 & 0xff0000 | uVar1 >> 0x10) >> 8 | (uVar1 & 0xff00 | uVar1 << 0x10) << 8;
  FUN_140263650(param_2,*(undefined8 *)(param_2 + 0x10),&uStackX_8,4);
  uStackX_8 = CONCAT31(uStackX_8._1_3_,*(undefined *)(param_1 + 0xc));
  FUN_140263650(param_2,*(undefined8 *)(param_2 + 0x10),&uStackX_8,1);
  uVar1 = *(uint *)(param_1 + 0x10);
  uStackX_8 = (uVar1 & 0xff0000 | uVar1 >> 0x10) >> 8 | (uVar1 & 0xff00 | uVar1 << 0x10) << 8;
  FUN_140263650(param_2,*(undefined8 *)(param_2 + 0x10),&uStackX_8,4);
  uVar1 = *(uint *)(param_1 + 0x14);
  uStackX_8 = (uVar1 & 0xff0000 | uVar1 >> 0x10) >> 8 | (uVar1 & 0xff00 | uVar1 << 0x10) << 8;
  FUN_140263650(param_2,*(undefined8 *)(param_2 + 0x10),&uStackX_8,4);
  return param_2;
}



/* FUNCTION 1403bfc40 FUN_1403bfc40 */

void FUN_1403bfc40(ulonglong *param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  
  puVar1 = (undefined8 *)param_1[1];
  if ((param_2 < puVar1) && (puVar2 = (undefined8 *)*param_1, puVar2 <= param_2)) {
    if (puVar1 == (undefined8 *)param_1[2]) {
      FUN_1403bf230(param_1,1);
    }
    if ((undefined8 *)param_1[1] != (undefined8 *)0x0) {
      *(undefined8 *)param_1[1] =
           *(undefined8 *)(*param_1 + ((longlong)param_2 - (longlong)puVar2 >> 3) * 8);
      param_1[1] = param_1[1] + 8;
      return;
    }
  }
  else {
    if (puVar1 == (undefined8 *)param_1[2]) {
      FUN_1403bf230(param_1,1);
    }
    if ((undefined8 *)param_1[1] != (undefined8 *)0x0) {
      *(undefined8 *)param_1[1] = *param_2;
    }
  }
  param_1[1] = param_1[1] + 8;
  return;
}



/* FUNCTION 1403bfcd0 FUN_1403bfcd0 */

void FUN_1403bfcd0(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  longlong *plVar1;
  undefined auStack_20 [24];
  
  plVar1 = (longlong *)FUN_1403bbd70(auStack_20,param_1 + 8,param_3,param_4,0xfffffffffffffffe);
  (**(code **)(*plVar1 + 8))(plVar1,param_2);
  return;
}



/* FUNCTION 1403bfd10 FUN_1403bfd10 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_1403bfd10(longlong param_1,undefined8 param_2)

{
  longlong **pplVar1;
  longlong *plVar2;
  longlong *plVar3;
  int aiStackX_8 [2];
  undefined auStackX_10 [8];
  undefined *puStack_30;
  int *piStack_28;
  undefined8 uStack_20;
  
  pplVar1 = *(longlong ***)(param_1 + 8);
  plVar2 = pplVar1[1];
  for (plVar3 = *pplVar1; plVar3 != plVar2; plVar3 = plVar3 + 3) {
    (**(code **)(*plVar3 + 0x10))(plVar3,0);
  }
  pplVar1[1] = *pplVar1;
  puStack_30 = &DAT_14140af18;
  piStack_28 = aiStackX_8;
  (*_DAT_14140af20)(&puStack_30,param_2);
  for (; aiStackX_8[0] != 0; aiStackX_8[0] = aiStackX_8[0] + -1) {
    puStack_30 = (undefined *)0x141433c50;
    piStack_28 = (int *)((ulonglong)piStack_28 & 0xffffff0000000000);
    uStack_20 = 0;
    (*_DAT_141433c58)(&puStack_30,param_2);
    FUN_1403beca0(*(longlong *)(param_1 + 8),auStackX_10,
                  *(undefined8 *)(*(longlong *)(param_1 + 8) + 8),1,&puStack_30);
  }
  return param_2;
}



/* FUNCTION 1403bfe00 FUN_1403bfe00 */

longlong FUN_1403bfe00(longlong param_1,longlong param_2)

{
  undefined uVar1;
  uint uVar2;
  undefined auStackX_8 [8];
  
  FUN_1402f0f40(param_2,param_1 + 8);
  uVar2 = *(uint *)(param_2 + 0x20);
  if ((ulonglong)uVar2 + 1 <=
      (ulonglong)(*(longlong *)(param_2 + 0x10) - *(longlong *)(param_2 + 8))) {
    uVar1 = *(undefined *)((ulonglong)uVar2 + *(longlong *)(param_2 + 8));
    *(uint *)(param_2 + 0x20) = uVar2 + 1;
    *(undefined *)(param_1 + 0xc) = uVar1;
    FUN_1402f0f40(param_2,param_1 + 0x10);
    FUN_1402f0f40(param_2,param_1 + 0x14);
    return param_2;
  }
                    /* WARNING: Subroutine does not return */
  _CxxThrowException(auStackX_8,0x141acc468);
}



/* FUNCTION 1403bfe80 FUN_1403bfe80 */

void FUN_1403bfe80(undefined4 param_1)

{
  undefined8 uVar1;
  
  uVar1 = FUN_140bc0dc0();
  uVar1 = FUN_140bc0d80(uVar1,param_1);
  __RTDynamicCast(uVar1,0,0x141b59740,0x141b5f2c8,0);
  return;
}



/* FUNCTION 1403bfec0 FUN_1403bfec0 */

undefined8 * FUN_1403bfec0(undefined8 *param_1)

{
  undefined8 uVar1;
  
  FUN_1403a2110();
  *param_1 = 0x141433f18 /* "@.:@" */;
  param_1[0x72] = 0;
  param_1[0x73] = 0;
  param_1[0x74] = 0;
  param_1[0x75] = 0;
  param_1[0x76] = 0;
  param_1[0x77] = 0;
  param_1[0x78] = 0;
  param_1[0x79] = 0;
  *(undefined4 *)(param_1 + 0x7a) = 0;
  uVar1 = FUN_1403bfe80(0x82);
  param_1[0x7b] = uVar1;
  return param_1;
}



/* FUNCTION 1403bff60 FUN_1403bff60 */

undefined8 FUN_1403bff60(undefined8 param_1,ulonglong param_2)

{
  FUN_1403bff40();
  if ((param_2 & 1) != 0) {
    FUN_1412b8a2c(param_1,0x3e0);
  }
  return param_1;
}



/* FUNCTION 1403bffc0 FUN_1403bffc0 */

undefined8 FUN_1403bffc0(longlong param_1)

{
  undefined8 uVar1;
  
  uVar1 = FUN_14115bd20(param_1,0x141434060 /* "Txt_Camp1" */);
  uVar1 = __RTDynamicCast(uVar1,0,0x141b596b0,0x141b597d0,0);
  *(undefined8 *)(param_1 + 0x390) = uVar1;
  uVar1 = FUN_14115bd20(param_1,0x141434070 /* "Txt_Camp2" */);
  uVar1 = __RTDynamicCast(uVar1,0,0x141b596b0,0x141b597d0,0);
  *(undefined8 *)(param_1 + 0x398) = uVar1;
  uVar1 = FUN_14115bd20(param_1,0x141415128 /* "Txt_Award" */);
  uVar1 = __RTDynamicCast(uVar1,0,0x141b596b0,0x141b597d0,0);
  *(undefined8 *)(param_1 + 0x3a0) = uVar1;
  uVar1 = FUN_14115bd20(param_1,0x141434080 /* "Gfx_Camp1" */);
  uVar1 = __RTDynamicCast(uVar1,0,0x141b596b0,0x141b596f0,0);
  *(undefined8 *)(param_1 + 0x3b0) = uVar1;
  uVar1 = FUN_14115bd20(param_1,0x141434090 /* "Gfx_Camp2" */);
  uVar1 = __RTDynamicCast(uVar1,0,0x141b596b0,0x141b596f0,0);
  *(undefined8 *)(param_1 + 0x3b8) = uVar1;
  uVar1 = FUN_14115bd20(param_1,0x1414340a0 /* "Img_Camp1" */);
  uVar1 = __RTDynamicCast(uVar1,0,0x141b596b0,0x141b59a48,0);
  *(undefined8 *)(param_1 + 0x3c0) = uVar1;
  uVar1 = FUN_14115bd20(param_1,0x1414340b0 /* "Img_Camp2" */);
  uVar1 = __RTDynamicCast(uVar1,0,0x141b596b0,0x141b59a48,0);
  *(undefined8 *)(param_1 + 0x3c8) = uVar1;
  uVar1 = FUN_14115bd20(param_1,0x14142fa20 /* "Progress" */);
  uVar1 = __RTDynamicCast(uVar1,0,0x141b596b0,0x141b5a3a0,0);
  *(undefined8 *)(param_1 + 0x3a8) = uVar1;
  (**(code **)(**(longlong **)(param_1 + 0x3b0) + 0x70))(*(longlong **)(param_1 + 0x3b0),0);
  (**(code **)(**(longlong **)(param_1 + 0x3b8) + 0x70))(*(longlong **)(param_1 + 0x3b8),0);
  (**(code **)(**(longlong **)(param_1 + 0x3c0) + 0x70))(*(longlong **)(param_1 + 0x3c0),0);
  (**(code **)(**(longlong **)(param_1 + 0x3c8) + 0x70))(*(longlong **)(param_1 + 0x3c8),0);
  FUN_1403c0270(param_1,&DAT_14168be40);
  FUN_1403c0290(param_1,&DAT_14168be40);
  FUN_1403c0250(param_1,&DAT_14168be40);
  return 1;
}



/* FUNCTION 1403c5140 FUN_1403c5140 */

void FUN_1403c5140(undefined8 param_1,undefined8 param_2,undefined param_3)

{
  FUN_1403c3b30(param_1,param_3);
  return;
}



/* FUNCTION 140891820 FUN_140891820 */

ulonglong FUN_140891820(undefined8 param_1,byte param_2,longlong param_3)

{
  ulonglong in_RAX;
  ulonglong uVar1;
  
  if (param_3 != 0) {
    uVar1 = FUN_140891780(param_1,*(undefined *)(param_3 + 0x44 + (ulonglong)param_2 * 0x18));
    return uVar1;
  }
  return in_RAX & 0xffffffffffffff00;
}



/* FUNCTION 140892200 FUN_140892200 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_140892200(undefined8 param_1,byte param_2,longlong param_3)

{
  if (param_3 != 0) {
    return *(undefined4 *)(param_3 + 0x50 + (ulonglong)param_2 * 0x18);
  }
  return _DAT_141695614;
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



/* FUNCTION 140b223a0 FUN_140b223a0 */

undefined4 FUN_140b223a0(longlong param_1)

{
  return *(undefined4 *)(*(longlong *)(param_1 + 0x78) + 0x144);
}



/* FUNCTION 140b2b3e0 FUN_140b2b3e0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

longlong FUN_140b2b3e0(longlong param_1)

{
  int iVar1;
  int iVar2;
  longlong lVar3;
  int iVar4;
  float fVar5;
  
  if (*(int *)(param_1 + 0x3c) == 2) {
    iVar2 = *(int *)(param_1 + 0x1c) * *(int *)(param_1 + 0x14);
    iVar1 = *(int *)(param_1 + 0x98);
    if ((iVar1 != *(int *)(param_1 + 0x94)) && (iVar1 != 0)) {
      return (longlong)
             (((float)iVar2 * *(float *)(param_1 + 0x40) * (float)*(int *)(param_1 + 0x94)) /
              (float)iVar1 + _DAT_14169545c);
    }
    return (longlong)((float)iVar2 * *(float *)(param_1 + 0x40) + _DAT_14169545c);
  }
  iVar1 = *(int *)(param_1 + 0x3c);
  if (iVar1 == 1) {
    iVar2 = *(int *)(param_1 + 0x20);
    fVar5 = *(float *)(param_1 + 0x40);
    iVar4 = *(int *)(param_1 + 0x14);
  }
  else {
    iVar2 = *(int *)(param_1 + 0x1c);
    fVar5 = *(float *)(param_1 + 0x40);
    iVar4 = *(int *)(param_1 + 0x14);
  }
  if (iVar4 == 0) {
    return 0;
  }
  if (iVar1 == 1) {
    lVar3 = (longlong)((float)iVar2 * fVar5 + _DAT_14169545c);
    if (999 < lVar3) {
      lVar3 = SUB168(SEXT816(-0x5c28f5c28f5c28f5) * SEXT816(lVar3 + 99),8) + lVar3 + 99;
      return ((lVar3 >> 6) - (lVar3 >> 0x3f)) * 100 * (longlong)iVar4;
    }
    if (99 < lVar3) {
      lVar3 = ((lVar3 + 9) / 10) * 10;
    }
    return lVar3 * iVar4;
  }
  if (iVar1 != 2) {
    return (longlong)(iVar2 * iVar4);
  }
  return (longlong)((float)(iVar2 * iVar4) * fVar5 + _DAT_14169545c);
}



/* FUNCTION 140b2f370 FUN_140b2f370 */

ulonglong FUN_140b2f370(longlong param_1,byte param_2)

{
  ulonglong in_RAX;
  
  if (param_2 <= *(byte *)(param_1 + 0x158)) {
    return (ulonglong)*(byte *)((ulonglong)param_2 + 0x1c3 + param_1);
  }
  return in_RAX & 0xffffffffffffff00;
}



/* FUNCTION 140b2f3c0 FUN_140b2f3c0 */

ulonglong FUN_140b2f3c0(longlong param_1)

{
  ulonglong uVar1;
  
  uVar1 = *(ulonglong *)(param_1 + 0x150);
  if (uVar1 == 0) {
    return uVar1;
  }
  return (ulonglong)*(uint *)(uVar1 + 0x14c);
}



/* FUNCTION 140b2f440 FUN_140b2f440 */

ulonglong FUN_140b2f440(longlong param_1,byte param_2)

{
  ulonglong in_RAX;
  
  if (param_2 <= *(byte *)(param_1 + 0x158)) {
    return (ulonglong)*(byte *)((ulonglong)param_2 + 0x15f + param_1);
  }
  return in_RAX & 0xffffffffffffff00;
}



/* FUNCTION 140b301e0 FUN_140b301e0 */

longlong FUN_140b301e0(longlong param_1)

{
  return *(longlong *)(param_1 + 0x150) + 0xc4;
}



/* FUNCTION 140b30480 FUN_140b30480 */

longlong FUN_140b30480(longlong param_1)

{
  return *(longlong *)(param_1 + 0x150) + 4;
}



/* FUNCTION 140b33290 FUN_140b33290 */

undefined8 FUN_140b33290(longlong param_1,byte param_2)

{
  char cVar1;
  longlong lVar2;
  undefined8 uVar3;
  int aiStackX_8 [2];
  
  uVar3 = *(undefined8 *)(DAT_141becd78 + 0x3a0);
  lVar2 = FUN_140262570(uVar3,*(undefined4 *)(*(longlong *)(param_1 + 0x150) + 0x14c),5,aiStackX_8);
  if (lVar2 == 0) {
    return 0xffffffff;
  }
  lVar2 = FUN_140262570(uVar3,*(undefined4 *)(lVar2 + 0x3c + (ulonglong)param_2 * 8),5,aiStackX_8);
  if (((lVar2 == 0) || (aiStackX_8[0] != 0x148)) ||
     (cVar1 = *(char *)((ulonglong)param_2 + 0x1c3 + param_1), cVar1 == '\0')) {
    uVar3 = 0xffffffff;
  }
  else {
    uVar3 = FUN_140892350();
    uVar3 = FUN_140892220(uVar3,lVar2,cVar1,param_2);
  }
  return uVar3;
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


