#pragma once
#include "CoreMinimal.h"
#include "UObject/NoExportTypes.h"
#include "OnUnderSuppressionDelegate.generated.h"

class AActor;

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FOnUnderSuppression, AActor*, InstigatedBy, FVector, SuppressionLocation);

