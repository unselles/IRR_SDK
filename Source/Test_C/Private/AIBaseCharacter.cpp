#include "AIBaseCharacter.h"
#include "AIOptimizationComponent.h"

AAIBaseCharacter::AAIBaseCharacter(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->bAlwaysRelevant = true;
    this->AIOptimizationComponent = CreateDefaultSubobject<UAIOptimizationComponent>(TEXT("OptimizationComponent"));
}

void AAIBaseCharacter::UpdateWeatherAndTimeVisibilityFactor_Implementation(float NewFactor) {
}


