#include "PickUpComponent.h"
#include "Net/UnrealNetwork.h"

UPickUpComponent::UPickUpComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->bAutoActivate = true;
    this->bSimulatePhysics = false;
    this->bIsHidden = false;
    this->bMeshHidden = false;
    this->bMeshHiddenShadows = false;
    this->PickUpOwner = NULL;
    this->LocPickupOwner = NULL;
    this->PrevPickupOwner = NULL;
    this->RootComponent = NULL;
}

void UPickUpComponent::UpdateActorOwner_Implementation(AActor* NewOwner, bool bNewIsHidden) {
}

void UPickUpComponent::SetMeshHidden_Implementation(bool NewHidden, bool NewHiddenShadows) {
}

void UPickUpComponent::SetActorHidden_Implementation(bool NewHidden) {
}

void UPickUpComponent::RequestSimulatePhysics(bool bStart) {
}

void UPickUpComponent::PickUp_MC_Implementation() {
}

void UPickUpComponent::PickUp() {
}

void UPickUpComponent::OnRep_PickUpOwner() {
}

void UPickUpComponent::Drop_MC_Implementation(FTransform DropTransform, bool bOverrideTransform) {
}

void UPickUpComponent::Drop(FTransform DropTransform, bool bOverrideTransform) {
}

void UPickUpComponent::GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const {
    Super::GetLifetimeReplicatedProps(OutLifetimeProps);
    
    DOREPLIFETIME(UPickUpComponent, bIsHidden);
    DOREPLIFETIME(UPickUpComponent, PickUpOwner);
    DOREPLIFETIME(UPickUpComponent, RootComponent);
}


