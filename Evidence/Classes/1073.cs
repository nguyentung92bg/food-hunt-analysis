// Namespace: WorkSpace
[CreateAssetMenu(fileName = "IAP_Realtime_Offer_Pack", menuName = "Game Configs/IAP/IAP Realtime Offer Pack")]
public class IAPRealtimeOfferPackConfig : IAPPackConfig // TypeDefIndex: 1073
{
	// Fields
	[SerializeField]
	protected int versionPack; // 0x30
	[SerializeField]
	protected int levelShow; // 0x34
	[SerializeField]
	protected bool permanentShow; // 0x38
	[SerializeField]
	protected string startTime; // 0x40
	[SerializeField]
	protected string endTime; // 0x48

	// Properties
	public int VersionPack { get; }
	public int LevelShow { get; }
	public bool PermanentShow { get; }
	public string StartTime { get; }
	public string EndTime { get; }

	// Methods

	// RVA: 0x1E37204 Offset: 0x1E33204 VA: 0x1E37204
	public int get_VersionPack() { }

	// RVA: 0x1E3720C Offset: 0x1E3320C VA: 0x1E3720C
	public int get_LevelShow() { }

	// RVA: 0x1E37214 Offset: 0x1E33214 VA: 0x1E37214
	public bool get_PermanentShow() { }

	// RVA: 0x1E3721C Offset: 0x1E3321C VA: 0x1E3721C
	public string get_StartTime() { }

	// RVA: 0x1E37224 Offset: 0x1E33224 VA: 0x1E37224
	public string get_EndTime() { }

	// RVA: 0x1E3722C Offset: 0x1E3322C VA: 0x1E3722C
	public void .ctor() { }
}

