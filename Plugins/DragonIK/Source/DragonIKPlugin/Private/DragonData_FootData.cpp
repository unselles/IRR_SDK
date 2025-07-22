#include "DragonData_FootData.h"

FDragonData_FootData::FDragonData_FootData()

    : Feet_Rotation_Offset(FRotator::ZeroRotator)
    , Knee_Direction_Offset(FVector::ZeroVector)
    , Feet_Trace_Offset(FVector::ZeroVector)
{
    this->Fixed_Pole = false;
    this->Front_Trace_Point_Spacing = 0.00f;
    this->Side_Traces_Spacing = 0.00f;
    this->Feet_Rotation_Limit = 0.00f;
    this->Fixed_Foot_Height = false;
    this->Feet_Heights = 0.00f;
    this->Feet_Alpha = 0.00f;
    this->Min_Feet_Extension = 0.00f;
    this->Max_Feet_Extension = 0.00f;
    this->Feet_Upslope_Offset_Multiplier = 0.00f;
    this->Feet_Downslope_Offset_Multiplier = 0.00f;
    this->Feet_Slope_Offset_Clamp_Radius = 0.00f;
    this->Max_Feet_Lift = 0.00f;
    this->Overrided_Trace_Radius = 0.00f;
}

