#include "CoverData.h"

FCoverData::FCoverData()
    : Location(FVector::ZeroVector)
    , Rotation(FRotator::ZeroRotator)
    , DirectionToWall(FVector::ZeroVector)
{
    this->bLeftCoverStanding = false;
    this->bRightCoverStanding = false;
    this->bLeftCoverCrouched = false;
    this->bRightCoverCrouched = false;
    this->bFrontCoverCrouched = false;
    this->bCrouchedCover = false;
}

