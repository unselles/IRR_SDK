#include "IRRMissionManager.h"

UIRRMissionManager::UIRRMissionManager(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->LeaderMissionComponent = NULL;
}

void UIRRMissionManager::UnRegisterWorldEventListener(TScriptInterface<IIRRMissionEventInterface> Listener) {
}

void UIRRMissionManager::UnRegisterMissionEventListener(TScriptInterface<IIRRMissionEventInterface> Listener) {
}

void UIRRMissionManager::UnRegisterMissionComponent(UIRRMissionComponent* IRRMissionComponent) {
}

void UIRRMissionManager::RegisterWorldEventListener(TScriptInterface<IIRRMissionEventInterface> Listener) {
}

void UIRRMissionManager::RegisterMissionEventListener(TScriptInterface<IIRRMissionEventInterface> Listener) {
}

void UIRRMissionManager::RegisterMissionComponent(UIRRMissionComponent* IRRMissionComponent) {
}


