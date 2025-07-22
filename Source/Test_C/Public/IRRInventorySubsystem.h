#pragma once
#include "CoreMinimal.h"
#include "Subsystems/GameInstanceSubsystem.h"
#include "ContainerItem.h"
#include "OnItemDragDelegate.h"
#include "OnItemHoveredDelegate.h"
#include "IRRInventorySubsystem.generated.h"

class UInventoryEnhancedUISettings;
class UInventoryImportSettings;
class UVendorSettings;

UCLASS(Blueprintable)
class TEST_C_API UIRRInventorySubsystem : public UGameInstanceSubsystem {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnItemHovered OnItemHovered;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnItemDrag OnItemDrag;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UInventoryImportSettings* ImportSettings;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UInventoryEnhancedUISettings* EnhancedUISettings;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UVendorSettings* VendorSettings;
    
    UIRRInventorySubsystem();

    UFUNCTION(BlueprintCallable)
    void BroadcastItemHovered(const FContainerItem& HoveredItem, bool bStart);
    
    UFUNCTION(BlueprintCallable)
    void BroadcastItemDrag(const FContainerItem& DraggedItem, bool bStart);
    
};

