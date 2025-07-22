#include "IRRMissionObjective.h"
#include "Net/UnrealNetwork.h"

UIRRMissionObjective::UIRRMissionObjective() {
    this->WidgetClass = NULL;
    this->SpawnData = NULL;
    this->TargetData = NULL;
    this->bIsPersistent = false;
}

FString UIRRMissionObjective::TargetVariableToString_Implementation() {
    return TEXT("");
}

void UIRRMissionObjective::SetProgress(FIRRMissionVariable NewProgress) {
}

void UIRRMissionObjective::OnRep_ProgressVariable() {
}

void UIRRMissionObjective::InitObjective() {
}

FIRRMissionVariable UIRRMissionObjective::GetProgress() {
    return FIRRMissionVariable{};
}

FText UIRRMissionObjective::GetObjectiveDescription_Implementation() {
    return FText::GetEmpty();
}

void UIRRMissionObjective::GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const {
    Super::GetLifetimeReplicatedProps(OutLifetimeProps);
    
    DOREPLIFETIME(UIRRMissionObjective, Description);
    DOREPLIFETIME(UIRRMissionObjective, WidgetClass);
    DOREPLIFETIME(UIRRMissionObjective, TargetVariable);
    DOREPLIFETIME(UIRRMissionObjective, TargetData);
    DOREPLIFETIME(UIRRMissionObjective, bIsPersistent);
    DOREPLIFETIME(UIRRMissionObjective, ProgressVariable);
}


