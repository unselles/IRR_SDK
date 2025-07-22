#pragma once
#include "CoreMinimal.h"
#include "Engine/DataTable.h"
#include "AmmunitionState.generated.h"

USTRUCT(BlueprintType)
struct FAmmunitionState : public FTableRowBase {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 MagCapacity;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bIsChamberEmpty;
    
    TEST_C_API FAmmunitionState();
};

