/* IL2CPP: WorkSpace.PendingIAPHandler$$GetIapReward
void WorkSpace_PendingIAPHandler__GetIapReward (WorkSpace_PendingIAPHandler_o* __this, WorkSpace_IAPPackConfig_o* packConfig, WorkSpace_PendingIAPHandler_PendingProductInfo_o* pendingProduct, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: WorkSpace.PendingIAPHandler$$GetIapReward
   void WorkSpace_PendingIAPHandler__GetIapReward (WorkSpace_PendingIAPHandler_o* __this,
   WorkSpace_IAPPackConfig_o* packConfig, WorkSpace_PendingIAPHandler_PendingProductInfo_o*
   pendingProduct, const MethodInfo* method); */

void WorkSpace_PendingIAPHandler__GetIapReward_1e3a48c(undefined8 param_1,long param_2,long param_3)

{
  uint uVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined *puVar8;
  int iVar9;
  ulong uVar10;
  int iVar11;
  int iVar12;
  undefined4 uVar13;
  long lVar14;
  ulong uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  long lVar18;
  long lVar19;
  long *plVar20;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  ulong uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  
  if ((bRam000000000484cfef & 1) == 0) {
    FUN_01d0da28(PTR_DAT_04522ea0);
    FUN_01d0da28(PTR_DAT_045235f8);
    FUN_01d0da28(PTR_DAT_0452ce10);
    FUN_01d0da28(PTR_DAT_0452ce18);
    FUN_01d0da28(PTR_DAT_0452ce20);
    FUN_01d0da28(PTR_DAT_0452ce28);
    FUN_01d0da28(PTR_DAT_0452ce30);
    FUN_01d0da28(PTR_DAT_0452ce38);
    FUN_01d0da28(PTR_DAT_0452ce40);
                    /* try { // try from 01f3a530 to 0203a533 has its CatchHandler @ 01f3a5d4 */
    FUN_01d0da28(PTR_DAT_0452ce48);
                    /* try { // try from 01f3a534 to 0203a603 has its CatchHandler @ 01f3a05c */
    FUN_01d0da28(PTR_DAT_0452cc80);
    FUN_01d0da28(PTR_DAT_0452cc78);
    FUN_01d0da28(PTR_DAT_0452cc28);
    FUN_01d0da28(PTR_DAT_0452c6f8);
    FUN_01d0da28(PTR_DAT_0452b360);
    FUN_01d0da28(PTR_DAT_0452cb98);
    FUN_01d0da28(PTR_DAT_045272a8);
    FUN_01d0da28(PTR_DAT_0452c968);
    bRam000000000484cfef = 1;
  }
  uStack_78 = 0;
  uStack_80 = 0;
  uStack_68 = 0;
  uStack_70 = 0;
  if (param_3 != 0) {
    if (*(char *)(param_3 + 0x38) == '\0') {
      plVar20 = (long *)(param_3 + 0x30);
      if (*plVar20 == 0) {
        lVar14 = thunk_FUN_01d5a378(*(undefined8 *)PTR_DAT_0452cc78);
                    /* catch(type#1 @ 042dd798) { ... } // from try @ 01f3a3b8 with catch @ 01f3a5c8
                        */
                    /* catch(type#1 @ 042dd798) { ... } // from try @ 01f3a348 with catch @ 01f3a5cc
                        */
                    /* catch(type#1 @ 042dd798) { ... } // from try @ 01f3a2fc with catch @ 01f3a5d0
                        */
                    /* catch(type#1 @ 042dd798) { ... } // from try @ 01f3a530 with catch @ 01f3a5d4
                        */
        System_Collections_Generic_List_Int32Enum____ctor_2efddc4
                  (lVar14,*(undefined8 *)PTR_DAT_0452cc80);
                    /* catch(type#1 @ 042dd798) { ... } // from try @ 01f3a384 with catch @ 01f3a5e0
                        */
                    /* catch(type#1 @ 042dd798) { ... } // from try @ 01f3a2bc with catch @ 01f3a5e4
                        */
        *plVar20 = lVar14;
                    /* catch(type#1 @ 042dd798) { ... } // from try @ 01f3a260 with catch @ 01f3a5e8
                        */
        FUN_01d0d9d4(plVar20,lVar14);
      }
                    /* catch(type#1 @ 042dd798) { ... } // from try @ 01f3a320 with catch @ 01f3a5ec
                        */
      if ((param_2 == 0) || (*(long *)(param_2 + 0x28) == 0)) goto LAB_01f3aa84;
                    /* try { // try from 01f3a604 to 0203a607 has its CatchHandler @ 01f3a618 */
      System_Collections_Generic_Dictionary_Int32Enum__int___GetEnumerator_2a3a90c
                (&uStack_a0,*(long *)(param_2 + 0x28),*(undefined8 *)PTR_DAT_0452ce10);
      puVar8 = PTR_DAT_0452ce48;
      puVar7 = PTR_DAT_0452ce40;
      puVar6 = PTR_DAT_0452ce20;
      puVar5 = PTR_DAT_0452cc28;
      puVar4 = PTR_DAT_0452cb98;
      puVar3 = PTR_DAT_0452c968;
      puVar2 = PTR_DAT_045235f8;
                    /* catch() { ... } // from try @ 01f3a604 with catch @ 01f3a618 */
                    /* try { // try from 01f3a620 to 0203a687 has its CatchHandler @ 01f3a69c */
      uStack_78 = uStack_98;
      uStack_80 = uStack_a0;
      uStack_68 = uStack_88;
      uStack_70 = uStack_90;
      while (uVar15 = System_Collections_Generic_Dictionary_Enumerator_Int32Enum__int___MoveNext_2bc3e0c
                                (&uStack_80,*(undefined8 *)puVar6), uVar10 = uStack_70,
            (uVar15 & 1) != 0) {
        iVar9 = (int)uStack_70;
        if ((int)uStack_70 != 0) {
          if (*plVar20 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_01d0dc78();
          }
          iVar11 = uStack_70._4_4_;
          uVar15 = System_Collections_Generic_List_Int32Enum___Contains_2efe990
                             (*plVar20,uStack_70 & 0xffffffff,*(undefined8 *)puVar8);
          if ((uVar15 & 1) == 0) {
                    /* try { // try from 01f3a688 to 0203a693 has its CatchHandler @ 01f3a05c */
                    /* try { // try from 01f3a694 to 0203a69b has its CatchHandler @ 01f3a69c */
                    /* catch(type#2 @ 00000000) { ... } // from try @ 01f3a620 with catch @ 01f3a69c
                       catch(type#2 @ 00000000) { ... } // from try @ 01f3a694 with catch @ 01f3a69c
                        */
            switch(iVar9) {
            case 1:
              lVar14 = Vigasoft_Ads_Advertisements__get_Instance_2036794(0);
              if (lVar14 == 0) {
                    /* WARNING: Subroutine does not return */
                FUN_01d0dc78();
              }
              Vigasoft_Ads_Advertisements__RemoveAds_2036b0c(lVar14,1,0);
              SG_Collection_EventManager__Announce_1dcf080(0xc,0,0);
              break;
            case 2:
              iVar12 = WorkSpace_AllResources__get_Coin_1e1a8e8(0);
              WorkSpace_AllResources__set_Coin_1e20298(iVar12 + iVar11,0);
              iVar12 = WorkSpace_AllResources__get_CoinDisplay_1e2100c(0);
              WorkSpace_AllResources__set_CoinDisplay_1e20398(iVar12 + iVar11,0);
              uVar13 = WorkSpace_AllResources__get_Coin_1e1a8e8(0);
              WorkSpace_GameEventLogs__CoinTransaction_1e1debc
                        (iVar11,uVar13,*(undefined8 *)puVar3,0);
              break;
            case 3:
              lVar14 = SG_Collection_SingletonMonoBehaviour_object___get_Instance_323a100
                                 (*(undefined8 *)PTR_DAT_0452b360);
              if (lVar14 == 0) {
                    /* WARNING: Subroutine does not return */
                FUN_01d0dc78();
              }
              WorkSpace_LifeManager__AddLife_1e2e17c(lVar14,iVar11,*(undefined8 *)puVar3,1);
              break;
            case 4:
              lVar14 = SG_Collection_SingletonMonoBehaviour_object___get_Instance_323a100
                                 (*(undefined8 *)PTR_DAT_0452b360);
              if (lVar14 == 0) {
                    /* WARNING: Subroutine does not return */
                FUN_01d0dc78();
              }
              WorkSpace_LifeManager__AddUnlimitedLife_1e3b06c
                        ((double)iVar11,lVar14,*(undefined8 *)puVar3,1);
              break;
            case 5:
              iVar12 = WorkSpace_AllResources__get_SlotBooster_1e1a768(0);
              WorkSpace_AllResources__set_SlotBooster_1e20c08(iVar12 + iVar11,0);
              uVar13 = WorkSpace_AllResources__get_SlotBooster_1e1a768(0);
              WorkSpace_GameEventLogs__BoosterTransaction_1e1e488
                        (1,iVar11,uVar13,*(undefined8 *)puVar3,0);
              break;
            case 6:
              iVar12 = WorkSpace_AllResources__get_CherryPick_1e1a7c8(0);
              WorkSpace_AllResources__set_CherryPick_1e20cd0(iVar12 + iVar11,0);
              uVar13 = WorkSpace_AllResources__get_CherryPick_1e1a7c8(0);
              WorkSpace_GameEventLogs__BoosterTransaction_1e1e488
                        (2,iVar11,uVar13,*(undefined8 *)puVar3,0);
              break;
            case 7:
              iVar12 = WorkSpace_AllResources__get_UfoBooster_1e1a828(0);
              WorkSpace_AllResources__set_UfoBooster_1e215ec(iVar12 + iVar11,0);
              uVar13 = WorkSpace_AllResources__get_UfoBooster_1e1a828(0);
              WorkSpace_GameEventLogs__BoosterTransaction_1e1e488
                        (3,iVar11,uVar13,*(undefined8 *)puVar3,0);
              break;
            case 8:
              lVar14 = SG_Collection_SingletonMonoBehaviour_object___get_Instance_323a100
                                 (*(undefined8 *)puVar4);
              if (lVar14 == 0) {
                    /* WARNING: Subroutine does not return */
                FUN_01d0dc78();
              }
              WorkSpace_BattlePassManager__set_IsBattlePassPremiumUnlocked_1f5e4e0(lVar14,1,0);
              lVar14 = SG_Collection_SingletonMonoBehaviour_object___get_Instance_323a100
                                 (*(undefined8 *)puVar4);
              if (lVar14 == 0) {
                    /* WARNING: Subroutine does not return */
                FUN_01d0dc78();
              }
              WorkSpace_BattlePassManager__AddListBattlePassPremiumCollected_1f5b058(lVar14,0,0);
              WorkSpace_AllResources__set_MaxLife_1e20518(iVar11,0);
              WorkSpace_AllResources__set_Life_1e205f0(iVar11,0);
              WorkSpace_AllResources__set_LifeRecovering_1e20784(0,0);
              if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
                FUN_01d0db5c();
              }
              if (*(int *)(*(long *)PTR_DAT_04522ea0 + 0xe0) == 0) {
                FUN_01d0db5c();
              }
              uVar16 = System_Globalization_CultureInfo__get_InvariantCulture_34dc840(0);
              uVar16 = System_DateTime__ToString_34fbcb8
                                 (*(long *)(*(long *)puVar2 + 0xb8) + 0x10,uVar16,0);
              WorkSpace_AllResources__set_LifeRecoveryEnd_1e2083c(uVar16,0);
              SG_Collection_EventManager__Announce_1dcf080(0x15,0,0);
              SG_Collection_EventManager__Announce_1dcf080(0x14,0,0);
              break;
            case 9:
              iVar12 = WorkSpace_AllResources__get_GunBooster_1e1a888(0);
              WorkSpace_AllResources__set_GunBooster_1e20d98(iVar12 + iVar11,0);
              uVar13 = WorkSpace_AllResources__get_GunBooster_1e1a888(0);
              WorkSpace_GameEventLogs__BoosterTransaction_1e1e488
                        (4,iVar11,uVar13,*(undefined8 *)puVar3,0);
              break;
            case 10:
              uVar15 = SG_Collection_SingletonMonoBehaviour_object___get_HasInstance_323a6c8
                                 (*(undefined8 *)PTR_DAT_0452c6f8);
              if ((uVar15 & 1) != 0) {
                lVar14 = SG_Collection_SingletonMonoBehaviour_object___get_Instance_323a100
                                   (*(undefined8 *)PTR_DAT_045272a8);
                if (lVar14 == 0) {
                    /* WARNING: Subroutine does not return */
                  FUN_01d0dc78();
                }
                if (*(long *)(lVar14 + 0x68) == 0) {
                    /* WARNING: Subroutine does not return */
                  FUN_01d0dc78();
                }
                lVar14 = *(long *)(*(long *)(lVar14 + 0x68) + 0x50);
                if (lVar14 == 0) {
                    /* WARNING: Subroutine does not return */
                  FUN_01d0dc78();
                }
                if (*(char *)(lVar14 + 0x58) == '\0') {
                  lVar14 = SG_Collection_SingletonMonoBehaviour_object___get_Instance_323a100
                                     (*(undefined8 *)PTR_DAT_045272a8);
                  if (lVar14 == 0) {
                    /* WARNING: Subroutine does not return */
                    FUN_01d0dc78();
                  }
                  if (*(long *)(lVar14 + 0x68) == 0) {
                    /* WARNING: Subroutine does not return */
                    FUN_01d0dc78();
                  }
                  lVar14 = *(long *)(*(long *)(lVar14 + 0x68) + 0x50);
                  if (lVar14 == 0) {
                    /* WARNING: Subroutine does not return */
                    FUN_01d0dc78();
                  }
                  uVar15 = WorkSpace_SpeedBuffButton__IsSpeedBuffEnable_1f29918(lVar14,0);
                  if ((uVar15 & 1) != 0) {
                    lVar14 = SG_Collection_SingletonMonoBehaviour_object___get_Instance_323a100
                                       (*(undefined8 *)PTR_DAT_045272a8);
                    if (lVar14 == 0) {
                    /* WARNING: Subroutine does not return */
                      FUN_01d0dc78();
                    }
                    if (*(long *)(lVar14 + 0x68) == 0) {
                    /* WARNING: Subroutine does not return */
                      FUN_01d0dc78();
                    }
                    lVar14 = *(long *)(*(long *)(lVar14 + 0x68) + 0x50);
                    if (lVar14 == 0) {
                    /* WARNING: Subroutine does not return */
                      FUN_01d0dc78();
                    }
                    WorkSpace_SpeedBuffButton__ToggleSpeedBuff_1f20534(lVar14,0);
                  }
                }
              }
              iVar12 = WorkSpace_AllResources__get_SpeedBuffTime_1e216b4(0);
              WorkSpace_AllResources__set_SpeedBuffTime_1e20e60(iVar12 + iVar11 * 0x3c,0);
              break;
            default:
                    /* try { // try from 01f3aaa0 to 0203aaa3 has its CatchHandler @ 01f3ab38 */
                    /* try { // try from 01f3aaa4 to 0203ab67 has its CatchHandler @ 01f3a6b0 */
              thunk_FUN_01d4485c(PTR_DAT_04527a90);
              uVar16 = thunk_FUN_01d5a378();
              System_ArgumentOutOfRangeException___ctor_3485200(uVar16,0);
              uVar17 = thunk_FUN_01d4485c(PTR_DAT_0452ce50);
                    /* WARNING: Subroutine does not return */
              FUN_01d0db4c(uVar16,uVar17);
            case 0xc:
              WorkSpace_AllResources__AddUnlimitedSpeedUp_1e21d00((float)iVar11,0);
            }
            lVar14 = *plVar20;
            if (lVar14 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_01d0dc78();
            }
            lVar18 = *(long *)(lVar14 + 0x10);
            lVar19 = *(long *)puVar7;
            *(int *)(lVar14 + 0x1c) = *(int *)(lVar14 + 0x1c) + 1;
            if (lVar18 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_01d0dc78();
            }
            uVar1 = *(uint *)(lVar14 + 0x18);
            if (uVar1 < *(uint *)(lVar18 + 0x18)) {
              *(uint *)(lVar14 + 0x18) = uVar1 + 1;
              *(int *)(lVar18 + (long)(int)uVar1 * 4 + 0x20) = iVar9;
            }
            else {
              System_Collections_Generic_List_Int32Enum___AddWithResize_2efe618
                        (lVar14,uVar10 & 0xffffffff,
                         *(undefined8 *)(*(long *)(*(long *)(lVar19 + 0x20) + 0xc0) + 0x70));
            }
            if (*(int *)(*(long *)puVar5 + 0xe0) == 0) {
              FUN_01d0db5c();
            }
            WorkSpace_PendingIAPHandler__SavePendingProducts_1e37b44();
          }
        }
      }
      System_Collections_Generic_Dictionary_Enumerator_Int32Enum__int___Dispose_2bc3f0c
                (&uStack_80,*(undefined8 *)PTR_DAT_0452ce18);
    }
    return;
  }
LAB_01f3aa84:
                    /* WARNING: Subroutine does not return */
  FUN_01d0dc78();
}

