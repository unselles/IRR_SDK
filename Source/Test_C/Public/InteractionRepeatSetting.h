#pragma once
#include "CoreMinimal.h"
#include "Engine/DataTable.h"
#include "InteractionRepeatSetting.generated.h"

class UInteractionAction;

USTRUCT(BlueprintType)
struct FInteractionRepeatSetting : public FTableRowBase {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 RepeatCount;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float RepeatCooldown;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UInteractionAction* Action;
    
    TEST_C_API FInteractionRepeatSetting();
};

