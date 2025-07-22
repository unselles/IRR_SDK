#pragma once
#include "CoreMinimal.h"
#include "UObject/NoExportTypes.h"
#include "InventoryStorageSubContainer.h"
#include "InventoryStorageSpatialContainer.generated.h"

UCLASS(Blueprintable, EditInlineNew)
class TEST_C_API UInventoryStorageSpatialContainer : public UInventoryStorageSubContainer {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FVector2D ContainerSize;
    
    UInventoryStorageSpatialContainer();

};

