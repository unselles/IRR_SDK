#pragma once
#include "CoreMinimal.h"
#include "GameplayTagContainer.h"
#include "IRRMissionEventPayload.h"
#include "OnWorldEventReceivedDelegate.generated.h"

class UIRRMissionData;

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_ThreeParams(FOnWorldEventReceived, FGameplayTag, MessageTag, UIRRMissionData*, Data, FIRRMissionEventPayload, Payload);

