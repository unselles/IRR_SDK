#include "AIOptimizationComponent.h"
#include "Net/UnrealNetwork.h"

UAIOptimizationComponent::UAIOptimizationComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->bDrawDebug = false;
    this->bUseMontagePlayOption = true;
    this->MontagePlayTickRate = 0.50f;
    this->OptimizationLevel1Distance = 3000.00f;
    this->OptimizationLevel2Distance = 6000.00f;
    this->OptimizationLevel3Distance = 9000.00f;
    this->OptimizationLevel4Distance = 50000.00f;
    this->OptimizationLevel = EAIOptimizationLevel::None;
}

void UAIOptimizationComponent::UpdateOptimization() {
}

void UAIOptimizationComponent::TickIsMontagePlaying() {
}

void UAIOptimizationComponent::SetOptimizationLevel(EAIOptimizationLevel NewOptimizationLevel) {
}

void UAIOptimizationComponent::OnRep_OnOptimizationWave() {
}

void UAIOptimizationComponent::OnMontageStarted(FName LinkedAnimGraph) {
}

void UAIOptimizationComponent::OnEquippableChanged(UEquippableComponent* EquippableComponent) {
}

EAIOptimizationLevel UAIOptimizationComponent::GetOptimizationLevel() {
    return EAIOptimizationLevel::None;
}

FAIOptimizationData UAIOptimizationComponent::GetOptimizationData(EAIOptimizationLevel InOptimizationLevel) {
    return FAIOptimizationData{};
}

void UAIOptimizationComponent::DrawDebug() {
}

void UAIOptimizationComponent::DoOptimization(FAIOptimizationData OptimizationData) {
}

void UAIOptimizationComponent::GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const {
    Super::GetLifetimeReplicatedProps(OutLifetimeProps);
    
    DOREPLIFETIME(UAIOptimizationComponent, OptimizationLevel);
}


