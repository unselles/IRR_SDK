#pragma once
#include "CoreMinimal.h"
#include "Engine/DataTable.h"
#include "EContainerType.h"
#include "SubStorageContainer.h"
#include "StorageContainer.generated.h"

USTRUCT(BlueprintType)
struct FStorageContainer : public FTableRowBase {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName StorageContainerName;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    EContainerType StorageContainerType;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FSubStorageContainer> StorageTierContainers;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 CurrentTier;
    
    TEST_C_API FStorageContainer();
};

