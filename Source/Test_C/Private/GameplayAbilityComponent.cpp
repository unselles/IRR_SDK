#include "GameplayAbilityComponent.h"
#include "Net/UnrealNetwork.h"
#include "Templates/SubclassOf.h"

UGameplayAbilityComponent::UGameplayAbilityComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->TryRestartTickRate = 0.50f;
    this->GameplayTagsComponent = NULL;
}

bool UGameplayAbilityComponent::TryStopGameplayEffectByTag(FGameplayTag GameplayEffectTag) {
    return false;
}

bool UGameplayAbilityComponent::TryStopGameplayEffectByRef(USimpleGameplayEffect* GameplayEffect) {
    return false;
}

bool UGameplayAbilityComponent::TryStopGameplayEffectByClass(TSubclassOf<USimpleGameplayEffect> GameplayEffect) {
    return false;
}

bool UGameplayAbilityComponent::TryStopAbilityByTag(FGameplayTag AbilityTag) {
    return false;
}

bool UGameplayAbilityComponent::TryStartGameplayEffectByRef(USimpleGameplayEffect* GameplayEffect) {
    return false;
}

bool UGameplayAbilityComponent::TryStartGameplayEffectByClass(TSubclassOf<USimpleGameplayEffect> GameplayEffect) {
    return false;
}

bool UGameplayAbilityComponent::TryStartAbilityByRef(USimpleGameplayAbility* Ability) {
    return false;
}

bool UGameplayAbilityComponent::TryStartAbilityByClass(TSubclassOf<USimpleGameplayAbility> AbilityClass) {
    return false;
}

bool UGameplayAbilityComponent::TryStartAbility(USimpleGameplayAbility* GameplayAbility, bool bForcedGranted) {
    return false;
}

bool UGameplayAbilityComponent::TryStartAbilitiesByTag(FGameplayTag AbilityTag) {
    return false;
}

void UGameplayAbilityComponent::TryRestartAbilities() {
}

void UGameplayAbilityComponent::StopGameplayEffect(USimpleGameplayEffect* GameplayEffect) {
}

void UGameplayAbilityComponent::StopAbilityByClass(TSubclassOf<USimpleGameplayAbility> AbilityClass) {
}

void UGameplayAbilityComponent::StopAbilitiesByTag(FGameplayTag AbilityTag) {
}

void UGameplayAbilityComponent::StartGameplayEffect(USimpleGameplayEffect* GameplayEffect) {
}

void UGameplayAbilityComponent::RemoveBufferedAbilitiesByTag(FGameplayTagContainer AbilityTags) {
}

void UGameplayAbilityComponent::RemoveAttributeBuff_Server_Implementation(FGameplayTag Tag, FSimpleAttributeBuff Buff) {
}

void UGameplayAbilityComponent::RemoveAttributeBuff(FGameplayTag Tag, FSimpleAttributeBuff Buff) {
}

void UGameplayAbilityComponent::OnGameplayEffectFinished(USimpleGameplayEffect* GameplayEffect) {
}

void UGameplayAbilityComponent::OnGameplayEffectCommited(USimpleGameplayEffect* GameplayEffect) {
}

void UGameplayAbilityComponent::OnGameplayAbilityFinished(USimpleGameplayAbility* GameplayAbility, bool bSuccess) {
}

void UGameplayAbilityComponent::OnGameplayAbilityCommitted(USimpleGameplayAbility* GameplayAbility) {
}

void UGameplayAbilityComponent::InterruptAbilitiesByTag(FGameplayTagContainer AbilityTags) {
}

bool UGameplayAbilityComponent::GiveAbility(USimpleGameplayAbility* GameplayAbility) {
    return false;
}

USimpleGameplayAttribute* UGameplayAbilityComponent::GetAttributeSet(FGameplayTag Tag) {
    return NULL;
}

TArray<USimpleGameplayAttribute*> UGameplayAbilityComponent::GetAttributes() {
    return TArray<USimpleGameplayAttribute*>();
}

TArray<USimpleGameplayEffect*> UGameplayAbilityComponent::GetActiveGameplayEffects() {
    return TArray<USimpleGameplayEffect*>();
}

TArray<USimpleGameplayAbility*> UGameplayAbilityComponent::GetActiveAbilities() {
    return TArray<USimpleGameplayAbility*>();
}

void UGameplayAbilityComponent::ExecuteAttributeModifier_Server_Implementation(FGameplayTag Tag, FSimpleAttributeModifier Modifier) {
}

void UGameplayAbilityComponent::ExecuteAttributeModifier(FGameplayTag Tag, FSimpleAttributeModifier Modifier) {
}

void UGameplayAbilityComponent::ClearAllAbilities() {
}

bool UGameplayAbilityComponent::ClearAbility(USimpleGameplayAbility* GameplayAbility) {
    return false;
}

bool UGameplayAbilityComponent::CanStartAbility(USimpleGameplayAbility* GameplayAbility, bool bForcedGranted) {
    return false;
}

void UGameplayAbilityComponent::AddAttributeBuff_Server_Implementation(FGameplayTag Tag, FSimpleAttributeBuff Buff) {
}

void UGameplayAbilityComponent::AddAttributeBuff(FGameplayTag Tag, FSimpleAttributeBuff Buff) {
}

void UGameplayAbilityComponent::GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const {
    Super::GetLifetimeReplicatedProps(OutLifetimeProps);
    
    DOREPLIFETIME(UGameplayAbilityComponent, Attributes);
}


