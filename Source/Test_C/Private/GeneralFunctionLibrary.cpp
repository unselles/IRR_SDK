#include "GeneralFunctionLibrary.h"
#include "Templates/SubclassOf.h"

UGeneralFunctionLibrary::UGeneralFunctionLibrary() {
}

void UGeneralFunctionLibrary::UnregisterSkeletalMeshComponentBudgeted(USkeletalMeshComponentBudgeted* SkeletalMeshBudgeted) {
}

void UGeneralFunctionLibrary::ToggleLightComponent(ULightComponent* LightComponent, bool bEnable) {
}

void UGeneralFunctionLibrary::ToggleDynamicShadow(UMeshComponent* MeshComponent, bool bEnable) {
}

AActor* UGeneralFunctionLibrary::SpawnDeferredActor(UObject* WorldContextObject, TSubclassOf<AActor> ActorClass, FTransform Transform, AActor* Owner, APawn* Instigator) {
    return NULL;
}

void UGeneralFunctionLibrary::SetStringCVar(const FString& CVarName, const FString& Value) {
}

void UGeneralFunctionLibrary::SetIntegerCVar(const FString& CVarName, int32 Value) {
}

void UGeneralFunctionLibrary::SetForceMipMapStreaming(UMeshComponent* MeshComponent, bool bEnabled) {
}

void UGeneralFunctionLibrary::SetFloatCVar(const FString& CVarName, float Value) {
}

void UGeneralFunctionLibrary::RenameSocket(UStaticMesh* StaticMesh, USkeleton* Skeleton, FName OldName, FName NewName) {
}

void UGeneralFunctionLibrary::RegisterSkeletalMeshComponentBudgeted(USkeletalMeshComponentBudgeted* SkeletalMeshBudgeted) {
}

void UGeneralFunctionLibrary::RegisterMainAudioDevice(const UObject* WorldContextObject) {
}

UObject* UGeneralFunctionLibrary::LoadSoftObjectPtr(TSoftObjectPtr<UObject> SoftObjectPtr) {
    return NULL;
}

bool UGeneralFunctionLibrary::LoadedTextures(AActor* Actor) {
    return false;
}

bool UGeneralFunctionLibrary::IsSkeletalMeshComponentBudgetedRegistered(USkeletalMeshComponentBudgeted* SkeletalMeshBudgeted) {
    return false;
}

float UGeneralFunctionLibrary::IsOccluded(UWorld* World, const FVector& Location, float MaxTraceDistance, int32 HorizontalTraceSteps, int32 VerticalTraceSteps, TEnumAsByte<ECollisionChannel> TraceChannel, bool bDrawDebugLines) {
    return 0.0f;
}

bool UGeneralFunctionLibrary::IsLocallyPlayerControlled(AActor* Actor) {
    return false;
}

bool UGeneralFunctionLibrary::IsLocallyControlled(AActor* Actor) {
    return false;
}

bool UGeneralFunctionLibrary::IsDLCOwned(int32 DLCAppID) {
    return false;
}

bool UGeneralFunctionLibrary::IsBulletDebugTracesEnabled(const UObject* WorldContextObject) {
    return false;
}

FString UGeneralFunctionLibrary::GetStringAbbreviation(const FString& InString, int32 Length) {
    return TEXT("");
}

USpectatorComponent* UGeneralFunctionLibrary::GetSpectatorComponent(const UObject* WorldContextObject) {
    return NULL;
}

int32 UGeneralFunctionLibrary::GetRandomWeightedIndex(const TArray<float>& Weights) {
    return 0;
}

int32 UGeneralFunctionLibrary::GetRandomArrayIndex(int32 ArrayLength) {
    return 0;
}

FGameplayTag UGeneralFunctionLibrary::GetParentTag(FGameplayTag ChildTag) {
    return FGameplayTag{};
}

int32 UGeneralFunctionLibrary::GetNumberOfEditorPlayers() {
    return 0;
}

FString UGeneralFunctionLibrary::GetLastStringFromTag(FGameplayTag Tag) {
    return TEXT("");
}

bool UGeneralFunctionLibrary::GetIsDefaultPlayerStart() {
    return false;
}

UHealthComponent* UGeneralFunctionLibrary::GetHealthComponent(AActor* Actor) {
    return NULL;
}

UGeneralSettings* UGeneralFunctionLibrary::GetGeneralSettings() {
    return NULL;
}

EKronosGameStateType UGeneralFunctionLibrary::GetGameStateType(const UObject* WorldContextObject) {
    return EKronosGameStateType::NONE;
}

FGameplayTagContainer UGeneralFunctionLibrary::GetChildGameplayTags(FGameplayTag ParentTag, bool bDirectChildren) {
    return FGameplayTagContainer{};
}

void UGeneralFunctionLibrary::GenerateFoliageCollision(const UObject* WorldContextObject, UHierarchicalInstancedStaticMeshComponent* HSM) {
}

void UGeneralFunctionLibrary::ForceUnLoadTexture(AActor* Actor) {
}

void UGeneralFunctionLibrary::ForceTickPose(USkeletalMeshComponent* SkeletalMeshComponent) {
}

void UGeneralFunctionLibrary::ForceRefreshNavigationModifiers(UNavModifierComponent* ModifierComponent) {
}

void UGeneralFunctionLibrary::ForceLoadTexture(AActor* Actor) {
}

void UGeneralFunctionLibrary::ForceDestroyWidget(UUserWidget* Widget) {
}

AActor* UGeneralFunctionLibrary::FinishDeferredActor(AActor* DeferredActor, FTransform Transform) {
    return NULL;
}

void UGeneralFunctionLibrary::ExecuteExternalFile(const FString& DLCPath, bool bCloseMainGame) {
}

bool UGeneralFunctionLibrary::EnhancedRemoveGameplayTag(FGameplayTagContainer& Container, FGameplayTag Tag) {
    return false;
}

void UGeneralFunctionLibrary::EnableVirtualTextureStreaming(UTexture* Texture, bool bEnable) {
}

void UGeneralFunctionLibrary::DeleteAllSaveGames() {
}

FVector2D UGeneralFunctionLibrary::CustomWorldToScreenProjection(const FVector& WorldLocation, float FixedFOV, const UObject* WorldContextObject) {
    return FVector2D{};
}

FString UGeneralFunctionLibrary::ConvertIntegerToCash(int32 CashAmount) {
    return TEXT("");
}

TArray<FGameplayTag> UGeneralFunctionLibrary::ConvertContainerToArray(FGameplayTagContainer Container) {
    return TArray<FGameplayTag>();
}

bool UGeneralFunctionLibrary::CheckSphereVisibility(const UObject* WorldContextObject, const FVector& ObserverLocation, const FVector& SphereCenter, float SphereRadius, int32 NumRays) {
    return false;
}

void UGeneralFunctionLibrary::AddViewOriginToStreaming(const FVector& ViewOrigin, float ScreenWidth, float FOV, float BoostFactor, bool bOverrideLocation, float Duration, AActor* ActorToBoost) {
}

void UGeneralFunctionLibrary::AddDefaultSockets(UStaticMesh* StaticMesh, USkeleton* Skeleton, TArray<FString> SocketNames, bool bRemoveOldSockets) {
}


