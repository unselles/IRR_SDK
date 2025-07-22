#pragma once
#include "CoreMinimal.h"
#include "Components/ActorComponent.h"
#include "GameplayTagContainer.h"
#include "ContainerItem.h"
#include "EquipmentData.h"
#include "EquipmentSlot.h"
#include "OnEquipmentSlotChangedDelegate.h"
#include "OnEquippableChangedDelegate.h"
#include "EquipmentComponent.generated.h"

UCLASS(Blueprintable, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class TEST_C_API UEquipmentComponent : public UActorComponent {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FGameplayTag DefaultSlot;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FEquipmentSlot> EquipmentSlots;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bForceSwap;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, ReplicatedUsing=OnRep_EquipmentData, meta=(AllowPrivateAccess=true))
    TArray<FEquipmentData> RepEquipmentData;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, ReplicatedUsing=OnRep_EquippedItem, meta=(AllowPrivateAccess=true))
    FEquipmentData RepEquippedItem;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FContainerItem ProvisionalItem;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FContainerItem InteractionItem;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnEquipmentSlotChanged OnEquipmentSlotChanged;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnEquippableChanged OnEquippableChanged;
    
    UEquipmentComponent(const FObjectInitializer& ObjectInitializer);

    virtual void GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const override;

    UFUNCTION(BlueprintCallable)
    void UpdateEquippedItem(FEquipmentData NewEquippedItem);
    
    UFUNCTION(BlueprintCallable)
    void UpdateEquipmentSlotItemVisibility(FContainerItem Item, bool bNewHidden, bool bHideMesh);
    
    UFUNCTION(BlueprintCallable)
    void UpdatedEquipment(FContainerItem Item, FGameplayTag Slot, bool bEquipped);
    
    UFUNCTION(BlueprintCallable)
    void TryUpdateInteractionItem(FContainerItem Item);
    
    UFUNCTION(BlueprintCallable)
    void TryUnEquipProvisionalItemFromSlot(FGameplayTag Slot);
    
    UFUNCTION(BlueprintCallable)
    bool TryUnEquipItem();
    
    UFUNCTION(BlueprintCallable)
    bool TryEquipProvisionalItemToSlot(FContainerItem Item, FGameplayTag Slot);
    
    UFUNCTION(BlueprintCallable)
    bool TryEquipItem(FEquipmentData NewEquippedItem);
    
    UFUNCTION(BlueprintCallable)
    void SwitchPerspective(bool bFirstPerson);
    
    UFUNCTION(BlueprintCallable)
    void SetEquippedItemHiddenInGame(bool bNewHidden);
    
    UFUNCTION(BlueprintCallable)
    void SetEquippedActorsHiddenInGame(bool bNewHidden);
    
    UFUNCTION(BlueprintCallable, Reliable, Server)
    void RequestUpdateInteractionItem(FContainerItem Item);
    
    UFUNCTION(BlueprintCallable, Reliable, Server)
    void RequestUnEquipProvisionalItemFromSlot(FGameplayTag Slot);
    
    UFUNCTION(BlueprintCallable, Reliable, Server)
    void RequestEquipProvisionalItemToSlot(FContainerItem Item, FGameplayTag Slot);
    
    UFUNCTION(BlueprintCallable, NetMulticast, Reliable)
    void OnUpdateInteractionUpdated(FContainerItem Item);
    
    UFUNCTION(BlueprintAuthorityOnly, BlueprintCallable)
    void OnUnEquipped(FGameplayTag Slot);
    
    UFUNCTION(BlueprintCallable)
    void OnRep_EquippedItem();
    
    UFUNCTION(BlueprintCallable)
    void OnRep_EquipmentData();
    
    UFUNCTION(BlueprintAuthorityOnly, BlueprintCallable)
    void OnEquipped(FContainerItem Item, FGameplayTag Slot);
    
    UFUNCTION(BlueprintAuthorityOnly, BlueprintCallable)
    void OnDropped(FContainerItem Item);
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void K2_UnEquipSlot(bool bSkipAnimation);
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void K2_EquipSlot(FGameplayTag Slot);
    
    UFUNCTION(BlueprintCallable)
    FGameplayTag GetEquippedSlot();
    
    UFUNCTION(BlueprintCallable)
    FContainerItem GetEquippedItem();
    
    UFUNCTION(BlueprintCallable)
    FEquipmentSlot GetEquipmentSlot(FGameplayTag Slot);
    
    UFUNCTION(BlueprintCallable)
    FEquipmentData GetEquipmentData(FGameplayTag Slot);
    
};

