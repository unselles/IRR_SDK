#pragma once
#include "CoreMinimal.h"
#include "UObject/NoExportTypes.h"
#include "UObject/NoExportTypes.h"
#include "UObject/NoExportTypes.h"
#include "Kismet/BlueprintFunctionLibrary.h"
#include "Engine/EngineTypes.h"
#include "GameplayTagContainer.h"
#include "GameplayTagContainer.h"
#include "EKronosGameStateType.h"
#include "Templates/SubclassOf.h"
#include "GeneralFunctionLibrary.generated.h"

class AActor;
class APawn;
class UGeneralSettings;
class UHealthComponent;
class UHierarchicalInstancedStaticMeshComponent;
class ULightComponent;
class UMeshComponent;
class UNavModifierComponent;
class UObject;
class USkeletalMeshComponent;
class USkeletalMeshComponentBudgeted;
class USkeleton;
class USpectatorComponent;
class UStaticMesh;
class UTexture;
class UUserWidget;
class UWorld;

UCLASS(Blueprintable)
class TEST_C_API UGeneralFunctionLibrary : public UBlueprintFunctionLibrary {
    GENERATED_BODY()
public:
    UGeneralFunctionLibrary();

    UFUNCTION(BlueprintCallable)
    static void UnregisterSkeletalMeshComponentBudgeted(USkeletalMeshComponentBudgeted* SkeletalMeshBudgeted);
    
    UFUNCTION(BlueprintCallable)
    static void ToggleLightComponent(ULightComponent* LightComponent, bool bEnable);
    
    UFUNCTION(BlueprintCallable)
    static void ToggleDynamicShadow(UMeshComponent* MeshComponent, bool bEnable);
    
    UFUNCTION(BlueprintCallable, meta=(WorldContext="WorldContextObject"))
    static AActor* SpawnDeferredActor(UObject* WorldContextObject, TSubclassOf<AActor> ActorClass, FTransform Transform, AActor* Owner, APawn* Instigator);
    
    UFUNCTION(BlueprintCallable)
    static void SetStringCVar(const FString& CVarName, const FString& Value);
    
    UFUNCTION(BlueprintCallable)
    static void SetIntegerCVar(const FString& CVarName, int32 Value);
    
    UFUNCTION(BlueprintCallable)
    static void SetForceMipMapStreaming(UMeshComponent* MeshComponent, bool bEnabled);
    
    UFUNCTION(BlueprintCallable)
    static void SetFloatCVar(const FString& CVarName, float Value);
    
    UFUNCTION(BlueprintCallable)
    static void RenameSocket(UStaticMesh* StaticMesh, USkeleton* Skeleton, FName OldName, FName NewName);
    
    UFUNCTION(BlueprintCallable)
    static void RegisterSkeletalMeshComponentBudgeted(USkeletalMeshComponentBudgeted* SkeletalMeshBudgeted);
    
    UFUNCTION(BlueprintCallable, meta=(WorldContext="WorldContextObject"))
    static void RegisterMainAudioDevice(const UObject* WorldContextObject);
    
    UFUNCTION(BlueprintCallable)
    static UObject* LoadSoftObjectPtr(TSoftObjectPtr<UObject> SoftObjectPtr);
    
    UFUNCTION(BlueprintCallable)
    static bool LoadedTextures(AActor* Actor);
    
    UFUNCTION(BlueprintCallable)
    static bool IsSkeletalMeshComponentBudgetedRegistered(USkeletalMeshComponentBudgeted* SkeletalMeshBudgeted);
    
    UFUNCTION(BlueprintCallable)
    static float IsOccluded(UWorld* World, const FVector& Location, float MaxTraceDistance, int32 HorizontalTraceSteps, int32 VerticalTraceSteps, TEnumAsByte<ECollisionChannel> TraceChannel, bool bDrawDebugLines);
    
    UFUNCTION(BlueprintCallable)
    static bool IsLocallyPlayerControlled(AActor* Actor);
    
    UFUNCTION(BlueprintCallable)
    static bool IsLocallyControlled(AActor* Actor);
    
    UFUNCTION(BlueprintCallable)
    static bool IsDLCOwned(int32 DLCAppID);
    
    UFUNCTION(BlueprintCallable, meta=(WorldContext="WorldContextObject"))
    static bool IsBulletDebugTracesEnabled(const UObject* WorldContextObject);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static FString GetStringAbbreviation(const FString& InString, int32 Length);
    
