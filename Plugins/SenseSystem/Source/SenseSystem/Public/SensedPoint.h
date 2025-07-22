#pragma once
#include "CoreMinimal.h"
#include "UObject/NoExportTypes.h"
#include "ESenseTestResult.h"
#include "SensedPoint.generated.h"

USTRUCT(BlueprintType)
struct SENSESYSTEM_API FSensedPoint {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    FVector SensedPoint;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    float PointScore;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    ESenseTestResult PointTestResult;
    
    FSensedPoint();
};

