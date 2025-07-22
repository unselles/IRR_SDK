#include "IRRMissionSequence.h"
#include "Net/UnrealNetwork.h"

UIRRMissionSequence::UIRRMissionSequence() {
    this->SequenceState = EIRRSequenceState::Dormant;
}

void UIRRMissionSequence::SuspendSequence() {
}

void UIRRMissionSequence::SetSequenceState(EIRRSequenceState NewState) {
}

void UIRRMissionSequence::OnRep_SequenceState() {
}

void UIRRMissionSequence::OnProgressChanged(FIRRMissionVariable NewProgress) {
}

void UIRRMissionSequence::InitSequence() {
}

EIRRSequenceState UIRRMissionSequence::GetSequenceState() {
    return EIRRSequenceState::Dormant;
}

void UIRRMissionSequence::GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const {
    Super::GetLifetimeReplicatedProps(OutLifetimeProps);
    
    DOREPLIFETIME(UIRRMissionSequence, Headline);
    DOREPLIFETIME(UIRRMissionSequence, Objectives);
    DOREPLIFETIME(UIRRMissionSequence, EntryEvents);
    DOREPLIFETIME(UIRRMissionSequence, ExitEvents);
    DOREPLIFETIME(UIRRMissionSequence, SequenceState);
}


