#include "WeaponComponent.h"

UWeaponComponent::UWeaponComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->SuppressionCheckDistance = 600.00f;
    this->ResetShotCountDelay_Player = 0.50f;
    this->ResetShotCountDelay_AI = 2.00f;
    this->MuzzleFlashProbability = 0.20f;
    this->DefaultVelocity = 99300.00f;
    this->BulletClass = NULL;
    this->BulletCasing = NULL;
    this->bManualChamber = false;
    this->ManualChamberDelay = 0.50f;
    this->bOpenChamber = false;
    this->ShotFiredNoiseTag = TEXT("Shot Fired");
    this->ShotFiredNoiseRange_Unsuppressed = 4000.00f;
    this->ShotFiredNoiseRange_Suppressed = 1500.00f;
    this->AimSkillOverDistanceCurve = NULL;
    this->AimSkillSenseFactorCurve = NULL;
    this->bOverrideAISettings = false;
    this->MaxDeliberateMissShotCount = 3;
    this->MinDeliberateMissTimeResetDelay = 1.00f;
    this->FLengthMultiplier = NULL;
    this->FRecoilMultiplier = NULL;
    this->FDurabilityMalfunctionCurve = NULL;
    this->bDebugMalfunction = true;
    this->DegradationRate_SemiMultiplier = 0.80f;
    this->DegradationRate_AutoMultiplier = 1.20f;
    this->MisfireChance = 0.05f;
    this->BlockChance = 0.05f;
    this->FHeatingMalfunctionCurve = NULL;
    this->FHeatingDurabilityCurve = NULL;
    this->CooldownTickRate = 0.10f;
    this->CooldownDelay = 0.20f;
    this->AIManager = NULL;
    this->Foregrip = NULL;
    this->PistolGrip = NULL;
    this->Muzzle = NULL;
    this->Mag = NULL;
    this->LocPointSightComponent = NULL;
    this->LocSightIndex = -1;
    this->bIsPointSight = false;
    this->LocTacticalIndex = 0;
    this->bIsFireTriggered = false;
    this->HeatingValue = 0.00f;
}

void UWeaponComponent::UpdateWeaponEssentials() {
}

void UWeaponComponent::UpdateCurrentTacticalOption() {
}

void UWeaponComponent::UpdateAmmunitionState() {
}

bool UWeaponComponent::TryIncrementTactical() {
    return false;
}

bool UWeaponComponent::TryIncrementSight() {
    return false;
}

void UWeaponComponent::TriggerFire() {
}

void UWeaponComponent::ToggleCurrentTacticalOption() {
}

void UWeaponComponent::ToggleAllTacticalAttachments(bool bEnabled) {
}

void UWeaponComponent::SwitchFireMode(FGameplayTag OldFireModeTag, FGameplayTag NewFireModeTag) {
}

void UWeaponComponent::StopFiringWeapon_Server_Implementation() {
}

void UWeaponComponent::StopFiringWeapon_Networked() {
}

void UWeaponComponent::StopFiringWeapon_MC_Implementation() {
}

void UWeaponComponent::StopFiring() {
}

void UWeaponComponent::StartFiringWeapon_Server_Implementation() {
}

void UWeaponComponent::StartFiringWeapon_Networked() {
}

void UWeaponComponent::StartFiringWeapon_MC_Implementation() {
}

void UWeaponComponent::StartFiring() {
}

void UWeaponComponent::SpawnEffects() {
}

void UWeaponComponent::SpawnBullet(FVector LocLocation, FVector LocAim) {
}

void UWeaponComponent::SingleFireWeapon_Server_Implementation() {
}

void UWeaponComponent::SingleFireWeapon_Networked() {
}

void UWeaponComponent::SingleFireWeapon_MC_Implementation() {
}

void UWeaponComponent::ShowMagCapacity(bool bEnable) {
}

void UWeaponComponent::ResetShotCount() {
}

void UWeaponComponent::ResetDeliberateMissTimerCallback() {
}

void UWeaponComponent::RequestReloadData(FReloadData& OutReloadData, bool& bForceEmergencyReload) {
}

void UWeaponComponent::RequestForceDeliberateMissTimer() {
}

void UWeaponComponent::RemoteFireWeapon() {
}

void UWeaponComponent::ReduceHeating() {
}

void UWeaponComponent::PreFireCalculations_Implementation() {
}

void UWeaponComponent::OpenSemiAutoGate() {
}

void UWeaponComponent::OnBulletImpact_Server_Implementation(FTransform SpawnTransform, FHitResult HitResult, bool Penetrated, UCurveFloat* EffectiveRange, UIRRItemDefinition* BulletData) {
}

void UWeaponComponent::OnBulletImpact_Networked(FTransform SpawnTransform, FHitResult HitResult, bool Penetrated, UCurveFloat* EffectiveRange, UIRRItemDefinition* BulletData) {
}

void UWeaponComponent::OnBulletImpact_MC_Implementation(FTransform SpawnTransform, FHitResult HitResult, bool Penetrated) {
}

void UWeaponComponent::LocalFireWeapon() {
}





bool UWeaponComponent::IsSuppressed() {
    return false;
}

bool UWeaponComponent::IsChamberEmpty() {
    return false;
}

void UWeaponComponent::InsertBullet(bool bChambered) {
}

void UWeaponComponent::IncreaseHeating() {
}

void UWeaponComponent::HolsterMag() {
}

bool UWeaponComponent::HasMalfunction() {
    return false;
}

UWeaponDataAsset* UWeaponComponent::GetWeaponDataAsset() {
    return NULL;
}

FWeaponAudioSettings UWeaponComponent::GetWeaponAudioSettings() {
    return FWeaponAudioSettings{};
}

float UWeaponComponent::GetSpread() {
    return 0.0f;
}

float UWeaponComponent::GetRecoilMultiplier() {
    return 0.0f;
}

float UWeaponComponent::GetRecoil() {
    return 0.0f;
}

float UWeaponComponent::GetLengthMultiplier() {
    return 0.0f;
}

float UWeaponComponent::GetLength(bool Left, bool Right) {
    return 0.0f;
}

float UWeaponComponent::GetFireRate() {
    return 0.0f;
}

EFireMode UWeaponComponent::GetFireModeFromTagContainer(FGameplayTagContainer TagContainer) {
    return EFireMode::FM_Auto;
}

EFireMode UWeaponComponent::GetFireMode() {
    return EFireMode::FM_Auto;
}

float UWeaponComponent::GetDurabilityPercentage() {
    return 0.0f;
}

FIRRTacticalAttachmentOption UWeaponComponent::GetCurrentTacticalOption() {
    return FIRRTacticalAttachmentOption{};
}

FSightData UWeaponComponent::GetCurrentSightData() {
    return FSightData{};
}

USightComponent* UWeaponComponent::GetCurrentSightComponent() {
    return NULL;
}

void UWeaponComponent::FixMalfunction() {
}

void UWeaponComponent::ExecuteChamberWeapon() {
}

void UWeaponComponent::EjectShell() {
}

void UWeaponComponent::DropMag_HandleSeparateFOV(AActor* MagRef) {
}

void UWeaponComponent::DropMag() {
}

void UWeaponComponent::DrawMag() {
}

void UWeaponComponent::DrawBullet() {
}

FGameplayTag UWeaponComponent::DetermineMalfunction() {
    return FGameplayTag{};
}

void UWeaponComponent::DeliberateMissTimerCallback() {
}

void UWeaponComponent::CheckChamberWeapon() {
}


