#pragma once
#include "CoreMinimal.h"
#include "EBodyPart.generated.h"

UENUM(BlueprintType)
enum class EBodyPart : uint8 {
    Head,
    Thorax,
    Stomach,
    RightArm,
    LeftArm,
    RightLeg,
    LeftLeg,
    RightFoot,
    LeftFoot,
};

