#pragma once
#include "CoreMinimal.h"
#include "Animation/AnimInstance.h"
#include "CharacterAnimInterface.h"
#include "BaseRifleAnimInstance.generated.h"

UCLASS(Blueprintable, NonTransient)
class TEST_C_API UBaseRifleAnimInstance : public UAnimInstance, public ICharacterAnimInterface {
    GENERATED_BODY()
public:
    UBaseRifleAnimInstance();


    // Fix for true pure virtual functions not being implemented
};

