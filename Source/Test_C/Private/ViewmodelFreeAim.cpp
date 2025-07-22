#include "ViewmodelFreeAim.h"

FViewmodelFreeAim::FViewmodelFreeAim()
    : FreeAimLimits(FVector2d::ZeroVector)
{
    this->FreeAimInterpolationSpeed = 0.00f;
}

