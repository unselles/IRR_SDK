#pragma once
#include "CoreMinimal.h"
#include "Engine/DataTable.h"
#include "DirectionTransform.h"
#include "SpringInterpVector.h"
#include "ViewmodelLag.generated.h"

USTRUCT(BlueprintType)
struct FViewmodelLag : public FTableRowBase {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FDirectionTransform Movement;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FDirectionTransform Look;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FSpringInterpVector SpringInterpolation;
    
    TEST_C_API FViewmodelLag();
};

