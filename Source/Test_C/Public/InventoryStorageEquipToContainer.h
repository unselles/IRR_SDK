#pragma once
#include "CoreMinimal.h"
#include "UObject/NoExportTypes.h"
#include "InventoryStorageSubContainer.h"
#include "InventoryStorageEquipToContainer.generated.h"

UCLASS(Blueprintable, EditInlineNew)
class TEST_C_API UInventoryStorageEquipToContainer : public UInventoryStorageSubContainer {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool SlotRotated;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FVector2D EquipToSlotSize;
    
    UInventoryStorageEquipToContainer();

};

