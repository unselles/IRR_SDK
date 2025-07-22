#include "HTNService.h"
#include "GameplayTaskOwnerInterface.h"
#include "GameplayTasksComponent.h"

UHTNService::UHTNService()
{
    this->TickInterval = 0.50f;
    this->TickIntervalRandomDeviation = 0.10f;
    this->bUsePersistentTickCountdown = false;
}



