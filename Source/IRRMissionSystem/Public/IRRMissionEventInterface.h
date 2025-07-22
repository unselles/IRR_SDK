#pragma once
#include "CoreMinimal.h"
#include "UObject/Interface.h"
#include "GameplayTagContainer.h"
#include "IRRMissionEventPayload.h"
#include "IRRMissionEventInterface.generated.h"

class AActor;
class UIRRMissionData;
class UIRRTargetData;

UINTERFACE(Blueprintable)
class UIRRMissionEventInterface : public UInterface {
    GENERATED_BODY()
};

class IIRRMissionEventInterface : public IInterface {
    GENERATED_BODY()
public:
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void ReceiveMessageFromWorldEvent(FGameplayTag MessageTag, UIRRMissionData* MissionData, FIRRMissionEventPayload Payload);
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void ReceiveMessageFromMissionEvent(FGameplayTag MessageTag, UIRRTargetData* TargetData, FIRRMissionEventPayload Payload, AActor* Receiver);
    
};

