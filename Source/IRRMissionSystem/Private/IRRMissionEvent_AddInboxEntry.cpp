#include "IRRMissionEvent_AddInboxEntry.h"
#include "Net/UnrealNetwork.h"

UIRRMissionEvent_AddInboxEntry::UIRRMissionEvent_AddInboxEntry() {
    this->bCompleted = false;
}

void UIRRMissionEvent_AddInboxEntry::GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const {
    Super::GetLifetimeReplicatedProps(OutLifetimeProps);
    
    DOREPLIFETIME(UIRRMissionEvent_AddInboxEntry, bCompleted);
}


