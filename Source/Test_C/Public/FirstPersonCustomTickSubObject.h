#pragma once
#include "CoreMinimal.h"
#include "Engine/DataTable.h"
#include "FirstPersonCustomTickSubObject.generated.h"

USTRUCT(BlueprintType)
struct FFirstPersonCustomTickSubObject : public FTableRowBase {
    GENERATED_BODY()
public:
    TEST_C_API FFirstPersonCustomTickSubObject();
};

