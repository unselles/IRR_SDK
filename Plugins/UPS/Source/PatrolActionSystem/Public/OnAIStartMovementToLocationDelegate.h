#pragma once
#include "CoreMinimal.h"
#include "UObject/NoExportTypes.h"
#include "OnAIStartMovementToLocationDelegate.generated.h"

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FOnAIStartMovementToLocation, FVector, NewLocation);

