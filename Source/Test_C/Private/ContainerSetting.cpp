#include "ContainerSetting.h"

FContainerSetting::FContainerSetting()
    :   ContainerSize(FVector2d::ZeroVector)
{
    this->ContainerType = EContainerType::EquipTo;
}

