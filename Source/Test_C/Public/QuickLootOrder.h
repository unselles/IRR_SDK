#pragma once
#include "CoreMinimal.h"
#include "Engine/DataTable.h"
#include "QuickLootOrder.generated.h"

USTRUCT(BlueprintType)
struct FQuickLootOrder : public FTableRowBase {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<int32> Order;
    
    TEST_C_API FQuickLootOrder();
};

