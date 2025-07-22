#include "FirstPersonStamina.h"

UFirstPersonStamina::UFirstPersonStamina() {
    this->RecoverPerSecond = 1.00f;
    this->Rtpc_Value = NULL;
    this->StaminaAttribute = NULL;
    this->GameplayAbilityComponent = NULL;
}

bool UFirstPersonStamina::TryConsumeStamina(float Amount) {
    return false;
}

void UFirstPersonStamina::RemoveStaminaEffect(FName EffectIdentifier) {
}

float UFirstPersonStamina::GetCurrentStamina() {
    return 0.0f;
}

void UFirstPersonStamina::AddStaminaEffect(FIRRStaminaEffect StaminaEffect) {
}


