#include "IRRMissionData.h"
#include "Net/UnrealNetwork.h"

UIRRMissionData::UIRRMissionData() {
    this->MissionState = EIRRMissionState::NotStarted;
    this->RaidCounter = 0;
    this->ActiveSequenceIndex = 0;
}

void UIRRMissionData::SuspendMission() {
}

void UIRRMissionData::SetMissionState(EIRRMissionState NewState) {
}

void UIRRMissionData::OnSequenceStateChanged(EIRRSequenceState NewState, UIRRMissionSequence* Sequence) {
}

void UIRRMissionData::OnRep_MissionState() {
}

void UIRRMissionData::InitMission() {
}

EIRRMissionState UIRRMissionData::GetMissionState() {
    return EIRRMissionState::NotStarted;
}

UIRRMissionSetup* UIRRMissionData::GetMissionSetup() {
    return NULL;
}

void UIRRMissionData::GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const {
    Super::GetLifetimeReplicatedProps(OutLifetimeProps);
    
    DOREPLIFETIME(UIRRMissionData, MissionSetup);
    DOREPLIFETIME(UIRRMissionData, MissionInfo);
    DOREPLIFETIME(UIRRMissionData, MissionRewardItems);
    DOREPLIFETIME(UIRRMissionData, MissionState);
    DOREPLIFETIME(UIRRMissionData, Sequences);
    DOREPLIFETIME(UIRRMissionData, UID);
    DOREPLIFETIME(UIRRMissionData, RaidCounter);
    DOREPLIFETIME(UIRRMissionData, ActiveSequenceIndex);
}


