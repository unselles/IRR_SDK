#pragma once
#include "CoreMinimal.h"
#include "GameplayTagContainer.h"
#include "OnPoseChangedDelegate.generated.h"

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FOnPoseChanged, FGameplayTag, OldValue, FGameplayTag, NewValue);

