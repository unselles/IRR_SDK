#pragma once
#include "CoreMinimal.h"
#include "Animation/AnimNotifies/AnimNotify.h"
#include "Notify_SwitchPower.generated.h"

UCLASS(Blueprintable, CollapseCategories)
class TEST_C_API UNotify_SwitchPower : public UAnimNotify {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bPowerOn;
    
    UNotify_SwitchPower();

};

