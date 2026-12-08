// Namespace: WorkSpace
[CreateAssetMenu(fileName = "CardCollectionLuckySpinConfig", menuName = "Game Configs/Card Collection/Card Collection Lucky Spin Config")]
public class CCLuckySpinConfig : ScriptableObject // TypeDefIndex: 1791
{
	// Fields
	public string luckySpinId; // 0x18
	[Min(1)]
	public int contentRevision; // 0x20
	public List<CCluckySpinStateDisplay> stateDisplay; // 0x28
	public List<CCLuckySpinRewardConfig> rewardPools; // 0x30
	public List<int> spinPrices; // 0x38
	[Min(1)]
	[Header("Spin loop anim")]
	public int minimumPasses; // 0x40
	[Min(0.01)]
	public float stepDuration; // 0x44
	[Min(1)]
	public float decelerationMultiplier; // 0x48
	public AnimationCurve decelerationCurve; // 0x50
	[Min(0)]
	public float selectedHoldDuration; // 0x58
	[Header("Reward Pool Refresh")]
	[Min(0)]
	public float refreshCornerLeadDelay; // 0x5C
	[Min(0)]
	public float refreshSlotsDelay; // 0x60
	[Min(0)]
	[Header("Reward Pool Refresh - Topic Check")]
	public float refreshCheckDelay; // 0x64
	[Range(0, 1)]
	public float refreshCheckStartScale; // 0x68
	[Min(1)]
	public float refreshCheckPopScale; // 0x6C
	[Min(0)]
	public float refreshCheckDuration; // 0x70
	[Range(0, 1)]
	public float refreshCheckPopDurationRatio; // 0x74
	public AnimationCurve refreshCheckPopCurve; // 0x78
	public AnimationCurve refreshCheckSettleCurve; // 0x80
	[Min(0)]
	public float refreshCheckHoldDuration; // 0x88
	[Header("Reward Pool Refresh - Icon")]
	[FormerlySerializedAs("refreshStateCollapsedScale")]
	[Range(0, 1)]
	public float refreshIconCollapsedScale; // 0x8C
	[Min(0)]
	public float refreshIconOutDelay; // 0x90
	[FormerlySerializedAs("refreshStateOutDuration")]
	[Min(0)]
	public float refreshIconOutDuration; // 0x94
	[FormerlySerializedAs("refreshStateOutCurve")]
	public AnimationCurve refreshIconOutCurve; // 0x98
	[Min(0)]
	public float refreshIconInDelay; // 0xA0
	[Min(0)]
	[FormerlySerializedAs("refreshStateInDuration")]
	public float refreshIconInDuration; // 0xA4
	[FormerlySerializedAs("refreshStateInCurve")]
	public AnimationCurve refreshIconInCurve; // 0xA8
	[Range(0, 1)]
	[Header("Reward Pool Refresh - Description Frame")]
	public float refreshDescFrameCollapsedScale; // 0xB0
	[Min(0)]
	public float refreshDescFrameOutDelay; // 0xB4
	[Min(0)]
	public float refreshDescFrameOutDuration; // 0xB8
	public AnimationCurve refreshDescFrameOutCurve; // 0xC0
	[Min(0)]
	public float refreshDescFrameInDelay; // 0xC8
	[Min(0)]
	public float refreshDescFrameInDuration; // 0xCC
	public AnimationCurve refreshDescFrameInCurve; // 0xD0
	[Header("Reward Pool Refresh - Loop Banner")]
	[Min(0)]
	public float refreshLoopInDelay; // 0xD8
	[Min(0)]
	public float refreshLoopInDuration; // 0xDC
	public AnimationCurve refreshLoopInCurve; // 0xE0
	[Min(0)]
	public float refreshLoopFadeDelay; // 0xE8
	[Min(0)]
	public float refreshLoopFadeDuration; // 0xEC
	[Min(0)]
	[Header("Reward Pool Refresh - Theme")]
	public float refreshThemeFlashDelay; // 0xF0
	[FormerlySerializedAs("refreshThemeFadeAlpha")]
	[Range(0, 1)]
	public float refreshThemeFlashIntensity; // 0xF4
	[FormerlySerializedAs("refreshThemeFadeDuration")]
	[Min(0)]
	public float refreshThemeFlashInDuration; // 0xF8
	[Min(0)]
	public float refreshThemeFlashOutDuration; // 0xFC
	[FormerlySerializedAs("refreshThemeFadeCurve")]
	public AnimationCurve refreshThemeFlashCurve; // 0x100

	// Methods

	// RVA: 0x1FA9E38 Offset: 0x1FA5E38 VA: 0x1FA9E38
	public void .ctor() { }
}