    UFUNCTION(BlueprintCallable, meta=(WorldContext="WorldContextObject"))
    static USpectatorComponent* GetSpectatorComponent(const UObject* WorldContextObject);
    
    UFUNCTION(BlueprintCallable)
    static int32 GetRandomWeightedIndex(const TArray<float>& Weights);
    
    UFUNCTION(BlueprintCallable)
    static int32 GetRandomArrayIndex(int32 ArrayLength);
    
    UFUNCTION(BlueprintCallable)
    static FGameplayTag GetParentTag(FGameplayTag ChildTag);
    
    UFUNCTION(BlueprintCallable)
    static int32 GetNumberOfEditorPlayers();
    
    UFUNCTION(BlueprintCallable)
    static FString GetLastStringFromTag(FGameplayTag Tag);
    
    UFUNCTION(BlueprintCallable)
    static bool GetIsDefaultPlayerStart();
    
    UFUNCTION(BlueprintCallable)
    static UHealthComponent* GetHealthComponent(AActor* Actor);
    
    UFUNCTION(BlueprintCallable)
    static UGeneralSettings* GetGeneralSettings();
    
    UFUNCTION(BlueprintCallable, meta=(WorldContext="WorldContextObject"))
    static EKronosGameStateType GetGameStateType(const UObject* WorldContextObject);
    
    UFUNCTION(BlueprintCallable)
    static FGameplayTagContainer GetChildGameplayTags(FGameplayTag ParentTag, bool bDirectChildren);
    
    UFUNCTION(BlueprintCallable, meta=(WorldContext="WorldContextObject"))
    static void GenerateFoliageCollision(const UObject* WorldContextObject, UHierarchicalInstancedStaticMeshComponent* HSM);
    
    UFUNCTION(BlueprintCallable)
    static void ForceUnLoadTexture(AActor* Actor);
    
    UFUNCTION(BlueprintCallable)
    static void ForceTickPose(USkeletalMeshComponent* SkeletalMeshComponent);
    
    UFUNCTION(BlueprintCallable)
    static void ForceRefreshNavigationModifiers(UNavModifierComponent* ModifierComponent);
    
    UFUNCTION(BlueprintCallable)
    static void ForceLoadTexture(AActor* Actor);
    
    UFUNCTION(BlueprintCallable)
    static void ForceDestroyWidget(UUserWidget* Widget);
    
    UFUNCTION(BlueprintCallable)
    static AActor* FinishDeferredActor(AActor* DeferredActor, FTransform Transform);
    
    UFUNCTION(BlueprintCallable)
    static void ExecuteExternalFile(const FString& DLCPath, bool bCloseMainGame);
    
    UFUNCTION(BlueprintCallable)
    static bool EnhancedRemoveGameplayTag(FGameplayTagContainer& Container, FGameplayTag Tag);
    
    UFUNCTION(BlueprintCallable)
    static void EnableVirtualTextureStreaming(UTexture* Texture, bool bEnable);
    
    UFUNCTION(BlueprintCallable)
    static void DeleteAllSaveGames();
    
    UFUNCTION(BlueprintCallable, meta=(WorldContext="WorldContextObject"))
    static FVector2D CustomWorldToScreenProjection(const FVector& WorldLocation, float FixedFOV, const UObject* WorldContextObject);
    
    UFUNCTION(BlueprintCallable)
    static FString ConvertIntegerToCash(int32 CashAmount);
    
    UFUNCTION(BlueprintCallable)
    static TArray<FGameplayTag> ConvertContainerToArray(FGameplayTagContainer Container);
    
    UFUNCTION(BlueprintCallable, meta=(WorldContext="WorldContextObject"))
    static bool CheckSphereVisibility(const UObject* WorldContextObject, const FVector& ObserverLocation, const FVector& SphereCenter, float SphereRadius, int32 NumRays);
    
    UFUNCTION(BlueprintCallable)
    static void AddViewOriginToStreaming(const FVector& ViewOrigin, float ScreenWidth, float FOV, float BoostFactor, bool bOverrideLocation, float Duration, AActor* ActorToBoost);
    
    UFUNCTION(BlueprintCallable)
    static void AddDefaultSockets(UStaticMesh* StaticMesh, USkeleton* Skeleton, TArray<FString> SocketNames, bool bRemoveOldSockets);
    
};

