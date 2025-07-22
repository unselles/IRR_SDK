#pragma once
#include "CoreMinimal.h"
#include "InputTriggers.h"
#include "InputCoreTypes.h"
#include "InputTrigger_ModifierKeyDown.generated.h"

UCLASS(Blueprintable, CollapseCategories, EditInlineNew, Config=Engine)
class TEST_C_API UInputTrigger_ModifierKeyDown : public UInputTrigger {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, Config, EditAnywhere, meta=(AllowPrivateAccess=true))
    FKey ModifierKey;
    
    UInputTrigger_ModifierKeyDown();

};

