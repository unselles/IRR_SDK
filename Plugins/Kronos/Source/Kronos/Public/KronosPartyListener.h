#pragma once
#include "CoreMinimal.h"
#include "OnlineBeaconHost.h"
#include "KronosPartyListener.generated.h"

UCLASS(Blueprintable, NonTransient)
class KRONOS_API AKronosPartyListener : public AOnlineBeaconHost {
    GENERATED_BODY()
public:
    AKronosPartyListener(const FObjectInitializer& ObjectInitializer);

};

