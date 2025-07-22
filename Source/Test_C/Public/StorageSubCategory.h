#pragma once
#include "CoreMinimal.h"
#include "Engine/DataTable.h"
#include "GameplayTagContainer.h"
#include "StorageSubCategory.generated.h"

class UInventoryStorageContainerSettings;

USTRUCT(BlueprintType)
struct FStorageSubCategory : public FTableRowBase {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FGameplayTag StorageSubContainerType;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    TArray<UInventoryStorageContainerSettings*> StorageSubContainers;
    
    TEST_C_API FStorageSubCategory();
};

