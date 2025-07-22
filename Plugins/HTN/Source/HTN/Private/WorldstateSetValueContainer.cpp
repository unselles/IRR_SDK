#include "WorldstateSetValueContainer.h"

FWorldstateSetValueContainer::FWorldstateSetValueContainer()
    : VectorValue(FVector::ZeroVector)
    , RotatorValue(FRotator::ZeroRotator)
{
    this->IntValue = 0;
    this->FloatValue = 0.00f;
    this->ObjectValue = NULL;
}

