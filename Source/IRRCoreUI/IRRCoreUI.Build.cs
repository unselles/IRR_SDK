using UnrealBuildTool;

public class IRRCoreUI : ModuleRules {
    public IRRCoreUI(ReadOnlyTargetRules Target) : base(Target) {
        PCHUsage = PCHUsageMode.UseExplicitOrSharedPCHs;
        bLegacyPublicIncludePaths = false;
        ShadowVariableWarningLevel = WarningLevel.Warning;
        
        PublicDependencyModuleNames.AddRange(new string[] {
            "AkAudio",
            "Core",
            "CoreUObject",
            "DeveloperSettings",
            "Engine",
            "GameplayTags",
            "IRREnhancedObjects",
            "InputCore",
            "SlateCore",
            "UMG",
        });
    }
}
