#include "KronosPartyHost.h"
#include "KronosPartyClient.h"

AKronosPartyHost::AKronosPartyHost(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->ClientBeaconActorClass = AKronosPartyClient::StaticClass();
}





AKronosPartyState* AKronosPartyHost::GetPartyState() const {
    return NULL;
}


