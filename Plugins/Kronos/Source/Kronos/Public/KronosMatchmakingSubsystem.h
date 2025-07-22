#pragma once
#include "CoreMinimal.h"
#include "Subsystems/GameInstanceSubsystem.h"
#include "K2_OnCancelKronosMatchmakingCompleteDelegate.h"
#include "K2_OnKronosMatchmakingCompleteDelegate.h"
#include "K2_OnKronosMatchmakingStateChangedDelegate.h"
#include "K2_OnKronosMatchmakingUpdatedDelegate.h"
#include "K2_OnStartKronosMatchmakingCompleteDelegate.h"
#include "KronosMatchmakingSubsystem.generated.h"

class UKronosMatchmakingPolicy;

UCLASS(Blueprintable)
class KRONOS_API UKronosMatchmakingSubsystem : public UGameInstanceSubsystem {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FK2_OnStartKronosMatchmakingComplete OnStartMatchmakingComplete;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FK2_OnKronosMatchmakingComplete OnMatchmakingComplete;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FK2_OnCancelKronosMatchmakingComplete OnCancelMatchmakingComplete;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FK2_OnKronosMatchmakingStateChanged OnMatchmakingStateChanged;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FK2_OnKronosMatchmakingUpdated OnMatchmakingUpdated;
    
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    UKronosMatchmakingPolicy* MatchmakingPolicy;
    
public:
    UKronosMatchmakingSubsystem();

};

