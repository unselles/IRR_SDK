#include "IRRAdvancedPerceptionData.h"

FIRRAdvancedPerceptionData::FIRRAdvancedPerceptionData()

    :	LastSensedPosition(FVector::ZeroVector)
{
    this->TargetActor = NULL;
    this->bWasSuccessfullySensed = false;
    this->LastScore = 0.00f;
    this->GainValue = 0.00f;
    this->LoseSightTimer = 0.00f;
}

