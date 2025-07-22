#pragma once
#include "CoreMinimal.h"
#include "Engine/DataTable.h"
#include "ItemRandomParams.generated.h"

USTRUCT(BlueprintType)
struct FItemRandomParams : public FTableRowBase {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float ItemSpawnChances_Container;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float ItemSpawnChances_Attachment;
    
    TEST_C_API FItemRandomParams();
};

