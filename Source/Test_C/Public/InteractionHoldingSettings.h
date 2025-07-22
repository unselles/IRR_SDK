#pragma once
#include "CoreMinimal.h"
#include "Engine/DataTable.h"
#include "InteractionHoldingSettings.generated.h"

class UInteractionAction;

USTRUCT(BlueprintType)
struct FInteractionHoldingSettings : public FTableRowBase {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float HoldTime;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool UseActionExecutionTime;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UInteractionAction* Action;
    
    TEST_C_API FInteractionHoldingSettings();
};

