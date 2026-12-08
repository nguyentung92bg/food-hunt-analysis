// Namespace: WorkSpace
public sealed class CCLuckySpinService // TypeDefIndex: 1822
{
	// Fields
	private readonly SGDrawEngineKernel kernel; // 0x10
	private bool isResolving; // 0x18

	// Methods

	// RVA: 0x1FB54DC Offset: 0x1FB14DC VA: 0x1FB54DC
	public bool TryGetBoardState(CCLuckySpinConfig config, out CCLuckySpinBoardState boardState, out string error) { }

	// RVA: 0x1FB5BCC Offset: 0x1FB1BCC VA: 0x1FB5BCC
	public bool TrySpin(CCLuckySpinConfig config, out CCLuckySpinResult result, out string error) { }

	// RVA: 0x1FB5E04 Offset: 0x1FB1E04 VA: 0x1FB5E04
	internal bool TrySpin(CCLuckySpinConfig config, string requestId, ulong seed, out CCLuckySpinResult result, out string error) { }

	// RVA: 0x1FB7940 Offset: 0x1FB3940 VA: 0x1FB7940
	public void PublishPresentation(CCLuckySpinResult result) { }

	// RVA: 0x1FB555C Offset: 0x1FB155C VA: 0x1FB555C
	private static bool TryLoadContext(CCLuckySpinConfig config, out CCLuckySpinData data, out CCLuckySpinRewardConfig rewardPool, out SGDrawEngineCompiledDefinition definition, out SGDrawEngineStateSnapshot snapshot, out string error) { }

	// RVA: 0x1FB57AC Offset: 0x1FB17AC VA: 0x1FB57AC
	private static bool TryBuildBoardState(CCLuckySpinRewardConfig rewardPool, SGDrawEngineCompiledDefinition definition, SGDrawEngineStateSnapshot snapshot, out CCLuckySpinBoardState boardState, out string error) { }

	// RVA: 0x1FB6F5C Offset: 0x1FB2F5C VA: 0x1FB6F5C
	private static bool TryValidateReward(CCLuckySpinEntryConfig entry, out string error) { }

	// RVA: 0x1FB75FC Offset: 0x1FB35FC VA: 0x1FB75FC
	private static bool TryApplyReward(CCLuckySpinResult result, out string error) { }

	// RVA: 0x1FB7CAC Offset: 0x1FB3CAC VA: 0x1FB7CAC
	private static CardRewardInfo CloneReward(CardRewardInfo source) { }

	// RVA: 0x1FB6CF8 Offset: 0x1FB2CF8 VA: 0x1FB6CF8
	private static bool TryBuildReplayResult(CCLuckySpinConfig config, CCLuckySpinCommittedResultData data, out CCLuckySpinResult result, out string error) { }

	// RVA: 0x1FB5D84 Offset: 0x1FB1D84 VA: 0x1FB5D84
	private static ulong BuildSeed(string requestId) { }

	// RVA: 0x1FB7D94 Offset: 0x1FB3D94 VA: 0x1FB7D94
	public void .ctor() { }
}

