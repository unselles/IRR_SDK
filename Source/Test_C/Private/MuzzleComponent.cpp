#include "MuzzleComponent.h"

UMuzzleComponent::UMuzzleComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->bUseSuppressedAudio = false;
    this->bMuzzleUseNiagara = false;
    this->FP_NiagaraMuzzleEffect = NULL;
    this->TP_NiagaraMuzzleEffect = NULL;
    this->FP_ParticleMuzzleEffect = NULL;
    this->TP_ParticleMuzzleEffect = NULL;
    this->OverheatEmissiveExtension = 4.00f;
    this->OverheatThreshold = 0.50f;
    this->OverheatEffectDelay = 0.50f;
    this->bOverheatUseNiagara = false;
    this->NiagaraOverheatEffect = NULL;
    this->ParticleOverheatEffect = NULL;
}

void UMuzzleComponent::SpawnOverheatEffect_Implementation() {
}

void UMuzzleComponent::OnShotFired_Implementation() {
}

void UMuzzleComponent::OnHeatingValueChanged_Implementation(float NewHeatValue) {
}

FTransform UMuzzleComponent::GetMuzzleTransform() {
    return FTransform{};
}


