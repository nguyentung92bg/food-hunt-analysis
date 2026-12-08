// Namespace: WorkSpace
public class LeaderboardRewardPopup : BasePopup // TypeDefIndex: 1937
{
	// Fields
	public RectTransform popupBody; // 0x60
	public RectTransform rewardLayout; // 0x68
	public LeaderboardRewardVisualConfig visualConfig; // 0x70
	public LeaderboardRewardAnimation rewardAnimation; // 0x78
	public Image seasonBackground; // 0x80
	public Image cupsBackground; // 0x88
	public Image topTenMedalImage; // 0x90
	public Sprite[] seasonBackgrounds; // 0x98
	public Sprite[] cupsBackgrounds; // 0xA0
	public GameObject crown; // 0xA8
	public SkeletonGraphic rankEffect; // 0xB0
	public TMP_Text topTenRankText; // 0xB8
	public TMP_Text playerNameText; // 0xC0
	public TMP_Text scoreText; // 0xC8
	public TMP_Text dismissButtonText; // 0xD0
	public UserProfileBtnUI profileView; // 0xD8
	public ProfileAvatarConfig avatarConfig; // 0xE0
	public ProfileFrameConfig frameConfig; // 0xE8
	public SGRewardPresentationModule rewardPresenter; // 0xF0
	public Button dismissButton; // 0xF8
	[CompilerGenerated]
	private bool <HasEligibleResult>k__BackingField; // 0x100
	[CompilerGenerated]
	private int <Rank>k__BackingField; // 0x104
	[CompilerGenerated]
	private int <VisibleRewardCount>k__BackingField; // 0x108
	[CompilerGenerated]
	private int <RenderCount>k__BackingField; // 0x10C
	[CompilerGenerated]
	private LeaderboardRewardStatus <Status>k__BackingField; // 0x110
	[CompilerGenerated]
	private string <SeasonId>k__BackingField; // 0x118
	[CompilerGenerated]
	private Action Dismissed; // 0x120
	private bool wired; // 0x128
	private bool initialized; // 0x129
	private bool rendered; // 0x12A
	private bool layoutDirty; // 0x12B
	private Vector2 fittedSize; // 0x12C
	private string boundRequest; // 0x138
	private MonthlyLeaderboardPlayer renderedPlayer; // 0x140
	private readonly List<SGRewardInfo> visibleRewards; // 0x148
	private static readonly SGRewardPresentationOptions StaticPresentation; // 0x0

	// Properties
	public bool HasEligibleResult { get; set; }
	public int Rank { get; set; }
	public int VisibleRewardCount { get; set; }
	public int RenderCount { get; set; }
	public LeaderboardRewardStatus Status { get; set; }
	public string SeasonId { get; set; }

	// Methods

	[CompilerGenerated]
	// RVA: 0x1FDEA18 Offset: 0x1FDAA18 VA: 0x1FDEA18
	public bool get_HasEligibleResult() { }

	[CompilerGenerated]
	// RVA: 0x1FDEA20 Offset: 0x1FDAA20 VA: 0x1FDEA20
	private void set_HasEligibleResult(bool value) { }

	[CompilerGenerated]
	// RVA: 0x1FDEA2C Offset: 0x1FDAA2C VA: 0x1FDEA2C
	public int get_Rank() { }

	[CompilerGenerated]
	// RVA: 0x1FDEA34 Offset: 0x1FDAA34 VA: 0x1FDEA34
	private void set_Rank(int value) { }

	[CompilerGenerated]
	// RVA: 0x1FDEA3C Offset: 0x1FDAA3C VA: 0x1FDEA3C
	public int get_VisibleRewardCount() { }

	[CompilerGenerated]
	// RVA: 0x1FDEA44 Offset: 0x1FDAA44 VA: 0x1FDEA44
	private void set_VisibleRewardCount(int value) { }

	[CompilerGenerated]
	// RVA: 0x1FDEA4C Offset: 0x1FDAA4C VA: 0x1FDEA4C
	public int get_RenderCount() { }

	[CompilerGenerated]
	// RVA: 0x1FDEA54 Offset: 0x1FDAA54 VA: 0x1FDEA54
	private void set_RenderCount(int value) { }

