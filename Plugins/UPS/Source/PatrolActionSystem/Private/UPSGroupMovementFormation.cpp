#include "UPSGroupMovementFormation.h"
#include "Components/ArrowComponent.h"

AUPSGroupMovementFormation::AUPSGroupMovementFormation(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->RootComponent = CreateDefaultSubobject<UArrowComponent>(TEXT("RootArrowComponent"));
    this->RootArrowComponent = (UArrowComponent*)RootComponent;
    this->LeaderCharacter = NULL;
}


