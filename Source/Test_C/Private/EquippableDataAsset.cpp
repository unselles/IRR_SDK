#include "EquippableDataAsset.h"

UEquippableDataAsset::UEquippableDataAsset() {
    this->ViewmodelSettings = NULL;
}

FGameplayTag UEquippableDataAsset::GetOverlayPoseTag() {
    return FGameplayTag{};
}

FName UEquippableDataAsset::GetLinkedAnimGraph() {
    return NAME_None;
}

UAnimSequence* UEquippableDataAsset::GetIdleAnimation() {
    return NULL;
}

FName UEquippableDataAsset::GetEquippedSocketName() {
    return NAME_None;
}

FEquipMontageSet UEquippableDataAsset::GetEquipMontageSet(FGameplayTag Slot) {
    return FEquipMontageSet{};
}


