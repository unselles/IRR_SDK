#pragma once
#include "CoreMinimal.h"
#include "GameplayTagContainer.h"
#include "OnWeatherTypeChangedDelegate.generated.h"

class UIRRWeatherSettings;

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FOnWeatherTypeChanged, UIRRWeatherSettings*, NewWeatherType, FGameplayTag, MapTag);

