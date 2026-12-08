// Namespace: WorkSpace
[CreateAssetMenu(fileName = "DailyLoginConfig", menuName = "Game Configs/Game Features/Daily Login Config")]
public class DailyLoginConfig : ScriptableObject // TypeDefIndex: 1846
{
	// Fields
	public int levelUnlock; // 0x18
	public List<SGRewardInfo> dailyRewards; // 0x20
	public DailyLoginConfig.BasketAnimationSettings basketAnimation; // 0x28
	public DailyLoginConfig.RevealAnimationSettings revealAnimation; // 0x30
	public DailyLoginConfig.RewardPopupAnimationSettings rewardPopupAnimation; // 0x38
	public DailyLoginConfig.RewardFlyAnimationSettings rewardFlyAnimation; // 0x40

	// Methods

	// RVA: 0x1FBE28C Offset: 0x1FBA28C VA: 0x1FBE28C
	private static AnimationCurve CreateOutQuadCurve() { }

	// RVA: 0x1FBE3C0 Offset: 0x1FBA3C0 VA: 0x1FBE3C0
	private static AnimationCurve CreateOutCubicCurve() { }

	// RVA: 0x1FBE4F4 Offset: 0x1FBA4F4 VA: 0x1FBE4F4
	private static AnimationCurve CreateOutBackCurve() { }

	// RVA: 0x1FBE62C Offset: 0x1FBA62C VA: 0x1FBE62C
	private static AnimationCurve CreateOutSineCurve() { }

	// RVA: 0x1FBE774 Offset: 0x1FBA774 VA: 0x1FBE774
	public void .ctor() { }
}

