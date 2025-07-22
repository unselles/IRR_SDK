#include "EquipToContainer.h"

FEquipToContainer::FEquipToContainer()
    : AttachmentPosition(FVector2d::ZeroVector)
    , EquipToSlotSize(FVector2d::ZeroVector)
{
    this->MaxEquipCount = 0;
    this->SlotImage = NULL;
    this->SlotRotated = false;
}

