#include "HTNService_OccupyCover.h"
#include "GameplayTaskOwnerInterface.h"
#include "GameplayTasksComponent.h"

UHTNService_OccupyCover::UHTNService_OccupyCover() {
    this->NodeName = TEXT("Occupy Cover");
    this->bObserveBlackboardValue = true;
}

AActor* UHTNService_OccupyCover::GetGameplayTaskOwner(const UGameplayTask* Task) const
{
    return Cast<AActor>(GetOuter());
}

// Return the tasks component on that owner actor (if any)
UGameplayTasksComponent* UHTNService_OccupyCover::GetGameplayTasksComponent(const UGameplayTask& Task) const
{
    if (AActor* OwnerActor = GetGameplayTaskOwner(&Task))
    {
        return OwnerActor->FindComponentByClass<UGameplayTasksComponent>();
    }
    return nullptr;
}

