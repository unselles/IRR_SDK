#include "EquipmentComponent.h"
#include "Net/UnrealNetwork.h"

UEquipmentComponent::UEquipmentComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->bForceSwap = false;
}

void UEquipmentComponent::UpdateEquippedItem(FEquipmentData NewEquippedItem) {
}

void UEquipmentComponent::UpdateEquipmentSlotItemVisibility(FContainerItem Item, bool bNewHidden, bool bHideMesh) {
}

void UEquipmentComponent::UpdatedEquipment(FContainerItem Item, FGameplayTag Slot, bool bEquipped) {
}

void UEquipmentComponent::TryUpdateInteractionItem(FContainerItem Item) {
}

void UEquipmentComponent::TryUnEquipProvisionalItemFromSlot(FGameplayTag Slot) {
}

bool UEquipmentComponent::TryUnEquipItem() {
    return false;
}

bool UEquipmentComponent::TryEquipProvisionalItemToSlot(FContainerItem Item, FGameplayTag Slot) {
    return false;
}

bool UEquipmentComponent::TryEquipItem(FEquipmentData NewEquippedItem) {
    return false;
}

void UEquipmentComponent::SwitchPerspective(bool bFirstPerson) {
}

void UEquipmentComponent::SetEquippedItemHiddenInGame(bool bNewHidden) {
}

void UEquipmentComponent::SetEquippedActorsHiddenInGame(bool bNewHidden) {
}

void UEquipmentComponent::RequestUpdateInteractionItem_Implementation(FContainerItem Item) {
}

void UEquipmentComponent::RequestUnEquipProvisionalItemFromSlot_Implementation(FGameplayTag Slot) {
}

void UEquipmentComponent::RequestEquipProvisionalItemToSlot_Implementation(FContainerItem Item, FGameplayTag Slot) {
}

void UEquipmentComponent::OnUpdateInteractionUpdated_Implementation(FContainerItem Item) {
}

void UEquipmentComponent::OnUnEquipped(FGameplayTag Slot) {
}

void UEquipmentComponent::OnRep_EquippedItem() {
}

void UEquipmentComponent::OnRep_EquipmentData() {
}

void UEquipmentComponent::OnEquipped(FContainerItem Item, FGameplayTag Slot) {
}

void UEquipmentComponent::OnDropped(FContainerItem Item) {
}



FGameplayTag UEquipmentComponent::GetEquippedSlot() {
    return FGameplayTag{};
}

FContainerItem UEquipmentComponent::GetEquippedItem() {
    return FContainerItem{};
}

FEquipmentSlot UEquipmentComponent::GetEquipmentSlot(FGameplayTag Slot) {
    return FEquipmentSlot{};
}

FEquipmentData UEquipmentComponent::GetEquipmentData(FGameplayTag Slot) {
    return FEquipmentData{};
}

void UEquipmentComponent::GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const {
    Super::GetLifetimeReplicatedProps(OutLifetimeProps);
    
    DOREPLIFETIME(UEquipmentComponent, RepEquipmentData);
    DOREPLIFETIME(UEquipmentComponent, RepEquippedItem);
}


