#include "Stimulus.h"

FStimulus::FStimulus()
    : TargetLocation(FVector::ZeroVector)
{
    this->Target = NULL;
    this->LastSensed = 0.00f;
    this->bValid = false;
}

