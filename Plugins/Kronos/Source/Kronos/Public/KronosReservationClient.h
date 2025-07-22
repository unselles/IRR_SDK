#pragma once
#include "CoreMinimal.h"
#include "OnlineBeaconClient.h"
#include "EKronosReservationCompleteResult.h"
#include "KronosReservation.h"
#include "KronosReservationClient.generated.h"

UCLASS(Blueprintable, NonTransient)
class KRONOS_API AKronosReservationClient : public AOnlineBeaconClient {
    GENERATED_BODY()
public:
    AKronosReservationClient(const FObjectInitializer& ObjectInitializer);

protected:
    UFUNCTION(BlueprintCallable, Reliable, Server)
    void ServerRequestReservation(const FKronosReservation& Reservation);
    
    UFUNCTION(BlueprintCallable, Reliable, Server)
    void ServerCancelReservation(const FKronosReservation& Reservation);
    
    UFUNCTION(BlueprintCallable, Client, Reliable)
    void ClientReceiveReservationResponse(EKronosReservationCompleteResult Result);
    
    UFUNCTION(BlueprintCallable, Client, Reliable)
    void ClientCancelReservationComplete();
    
};

