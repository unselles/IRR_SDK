#include "SubStorageContainer.h"

FSubStorageContainer::FSubStorageContainer()
    : ContainerSize(FVector2d::ZeroVector)
    , EquipToSlotSize(FVector2D::ZeroVector)
{
    this->Tier = 0;
    this->Price = 0;
    this->RequiredFactionLevel = 0.00f;
    this->SlotRotated = false;
}

