#include "InventoryFunctionLibrary.h"

UInventoryFunctionLibrary::UInventoryFunctionLibrary() {
}

bool UInventoryFunctionLibrary::TryRemoveItemDurability(FContainerItem Item, float& Amount, float& NewDurability) {
    return false;
}

TArray<FContainerItem> UInventoryFunctionLibrary::SortContainerItemsByName(const TArray<FContainerItem>& Items) {
    return TArray<FContainerItem>();
}

void UInventoryFunctionLibrary::SetStatValueByTag(FContainerItem& Item, FGameplayTag StatTypeTag, float NewValue) {
}

bool UInventoryFunctionLibrary::IsValidContainerItem(FContainerItem Item) {
    return false;
}

bool UInventoryFunctionLibrary::HasContainerItemChanged(FContainerItem Item, FContainerItem NewItem) {
    return false;
}

UWeaponComponent* UInventoryFunctionLibrary::GetWeaponComponentByContainerItem(FContainerItem ContainerItem) {
    return NULL;
}

UWeaponComponent* UInventoryFunctionLibrary::GetWeaponComponentByActor(AActor* Actor) {
    return NULL;
}

UVendorSettings* UInventoryFunctionLibrary::GetVendorSettings(const UObject* WorldContextObject) {
    return NULL;
}

UDataTable* UInventoryFunctionLibrary::GetVendorDataTable(const UObject* WorldContextObject) {
    return NULL;
}

UVendorComponent* UInventoryFunctionLibrary::GetVendorComponent(const UObject* WorldContextObject) {
    return NULL;
}

float UInventoryFunctionLibrary::GetStatValueByTag(FContainerItem Item, FGameplayTag StatTypeTag) {
    return 0.0f;
}

UInventoryComponent* UInventoryFunctionLibrary::GetStashInventoryComponent(const UObject* WorldContextObject) {
    return NULL;
}

FGameplayTag UInventoryFunctionLibrary::GetRandomTagWithWeight(TMap<FGameplayTag, float> WeightedTags) {
    return FGameplayTag{};
}

UInventoryComponent* UInventoryFunctionLibrary::GetPlayerInventoryComponent(const UObject* WorldContextObject) {
    return NULL;
}

UAnimInstance* UInventoryFunctionLibrary::GetPlayerAnimInstance(const UObject* WorldContextObject, FName LinkedAnimGraph) {
    return NULL;
}

FContainerItem UInventoryFunctionLibrary::GetPickUpContainerItem(UInventoryComponent* PickUpInventoryComp) {
    return FContainerItem{};
}

UPickUpComponent* UInventoryFunctionLibrary::GetPickUpComponent(AActor* Actor) {
    return NULL;
}

TArray<FContainerItem> UInventoryFunctionLibrary::GetPickUpAttachments(UInventoryComponent* PickUpInventoryComp) {
    return TArray<FContainerItem>();
}

TArray<FMainContainer> UInventoryFunctionLibrary::GetMainContainersByUID(FGuid MainContainerUID, TArray<FMainContainer> MainContainers) {
    return TArray<FMainContainer>();
}

bool UInventoryFunctionLibrary::GetMagCapacity(FContainerItem ContainerItem, int32& Capacity, int32& MaxCapacity) {
    return false;
}

UItemSnapComponent* UInventoryFunctionLibrary::GetItemSnapComponent(const UObject* WorldContextObject) {
    return NULL;
}

FVector UInventoryFunctionLibrary::GetItemInspectSpawnLocation(const UObject* WorldContextObject) {
    return FVector{};
}

UIRRItemDefinition* UInventoryFunctionLibrary::GetItemDefinitionFromTag(FGameplayTag Tag) {
    return NULL;
}

UIRRItemDefinition* UInventoryFunctionLibrary::GetItemDefinitionFromDefaultItem(FDefaultItem Item) {
    return NULL;
}

UIRRItemDefinition* UInventoryFunctionLibrary::GetItemDefinitionFromDefaultAttachment(FDefaultAttachment Attachment) {
    return NULL;
}

UInventoryEnhancedUISettings* UInventoryFunctionLibrary::GetInventoryUISettings(const UObject* WorldContextObject) {
    return NULL;
}

UInventorySettings* UInventoryFunctionLibrary::GetInventorySettings() {
    return NULL;
}

UInventoryImportSettings* UInventoryFunctionLibrary::GetInventoryImportSettings(const UObject* WorldContextObject) {
    return NULL;
}

UInventoryComponent* UInventoryFunctionLibrary::GetInventoryComponent(AActor* Actor) {
    return NULL;
}

UInventoryComponent* UInventoryFunctionLibrary::GetGunsmithStash(const UObject* WorldContextObject) {
    return NULL;
}

UInventoryComponent_Gunsmith* UInventoryFunctionLibrary::GetGunsmithComponent(const UObject* WorldContextObject) {
    return NULL;
}

AActor* UInventoryFunctionLibrary::GetEquippedWeapon(AActor* Owner) {
    return NULL;
}

AActor* UInventoryFunctionLibrary::GetEquippedItem(AActor* Owner) {
    return NULL;
}

UEquippableComponent* UInventoryFunctionLibrary::GetEquippableComponentByActor(AActor* Actor) {
    return NULL;
}

UEquipmentComponent* UInventoryFunctionLibrary::GetEquipmentComponent(AActor* Actor) {
    return NULL;
}

TArray<FContainerItem> UInventoryFunctionLibrary::GetDirectAttachments(FGuid UID, TArray<FContainerItem> Attachments) {
    return TArray<FContainerItem>();
}

TArray<FDefaultAttachment> UInventoryFunctionLibrary::GetDefaultItemAttachments(FDefaultItem Item) {
    return TArray<FDefaultAttachment>();
}

FCurrentStatItem UInventoryFunctionLibrary::GetCurrentStatItemByTag(FContainerItem Item, FGameplayTag StatTypeTag) {
    return FCurrentStatItem{};
}

FBaseStatItem UInventoryFunctionLibrary::GetBaseStatItemByTag(UIRRItemDefinition* ItemDefinition, FGameplayTag StatTypeTag) {
    return FBaseStatItem{};
}

void UInventoryFunctionLibrary::FindColumnAndRow(int32 SlotIndex, int32 Columns, int32& OutColumn, int32& OutRow) {
}

FGameplayTagContainer UInventoryFunctionLibrary::ConvertItemsToGameplayTagContainer(TArray<FContainerItem> Items) {
    return FGameplayTagContainer{};
}

FGameplayTagContainer UInventoryFunctionLibrary::CombineGameplayTagContainers(FGameplayTagContainer BaseContainer, FGameplayTagContainer AddContainer, bool OnlyMatching) {
    return FGameplayTagContainer{};
}

void UInventoryFunctionLibrary::AddToItemDimensions(FItemDimensions& ParentDimensions, FItemDimensions ChildDimensions, FVector2D SlotAttachmentPosition) {
}

void UInventoryFunctionLibrary::AddItemByRowName(const UObject* WorldContextObject, FName Name, int32 Count) {
}

void UInventoryFunctionLibrary::AddAttachmentsRecursive(TArray<FDefaultAttachment>& Attachments, int32 Index) {
}


