#include "InteractionManager.h"

UInteractionManager::UInteractionManager(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->CheckInteractionInterval = 0.20f;
    this->MaxDistanceToCenterOfScreen = 40.00f;
    this->TolerateHitDistance = 40.00f;
    this->WidgetPoolSize = 3;
    this->TargetTextClass = NULL;
    this->bTraceComplex = true;
    this->bTraceDebug = false;
    this->SelectedTarget = NULL;
    this->InteractedTarget = NULL;
    this->SavedSelectedTarget = NULL;
    this->TargetText = NULL;
}

void UInteractionManager::UpdateInteractionTarget(UInteractionTarget* InteractionTarget, UInteractionOption* InteractionOption, EInteractionState InteractionState) {
}

void UInteractionManager::StopInteraction() {
}

void UInteractionManager::RequestInteraction() {
}

void UInteractionManager::RemoveTarget(UInteractionTarget* Target) {
}

TArray<UInteractionTarget*> UInteractionManager::GetTargets() {
    return TArray<UInteractionTarget*>();
}

void UInteractionManager::ExecuteInteractionAction_Server_Implementation(UInteractionTarget* Target, UInteractionAction* InteractionAction, bool bDoubleTab) {
}

void UInteractionManager::ExecuteInteractionAction(UInteractionTarget* Target, UInteractionAction* InteractionAction, bool bDoubleTab) {
}

void UInteractionManager::AddTarget(UInteractionTarget* Target) {
}


