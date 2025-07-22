#include "ElbowOffset.h"

FElbowOffset::FElbowOffset()
    : LeftElbow(FVector::ZeroVector)
    , RightElbow(FVector::ZeroVector)
{
    this->bUseElbowOffset = false;
}

