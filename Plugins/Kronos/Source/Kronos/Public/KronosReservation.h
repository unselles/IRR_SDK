#pragma once
#include "CoreMinimal.h"
#include "GameFramework/OnlineReplStructs.h"
#include "KronosReservationMember.h"
#include "KronosReservation.generated.h"

USTRUCT(BlueprintType)
struct KRONOS_API FKronosReservation {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    FUniqueNetIdRepl ReservationOwner;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    TArray<FKronosReservationMember> ReservationMembers;
    
    FKronosReservation();
};

