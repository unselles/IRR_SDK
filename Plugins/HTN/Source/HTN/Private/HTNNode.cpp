#include "HTNNode.h"
#include "GameplayTaskOwnerInterface.h"   // for IGameplayTaskOwnerInterface
#include "GameplayTasksComponent.h"      // for UGameplayTasksComponent

UHTNNode::UHTNNode() {
    this->NodeInstancePoolingMode = EHTNNodeInstancePoolingMode::ProjectDefault;
    this->TemplateNode = NULL;
    this->bCreateNodeInstance = false;
    this->HTNAsset = NULL;
    this->OwnerComponent = NULL;
}

UHTNNode* UHTNNode::GetTemplateNode() const {
    return NULL;
}

FString UHTNNode::GetStaticDescription() const {
    return TEXT("");
}

FString UHTNNode::GetShortDescription() const {
    return TEXT("");
}

AAIController* UHTNNode::GetOwnerController() const {
    return NULL;
}

UHTNComponent* UHTNNode::GetOwnerComponent() const {
    return NULL;
}

FString UHTNNode::GetNodeName() const {
    return TEXT("");
}

APawn* UHTNNode::GetControlledPawn() const {
    return NULL;
}

AActor* UHTNNode::GetGameplayTaskOwner(const UGameplayTask* Task) const
{
    // Most HTN nodes live under an Actor, so use the outer as the owner
    return Cast<AActor>(GetOuter());
}

UGameplayTasksComponent* UHTNNode::GetGameplayTasksComponent(const UGameplayTask& Task) const
{
    if (AActor* OwnerActor = GetGameplayTaskOwner(&Task))
    {
        // Return whatever GameplayTasksComponent is attached to that actor
        return OwnerActor->FindComponentByClass<UGameplayTasksComponent>();
    }
    return nullptr;
}
