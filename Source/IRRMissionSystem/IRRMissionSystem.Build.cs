using UnrealBuildTool;

public class IRRMissionSystem : ModuleRules {
    public IRRMissionSystem(ReadOnlyTargetRules Target) : base(Target) {
        PCHUsage = PCHUsageMode.UseExplicitOrSharedPCHs;
        bLegacyPublicIncludePaths = false;
        ShadowVariableWarningLevel = WarningLevel.Warning;
        
        PublicDependencyModuleNames.AddRange(new string[] {
            "Core",
            "CoreUObject",
            "DeveloperSettings",
            "Engine",
            "GameplayTags",
            "IRRCoreUI",
            "IRREnhancedObjects",
            "IRRUltraDynamicSky",
            "Test_C",
            "UMG",
        });
    }
}
