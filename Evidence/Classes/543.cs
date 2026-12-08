// Namespace: FoodHunt.FoodRush.Data
[Serializable]
public class FoodRushData // TypeDefIndex: 543
{
	// Fields
	public FoodRushState currentState; // 0x10
	public long readyJoinTime; // 0x18
	public long failedTime; // 0x20
	public bool hasLevelPassed; // 0x28
	public bool hasLevelFailed; // 0x29
	public int currentLevelPassed; // 0x2C
	public List<PlayerGraphicData> playerGraphicDatas; // 0x30
	public int[] remainingPlayerGraphicQtys; // 0x38
	public RemainingRateTable remainingRateTable; // 0x40
	public long remindShowJoinTime; // 0x48

	// Properties
	public int CurrentPlayerRemaining { get; }
	public int CurrentPlayerGraphicRemaining { get; }

	// Methods

	// RVA: 0x1D9D778 Offset: 0x1D99778 VA: 0x1D9D778
	public int get_CurrentPlayerRemaining() { }

	// RVA: 0x1DA1F0C Offset: 0x1D9DF0C VA: 0x1DA1F0C
	public int get_CurrentPlayerGraphicRemaining() { }

	// RVA: 0x1DA2598 Offset: 0x1D9E598 VA: 0x1DA2598
	public void .ctor() { }

	// RVA: 0x1DA25A0 Offset: 0x1D9E5A0 VA: 0x1DA25A0
	public void .ctor(ProfileAvatarConfig profileAvatarConfig) { }

	// RVA: 0x1DA2918 Offset: 0x1D9E918 VA: 0x1DA2918
	public void OnLevelPassed() { }

	// RVA: 0x1DA2924 Offset: 0x1D9E924 VA: 0x1DA2924
	public void OnLevelFailed() { }

	// RVA: 0x1DA2930 Offset: 0x1D9E930 VA: 0x1DA2930
	public void UpdateLevelPassedData() { }

	// RVA: 0x1DA2BE8 Offset: 0x1D9EBE8 VA: 0x1DA2BE8
	public void UpdateLevelFailedData() { }

	// RVA: 0x1DA1DAC Offset: 0x1D9DDAC VA: 0x1DA1DAC
	public List<PlayerGraphicData> GetRemainingPlayerGraphicDatas() { }
}

