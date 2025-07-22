#pragma once
#include "CoreMinimal.h"
#include "Engine/DataTable.h"
#include "InteractionWaitSetting.generated.h"

class UInteractionAction;

USTRUCT(BlueprintType)
struct FInteractionWaitSetting : public FTableRowBase {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UInteractionAction* Action;
    
    TEST_C_API FInteractionWaitSetting();
};

