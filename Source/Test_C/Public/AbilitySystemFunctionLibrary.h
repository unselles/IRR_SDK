#pragma once
#include "CoreMinimal.h"
#include "Kismet/BlueprintFunctionLibrary.h"
#include "GameplayTagContainer.h"
#include "GameplayTagContainer.h"
#include "EGameplayTagEventHandle.h"
#include "SimpleAttributeBuff.h"
#include "SimpleAttributeModifier.h"
#include "AbilitySystemFunctionLibrary.generated.h"

class AActor;
class UGameplayAbilityComponent;
class UGameplayTagsComponent;
class UObject;
class USimpleGameplayAttribute;

UCLASS(Blueprintable)
class TEST_C_API UAbilitySystemFunctionLibrary : public UBlueprintFunctionLibrary {
    GENERATED_BODY()
public:
    UAbilitySystemFunctionLibrary();

    UFUNCTION(BlueprintCallable)
    static void StopAllActiveAbilities(AActor* Actor);
    
    UFUNCTION(BlueprintCallable)
    static void SendGameplayEventToActor(AActor* Actor, FGameplayTag GameplayTag, EGameplayTagEventHandle EventType);
    
    UFUNCTION(BlueprintCallable)
    static void RemoveAttributeBuff(AActor* Actor, FGameplayTag Tag, FSimpleAttributeBuff Buff, bool bReplicate);
    
    UFUNCTION(BlueprintCallable, BlueprintPure, meta=(WorldContext="WorldContextObject"))
    static bool HasPlayerGameplayTags(const UObject* WorldContextObject, FGameplayTagContainer GameplayTags, bool bExactMatch);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static bool HasGameplayTags(AActor* Actor, FGameplayTagContainer GameplayTags, bool bExactMatch);
    
    UFUNCTION(BlueprintCallable)
    static UGameplayTagsComponent* GetGameplayTagsComponent(AActor* Actor);
    
    UFUNCTION(BlueprintCallable)
    static UGameplayAbilityComponent* GetGameplayAbilityComponent(AActor* Actor);
    
    UFUNCTION(BlueprintCallable)
    static USimpleGameplayAttribute* GetAttributeSet(AActor* Actor, FGameplayTag Tag);
    
    UFUNCTION(BlueprintCallable)
    static void ExecuteAttributeModifier(AActor* Actor, FGameplayTag Tag, FSimpleAttributeModifier Modifier, bool bReplicate);
    
    UFUNCTION(BlueprintCallable)
    static void AddAttributeBuff(AActor* Actor, FGameplayTag Tag, FSimpleAttributeBuff Buff, bool bReplicate);
    
};

