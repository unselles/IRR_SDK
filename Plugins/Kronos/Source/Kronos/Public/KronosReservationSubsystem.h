#pragma once
#include "CoreMinimal.h"
#include "Subsystems/GameInstanceSubsystem.h"
#include "KronosReservationSubsystem.generated.h"

class AKronosReservationHost;
class AKronosReservationListener;

UCLASS(Blueprintable)
class KRONOS_API UKronosReservationSubsystem : public UGameInstanceSubsystem {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    AKronosReservationListener* ReservationBeaconListener;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    AKronosReservationHost* ReservationBeaconHost;
    
public:
    UKronosReservationSubsystem();

};

