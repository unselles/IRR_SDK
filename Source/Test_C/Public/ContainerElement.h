#pragma once
#include "CoreMinimal.h"
#include "Engine/DataTable.h"
#include "ContainerSlot.h"
#include "ContainerElement.generated.h"

class UInventoryContainerSettings;

USTRUCT(BlueprintType)
struct FContainerElement : public FTableRowBase {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, Transient, meta=(AllowPrivateAccess=true))
    UInventoryContainerSettings* ContainerSettings;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FContainerSlot> ContainerSlots;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 ContainerTier;
    
    TEST_C_API FContainerElement();
};

