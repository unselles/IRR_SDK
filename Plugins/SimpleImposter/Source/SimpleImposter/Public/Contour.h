#pragma once
#include "CoreMinimal.h"
#include "UObject/NoExportTypes.h"
#include "Contour.generated.h"

USTRUCT(BlueprintType)
struct FContour {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FVector2D> Points;
    
    SIMPLEIMPOSTER_API FContour();
};

