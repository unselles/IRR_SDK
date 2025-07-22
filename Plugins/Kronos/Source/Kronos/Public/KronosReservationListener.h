#pragma once
#include "CoreMinimal.h"
#include "OnlineBeaconHost.h"
#include "KronosReservationListener.generated.h"

UCLASS(Blueprintable, NonTransient)
class KRONOS_API AKronosReservationListener : public AOnlineBeaconHost {
    GENERATED_BODY()
public:
    AKronosReservationListener(const FObjectInitializer& ObjectInitializer);

};

