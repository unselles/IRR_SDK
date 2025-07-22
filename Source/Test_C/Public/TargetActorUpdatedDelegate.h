#pragma once
#include "CoreMinimal.h"
#include "IRRAdvancedPerceptionData.h"
#include "TargetActorUpdatedDelegate.generated.h"

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FTargetActorUpdated, FIRRAdvancedPerceptionData, NewPerceptionData);

