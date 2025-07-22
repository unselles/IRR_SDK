#pragma once
#include "CoreMinimal.h"
#include "Engine/DataTable.h"
#include "ECoverIdleStance.h"
#include "CoverTypeScore.generated.h"

USTRUCT(BlueprintType)
struct FCoverTypeScore : public FTableRowBase {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    ECoverIdleStance CoverType;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float Score;
    
    TEST_C_API FCoverTypeScore();
};

