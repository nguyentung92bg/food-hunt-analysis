/* IL2CPP: WorkSpace.BattlePassManager$$ResetSeason
void WorkSpace_BattlePassManager__ResetSeason (WorkSpace_BattlePassManager_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: WorkSpace.BattlePassManager$$ResetSeason
   void WorkSpace_BattlePassManager__ResetSeason (WorkSpace_BattlePassManager_o* __this, const
   MethodInfo* method); */

void WorkSpace_BattlePassManager__ResetSeason_1f5c844(long param_1)

{
  undefined *puVar1;
  long lVar2;
  undefined8 uVar3;
  
  puVar1 = PTR_DAT_0452c708;
  lVar2 = param_1;
  if ((bRam000000000484da24 & 1) == 0) {
    lVar2 = FUN_01d0da28(PTR_DAT_0452c708);
    bRam000000000484da24 = 1;
  }
  uVar3 = WorkSpace_BattlePassManager__set_IsBattlePassExpired_1f5e790(lVar2,0);
  uVar3 = WorkSpace_BattlePassManager__set_IsBonusBankClaimed_1f5b91c(uVar3,0);
  uVar3 = WorkSpace_BattlePassManager__set_IsShowBattlePassFinish_1f5aac0(uVar3,0);
  uVar3 = WorkSpace_BattlePassManager__set_IsBattlePassPremiumUnlocked_1f5e4e0(uVar3,0);
  uVar3 = WorkSpace_BattlePassManager__set_CurrentBattlePassStage_1f5e400(uVar3,0);
  uVar3 = WorkSpace_BattlePassManager__set_PreviousBattlePassStage_1f5e494(uVar3,0);
  uVar3 = WorkSpace_BattlePassManager__set_CurrentBattlePassKey_1f5e574(uVar3,0);
  uVar3 = WorkSpace_BattlePassManager__set_CurrentBonusBankProgress_1f5e65c(uVar3,0);
  WorkSpace_BattlePassManager__set_CurrentBonusBankKeyToUnlock_1f5e6f0(uVar3,0);
  WorkSpace_BattlePassManager__ClearListBattlePassFreeCollected_1f5f290(param_1);
  WorkSpace_BattlePassManager__ClearListBattlePassPremiumCollected_1f5f314(param_1);
  lVar2 = SG_Collection_SingletonMonoBehaviour_object___get_Instance_323a100(*(undefined8 *)puVar1);
  if ((lVar2 != 0) && (*(long *)(lVar2 + 0x50) != 0)) {
    WorkSpace_HomeMainPopup__UpdateProcessBattlePass_1fec4fc(*(long *)(lVar2 + 0x50),1,0);
    if (*(long *)(param_1 + 0x30) != 0) {
      WorkSpace_BattlePassNotification__SetupNotif_1f5f800();
      UnityEngine_PlayerPrefs__Save_3f94130(0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_01d0dc78();
}

