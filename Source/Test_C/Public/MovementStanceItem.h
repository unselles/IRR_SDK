#pragma once
#include "CoreMinimal.h"
#include "Engine/DataTable.h"
#include "EMovementStance.h"
#include "MovementGaitItem.h"
#include "MovementStanceItem.generated.h"

USTRUCT(BlueprintType)
struct FMovementStanceItem : public FTableRowBase {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    EMovementStance Stance;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FMovementGaitItem> Settings;
    
    TEST_C_API FMovementStanceItem();
};

