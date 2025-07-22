#pragma once
#include "CoreMinimal.h"
#include "UObject/NoExportTypes.h"
#include "UObject/NoExportTypes.h"
#include "UObject/NoExportTypes.h"
#include "Kismet/BlueprintFunctionLibrary.h"
#include "GameplayTagContainer.h"
#include "GameplayTagContainer.h"
#include "BaseStatItem.h"
#include "ContainerItem.h"
#include "CurrentStatItem.h"
#include "DefaultAttachment.h"
#include "DefaultItem.h"
#include "ItemDimensions.h"
#include "MainContainer.h"
#include "InventoryFunctionLibrary.generated.h"

class AActor;
class UAnimInstance;
class UDataTable;
class UEquipmentComponent;
class UEquippableComponent;
class UIRRItemDefinition;
class UInventoryComponent;
class UInventoryComponent_Gunsmith;
class UInventoryEnhancedUISettings;
class UInventoryImportSettings;
class UInventorySettings;
class UItemSnapComponent;
class UObject;
class UPickUpComponent;
class UVendorComponent;
class UVendorSettings;
class UWeaponComponent;

UCLASS(Blueprintable)
class TEST_C_API UInventoryFunctionLibrary : public UBlueprintFunctionLibrary {
    GENERATED_BODY()
public:
    UInventoryFunctionLibrary();

    UFUNCTION(BlueprintCallable)
    static bool TryRemoveItemDurability(FContainerItem Item, UPARAM(Ref) float& Amount, float& NewDurability);
    
    UFUNCTION(BlueprintCallable)
    static TArray<FContainerItem> SortContainerItemsByName(const TArray<FContainerItem>& Items);
    
    UFUNCTION(BlueprintCallable)
    static void SetStatValueByTag(UPARAM(Ref) FContainerItem& Item, FGameplayTag StatTypeTag, float NewValue);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static bool IsValidContainerItem(FContainerItem Item);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static bool HasContainerItemChanged(FContainerItem Item, FContainerItem NewItem);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static UWeaponComponent* GetWeaponComponentByContainerItem(FContainerItem ContainerItem);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static UWeaponComponent* GetWeaponComponentByActor(AActor* Actor);
    
    UFUNCTION(BlueprintCallable, meta=(WorldContext="WorldContextObject"))
    static UVendorSettings* GetVendorSettings(const UObject* WorldContextObject);
    
    UFUNCTION(BlueprintCallable, meta=(WorldContext="WorldContextObject"))
    static UDataTable* GetVendorDataTable(const UObject* WorldContextObject);
    
    UFUNCTION(BlueprintCallable, meta=(WorldContext="WorldContextObject"))
    static UVendorComponent* GetVendorComponent(const UObject* WorldContextObject);
    
    UFUNCTION(BlueprintCallable)
    static float GetStatValueByTag(FContainerItem Item, FGameplayTag StatTypeTag);
    
    UFUNCTION(BlueprintCallable, meta=(WorldContext="WorldContextObject"))
    static UInventoryComponent* GetStashInventoryComponent(const UObject* WorldContextObject);
    
    UFUNCTION(BlueprintCallable)
    static FGameplayTag GetRandomTagWithWeight(TMap<FGameplayTag, float> WeightedTags);
    
    UFUNCTION(BlueprintCallable, meta=(WorldContext="WorldContextObject"))
    static UInventoryComponent* GetPlayerInventoryComponent(const UObject* WorldContextObject);
    
    UFUNCTION(BlueprintCallable, meta=(WorldContext="WorldContextObject"))
    static UAnimInstance* GetPlayerAnimInstance(const UObject* WorldContextObject, FName LinkedAnimGraph);
    
    UFUNCTION(BlueprintCallable)
    static FContainerItem GetPickUpContainerItem(UInventoryComponent* PickUpInventoryComp);
    
    UFUNCTION(BlueprintCallable)
    static UPickUpComponent* GetPickUpComponent(AActor* Actor);
    
    UFUNCTION(BlueprintCallable)
    static TArray<FContainerItem> GetPickUpAttachments(UInventoryComponent* PickUpInventoryComp);
    
    UFUNCTION(BlueprintCallable)
    static TArray<FMainContainer> GetMainContainersByUID(FGuid MainContainerUID, TArray<FMainContainer> MainContainers);
    
