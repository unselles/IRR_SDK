#pragma once
#include "CoreMinimal.h"
#include "InputTriggers.h"
#include "InputTrigger_DoubleTap.generated.h"

UCLASS(Blueprintable, CollapseCategories, EditInlineNew, MinimalAPI)
class UInputTrigger_DoubleTap : public UInputTrigger {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float Delay;
    
    UInputTrigger_DoubleTap();

};

