#pragma once
#include "CoreMinimal.h"
#include "GameFramework/OnlineSession.h"
#include "EKronosMatchmakingCompleteResult.h"
#include "KronosSearchResult.h"
#include "OnUpdateKronosMatchCompleteDelegate.h"
#include "OnUpdateKronosPartyCompleteDelegate.h"
#include "KronosOnlineSession.generated.h"

UCLASS(Blueprintable)
class KRONOS_API UKronosOnlineSession : public UOnlineSession {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnUpdateKronosMatchComplete OnKronosMatchUpdated;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnUpdateKronosPartyComplete OnKronosPartyUpdated;
    
    UKronosOnlineSession();

protected:
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void K2_OnPartySessionInviteAccepted(FKronosSearchResult& Session);
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void K2_OnGameSessionInviteAccepted(FKronosSearchResult& Session);
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void K2_OnFollowPartyToSessionStarted();
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void K2_OnFollowPartyToSessionFailure();
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void K2_OnFollowPartyToSessionComplete(const FName SessionName, const EKronosMatchmakingCompleteResult Result);
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void K2_OnCleanupSession();
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent, BlueprintPure)
    bool CanAcceptSessionInvite(UPARAM(Ref) FKronosSearchResult& Session, bool bIsPartyInvite) const;
    
};

