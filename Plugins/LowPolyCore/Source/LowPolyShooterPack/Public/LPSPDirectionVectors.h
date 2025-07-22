#pragma once
#include "CoreMinimal.h"
#include "UObject/NoExportTypes.h"
#include "LPSPDirectionVectors.generated.h"

USTRUCT(BlueprintType)
struct LOWPOLYSHOOTERPACK_API FLPSPDirectionVectors {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FVector Horizontal;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FVector Vertical;
    
    FLPSPDirectionVectors();
};

