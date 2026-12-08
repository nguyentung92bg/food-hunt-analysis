/* IL2CPP: Vigasoft.GameServices.Leaderboard.MonthlyLeaderboardScoring$$GetExpectedScore
int32_t Vigasoft_GameServices_Leaderboard_MonthlyLeaderboardScoring__GetExpectedScore (int32_t difficulty, int32_t playCount, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: Vigasoft.GameServices.Leaderboard.MonthlyLeaderboardScoring$$GetExpectedScore
   int32_t Vigasoft_GameServices_Leaderboard_MonthlyLeaderboardScoring__GetExpectedScore (int32_t
   difficulty, int32_t playCount, const MethodInfo* method); */

ulong Vigasoft_GameServices_Leaderboard_MonthlyLeaderboardScoring__GetExpectedScore_2026904
                (int param_1,int param_2)

{
  int iVar1;
  ulong uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  uint uVar6;
  undefined *puVar5;
  
  if ((bRam000000000484e1b4 & 1) == 0) {
    FUN_01d0da28(PTR_DAT_045233d8);
    bRam000000000484e1b4 = 1;
  }
  puVar5 = PTR_DAT_045233d8;
  if (param_2 < 1) {
    thunk_FUN_01d4485c(PTR_DAT_04527a90);
    uVar3 = thunk_FUN_01d5a378();
    puVar5 = PTR_DAT_04537840;
LAB_02126a08:
    uVar4 = thunk_FUN_01d4485c(puVar5);
    System_ArgumentOutOfRangeException___ctor_348525c(uVar3,uVar4,0);
    uVar4 = thunk_FUN_01d4485c(PTR_DAT_04537f70);
                    /* WARNING: Subroutine does not return */
    FUN_01d0db4c(uVar3,uVar4);
  }
  if (*(int *)(*(long *)PTR_DAT_045233d8 + 0xe0) == 0) {
    FUN_01d0db5c();
  }
  iVar1 = System_Math__Min_351b514(param_2,4,0);
  if (param_1 == 2) {
    uVar6 = 7 - iVar1;
  }
  else {
    if (param_1 == 1) {
      if (*(int *)(*(long *)puVar5 + 0xe0) == 0) {
        FUN_01d0db5c();
      }
      uVar2 = System_Math__Max_351b3cc(2,5 - iVar1,0);
      return uVar2;
    }
    if (param_1 != 0) {
      thunk_FUN_01d4485c(PTR_DAT_04527a90);
      uVar3 = thunk_FUN_01d5a378();
      puVar5 = PTR_DAT_04537970;
      goto LAB_02126a08;
    }
    uVar6 = 1;
    if (iVar1 == 1) {
      uVar6 = 2;
    }
  }
  return (ulong)uVar6;
}

