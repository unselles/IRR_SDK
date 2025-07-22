#include "PickUpSettings.h"

FPickUpSettings::FPickUpSettings()
    : DefaultBoxSize(FVector::ZeroVector)
{
    this->CopyMeshCollisionBox = false;
    this->SetMeshOriginToZero = false;
    this->SimulatePhysics = false;
}

