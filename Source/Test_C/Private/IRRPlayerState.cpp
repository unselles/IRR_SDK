#include "IRRPlayerState.h"
#include "Net/UnrealNetwork.h"

AIRRPlayerState::AIRRPlayerState(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->bIsHost = false;
}

void AIRRPlayerState::GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const {
    Super::GetLifetimeReplicatedProps(OutLifetimeProps);
    
    DOREPLIFETIME(AIRRPlayerState, bIsHost);
}


