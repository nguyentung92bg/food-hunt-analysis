// Namespace: SG.Collection
public class QuestManager : SingletonMonoBehaviour<QuestManager> // TypeDefIndex: 731
{
	// Fields
	public List<ISubQuestManager> subQuestManagers; // 0x28
	private EventBinding<QuestEventTrigger> questBinding; // 0x30
	private Coroutine timePlayRoutine; // 0x38
	private float timer; // 0x40
	private bool hasTimeQuest; // 0x44

	// Methods

	// RVA: 0x1DD0DAC Offset: 0x1DCCDAC VA: 0x1DD0DAC
	private void OnEnable() { }

	// RVA: 0x1DD0EC0 Offset: 0x1DCCEC0 VA: 0x1DD0EC0
	private void OnDisable() { }

	// RVA: 0x1DD0F64 Offset: 0x1DCCF64 VA: 0x1DD0F64 Slot: 4
	protected override void Awake() { }

	// RVA: 0x1DD1040 Offset: 0x1DCD040 VA: 0x1DD1040
	private void Start() { }

	// RVA: 0x1DD1088 Offset: 0x1DCD088 VA: 0x1DD1088
	private void Update() { }

	// RVA: 0x1DD1068 Offset: 0x1DCD068 VA: 0x1DD1068
	public void UpdateTimeQuest() { }

	// RVA: 0x1DD108C Offset: 0x1DCD08C VA: 0x1DD108C
	private void Over1Minis() { }

	// RVA: 0x1DD14BC Offset: 0x1DCD4BC VA: 0x1DD14BC
	private void OnQuestTrigger(QuestEventTrigger trigger) { }

	// RVA: 0x1DD1178 Offset: 0x1DCD178 VA: 0x1DD1178
	private bool HasTaskNotCompleted(TaskType taskType) { }

	// RVA: 0x1DD166C Offset: 0x1DCD66C VA: 0x1DD166C
	public void .ctor() { }
}

