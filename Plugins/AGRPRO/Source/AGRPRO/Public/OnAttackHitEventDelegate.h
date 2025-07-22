#pragma once
#include "CoreMinimal.h"
#include "Engine/HitResult.h"
#include "OnAttackHitEventDelegate.generated.h"

class UPrimitiveComponent;

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FOnAttackHitEvent, FHitResult, Hit, UPrimitiveComponent*, Mesh);

