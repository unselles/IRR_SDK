using UnrealBuildTool;

public class Test_CEditorTarget : TargetRules {
	public Test_CEditorTarget(TargetInfo Target) : base(Target) {
		Type = TargetType.Editor;

		CppStandard = CppStandardVersion.Cpp20;
		
		bOverrideBuildEnvironment = true;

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
