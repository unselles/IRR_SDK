using UnrealBuildTool;

public class Test_CGameTarget : TargetRules {
	public Test_CGameTarget(TargetInfo Target) : base(Target) {
		Type = TargetType.Game;
		
		CppStandard = CppStandardVersion.Cpp20;
		
		ExtraModuleNames.AddRange(new string[] {
			"IRRAdvancedAI",
			"IRRAnimGraphNodes",
			"IRRCoreUI",
			"IRREnhancedObjects",
			"IRRMissionSystem",
			"IRRNightVision",
			"IRRRadioSystem",
			"IRRSignificanceSystem",
			"IRRUltraDynamicSky",
			"Test_C",
		});
	}
}
