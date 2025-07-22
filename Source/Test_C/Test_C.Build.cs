using UnrealBuildTool;

public class Test_C : ModuleRules {
    public Test_C(ReadOnlyTargetRules Target) : base(Target) {
        PCHUsage = PCHUsageMode.UseExplicitOrSharedPCHs;
        bLegacyPublicIncludePaths = false;

        ShadowVariableWarningLevel = WarningLevel.Warning;
        
        PublicDependencyModuleNames.AddRange(new string[] {
            "AGRPRO",
            "AICoverSystem",
            "AIModule",
            "AkAudio",
            "AnimationBudgetAllocator",
            "CommonLoadingScreen",
            "CommonLoadingSettings",
            "Core",
            "CoreUObject",
            "DeveloperSettings",
            "EasyBallistics",
            "Engine",
            "EnhancedInput",
            "GameplayAbilities",
            "GameplayCameras",
            "GameplayTags",
            "HTN",
            "HeadMountedDisplay",
            "IRRCoreUI",
            "IRREnhancedObjects",
            "IRRMissionSystem",
            "IRRNightVision",
            "IRRSignificanceSystem",
            "InputCore",
            "Kronos",
            "LowPolyShooterPack",
            "NavigationSystem",
            "Niagara",
            "NinjaInput",
            "SenseSystem",
            "SlateCore",
            "UMG",
            "GameplayTasks",
        });
    }
}
