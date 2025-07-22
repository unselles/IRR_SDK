#include "SimpleGameplayEffect.h"

USimpleGameplayEffect::USimpleGameplayEffect() {
    this->Icon = NULL;
    this->Duration = ESimpleGameplayEffectDuration::Instant;
    this->DurationMagnitude = 0.00f;
    this->TickInterval = 0.00f;
    this->StackingBehaviour = ESimpleGameplayEffectStackingBehaviour::SingleInstance;
    this->Instigator = NULL;
    this->AbilityComponent = NULL;
}

void USimpleGameplayEffect::Tick() {
}

void USimpleGameplayEffect::ReInit() {
}





void USimpleGameplayEffect::Finish() {
}

bool USimpleGameplayEffect::CanActivate_Implementation() {
    return false;
}

void USimpleGameplayEffect::Activate() {
}


