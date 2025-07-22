#pragma once
#include "CoreMinimal.h"
#include "Subsystems/GameInstanceSubsystem.h"
#include "OnConnectedToKronosPartyDelegate.h"
#include "OnDisconnectedFromKronosPartyDelegate.h"
#include "OnKickedFromKronosPartyDelegate.h"
#include "OnKronosFollowPartyFailureDelegate.h"
#include "OnKronosFollowPartyStartedDelegate.h"
#include "OnKronosPartyChatMessageReceivedDelegate.h"
#include "OnKronosPartyLeaderMatchmakingDelegate.h"
#include "OnKronosPartyPlayerStateChangedDelegate.h"
#include "OnPlayerJoinedKronosPartyDelegate.h"
#include "OnPlayerLeftKronosPartyDelegate.h"
#include "KronosPartySubsystem.generated.h"

class AKronosPartyClient;
class AKronosPartyHost;
class AKronosPartyListener;

UCLASS(Blueprintable)
class KRONOS_API UKronosPartySubsystem : public UGameInstanceSubsystem {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnConnectedToKronosParty OnConnectedToParty;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnDisconnectedFromKronosParty OnDisconnectedFromParty;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnKickedFromKronosParty OnKickedFromParty;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnPlayerJoinedKronosParty OnPlayerJoinedParty;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnPlayerLeftKronosParty OnPlayerLeftParty;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnKronosPartyPlayerStateChanged OnPlayerStateAdded;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnKronosPartyPlayerStateChanged OnPlayerStateRemoved;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnKronosPartyChatMessageReceived OnChatMessageReceived;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnKronosPartyLeaderMatchmaking OnPartyLeaderMatchmaking;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnKronosFollowPartyStarted OnFollowingPartyToSession;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnKronosFollowPartyFailure OnFollowPartyFailure;
    
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    AKronosPartyListener* PartyBeaconListener;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    AKronosPartyHost* PartyBeaconHost;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    AKronosPartyClient* PartyBeaconClient;
    
public:
    UKronosPartySubsystem();

};

