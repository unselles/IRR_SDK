#include "IRRMissionService.h"

UIRRMissionService::UIRRMissionService() {
    this->bIgnoreTargetData = false;
}

void UIRRMissionService::Execute_Implementation(UIRRMissionObjective* Objective, FGameplayTag MessageTag, UIRRTargetData* TargetData, FIRRMissionEventPayload Payload, AActor* Instigator) {
}

bool UIRRMissionService::CanExecute_Implementation(UIRRMissionObjective* Objective, FGameplayTag MessageTag, UIRRTargetData* TargetData, FIRRMissionEventPayload Payload, AActor* Receiver) {
    return false;
}


