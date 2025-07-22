#pragma once
#include "CoreMinimal.h"
#include "Engine/DataTable.h"
#include "IRRDayTime.generated.h"

USTRUCT(BlueprintType)
struct FIRRDayTime : public FTableRowBase {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 Hours;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 Minutes;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 Seconds;
    
    IRRMISSIONSYSTEM_API FIRRDayTime();
};

