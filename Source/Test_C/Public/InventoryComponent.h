#pragma once
#include "CoreMinimal.h"
#include "UObject/NoExportTypes.h"
#include "UObject/NoExportTypes.h"
#include "GameplayTagContainer.h"
#include "GameplayTagContainer.h"
#include "IRRObjectReplicationComponent.h"
#include "IRRLoyaltyByFaction.h"
#include "BaseStatItem.h"
#include "ContainerElement.h"
#include "ContainerItem.h"
#include "CurrentStatItem.h"
#include "DefaultAttachment.h"
#include "DefaultItem.h"
#include "DefaultItemsContainer.h"
#include "EInventoryType.h"
#include "EItemInteractionType.h"
#include "EPickupState.h"
#include "MainContainer.h"
#include "OnCurrencyChangedDelegate.h"
#include "OnInventoryUpdatedDelegate.h"
#include "OnItemAddedDelegate2.h"
#include "OnItemAddedFromOtherCompDelegate.h"
#include "OnItemDroppedDelegate2.h"
#include "OnItemEquippedDelegate.h"
#include "OnItemPickedUpDelegate.h"
#include "OnItemRemovedDelegate2.h"
#include "OnItemRemovedToOtherCompDelegate.h"
#include "OnItemReserveRequestResponseDelegate.h"
#include "OnItemUnEquippedDelegate.h"
#include "OnPickupItemUpdatedDelegate.h"
#include "OnPickupOwnerUpdatedDelegate.h"
#include "OnPickupStateUpdatedDelegate.h"
#include "OnQuickSlotsUpdatedDelegate.h"
#include "OnStorageContainerUpdatedDelegate.h"
#include "OnWeightChangedDelegate.h"
#include "PickUpContainerItem.h"
#include "PickUpContainerState.h"
#include "QuickLootOrder.h"
#include "QuickSlotItem.h"
#include "ReloadData.h"
#include "StorageSubCategory.h"
#include "Templates/SubclassOf.h"
#include "InventoryComponent.generated.h"

class AActor;
class UCurveFloat;
class UIRRItemsPreset;
class UInventoryComponent;
class UInventoryContainerSettings;
class UInventoryDefaultContainerSettings;
class UInventoryEnhancedUISettings;
class UItemWidget;
class UUserWidget;

