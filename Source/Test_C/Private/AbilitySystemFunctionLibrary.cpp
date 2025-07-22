#include "AbilitySystemFunctionLibrary.h"

UAbilitySystemFunctionLibrary::UAbilitySystemFunctionLibrary() {
}

void UAbilitySystemFunctionLibrary::StopAllActiveAbilities(AActor* Actor) {
}

void UAbilitySystemFunctionLibrary::SendGameplayEventToActor(AActor* Actor, FGameplayTag GameplayTag, EGameplayTagEventHandle EventType) {
}

void UAbilitySystemFunctionLibrary::RemoveAttributeBuff(AActor* Actor, FGameplayTag Tag, FSimpleAttributeBuff Buff, bool bReplicate) {
}

bool UAbilitySystemFunctionLibrary::HasPlayerGameplayTags(const UObject* WorldContextObject, FGameplayTagContainer GameplayTags, bool bExactMatch) {
    return false;
}

bool UAbilitySystemFunctionLibrary::HasGameplayTags(AActor* Actor, FGameplayTagContainer GameplayTags, bool bExactMatch) {
    return false;
}

UGameplayTagsComponent* UAbilitySystemFunctionLibrary::GetGameplayTagsComponent(AActor* Actor) {
    return NULL;
}

UGameplayAbilityComponent* UAbilitySystemFunctionLibrary::GetGameplayAbilityComponent(AActor* Actor) {
    return NULL;
}

USimpleGameplayAttribute* UAbilitySystemFunctionLibrary::GetAttributeSet(AActor* Actor, FGameplayTag Tag) {
    return NULL;
}

void UAbilitySystemFunctionLibrary::ExecuteAttributeModifier(AActor* Actor, FGameplayTag Tag, FSimpleAttributeModifier Modifier, bool bReplicate) {
}

void UAbilitySystemFunctionLibrary::AddAttributeBuff(AActor* Actor, FGameplayTag Tag, FSimpleAttributeBuff Buff, bool bReplicate) {
}


