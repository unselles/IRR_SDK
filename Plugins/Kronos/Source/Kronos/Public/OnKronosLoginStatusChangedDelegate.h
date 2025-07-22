#pragma once
#include "CoreMinimal.h"
#include "OnKronosLoginStatusChangedDelegate.generated.h"

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FOnKronosLoginStatusChanged, bool, OldLoginStatus, bool, NewLoginStatus);

