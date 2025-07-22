#pragma once
#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "LPSPProjectile.generated.h"

UCLASS(Abstract, Blueprintable)
class LOWPOLYSHOOTERPACK_API ALPSPProjectile : public AActor {
    GENERATED_BODY()
public:
    ALPSPProjectile(const FObjectInitializer& ObjectInitializer);

};