UCLASS(Blueprintable, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class TEST_C_API UInventoryComponent : public UIRRObjectReplicationComponent {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    EInventoryType InventoryType;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSubclassOf<UUserWidget> InventoryWidget;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    TArray<UInventoryDefaultContainerSettings*> DefaultContainerList;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FStorageSubCategory> DefaultStorageSetting;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UInventoryContainerSettings* VendorContainerSettings;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UInventoryContainerSettings* RewardContainerSettings;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UInventoryContainerSettings* GunsmithContainerSettings;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FDefaultItem ItemPreset;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<int32> PersistentContainerIndexes;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TMap<FGameplayTag, FQuickLootOrder> QuickLootOrder;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<int32> SupportedMagContainers;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UCurveFloat* FWeightMultiplier;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float MaxWeight;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UIRRItemsPreset* ItemsPreset;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bCanBeSaved;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bShouldReplicate;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, ReplicatedUsing=OnRep_MainContainers, meta=(AllowPrivateAccess=true))
    TArray<FMainContainer> MainContainers;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FQuickSlotItem> QuickSlots;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, ReplicatedUsing=OnRep_PickUpContainerItem, meta=(AllowPrivateAccess=true))
    FPickUpContainerItem PickUpContainerItem;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, ReplicatedUsing=OnRep_PickUpState, meta=(AllowPrivateAccess=true))
    FPickUpContainerState PickupState;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, ReplicatedUsing=OnRep_PickUpOwner, meta=(AllowPrivateAccess=true))
    UInventoryComponent* PickUpOwner;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Replicated, meta=(AllowPrivateAccess=true))
    AActor* InventoryStorage;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Replicated, meta=(AllowPrivateAccess=true))
    TArray<FGuid> MainContainerUIDs;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UUserWidget* InventoryWidgetRef;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UInventoryEnhancedUISettings* UISettings;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FString ErrorMessage;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnItemEquipped OnItemEquipped;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnItemUnEquipped OnItemUnEquipped;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnItemAdded OnItemAdded;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnItemRemoved OnItemRemoved;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnItemReserveRequestResponse OnItemReserveRequestResponse;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnItemDropped OnItemDropped;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnItemPickedUp OnItemPickedUp;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnItemAddedFromOtherComp OnItemAddedFromOtherComp;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnItemRemovedToOtherComp OnItemRemovedToOtherComp;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnStorageContainerUpdated OnStorageContainerUpdated;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnCurrencyChanged OnCurrencyChanged;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnWeightChanged OnWeightChanged;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnPickupItemUpdated OnPickupItemUpdated;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnPickupStateUpdated OnPickupStateUpdated;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnPickupOwnerUpdated OnPickupOwnerUpdated;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnInventoryUpdated OnInventoryUpdated;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnQuickSlotsUpdated OnQuickSlotsUpdated;
    
    UInventoryComponent(const FObjectInitializer& ObjectInitializer);

    virtual void GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const override;

    UFUNCTION(BlueprintCallable)
    bool ValidateRequestedItem(FContainerItem ToValidateItem, bool bIgnorePending);
    
    UFUNCTION(BlueprintCallable, Reliable, Server)
    void UpgradeSubStorageContainer(FGuid MainContainerUID, int32 NewTier);
    
    UFUNCTION(BlueprintCallable)
    void UpdateWeight();
    
    UFUNCTION(BlueprintCallable)
    void UpdateRequiredReferences(FContainerItem ContainerItem, bool bAdded);
    
    UFUNCTION(BlueprintCallable)
    void UpdateQuickSlot(int32 Index, FContainerItem Item);
    
    UFUNCTION(BlueprintAuthorityOnly, BlueprintCallable)
    bool UpdatePickUpOwner(UInventoryComponent* OwningComp);
    
    UFUNCTION(BlueprintCallable)
    void UpdateParentItems(FMainContainer& MainContainer);
    
    UFUNCTION(BlueprintCallable)
    void UpdateItemStack(FContainerItem ContainerItem, int32 NewStackCount);
    
    UFUNCTION(BlueprintCallable)
    void UpdateCurrency();
    
    UFUNCTION(BlueprintCallable)
    void TryUpdateItem(UInventoryComponent* ItemOwnerComp, FContainerItem UpdatedItem, const FString& Payload, bool bForceUpdateParentItems);
    
    UFUNCTION(BlueprintCallable)
    bool TryUnEquipItem(UInventoryComponent* ItemOwnerComp, FContainerItem ContainerItem, bool bSupportStash);
    
    UFUNCTION(BlueprintCallable)
    void TryStackItem(UInventoryComponent* RootComp, UInventoryComponent* TargetComp, FContainerItem RootItem, FContainerItem ToAddItem, int32 StackAmount);
    
    UFUNCTION(BlueprintCallable)
    void TrySplitItem(UInventoryComponent* TargetComp, FContainerItem ToSplitItem);
    
    UFUNCTION(BlueprintCallable)
    bool TrySortContainers(TArray<FGuid> UIDs);
    
    UFUNCTION(BlueprintCallable)
    void TryReserveItem(FContainerItem ToReserveItem, FGuid RequestUID);
    
    UFUNCTION(BlueprintCallable)
    static bool TryRemoveVitalPartsListItem(TArray<FGameplayTagContainer>& VitalPartsList, FGameplayTag AttachmentTag);
    
    UFUNCTION(BlueprintCallable)
    bool TryQuickLoot(UItemWidget* ItemRef);
    
    UFUNCTION(BlueprintCallable)
    void TryMoveItem(UInventoryComponent* ItemOwnerComp, UInventoryComponent* TargetComp, FContainerItem Item, FGuid NewMainContainerUID, int32 NewContainerIndex, int32 NewSlotIndex, bool bIsRotated);
    
    UFUNCTION(BlueprintCallable)
    void TryInternalReload(FContainerItem Bullets, FGuid NewMainContainerUID);
    
    UFUNCTION(BlueprintCallable)
    bool TryEquipItem(UInventoryComponent* ItemOwnerComp, FContainerItem ContainerItem);
    
    UFUNCTION(BlueprintCallable)
    void TryDropItem(UInventoryComponent* TargetComp, FContainerItem ToDropItem, int32 Count, bool bDropInPlace, bool bForceDrop);
    
    UFUNCTION(BlueprintCallable)
    void TryDiscardItem(UInventoryComponent* TargetComp, FContainerItem ToDiscardItem);
    
    UFUNCTION(BlueprintCallable)
    void TryConsumeItem(UInventoryComponent* TargetComp, FContainerItem ToConsumeItem, int32 Count);
    
    UFUNCTION(BlueprintCallable)
    bool TryAddItem(UInventoryComponent* ItemOwnerComp, FContainerItem ContainerItem);
    
    UFUNCTION(BlueprintCallable, Reliable, Server)
    void ToggleShouldReplicate(bool bNewShouldReplicate, UInventoryComponent* TargetComp);
    
    UFUNCTION(BlueprintCallable)
    UInventoryComponent* SpawnItem(TSubclassOf<AActor> Class, AActor* Owner);
    
    UFUNCTION(BlueprintCallable)
    void ShrinkMainContainer(int32 MainContainerIndex);
    
    UFUNCTION(BlueprintCallable)
    void ResetInventoryWidget();
    
    UFUNCTION(BlueprintCallable, Reliable, Server)
    void ResetInventory();
    
    UFUNCTION(BlueprintCallable)
    void ResetContainerSlots(FMainContainer& MainContainer);
    
    UFUNCTION(BlueprintCallable, Reliable, Server)
    void RequestUpdateItem(UInventoryComponent* ItemOwnerComp, FContainerItem UpdatedItem, const FString& Payload, bool bForceUpdateParentItems);
    
    UFUNCTION(BlueprintCallable, Reliable, Server)
    void RequestStackItem(UInventoryComponent* RootComp, UInventoryComponent* TargetComp, FContainerItem RootItem, FContainerItem ToAddItem, int32 StackAmount);
    
    UFUNCTION(BlueprintCallable, Reliable, Server)
    void RequestSplitItem(UInventoryComponent* TargetComp, FContainerItem ToSplitItem);
    
    UFUNCTION(BlueprintCallable)
    void RequestSaveInventory(const FString& SaveGameSlot, const TArray<int32> ContainerIndexes, bool bSaveAllContainers);
    
    UFUNCTION(BlueprintCallable)
    void RequestResetInventory();
    
    UFUNCTION(BlueprintCallable, Client, Reliable)
    void RequestReserverItem_Response(FGuid RequestUID, bool bSuccess);
    
    UFUNCTION(BlueprintCallable, Reliable, Server)
    void RequestReserverItem(FContainerItem ToConsumeItem, FGuid RequestUID);
    
    UFUNCTION(BlueprintCallable, Reliable, Server)
    void RequestMoveItem(UInventoryComponent* ItemOwnerComp, UInventoryComponent* TargetComp, FContainerItem Item, FGuid NewMainContainerUID, int32 NewContainerIndex, int32 NewSlotIndex, bool bIsRotated, bool bValidate);
    
    UFUNCTION(BlueprintCallable)
    void RequestLoadLendLoadout();
    
    UFUNCTION(BlueprintCallable)
    void RequestLoadInventory(const FString& SaveGameSlot, const TArray<int32> ContainerIndexes, bool bLoadAllContainers);
    
    UFUNCTION(BlueprintCallable, Reliable, Server)
    void RequestInternalReload(FContainerItem Bullets, FGuid NewMainContainerUID);
    
    UFUNCTION(BlueprintCallable, Reliable, Server)
    void RequestDropItem(UInventoryComponent* TargetComp, FContainerItem ToDropItem, int32 Count, bool bDropInPlace, bool bForceDrop);
    
    UFUNCTION(BlueprintCallable, Reliable, Server)
    void RequestDiscardItem(UInventoryComponent* TargetComp, FContainerItem ToDiscardItem);
    
    UFUNCTION(BlueprintCallable, Reliable, Server)
    void RequestConsumeItem(UInventoryComponent* TargetComp, FContainerItem ToConsumeItem, int32 Count);
    
    UFUNCTION(BlueprintAuthorityOnly, BlueprintCallable)
    bool RemoveItemByTag(FGameplayTag Item, int32 Amount);
    
    UFUNCTION(BlueprintCallable)
    bool RemoveItem(FContainerItem Item, bool bRemoveMainContainers, bool bDestroyActor);
    
    UFUNCTION(BlueprintCallable)
    void RefillMag(FContainerItem Mag);
    
    UFUNCTION(BlueprintCallable)
    void RebuildContainerElements(FMainContainer& MainContainer, TArray<UInventoryContainerSettings*> ItemContainers);
    
    UFUNCTION(BlueprintCallable)
    void PrintMainContainers(TArray<FMainContainer> InMainContainers);
    
    UFUNCTION(BlueprintCallable, Reliable, Server)
    void OnWeaponFired(FContainerItem Weapon, bool bAutoChamber);
    
    UFUNCTION(BlueprintCallable, Reliable, Server)
    void OnWeaponChamberedManually(FContainerItem Weapon, FContainerItem Bullets);
    
    UFUNCTION(BlueprintCallable, Reliable, Server)
    void OnWeaponChambered(FContainerItem Weapon);
    
    UFUNCTION(BlueprintCallable, Client, Reliable)
    void OnStorageContainerUpdated_MC(FMainContainer MainContainer, int32 ContainerIndex);
    
    UFUNCTION(BlueprintCallable)
    void OnRep_PickUpState();
    
    UFUNCTION(BlueprintCallable)
    void OnRep_PickUpOwner();
    
    UFUNCTION(BlueprintCallable)
    void OnRep_PickUpContainerItem();
    
    UFUNCTION(BlueprintCallable)
    void OnRep_MainContainers();
    
    UFUNCTION(BlueprintCallable, Reliable, Server)
    void OnPickupInteractionExecuted(AActor* PickUpActor, EItemInteractionType InteractionType);
    
    UFUNCTION(BlueprintCallable)
    void OccupyContainerSlots(UPARAM(Ref) FContainerElement& ContainerElement, TArray<int32> SlotIndexes, FGuid ItemUID);
    
    UFUNCTION(BlueprintCallable)
    void LoadMainContainers(TArray<FMainContainer> NewMainContainers);
    
    UFUNCTION(BlueprintCallable, Reliable, Server)
    void LoadLendLoadout(const TArray<FIRRLoyaltyByFaction>& LoyaltyData);
    
    UFUNCTION(BlueprintCallable, Reliable, Server)
    void LoadInventory(const TArray<FGuid>& SavedMainContainerUIDs, const TArray<FMainContainer>& SavedMainContainers, const TArray<int32>& ContainerIndexes, bool bLoadAllContainers);
    
    UFUNCTION(BlueprintCallable)
    void ItemsUpdated();
    
    UFUNCTION(BlueprintCallable)
    bool IsValidPickup();
    
    UFUNCTION(BlueprintCallable)
    bool IsEquipTo(FMainContainer MainContainer, int32 ContainerIndex, bool bCheckSocket);
    
    UFUNCTION(BlueprintCallable)
    bool IsDragAllowed(FContainerItem ContainerItem, FString& NewErrorMessage);
    
    UFUNCTION(BlueprintCallable)
    bool IsContainerSupportingItem(FMainContainer MainContainer, int32 ContainerIndex, FContainerItem ToAddItem);
    
    UFUNCTION(BlueprintCallable)
    void InitializeMainContainers();
    
    UFUNCTION(BlueprintAuthorityOnly, BlueprintCallable, BlueprintNativeEvent)
    void InitializeInventory();
    
    UFUNCTION(BlueprintCallable)
    static bool HasTagContainerTagContainerList(TArray<FGameplayTagContainer> List, FGameplayTagContainer TagContainer);
    
    UFUNCTION(BlueprintCallable)
    static bool HasTagContainerListTag(TArray<FGameplayTagContainer> List, FGameplayTag AttachmentTag);
    
    UFUNCTION(BlueprintCallable)
    bool HasNestedVitalParts(FContainerItem Item);
    
    UFUNCTION(BlueprintCallable)
    void HandleWeaponFired(FContainerItem Weapon, bool bAutoChamber);
    
    UFUNCTION(BlueprintCallable)
    void HandleWeaponChamberedManually(FContainerItem Weapon, FContainerItem Bullets);
    
    UFUNCTION(BlueprintCallable)
    void HandleWeaponChambered(FContainerItem Weapon);
    
    UFUNCTION(BlueprintCallable, Reliable, Server)
    void HandleItemUpdated(FContainerItem Item, const FString& Payload);
    
    UFUNCTION(BlueprintCallable, Reliable, Server)
    void HandleItemPickUpState_Server(FContainerItem Item, EPickupState NewPickupState);
    
    UFUNCTION(BlueprintCallable)
    void HandleItemPickUpState(FContainerItem Item, EPickupState NewPickupState, bool bReplicate);
    
    UFUNCTION(BlueprintCallable)
    void HandleInventoryUpdated();
    
    UFUNCTION(BlueprintCallable)
    float GetWeightMultiplier();
    
    UFUNCTION(BlueprintCallable)
    float GetWeight();
    
    UFUNCTION(BlueprintCallable)
    FGuid GetUIDByActorRef(AActor* ActorRef);
    
    UFUNCTION(BlueprintCallable)
    int32 GetTotalItemCount(FGameplayTag Item);
    
    UFUNCTION(BlueprintCallable)
    int32 GetSupportedContainerIndex(FMainContainer MainContainer, FContainerItem ToAddItem);
    
    UFUNCTION(BlueprintCallable)
    FMainContainer GetRootMainContainer(FContainerItem ContainerItem);
    
    UFUNCTION(BlueprintCallable)
    FString GetRootContainerName(FContainerItem ContainerItem);
    
    UFUNCTION(BlueprintCallable)
    FContainerItem GetRootContainerItem(FContainerItem ContainerItem, bool bOnlyEquipped);
    
    UFUNCTION(BlueprintCallable)
    FMainContainer GetRootContainer(FGuid MainContainerUID);
    
    UFUNCTION(BlueprintCallable)
    TArray<FGameplayTagContainer> GetRequiredVitalPartsList(FContainerItem Item);
    
    UFUNCTION(BlueprintCallable)
    void GetReloadData(FContainerItem Weapon, FReloadData& ReloadData, bool& bForceEmergencyReload);
    
    UFUNCTION(BlueprintCallable)
    int32 GetMotherContainerIndexByUID(FGuid ItemUID);
    
    UFUNCTION(BlueprintCallable)
    FMainContainer GetMotherContainerByUID(FGuid ItemUID);
    
    UFUNCTION(BlueprintCallable)
    int32 GetMainContainerIndexByUID(FGuid MainContainerUID);
    
    UFUNCTION(BlueprintCallable)
    FMainContainer GetMainContainerByUID(FGuid MainContainerUID);
    
    UFUNCTION(BlueprintCallable)
    int32 GetItemContainerIndexByTag(FContainerItem Item, FGameplayTag Tag);
    
    UFUNCTION(BlueprintCallable)
    FContainerItem GetItemByEquipmentSlot(FGameplayTag EquipmentSlot);
    
    UFUNCTION(BlueprintCallable)
    UUserWidget* GetInventoryWidget(bool bBuild);
    
    UFUNCTION(BlueprintCallable)
    int32 GetFreeSlotIndex(FContainerElement ContainerElement, FContainerItem ContainerItem, TArray<int32> ToIgnoreIndexes, bool bTryRotated, bool& bFinalRotation);
    
    UFUNCTION(BlueprintCallable)
    TArray<FContainerItem> GetDefaultContainerItems();
    
    UFUNCTION(BlueprintCallable)
    TArray<int32> GetDefaultContainerIndexes();
    
    UFUNCTION(BlueprintCallable)
    int32 GetDefaultContainerIndex(FContainerItem ContainerItem);
    
    UFUNCTION(BlueprintCallable)
    TArray<int32> GetContainerSlotIndexes(FContainerElement ContainerElement, int32 SlotIndex, FVector2D ItemSize);
    
    UFUNCTION(BlueprintCallable)
    TArray<FContainerItem> GetContainerItemsByTags(FGameplayTagContainer TagContainer, TArray<int32> MainContainerIndexes, bool bAllContainers, bool bDeepSearch);
    
    UFUNCTION(BlueprintCallable)
    TArray<FContainerItem> GetContainerItems(FGuid ContainerUID);
    
    UFUNCTION(BlueprintCallable)
    FContainerItem GetContainerItemByUID(FGuid ItemUID);
    
    UFUNCTION(BlueprintCallable)
    FContainerItem GetContainerItemByQuickSlotIndex(int32 Index);
    
    UFUNCTION(BlueprintCallable)
    TArray<int32> GetContainerHostingIndexes(FContainerElement ContainerElement, FGuid ItemUID);
    
    UFUNCTION(BlueprintCallable)
    bool GetContainerCapacity(FMainContainer MainContainer, int32 ContainerIndex, int32& Capacity, int32& MaxCapacity);
    
    UFUNCTION(BlueprintCallable)
    TArray<FDefaultAttachment> GetChildDefaultAttachments(TArray<FDefaultAttachment> DefaultAttachments, int32 RootIndex);
    
    UFUNCTION(BlueprintCallable)
    TArray<FContainerItem> GetAttachmentsByTags(FContainerItem ParentItem, FGameplayTagContainer TagContainer, bool bDeepSearch);
    
    UFUNCTION(BlueprintCallable)
    TArray<FContainerItem> GetAllQuestItems();
    
    UFUNCTION(BlueprintCallable)
    TArray<FMainContainer> GetAllMainContainersByUID(FGuid UID, bool bIncludeRoot);
    
    UFUNCTION(BlueprintCallable)
    TArray<FString> GetAllCompatibleItems(FContainerItem ContainerItem, bool bUseWidgets);
    
    UFUNCTION(BlueprintCallable)
    TArray<AActor*> GetAllChildActors(FGuid UID);
    
    UFUNCTION(BlueprintCallable)
    TArray<FContainerItem> GetAllAttachments(FGuid UID, bool bRecursive, bool bOnlyEquipped);
    
    UFUNCTION(BlueprintCallable)
    AActor* GetActorByUID(FGuid UID);
    
    UFUNCTION(BlueprintCallable)
    void FreeContainerSlots(UPARAM(Ref) FContainerElement& ContainerElement, TArray<int32> SlotIndexes);
    
    UFUNCTION(BlueprintCallable, Client, Reliable)
    void FinishSwapWeapons(const TArray<FMainContainer>& UpdatedMainContainers, FGameplayTag EquipmentSlot);
    
    UFUNCTION(BlueprintCallable)
    void FindMainContainerByUID(FGuid ContainerUID, FMainContainer& MainContainerRef);
    
    UFUNCTION(BlueprintCallable)
    bool FindItemsByTagContainer(FGameplayTagContainer Items, TArray<int32> ContainerIndexes, TArray<FContainerItem>& FoundItems);
    
    UFUNCTION(BlueprintCallable)
    FContainerItem FindItemByTag(FGameplayTag Item, TArray<int32> ContainerIndexes, bool& bFound);
    
    UFUNCTION(BlueprintCallable)
    bool FindEquipmentSlotByUID(FGuid MainContainerUID, FGameplayTag& EquipmentSlot);
    
    UFUNCTION(BlueprintCallable)
    bool FindCurrentStatItem(TArray<FCurrentStatItem> StatItems, FGameplayTag StatTag, FCurrentStatItem& OutStatItem);
    
    UFUNCTION(BlueprintCallable)
    bool FindBaseStatItem(TArray<FBaseStatItem> StatItems, FGameplayTag StatTag, FBaseStatItem& OutStatItem);
    
    UFUNCTION(BlueprintCallable)
    TArray<FContainerItem> FindAllItemsByTag(FGameplayTag Item, TArray<int32> ContainerIndexes);
    
    UFUNCTION(BlueprintCallable)
    void FilterSupportedItems(FContainerItem Item, UPARAM(Ref) FGameplayTagContainer& SupportedItems);
    
    UFUNCTION(BlueprintCallable)
    TArray<FCurrentStatItem> ComputeProvisionalItemStats(FContainerItem ContainerItem, TArray<FContainerItem> Attachments);
    
    UFUNCTION(BlueprintCallable)
    void ComputeItemStats(UPARAM(Ref) FContainerItem& ContainerItem, TArray<FContainerItem> Attachments);
    
    UFUNCTION(BlueprintCallable)
    TArray<FCurrentStatItem> ComputeDefaultStats(TArray<FBaseStatItem> BaseStats);
    
    UFUNCTION(BlueprintCallable, Reliable, Server)
    void ClearMainContainersByIndexes(const TArray<int32>& ContainerIndexes);
    
    UFUNCTION(BlueprintCallable)
    void ClearContainers();
    
    UFUNCTION(BlueprintCallable)
    bool CheckItemRelations(FMainContainer MainContainer, FContainerItem ContainerItem);
    
    UFUNCTION(BlueprintCallable)
    bool CanSwapWeapons(FContainerItem NewWeapon);
    
    UFUNCTION(BlueprintCallable)
    bool CanStackItem(FContainerItem& RootItem, FContainerItem ToAddItem, int32& StackAmount);
    
    UFUNCTION(BlueprintCallable)
    bool CanSplitItem(FContainerItem ToSplitItem);
    
    UFUNCTION(BlueprintCallable)
    bool CanAddVendorItems(TArray<FDefaultItem> Items);
    
    UFUNCTION(BlueprintCallable)
    bool CanAddToInventory(FContainerItem NewItem);
    
    UFUNCTION(BlueprintCallable)
    bool CanAddToEquipContainer(FMainContainer& MainContainer, FContainerItem& ContainerItem, int32& OutContainerIndex);
    
    UFUNCTION(BlueprintCallable)
    bool CanAddMissionRewards(FGuid RewardContainerUID, UInventoryComponent* MissionRewardOwner);
    
    UFUNCTION(BlueprintCallable)
    bool CanAddItemToSlots(FContainerElement ContainerElement, TArray<int32> SlotIndexes, TArray<int32> ToIgnoreIndexes);
    
    UFUNCTION(BlueprintCallable)
    bool CanAddItemToMainContainer(UPARAM(Ref) FMainContainer& MainContainer, UPARAM(Ref) FContainerItem& ContainerItem, bool bAddToDescendants, bool bTryRotated, bool bIgnoreVitalParts, int32& OutContainerIndex, int32& OutSlotIndex);
    
    UFUNCTION(BlueprintCallable)
    bool CanAddBulkItems(TArray<FContainerItem> Items);
    
    UFUNCTION(BlueprintCallable)
    int32 BuildVendorMainContainer();
    
    UFUNCTION(BlueprintAuthorityOnly, BlueprintCallable)
    void BuildStashContainers();
    
    UFUNCTION(BlueprintCallable)
    int32 BuildRewardItemsMainContainer(FGuid ContainerUID);
    
    UFUNCTION(BlueprintAuthorityOnly, BlueprintCallable)
    void BuildMainContainers();
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void BuildInventoryWidget();
    
    UFUNCTION(BlueprintCallable)
    TArray<FContainerElement> BuildContainerElements(TArray<UInventoryContainerSettings*> ItemContainers);
    
    UFUNCTION(BlueprintCallable)
    void AttachItem(FContainerItem Item, AActor* Owner, FName AttachmentSocket);
    
    UFUNCTION(BlueprintCallable)
    void AddVendorItems(TArray<FDefaultItem> Items);
    
    UFUNCTION(BlueprintCallable)
    void AddMissionRewards(FGuid RewardContainerUID, UInventoryComponent* MissionRewardOwner);
    
    UFUNCTION(BlueprintCallable)
    bool AddItemToSlot(FMainContainer MainContainer, FContainerItem Item, int32 ContainerIndex, int32 SlotIndex, bool bRotated);
    
    UFUNCTION(BlueprintCallable)
    void AddDefaultItems(FDefaultItemsContainer DefaultContainer);
    
    UFUNCTION(BlueprintCallable)
    FGuid AddDefaultItem(FDefaultItem DefaultItem, int32 MainContainerIndex, int32 InContainerIndex);
    
    UFUNCTION(BlueprintCallable)
    void AddDefaultAttachments(FContainerItem ParentContainerItem, FGameplayTagContainer ParentChildSupportedItems, TArray<FDefaultAttachment> DefaultAttachments, int32 DefaultAttachmentIndex);
    
    UFUNCTION(BlueprintCallable)
    void AddBulkItems(TArray<FContainerItem> Items, UInventoryComponent* OwnerComponent);
    
};

