#include "IRRDamageData.h"

FIRRDamageData::FIRRDamageData()

    : ImpactDirection(FVector::ZeroVector)
{
    this->DamageInstigator = NULL;
    this->DamageCauser = NULL;
    this->ImpactBullet = NULL;
}

