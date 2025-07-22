#include "HTNDecorator_FocusTarget.h"

UHTNDecorator_FocusTarget::UHTNDecorator_FocusTarget() {
    this->NodeName = TEXT("Focus Target");
    this->bCheckConditionOnPlanEnter = false;
    this->bCheckConditionOnTick = false;
    this->bObserveBlackboardValue = true;
    this->bRestoreOldFocusOnExecutionFinish = true;
    this->FocusPriority = 0;
}


