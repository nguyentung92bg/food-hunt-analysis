/* IL2CPP: WorkSpace.CardDropService$$TryRoll
void WorkSpace_CardDropService__TryRoll (WorkSpace_CardDropRateConfig_o* cardDropConfig, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: WorkSpace.CardDropService$$TryRoll
   void WorkSpace_CardDropService__TryRoll (WorkSpace_CardDropRateConfig_o* cardDropConfig, const
   MethodInfo* method); */

void WorkSpace_CardDropService__TryRoll_1fa74c4(long param_1)

{
  undefined *puVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  long lVar7;
  ulong uVar8;
  long lVar9;
  
  puVar1 = PTR_DAT_0452cf78;
  if ((bRam000000000484dcdc & 1) == 0) {
    FUN_01d0da28(PTR_DAT_04522568);
    FUN_01d0da28(PTR_DAT_04527a50);
                    /* try { // try from 020a7508 to 021a7783 has its CatchHandler @ 020a7508
                       catch() { ... } // from try @ 020a7508 with catch @ 020a7508
                       catch() { ... } // from try @ 020a7820 with catch @ 020a7508
                       catch() { ... } // from try @ 020a7894 with catch @ 020a7508
                       catch() { ... } // from try @ 020a78e8 with catch @ 020a7508
                       catch() { ... } // from try @ 020a7954 with catch @ 020a7508 */
    FUN_01d0da28(PTR_DAT_04527638);
    FUN_01d0da28(PTR_DAT_045224b0);
    FUN_01d0da28(PTR_DAT_0452cf78);
    FUN_01d0da28(PTR_DAT_045347d0);
    bRam000000000484dcdc = 1;
  }
  lVar7 = SG_Collection_SingletonMonoBehaviour_object___get_Instance_323a100(*(undefined8 *)puVar1);
  uVar8 = WorkSpace_CardCollectionStorage__get_LiveOpsAvailable_1fb5cb8(0);
  if ((uVar8 & 1) == 0) {
    if (lVar7 != 0) {
      *(undefined1 *)(lVar7 + 0x49) = 0;
      return;
    }
    goto LAB_020a773c;
  }
  if (*(int *)(*(long *)PTR_DAT_045224b0 + 0xe0) == 0) {
    FUN_01d0db5c();
  }
  uVar8 = UnityEngine_Object__op_Equality_3f9af38(param_1,0,0);
  if ((uVar8 & 1) == 0) {
    if (param_1 == 0) goto LAB_020a773c;
    if (((*(long *)(param_1 + 0x18) != 0) && (*(int *)(*(long *)(param_1 + 0x18) + 0x18) != 0)) &&
       (0 < *(int *)(param_1 + 0x24))) {
      iVar2 = WorkSpace_UserProfile__get_UserLevel_1e1a58c(0);
      iVar3 = WorkSpace_EventTrackingStorage__get_LevelTracking_1e1c218(0);
      if (iVar2 == iVar3) {
        uVar4 = WorkSpace_EventTrackingStorage__get_LevelPlayTimes_1e1aa60(0);
        uVar4 = uVar4 & ((int)uVar4 >> 0x1f ^ 0xffffffffU);
      }
      else {
        uVar4 = 0;
      }
      uVar5 = WorkSpace_CardCollectionStorage__get_CardCollectionSeason_1fbaa34(0);
      uVar6 = WorkSpace_UserProfile__get_UserLevel_1e1a58c(0);
      if (lVar7 != 0) {
        uVar8 = WorkSpace_CardCollectionStorage__IsCardDropPrepared_1fbb744
                          (lVar7,uVar5,uVar6,uVar4,0);
        if ((uVar8 & 1) == 0) {
          uVar6 = WorkSpace_UserProfile__get_UserLevel_1e1a58c(0);
          WorkSpace_CardCollectionStorage__MarkCardDropPrepared_1fbb77c(lVar7,uVar5,uVar6,uVar4,0);
          *(undefined1 *)(lVar7 + 0x49) = 0;
          if (uVar4 == 0) {
            WorkSpace_CardCollectionStorage__set_CardDropTimes_1fba1a0(0,0);
            WorkSpace_CardCollectionStorage__set_CardBanned_1fba234(0,0);
          }
          uVar8 = WorkSpace_CardCollectionStorage__get_CardBanned_1fbb790(0);
          if (((uVar8 & 1) == 0) &&
             (iVar2 = WorkSpace_CardCollectionStorage__get_CardDropTimes_1fbb6d0(0),
             iVar2 < *(int *)(param_1 + 0x24))) {
            lVar9 = *(long *)(param_1 + 0x18);
            if (lVar9 == 0) goto LAB_020a773c;
            if ((int)uVar4 < *(int *)(lVar9 + 0x18)) {
              uVar8 = System_Collections_Generic_List_int___get_Item_2efba6c
                                (lVar9,uVar4,*(undefined8 *)PTR_DAT_04527638);
            }
            else {
              uVar8 = (ulong)*(uint *)(param_1 + 0x20);
            }
            uVar8 = SG_Collection_SGRandom__RandomIndependence_1e0224c(uVar8,100,0);
            if ((uVar8 & 1) == 0) {
              if (uVar4 == 1) {
                WorkSpace_CardCollectionStorage__set_CardBanned_1fba234(1,0);
                return;
              }
            }
            else {
              iVar2 = WorkSpace_CardCollectionStorage__get_CardDropTimes_1fbb6d0(0);
              WorkSpace_CardCollectionStorage__set_CardDropTimes_1fba1a0(iVar2 + 1,0);
              *(undefined1 *)(lVar7 + 0x49) = 1;
            }
          }
        }
        return;
      }
      goto LAB_020a773c;
    }
  }
  if (lVar7 != 0) {
    *(undefined1 *)(lVar7 + 0x49) = 0;
    if (*(int *)(*(long *)PTR_DAT_04522568 + 0xe0) == 0) {
      FUN_01d0db5c();
    }
    UnityEngine_Debug__LogError_3f6e3c0(*(undefined8 *)PTR_DAT_045347d0,param_1,0);
    return;
  }
LAB_020a773c:
                    /* WARNING: Subroutine does not return */
  FUN_01d0dc78();
}

