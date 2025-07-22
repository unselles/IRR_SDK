#include "HealthComponent.h"
#include "Net/UnrealNetwork.h"

UHealthComponent::UHealthComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->ReviveHealthPercentage = 0.50f;
    this->FallDamageCurve = NULL;
    this->bEnabled = true;
    this->Health = NULL;
    this->FallHeightStart = 0.00f;
    this->bIsInvulnerable = false;
    this->BulletData = NULL;
}

void UHealthComponent::UnderSuppression_Implementation(AActor* InstigatedBy, FVector SuppressionLocation) {
}

void UHealthComponent::SetIsInvincible_Server_Implementation(bool bActivate) {
}

void UHealthComponent::Revive() {
}

void UHealthComponent::ReceivedDamage_Implementation(FIRRDamageData DamageData, bool bPlayerHurt, bool bArmorBreak) {
}

void UHealthComponent::OnTakePointDamage(AActor* DamagedActor, float Damage, AController* InstigatedBy, FVector HitLocation, UPrimitiveComponent* FHitComponent, FName BoneName, FVector ShotFromDirection, const UDamageType* DamageType, AActor* DamageCauser) {
}

void UHealthComponent::OnTakeBulletDamage(AActor* DamagedActor, float Damage, AController* InstigatedBy, FVector HitLocation, FName BoneName, FVector ShotFromDirection, const UDamageType* DamageType, AActor* DamageCauser, UIRRItemDefinition* DamageBulletData) {
}

void UHealthComponent::OnMovemendModeChanged(ACharacter* Character, TEnumAsByte<EMovementMode> PrevMovementMode, uint8 PreviousCustomMode) {
}



bool UHealthComponent::GetIsDead() {
    return false;
}

float UHealthComponent::GetHealthValue() {
    return 0.0f;
}

void UHealthComponent::GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const {
    Super::GetLifetimeReplicatedProps(OutLifetimeProps);
    
    DOREPLIFETIME(UHealthComponent, bIsInvulnerable);
}


