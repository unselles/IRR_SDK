#pragma once
#include "CoreMinimal.h"
#include "Engine/DataTable.h"
#include "LoadoutSaveStructure.generated.h"

USTRUCT(BlueprintType)
struct FLoadoutSaveStructure : public FTableRowBase {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool DefaultLoadout;
    
    TEST_C_API FLoadoutSaveStructure();
};

