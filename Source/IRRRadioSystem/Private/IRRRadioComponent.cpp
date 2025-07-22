#include "IRRRadioComponent.h"

UIRRRadioComponent::UIRRRadioComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->LocalRadioGateTime = 5.00f;
    this->TimeToWaitForResponse = 1.00f;
    this->RadioCullDistance = 3000.00f;
    this->bLocalRadioGateOpen = true;
    this->RadioDataAsset = NULL;
    this->RadioManager = NULL;
}

void UIRRRadioComponent::TriggerRadioMessage(FGameplayTag NewRadioMessageTag, float ChanceToPlay, bool bForceToPlay, bool bIgnoreGate) {
}

void UIRRRadioComponent::PlayRadioMessage(FIRRRadioMessage RadioMessage, bool bOwner) {
}

void UIRRRadioComponent::OnReceiverEventCallback(EAkCallbackType CallbackType, UAkCallbackInfo* CallbackInfo) {
}

void UIRRRadioComponent::OnCooldownTimer() {
}

void UIRRRadioComponent::OnBroadcasterEventCallback(EAkCallbackType CallbackType, UAkCallbackInfo* CallbackInfo) {
}


