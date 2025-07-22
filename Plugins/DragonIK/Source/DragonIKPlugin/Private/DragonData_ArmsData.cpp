#include "DragonData_ArmsData.h"

FDragonData_ArmsData::FDragonData_ArmsData()

    : Arm_Aiming_Offset(FVector::ZeroVector)
    , Elbow_Pole_Offset(FVector::ZeroVector)
    , North_Pole_Offset(FVector::ZeroVector)
    , South_Pole_Offset(FVector::ZeroVector)
    , West_Pole_Offset(FVector::ZeroVector)
    , East_Pole_Offset(FVector::ZeroVector)
    , Max_Arm_H_Angle(FVector::ZeroVector)
    , Max_Arm_V_Angle(FVector::ZeroVector)
    , Inner_Clavicle_Side_Limit(FVector::ZeroVector)
    , Inner_Clavicle_Vertical_Limit(FVector::ZeroVector)
    , Outer_Clavicle_Side_Limit(FVector::ZeroVector)
    , Outer_Clavicle_Vertical_Limit(FVector::ZeroVector)
    , Shoulder_Inner_Clamp(FVector::ZeroVector)
    , Shoulder_Outer_Clamp(FVector::ZeroVector)
    , ForeArm_Angle_Limit(FVector::ZeroVector)

{
    this->is_this_right_hand = false;
    this->invert_lower_twist = false;
    this->invert_upper_twist = false;
    this->accurate_hand_rotation = false;
    this->relative_axis = false;
    this->Maximum_Extension = 0.00f;
    this->Minimum_Extension = 0.00f;
    this->Max_Stretch_Ratio = 0.00f;
    this->Stretch_lower_arm_Priorty = 0.00f;
    this->override_limits = false;
    this->Twist_Offset_Reverse = 0.00f;
}

