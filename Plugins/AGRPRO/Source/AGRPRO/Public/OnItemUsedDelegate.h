#pragma once
#include "CoreMinimal.h"
#include "GameplayTagContainer.h"
#include "OnItemUsedDelegate.generated.h"

class AActor;

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FOnItemUsed, AActor*, User, FGameplayTag, GameplayTag);

