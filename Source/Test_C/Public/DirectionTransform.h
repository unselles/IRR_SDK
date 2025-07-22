#pragma once
#include "CoreMinimal.h"
#include "Engine/DataTable.h"
#include "DirectionVectors.h"
#include "DirectionTransform.generated.h"

USTRUCT(BlueprintType)
struct FDirectionTransform : public FTableRowBase {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FDirectionVectors Location;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FDirectionVectors Rotation;
    
    TEST_C_API FDirectionTransform();
};

