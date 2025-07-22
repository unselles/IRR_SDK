#pragma once
#include "CoreMinimal.h"
#include "Animation/AnimNotifies/AnimNotify.h"
#include "GameplayTagContainer.h"
#include "Templates/SubclassOf.h"
#include "Notify_TriggerSimpleAbility.generated.h"

class USimpleGameplayAbility;

UCLASS(Blueprintable, CollapseCategories)
class TEST_C_API UNotify_TriggerSimpleAbility : public UAnimNotify {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSubclassOf<USimpleGameplayAbility> GameplayAbilityClass;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FGameplayTag GameplayAbilityTag;
    
    UNotify_TriggerSimpleAbility();

};