	[CompilerGenerated]
	// RVA: 0x1FDEA5C Offset: 0x1FDAA5C VA: 0x1FDEA5C
	public LeaderboardRewardStatus get_Status() { }

	[CompilerGenerated]
	// RVA: 0x1FDEA64 Offset: 0x1FDAA64 VA: 0x1FDEA64
	private void set_Status(LeaderboardRewardStatus value) { }

	[CompilerGenerated]
	// RVA: 0x1FDEA6C Offset: 0x1FDAA6C VA: 0x1FDEA6C
	public string get_SeasonId() { }

	[CompilerGenerated]
	// RVA: 0x1FDEA74 Offset: 0x1FDAA74 VA: 0x1FDEA74
	private void set_SeasonId(string value) { }

	[CompilerGenerated]
	// RVA: 0x1FDEA84 Offset: 0x1FDAA84 VA: 0x1FDEA84
	public void add_Dismissed(Action value) { }

	[CompilerGenerated]
	// RVA: 0x1FDEB24 Offset: 0x1FDAB24 VA: 0x1FDEB24
	public void remove_Dismissed(Action value) { }

	// RVA: 0x1FDEBC4 Offset: 0x1FDABC4 VA: 0x1FDEBC4
	private void OnEnable() { }

	// RVA: 0x1FDEE38 Offset: 0x1FDAE38 VA: 0x1FDEE38
	private void OnDisable() { }

	// RVA: 0x1FDEF08 Offset: 0x1FDAF08 VA: 0x1FDEF08
	private void OnDestroy() { }

	// RVA: 0x1FDEF0C Offset: 0x1FDAF0C VA: 0x1FDEF0C Slot: 4
	protected override void Start() { }

	// RVA: 0x1FDED68 Offset: 0x1FDAD68 VA: 0x1FDED68
	private void Wire() { }

	// RVA: 0x1FDEE78 Offset: 0x1FDAE78 VA: 0x1FDEE78
	private void Unwire() { }

	// RVA: 0x1FDEF40 Offset: 0x1FDAF40 VA: 0x1FDEF40
	public bool TryShowEligibleResult(LeaderboardRewardState state, SGRewardInfo[] rewards, MonthlyLeaderboardPlayer player) { }

	// RVA: 0x1FDF94C Offset: 0x1FDB94C VA: 0x1FDF94C Slot: 6
	public override void ShowPopup(Action[] callbacks) { }

	// RVA: 0x1FDF018 Offset: 0x1FDB018 VA: 0x1FDF018
	public void Render(LeaderboardRewardState state, SGRewardInfo[] rewards, MonthlyLeaderboardPlayer player) { }

	// RVA: 0x1FDFE64 Offset: 0x1FDBE64 VA: 0x1FDFE64
	private static bool IsVisible(SGRewardInfo reward) { }

	// RVA: 0x1FDFCD8 Offset: 0x1FDBCD8 VA: 0x1FDFCD8
	private bool RewardsMatch(SGRewardInfo[] rewards) { }

	// RVA: 0x1FDFE90 Offset: 0x1FDBE90 VA: 0x1FDFE90 Slot: 7
	protected override void ActionWhenShowCompleted() { }

	// RVA: 0x1FDFE94 Offset: 0x1FDBE94 VA: 0x1FDFE94
	private void OnRectTransformDimensionsChange() { }

	// RVA: 0x1FDFEA0 Offset: 0x1FDBEA0 VA: 0x1FDFEA0
	private void LateUpdate() { }

	// RVA: 0x1FDF994 Offset: 0x1FDB994 VA: 0x1FDF994
	public void RefreshLayout() { }

	// RVA: 0x1FDEBDC Offset: 0x1FDABDC VA: 0x1FDEBDC
	public void BindAuthoredView() { }

	// RVA: 0x1FDFF44 Offset: 0x1FDBF44 VA: 0x1FDFF44 Slot: 11
	protected override void ActionWhenHideCompleted() { }

	// RVA: 0x1FDFB0C Offset: 0x1FDBB0C VA: 0x1FDFB0C
	public void ClearResult() { }

	// RVA: 0x1FDFF60 Offset: 0x1FDBF60 VA: 0x1FDFF60
	public void .ctor() { }

	// RVA: 0x1FE007C Offset: 0x1FDC07C VA: 0x1FE007C
	private static void .cctor() { }
}

