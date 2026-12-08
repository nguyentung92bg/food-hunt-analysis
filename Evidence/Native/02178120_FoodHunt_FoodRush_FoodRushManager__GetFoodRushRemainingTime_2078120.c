/* IL2CPP: FoodHunt.FoodRush.FoodRushManager$$GetFoodRushRemainingTime
int64_t FoodHunt_FoodRush_FoodRushManager__GetFoodRushRemainingTime (FoodHunt_FoodRush_FoodRushManager_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: FoodHunt.FoodRush.FoodRushManager$$GetFoodRushRemainingTime
   int64_t FoodHunt_FoodRush_FoodRushManager__GetFoodRushRemainingTime
   (FoodHunt_FoodRush_FoodRushManager_o* __this, const MethodInfo* method); */

ulong FoodHunt_FoodRush_FoodRushManager__GetFoodRushRemainingTime_2078120(long param_1)

{
  ulong uVar1;
  undefined *puVar2;
  long lVar3;
  undefined8 uVar4;
  
  puVar2 = PTR_DAT_04527a30;
                    /* try { // try from 02178134 to 02278143 has its CatchHandler @ 02178190 */
  if ((bRam000000000484e4c0 & 1) == 0) {
                    /* try { // try from 02178144 to 0227814f has its CatchHandler @ 02178194 */
    FUN_01d0da28(PTR_DAT_04527a30);
    bRam000000000484e4c0 = 1;
  }
                    /* try { // try from 02178154 to 0227815f has its CatchHandler @ 021781a0 */
  lVar3 = SG_Collection_SingletonMonoBehaviour_object___get_Instance_323a100(*(undefined8 *)puVar2);
  if (lVar3 != 0) {
                    /* try { // try from 02178160 to 02278183 has its CatchHandler @ 02177f1c */
    uVar4 = SG_Collection_SGTimeManager__get_CurrentTime_1dec8c8(lVar3,0);
    lVar3 = SG_Collection_DateTimeExtensions__TotalSeconds_1dea3bc(uVar4,0);
    if (*(long *)(param_1 + 0x30) != 0) {
                    /* try { // try from 02178184 to 02278187 has its CatchHandler @ 0217819c */
                    /* try { // try from 02178188 to 0227818b has its CatchHandler @ 02178198 */
                    /* try { // try from 0217818c to 022781bb has its CatchHandler @ 02177f1c */
      uVar1 = (*(long *)(*(long *)(param_1 + 0x30) + 0x18) - lVar3) + 0x15180;
                    /* catch(type#1 @ 042dd798) { ... } // from try @ 02178134 with catch @ 02178190
                        */
                    /* catch(type#1 @ 042dd798) { ... } // from try @ 02178144 with catch @ 02178194
                        */
                    /* catch(type#1 @ 042dd798) { ... } // from try @ 02178188 with catch @ 02178198
                        */
      return uVar1 & ((long)uVar1 >> 0x3f ^ 0xffffffffffffffffU);
    }
  }
                    /* WARNING: Subroutine does not return */
                    /* catch(type#1 @ 042dd798) { ... } // from try @ 02178184 with catch @ 0217819c
                        */
  FUN_01d0dc78();
}

