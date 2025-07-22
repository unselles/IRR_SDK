#include "AdvancedMovementCharacter.h"
#include "AdvancedMovementComponent.h"

AAdvancedMovementCharacter::AAdvancedMovementCharacter(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer.SetDefaultSubobjectClass<UAdvancedMovementComponent>(TEXT("CharMoveComp"))) {
}


