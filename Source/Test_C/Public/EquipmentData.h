#pragma once
#include "CoreMinimal.h"
#include "GameplayTagContainer.h"
#include "ContainerItem.h"
#include "EquipmentData.generated.h"

USTRUCT(BlueprintType)
struct FEquipmentData {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FContainerItem Item;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FGameplayTag Slot;
    
    TEST_C_API FEquipmentData();
};

