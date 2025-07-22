#include "QUA_WeaponAnimData.h"

FQUA_WeaponAnimData::FQUA_WeaponAnimData()
    : LeftHandJoint(FVector::ZeroVector)
    , RightHandJoint(FVector::ZeroVector)
{
    this->WeaponAimCompensation = 0.00f;
    this->WeaponImpact = 0.00f;
    this->WeaponIdentifier = EQUA_Weapons::AKM;
}

