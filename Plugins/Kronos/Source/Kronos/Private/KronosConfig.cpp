#include "KronosConfig.h"
#include "KronosMatchmakingPolicy.h"
#include "KronosMatchmakingSearchPass.h"
#include "KronosPartyListener.h"
#include "KronosPartyPlayerState.h"
#include "KronosPartyState.h"
#include "KronosReservationListener.h"

UKronosConfig::UKronosConfig() {
    this->MatchmakingPolicyClass = UKronosMatchmakingPolicy::StaticClass();
    this->MatchmakingSearchPassClass = UKronosMatchmakingSearchPass::StaticClass();
    this->PartyListenerClass = AKronosPartyListener::StaticClass();
    this->PartyStateClass = AKronosPartyState::StaticClass();
    this->PartyPlayerStateClass = AKronosPartyPlayerState::StaticClass();
    this->ReservationListenerClass = AKronosReservationListener::StaticClass();
    this->bFindFriendSessionSupported = true;
    this->bFindSessionByIdSupported = false;
    this->RestartMatchmakingPassDelay = 2.00f;
    this->RestartSearchPassDelay = 1.00f;
    this->SearchTimeout = 20.00f;
    this->ClientFollowPartyToSessionDelay = 2.00f;
    this->ClientFollowPartyAttempts = 5;
    this->ClientReconnectPartyDelay = 5.00f;
    this->ClientReconnectPartyAttempts = 10;
    this->ServerTravelToSessionDelay = 1.00f;
    this->ClientTravelToSessionDelay = 1.00f;
    this->ReservationTimeout = 60.00f;
}


