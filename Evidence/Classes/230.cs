// Namespace: Vigasoft.GameServices.Leaderboard
[Serializable]
public sealed class MonthlyLeaderboardLevelPass // TypeDefIndex: 230
{
	// Fields
	public const int FirstScoredLevel = 30;
	public readonly string runId; // 0x10
	public readonly string levelId; // 0x18
	public readonly string difficulty; // 0x20
	public readonly int completedLevel; // 0x28
	public readonly int attempt; // 0x2C

	// Properties
	public bool IsValid { get; }

	// Methods

	// RVA: 0x2025A78 Offset: 0x2021A78 VA: 0x2025A78
	public void .ctor(string runId, string levelId, int completedLevel, int attempt, string difficulty) { }

	// RVA: 0x2025AEC Offset: 0x2021AEC VA: 0x2025AEC
	public bool get_IsValid() { }
}

