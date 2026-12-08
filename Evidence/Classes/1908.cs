// Namespace: WorkSpace
[CreateAssetMenu(fileName = "LeaderboardConfig", menuName = "Game Configs/Leaderboard/Leaderboard Config")]
public class LeaderboardConfig : ScriptableObject // TypeDefIndex: 1908
{
	// Fields
	[Min(0)]
	public int unlockCompletedLevel; // 0x18
	[Range(1, 1000)]
	public int listLimit; // 0x1C
	[Min(5)]
	public float snapshotRefreshSeconds; // 0x20
	[Min(0)]
	public float minimumRefreshSeconds; // 0x24
	[Tooltip("Maximum name characters displayed before the ellipsis. Does not change the saved profile name.")]
	[Header("Player display")]
	[Min(1)]
	public int playerNameMaxCharacters; // 0x28
	[Header("Season schedule (UTC)")]
	[Range(0, 24)]
	[Tooltip("Real hours between the old month's end and the new season opening. Exported to the backend before deploy.")]
	public float seasonBreakHours; // 0x2C
	public LeaderboardConfig.RankReward[] worldRewards; // 0x30
	[HideInInspector]
	public LeaderboardConfig.RankReward[] countryRewards; // 0x38

	// Properties
	public int FirstScoredLevel { get; }

	// Methods

	// RVA: 0x1FD229C Offset: 0x1FCE29C VA: 0x1FD229C
	public long GetNextSeasonStartAt(long previousSeasonEndAt) { }

	// RVA: 0x1FD22F4 Offset: 0x1FCE2F4 VA: 0x1FD22F4
	public static bool HasRewards(MonthlyLeaderboardScope scope) { }

	// RVA: 0x1FD2358 Offset: 0x1FCE358 VA: 0x1FD2358
	public int get_FirstScoredLevel() { }

	// RVA: 0x1FD228C Offset: 0x1FCE28C VA: 0x1FD228C
	public bool IsUnlocked(int completedLevel) { }

	// RVA: 0x1FD2138 Offset: 0x1FCE138 VA: 0x1FD2138
	public SGRewardInfo[] GetRewardPreview(MonthlyLeaderboardScope scope, int rank) { }

	// RVA: 0x1FD2360 Offset: 0x1FCE360 VA: 0x1FD2360
	private static SGRewardInfo Reward(SGRewardType type, int value) { }

	// RVA: 0x1FD23D8 Offset: 0x1FCE3D8 VA: 0x1FD23D8
	public void .ctor() { }
}

