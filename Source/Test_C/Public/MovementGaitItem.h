#pragma once
#include "CoreMinimal.h"
#include "Engine/DataTable.h"
#include "EMovementGait.h"
#include "MovementGaitItem.generated.h"

USTRUCT(BlueprintType)
struct FMovementGaitItem : public FTableRowBase {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    EMovementGait Gait;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float MovementSpeed;
    
    TEST_C_API FMovementGaitItem();
};

