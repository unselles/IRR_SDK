#pragma once
#include "CoreMinimal.h"
#include "GameFramework/Character.h"
#include "AdvancedMovementCharacter.generated.h"

UCLASS(Blueprintable)
class TEST_C_API AAdvancedMovementCharacter : public ACharacter {
    GENERATED_BODY()
public:
    AAdvancedMovementCharacter(const FObjectInitializer& ObjectInitializer);

};

