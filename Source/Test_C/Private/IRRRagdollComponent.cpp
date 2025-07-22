#include "IRRRagdollComponent.h"
#include "Net/UnrealNetwork.h"

UIRRRagdollComponent::UIRRRagdollComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->bShouldUpdateCapsule = true;
    this->ActiveRagdollTime = 10.00f;
    this->bDisableMovementReplication = false;
    this->bDebug = false;
}

void UIRRRagdollComponent::StopRagdollUpdate() {
}

void UIRRRagdollComponent::Server_SetMeshLocationDuringRagdoll_Implementation(const FVector& Vector) {
}

void UIRRRagdollComponent::RagdollStart() {
}

void UIRRRagdollComponent::RagdollEnd() {
}

FPoseSnapshot UIRRRagdollComponent::GetRagdollSnapshot() {
    return FPoseSnapshot{};
}


void UIRRRagdollComponent::GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const {
    Super::GetLifetimeReplicatedProps(OutLifetimeProps);
    
    DOREPLIFETIME(UIRRRagdollComponent, TargetRagdollLocation);
}


