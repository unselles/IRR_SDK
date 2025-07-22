#include "AIManager.h"

AAIManager::AAIManager(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->InvestigationRadiusFactor = 1.00f;
    this->bUseOptimization = true;
    this->OptimizationTickRate = 0.20f;
    this->DistanceFactor = 1.00f;
    this->bUseWeatherAndTimeVisibility = true;
    this->bUseVisibilityOcclusion = true;
    this->MaxDistance = 3500.00f;
    this->HorizontalSteps = 8;
    this->VerticalSteps = 4;
    this->Channel = ECC_Visibility;
    this->IndoorVisibilityThreshold = 0.50f;
    this->IndoorVisibilityFactor = 0.60f;
    this->TimeVisibilityCurve = NULL;
    this->VisibilityTickRate = 5.00f;
    this->MinVisibilityFactor = 0.25f;
}

void AAIManager::UpdateOptimizationWave(UAIOptimizationComponent* OptimizationComponent, AActor* ClosestPlayer) {
}

void AAIManager::UpdateAISettings(FAISettings NewSettings) {
}

void AAIManager::UnregisterPlayerPawn(AActor* PlayerPawn) {
}

void AAIManager::UnregisterAIPawn(AActor* AIPawn) {
}

void AAIManager::Tick_AIVisibility() {
}

void AAIManager::Tick_AIOptimization() {
}

void AAIManager::RegisterPlayerPawn(AActor* PlayerPawn) {
}

void AAIManager::RegisterAIPawn(AActor* AIPawn) {
}

TArray<AActor*> AAIManager::GetAllPlayerPawns() {
    return TArray<AActor*>();
}

TArray<AActor*> AAIManager::GetAllAIPawnsByTeamID(FGenericTeamId TeamId) {
    return TArray<AActor*>();
}

TArray<AActor*> AAIManager::GetAllAIPawns() {
    return TArray<AActor*>();
}

FAISettings AAIManager::GetAISettings() {
    return FAISettings{};
}


