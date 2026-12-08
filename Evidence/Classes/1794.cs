// Namespace: WorkSpace
[Serializable]
public sealed class CCLuckySpinEntryConfig // TypeDefIndex: 1794
{
	// Fields
	public string entryId; // 0x10
	public string subPoolId; // 0x18
	public bool enabled; // 0x20
	[Min(1)]
	public int initialQuantity; // 0x24
	[Min(1)]
	public int baseWeight; // 0x28
	public CardRewardInfo rewardInfo; // 0x30

	// Methods

	// RVA: 0x1FAA2A0 Offset: 0x1FA62A0 VA: 0x1FAA2A0
	public void .ctor() { }
}