    UFUNCTION(BlueprintCallable)
    static bool GetMagCapacity(FContainerItem ContainerItem, int32& Capacity, int32& MaxCapacity);
    
    UFUNCTION(BlueprintCallable, meta=(WorldContext="WorldContextObject"))
    static UItemSnapComponent* GetItemSnapComponent(const UObject* WorldContextObject);
    
    UFUNCTION(BlueprintCallable, meta=(WorldContext="WorldContextObject"))
    static FVector GetItemInspectSpawnLocation(const UObject* WorldContextObject);
    
    UFUNCTION(BlueprintCallable)
    static UIRRItemDefinition* GetItemDefinitionFromTag(FGameplayTag Tag);
    
    UFUNCTION(BlueprintCallable)
    static UIRRItemDefinition* GetItemDefinitionFromDefaultItem(FDefaultItem Item);
    
    UFUNCTION(BlueprintCallable)
    static UIRRItemDefinition* GetItemDefinitionFromDefaultAttachment(FDefaultAttachment Attachment);
    
    UFUNCTION(BlueprintCallable, meta=(WorldContext="WorldContextObject"))
    static UInventoryEnhancedUISettings* GetInventoryUISettings(const UObject* WorldContextObject);
    
    UFUNCTION(BlueprintCallable)
    static UInventorySettings* GetInventorySettings();
    
    UFUNCTION(BlueprintCallable, meta=(WorldContext="WorldContextObject"))
    static UInventoryImportSettings* GetInventoryImportSettings(const UObject* WorldContextObject);
    
    UFUNCTION(BlueprintCallable)
    static UInventoryComponent* GetInventoryComponent(AActor* Actor);
    
    UFUNCTION(BlueprintCallable, meta=(WorldContext="WorldContextObject"))
    static UInventoryComponent* GetGunsmithStash(const UObject* WorldContextObject);
    
    UFUNCTION(BlueprintCallable, meta=(WorldContext="WorldContextObject"))
    static UInventoryComponent_Gunsmith* GetGunsmithComponent(const UObject* WorldContextObject);
    
    UFUNCTION(BlueprintCallable)
    static AActor* GetEquippedWeapon(AActor* Owner);
    
    UFUNCTION(BlueprintCallable)
    static AActor* GetEquippedItem(AActor* Owner);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static UEquippableComponent* GetEquippableComponentByActor(AActor* Actor);
    
    UFUNCTION(BlueprintCallable)
    static UEquipmentComponent* GetEquipmentComponent(AActor* Actor);
    
    UFUNCTION(BlueprintCallable)
    static TArray<FContainerItem> GetDirectAttachments(FGuid UID, TArray<FContainerItem> Attachments);
    
    UFUNCTION(BlueprintCallable)
    static TArray<FDefaultAttachment> GetDefaultItemAttachments(FDefaultItem Item);
    
    UFUNCTION(BlueprintCallable)
    static FCurrentStatItem GetCurrentStatItemByTag(FContainerItem Item, FGameplayTag StatTypeTag);
    
    UFUNCTION(BlueprintCallable)
    static FBaseStatItem GetBaseStatItemByTag(UIRRItemDefinition* ItemDefinition, FGameplayTag StatTypeTag);
    
    UFUNCTION(BlueprintCallable)
    static void FindColumnAndRow(int32 SlotIndex, int32 Columns, int32& OutColumn, int32& OutRow);
    
    UFUNCTION(BlueprintCallable)
    static FGameplayTagContainer ConvertItemsToGameplayTagContainer(TArray<FContainerItem> Items);
    
    UFUNCTION(BlueprintCallable)
    static FGameplayTagContainer CombineGameplayTagContainers(FGameplayTagContainer BaseContainer, FGameplayTagContainer AddContainer, bool OnlyMatching);
    
    UFUNCTION(BlueprintCallable)
    static void AddToItemDimensions(FItemDimensions& ParentDimensions, FItemDimensions ChildDimensions, FVector2D SlotAttachmentPosition);
    
    UFUNCTION(BlueprintCallable, meta=(WorldContext="WorldContextObject"))
    static void AddItemByRowName(const UObject* WorldContextObject, FName Name, int32 Count);
    
    UFUNCTION(BlueprintCallable)
    static void AddAttachmentsRecursive(TArray<FDefaultAttachment>& Attachments, int32 Index);
    
};

