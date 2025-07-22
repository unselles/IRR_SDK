#pragma once
#include "CoreMinimal.h"
#include "Engine/DataTable.h"
#include "IRRMarketAvailability.generated.h"

USTRUCT(BlueprintType)
struct FIRRMarketAvailability : public FTableRowBase {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float DefaultMarketPrice;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float BlackMarketPrice;
    
    TEST_C_API FIRRMarketAvailability();
};

