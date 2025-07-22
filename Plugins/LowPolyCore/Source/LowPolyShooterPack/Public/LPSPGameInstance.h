#pragma once
#include "CoreMinimal.h"
#include "Engine/GameInstance.h"
#include "LPSPGameInstance.generated.h"

UCLASS(Abstract, Blueprintable, NonTransient)
class LOWPOLYSHOOTERPACK_API ULPSPGameInstance : public UGameInstance {
    GENERATED_BODY()
public:
    ULPSPGameInstance();

};

