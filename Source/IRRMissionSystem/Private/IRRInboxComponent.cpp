#include "IRRInboxComponent.h"

UIRRInboxComponent::UIRRInboxComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->MissionComponent = NULL;
}

void UIRRInboxComponent::UpdateSelectedMessage(FIRRInboxItem Message) {
}

void UIRRInboxComponent::UpdateSearchTerm(const FString& NewSearchTerm) {
}

void UIRRInboxComponent::UpdateInbox() {
}

void UIRRInboxComponent::TryDeleteMessage(FGuid UID) {
}

void UIRRInboxComponent::TryAddMessage(FIRRInboxItem Message) {
}

void UIRRInboxComponent::OnProgressDataUpdated(FIRRProgressData OutData) {
}


