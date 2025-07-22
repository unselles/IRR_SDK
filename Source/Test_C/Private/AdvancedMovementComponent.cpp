#include "AdvancedMovementComponent.h"
#include "Net/UnrealNetwork.h"

UAdvancedMovementComponent::UAdvancedMovementComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->MaxAimSpeed = 175.00f;
    this->MaxAimSneakSpeed = 100.00f;
    this->MaxSprintSpeed = 680.00f;
    this->MaxSprintSpeedCrouched = 140.00f;
    this->MaxSneakSpeed = 125.00f;
    this->MaxSneakSpeedCrouched = 75.00f;
    this->MaxProneSpeed = 50.00f;
    this->MaxCheatSpeed = 2000.00f;
    this->SprintMultiplier = 1.00f;
    this->AccelerationMultiplier = 1.00f;
    this->bDoSimulationOptimization = true;
    this->bFullySimulatingProxyMovement = false;
    this->bClientCanEverCheckEncroachmentOnNetUpdate = false;
}

void UAdvancedMovementComponent::SetSprintMultiplier_Implementation(float NewSprintMultiplier) {
}

void UAdvancedMovementComponent::SetSprinting(bool Sprint) {
}

void UAdvancedMovementComponent::SetSneaking(bool Sneak) {
}

void UAdvancedMovementComponent::SetProning(bool Prone) {
}

void UAdvancedMovementComponent::SetAccelerationMultiplier_Implementation(float NewAccelerationMultiplier) {
}

void UAdvancedMovementComponent::OnOwnedGameplayTagsUpdated(FGameplayTagContainer Tags) {
}

EIRRMovementStance UAdvancedMovementComponent::GetMovementStance() const {
    return EIRRMovementStance::Proning;
}

void UAdvancedMovementComponent::GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const {
    Super::GetLifetimeReplicatedProps(OutLifetimeProps);
    
    DOREPLIFETIME(UAdvancedMovementComponent, SprintMultiplier);
    DOREPLIFETIME(UAdvancedMovementComponent, AccelerationMultiplier);
}


