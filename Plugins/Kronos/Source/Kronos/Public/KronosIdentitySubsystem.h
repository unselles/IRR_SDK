#pragma once
#include "CoreMinimal.h"
#include "Subsystems/GameInstanceSubsystem.h"
#include "OnKronosLoginStatusChangedDelegate.h"
#include "KronosIdentitySubsystem.generated.h"

UCLASS(Blueprintable)
class KRONOS_API UKronosIdentitySubsystem : public UGameInstanceSubsystem {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnKronosLoginStatusChanged OnLoginStatusChangedForLocalPlayer;
    
    UKronosIdentitySubsystem();

};

