/* IL2CPP: WorkSpace.BattlePassManager$$CanClaimBonusBank
bool WorkSpace_BattlePassManager__CanClaimBonusBank (WorkSpace_BattlePassManager_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: WorkSpace.BattlePassManager$$CanClaimBonusBank
   bool WorkSpace_BattlePassManager__CanClaimBonusBank (WorkSpace_BattlePassManager_o* __this, const
   MethodInfo* method); */

undefined8 WorkSpace_BattlePassManager__CanClaimBonusBank_1f5b84c(long param_1)

{
  undefined *puVar1;
  int iVar2;
  ulong uVar3;
  undefined8 uVar4;
  long lVar5;
  
  if ((bRam000000000484da27 & 1) == 0) {
    FUN_01d0da28(PTR_DAT_0452cb88);
    bRam000000000484da27 = 1;
  }
  iVar2 = WorkSpace_BattlePassManager__get_CurrentBattlePassStage_1f5ae5c();
  puVar1 = PTR_DAT_0452cb88;
  if ((*(long *)(param_1 + 0x28) == 0) ||
     (lVar5 = *(long *)(*(long *)(param_1 + 0x28) + 0x18), lVar5 == 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_01d0dc78();
  }
  if (*(int *)(lVar5 + 0x18) + -1 <= iVar2) {
    lVar5 = *(long *)PTR_DAT_0452cb88;
    if (*(int *)(lVar5 + 0xe0) == 0) {
      FUN_01d0db5c();
      lVar5 = *(long *)puVar1;
    }
    WorkSpace_BattlePassManager__set_CurrentBonusBankProgress_1f5e65c
              (lVar5,*(undefined4 *)(*(long *)(lVar5 + 0xb8) + 8));
  }
  iVar2 = WorkSpace_BattlePassManager__get_CurrentBonusBankProgress_1f5e614();
  lVar5 = *(long *)puVar1;
  if (*(int *)(lVar5 + 0xe0) == 0) {
    FUN_01d0db5c(lVar5);
    lVar5 = *(long *)puVar1;
  }
  if ((*(int *)(*(long *)(lVar5 + 0xb8) + 8) <= iVar2) &&
     (uVar3 = WorkSpace_BattlePassManager__get_IsBonusBankClaimed_1f5e5c0(), (uVar3 & 1) == 0)) {
    uVar4 = WorkSpace_BattlePassManager__get_IsBattlePassPremiumUnlocked_1f5b004();
    return uVar4;
  }
  return 0;
}

