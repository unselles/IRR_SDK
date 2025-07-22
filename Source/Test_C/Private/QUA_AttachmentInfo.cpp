#include "QUA_AttachmentInfo.h"

FQUA_AttachmentInfo::FQUA_AttachmentInfo()
    : AttachmentPos(FVector2d::ZeroVector)
{
    this->SlotImage = NULL;
    this->Type = EQUA_AttachmentType::Sight;
}

