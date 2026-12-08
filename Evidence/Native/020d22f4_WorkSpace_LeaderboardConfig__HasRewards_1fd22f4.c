/* IL2CPP: WorkSpace.LeaderboardConfig$$HasRewards
bool WorkSpace_LeaderboardConfig__HasRewards (int32_t scope, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: WorkSpace.LeaderboardConfig$$HasRewards
   bool WorkSpace_LeaderboardConfig__HasRewards (int32_t scope, const MethodInfo* method); */

bool WorkSpace_LeaderboardConfig__HasRewards_1fd22f4(int param_1)

{
  undefined *puVar1;
  
  puVar1 = PTR_DAT_04535948;
  if ((bRam000000000484de49 & 1) == 0) {
    FUN_01d0da28(PTR_DAT_04535948);
    bRam000000000484de49 = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_01d0db5c();
  }
                    /* try { // try from 020d2338 to 021d233f has its CatchHandler @ 020d23b4 */
  Vigasoft_GameServices_Leaderboard_MonthlyLeaderboardScopes__ToWireValue_2025bc8(param_1,0);
                    /* try { // try from 020d2354 to 021d235b has its CatchHandler @ 020d23ac */
  return param_1 == 0;
}

