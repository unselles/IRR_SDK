#pragma once
#include "CoreMinimal.h"
#include "OnAbilityEndedDelegate.generated.h"

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FOnAbilityEnded, bool, bSuccess);

