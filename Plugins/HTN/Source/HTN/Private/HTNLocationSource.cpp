#include "HTNLocationSource.h"

FHTNLocationSource::FHTNLocationSource()

    : CustomSource(nullptr)
    , Offset(FVector::ZeroVector) 
{
    this->LocationExtractionMethod = EHTNLocationExtractionMethod::Location;
    this->CustomSource = NULL;
}

