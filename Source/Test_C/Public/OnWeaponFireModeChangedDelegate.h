#pragma once
#include "CoreMinimal.h"
#include "GameplayTagContainer.h"
#include "OnWeaponFireModeChangedDelegate.generated.h"

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FOnWeaponFireModeChanged, FGameplayTag, NewFireMode);

