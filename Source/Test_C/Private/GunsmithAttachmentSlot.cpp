#include "GunsmithAttachmentSlot.h"

FGunsmithAttachmentSlot::FGunsmithAttachmentSlot()
    : LocalOffset(FVector2D::ZeroVector)
    , Start(FVector2D::ZeroVector)
    , End(FVector2D::ZeroVector)
{
    this->ContainerIndex = 0;
    this->bForeground = false;
}

