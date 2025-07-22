#pragma once
#include "CoreMinimal.h"
#include "UObject/NoExportTypes.h"
#include "InventoryContainerSettings.h"
#include "InventorySpatialContainerSettings.generated.h"

UCLASS(Blueprintable, EditInlineNew)
class TEST_C_API UInventorySpatialContainerSettings : public UInventoryContainerSettings {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FVector2D ContainerSize;
    
    UInventorySpatialContainerSettings();

};

