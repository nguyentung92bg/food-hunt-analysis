// Namespace: WorkSpace
[Serializable]
public sealed class CCLuckySpinData // TypeDefIndex: 1823
{
	// Fields
	public const int CurrentSchemaVersion = 1;
	public int schemaVersion; // 0x10
	public string luckySpinId; // 0x18
	public int contentRevision; // 0x20
	public long progressRevision; // 0x28
	public string activeRewardPoolId; // 0x30
	public List<string> completedOneTimeRewardPoolIds; // 0x38
	public List<CCLuckySpinRewardPoolStateData> rewardPoolStates; // 0x40
	public List<CCLuckySpinCommittedResultData> committedResults; // 0x48

	// Methods

	// RVA: 0x1FB7E0C Offset: 0x1FB3E0C VA: 0x1FB7E0C
	public void EnsureInitialized() { }

	// RVA: 0x1FB7F58 Offset: 0x1FB3F58 VA: 0x1FB7F58
	public CCLuckySpinData DeepClone() { }

	// RVA: 0x1FB82D4 Offset: 0x1FB42D4 VA: 0x1FB82D4
	public void .ctor() { }
}

