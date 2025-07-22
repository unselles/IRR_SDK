#pragma once
#include "CoreMinimal.h"
#include "Engine/DataTable.h"
#include "IRRPossibleRandomVendorItem.generated.h"

USTRUCT(BlueprintType)
struct FIRRPossibleRandomVendorItem : public FTableRowBase {
    GENERATED_BODY()
public:
    TEST_C_API FIRRPossibleRandomVendorItem();
};

