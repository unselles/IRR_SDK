#pragma once
#include "CoreMinimal.h"
#include "GameplayTagContainer.h"
#include "OnItemsSoldDelegate.generated.h"

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FOnItemsSold, FGameplayTag, ItemTag, int32, Amount);

