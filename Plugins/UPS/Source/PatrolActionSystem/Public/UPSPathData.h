#pragma once
#include "CoreMinimal.h"
#include "UObject/NoExportTypes.h"
#include "UPSPathData.generated.h"

USTRUCT(BlueprintType)
struct PATROLACTIONSYSTEM_API FUPSPathData {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FVector> PathPoints;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bPathIsValid;
    
    FUPSPathData();
};

