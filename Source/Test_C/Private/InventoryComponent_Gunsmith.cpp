#include "InventoryComponent_Gunsmith.h"
#include "EInventoryType.h"

UInventoryComponent_Gunsmith::UInventoryComponent_Gunsmith(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->InventoryType = EInventoryType::Container;
    this->GunsmithStash = NULL;
    this->GunsmithSaveGame = NULL;
}

void UInventoryComponent_Gunsmith::UpdateGunsmithParams(FGameplayTagContainer CategoryTag, int32 ContentIndex) {
}

void UInventoryComponent_Gunsmith::RestoreInventory(UInventoryComponent* TargetInventory) {
}

void UInventoryComponent_Gunsmith::ResetPresetItem() {
}

bool UInventoryComponent_Gunsmith::RequestSavePreset(FName PresetName) {
    return false;
}

void UInventoryComponent_Gunsmith::PrepareAssemblePreset(TArray<FIRRVendorStockItem>& ToBuyItems, FString& OutErrorMessage) {
}

void UInventoryComponent_Gunsmith::LoadSavedPresets() {
}

bool UInventoryComponent_Gunsmith::LoadPreset(FDefaultItem Preset, FContainerItem Item) {
    return false;
}

FDefaultItem UInventoryComponent_Gunsmith::ItemToPreset(FContainerItem Item) {
    return FDefaultItem{};
}

bool UInventoryComponent_Gunsmith::IsSamePreset(FDefaultItem Preset1, FDefaultItem Preset2) {
    return false;
}

bool UInventoryComponent_Gunsmith::InstallAttachment(FGuid MainContainerUID, int32 ContainerIndex, FContainerItem NewAttachment, bool& EqualToInstalled) {
    return false;
}

bool UInventoryComponent_Gunsmith::InitPreset(FContainerItem Item) {
    return false;
}

bool UInventoryComponent_Gunsmith::HasPresetChanged() {
    return false;
}

bool UInventoryComponent_Gunsmith::GetToBuyItems(TArray<FIRRVendorStockItem>& ToBuyItems, TArray<FContainerItem>& ToRemoveStashItems, TArray<FContainerItem> StashItems, FString& OutErrorMessage) {
    return false;
}

FContainerItem UInventoryComponent_Gunsmith::GetPresetItem() {
    return FContainerItem{};
}

bool UInventoryComponent_Gunsmith::DisassembleItems(TArray<FContainerItem> NewDisassembleItems) {
    return false;
}

bool UInventoryComponent_Gunsmith::DeleteSavePreset(FName PresetName) {
    return false;
}

void UInventoryComponent_Gunsmith::CachePreset() {
}

void UInventoryComponent_Gunsmith::CacheInventory(UInventoryComponent* SourceInventory) {
}

FGuid UInventoryComponent_Gunsmith::AssemblePreset() {
    return FGuid{};
}


