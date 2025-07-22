#pragma once
#include "CoreMinimal.h"
#include "GameplayTagContainer.h"
#include "OnOwnedGameplayTagsUpdatedDelegate.generated.h"

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FOnOwnedGameplayTagsUpdated, FGameplayTagContainer, Tags);

