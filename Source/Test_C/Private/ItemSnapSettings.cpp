#include "ItemSnapSettings.h"

FItemSnapSettings::FItemSnapSettings()
    : ItemRealWorldSize(FVector2D::ZeroVector)
    , ItemRotationOffset(FRotator::ZeroRotator)
{
    this->bUseDefaultItemIcon = false;
    this->bUseCenterOfMass = false;
    this->ItemSnapPhysicsAsset = NULL;
}

