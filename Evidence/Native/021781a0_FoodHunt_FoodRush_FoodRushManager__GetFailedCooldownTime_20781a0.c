/* IL2CPP: FoodHunt.FoodRush.FoodRushManager$$GetFailedCooldownTime
int64_t FoodHunt_FoodRush_FoodRushManager__GetFailedCooldownTime (FoodHunt_FoodRush_FoodRushManager_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: FoodHunt.FoodRush.FoodRushManager$$GetFailedCooldownTime
   int64_t FoodHunt_FoodRush_FoodRushManager__GetFailedCooldownTime
   (FoodHunt_FoodRush_FoodRushManager_o* __this, const MethodInfo* method); */

ulong FoodHunt_FoodRush_FoodRushManager__GetFailedCooldownTime_20781a0(long param_1)

{
  ulong uVar1;
  undefined *puVar2;
  long lVar3;
  undefined8 uVar4;
  
                    /* catch(type#1 @ 042dd798) { ... } // from try @ 02178154 with catch @ 021781a0
                        */
  puVar2 = PTR_DAT_04527a30;
                    /* catch(type#1 @ 042dd798) { ... } // from try @ 021780f8 with catch @ 021781a4
                        */
                    /* try { // try from 021781bc to 022781bf has its CatchHandler @ 021781e0 */
  if ((bRam000000000484e4c1 & 1) == 0) {
                    /* try { // try from 021781c0 to 022781e7 has its CatchHandler @ 02177f1c */
    FUN_01d0da28(PTR_DAT_04527a30);
    bRam000000000484e4c1 = 1;
  }
  lVar3 = SG_Collection_SingletonMonoBehaviour_object___get_Instance_323a100(*(undefined8 *)puVar2);
  if (lVar3 != 0) {
                    /* catch() { ... } // from try @ 021781bc with catch @ 021781e0 */
    uVar4 = SG_Collection_SGTimeManager__get_CurrentTime_1dec8c8(lVar3,0);
                    /* try { // try from 021781e8 to 022781ef has its CatchHandler @ 02178204 */
    lVar3 = SG_Collection_DateTimeExtensions__TotalSeconds_1dea3bc(uVar4,0);
                    /* try { // try from 021781f0 to 022781fb has its CatchHandler @ 02177f1c */
    if (*(long *)(param_1 + 0x30) != 0) {
                    /* try { // try from 021781fc to 02278203 has its CatchHandler @ 02178204 */
                    /* catch(type#2 @ 00000000) { ... } // from try @ 021781e8 with catch @ 02178204
                       catch(type#2 @ 00000000) { ... } // from try @ 021781fc with catch @ 02178204
                        */
      uVar1 = (*(long *)(*(long *)(param_1 + 0x30) + 0x20) - lVar3) + 900;
      return uVar1 & ((long)uVar1 >> 0x3f ^ 0xffffffffffffffffU);
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_01d0dc78();
}

