#pragma once
#include "CoreMinimal.h"
#include "UObject/NoExportTypes.h"
#include "UObject/NoExportTypes.h"
#include "GameplayTagContainer.h"
#include "Blueprint/UserWidget.h"
#include "ContainerElement.h"
#include "ContainerItem.h"
#include "ContainerSlot.h"
#include "InventoryWidgetInterface.h"
#include "MainContainer.h"
#include "OnItemFilterChangedDelegate.h"
#include "ContainerElementWidget.generated.h"

class UBaseContainerWidget;
class UDragDropOperation;
class UInventoryComponent;
class UItemWidget;
class USlotWidget;

UCLASS(Blueprintable, EditInlineNew)
class TEST_C_API UContainerElementWidget : public UUserWidget, public IInventoryWidgetInterface {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bTryAddToDescendant;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bCanBeAdded;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bCanBeDropped;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FGuid DropToContainerUID;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FMainContainer DropToContainer;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FContainerItem DropToItem;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bDropToRotation;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 DropToContainerIndex;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 DropToSlotIndex;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bCanBeStacked;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 StackAmount;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FContainerItem StackRootItem;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UInventoryComponent* InventoryComponent;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UBaseContainerWidget* ContainerRef;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FGuid MainContainerUID;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 ContainerIndex;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bAllowTooltip;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bAllowDragAndDrop;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bAllowContextMenu;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bAllowHover;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bForceShowEnabled;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bForceDefaultIcon;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    TArray<USlotWidget*> Slots;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    TArray<UItemWidget*> Items;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UBaseContainerWidget* SpecialContainerRef;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FGameplayTagContainer ItemFilter;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnItemFilterChanged OnItemFilterChanged;
    
    UContainerElementWidget();

    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    bool ValidateDrop();
    
    UFUNCTION(BlueprintCallable)
    void UpdateStorageContainer(TArray<FContainerSlot> ContainerSlots);
    
    UFUNCTION(BlueprintCallable)
    void SetItemFilter(FGameplayTagContainer NewItemFilter);
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void RemoveItem(FContainerItem ContainerItem);
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void ItemUpdated(FContainerItem ContainerItem);
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void InitContainerElementCompleted(FContainerElement ContainerElement);
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void InitContainerElement(UInventoryComponent* NewInventoryComponent, UBaseContainerWidget* NewContainerRef, FGuid NewMainContainerUID, int32 NewContainerIndex);
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void HandleItemDrop(UDragDropOperation* InOperation);
    
    UFUNCTION(BlueprintCallable)
    void HandleHighlightSlots(TArray<int32> ToHighlightSlotIndexes);
    
    UFUNCTION(BlueprintCallable)
    void HandleHighlightItems();
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void HandleDragEnter(UDragDropOperation* InOperation, int32 SlotIndex, FVector2D SlotOffset);
    
    UFUNCTION(BlueprintCallable)
    void GetDropToData(int32 SlotIndex, FVector2D SlotOffset, FVector2D MousePosition, FVector2D ItemSize, int32& OutDropToSlotIndex, TArray<int32>& OutContainerSlotIndexes);
    
    UFUNCTION(BlueprintCallable)
    void FinishDragOperation(bool bEndComparison);
    
    UFUNCTION(BlueprintCallable)
    void CancelHighlights();
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void AddItem(FContainerItem ContainerItem);
    

    // Fix for true pure virtual functions not being implemented
};

