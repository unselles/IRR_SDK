#pragma once
#include "CoreMinimal.h"
#include "EAIOptimizationLevel.h"
#include "OnOptimizationLevelChangedDelegate.generated.h"

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FOnOptimizationLevelChanged, EAIOptimizationLevel, NewLevel);

