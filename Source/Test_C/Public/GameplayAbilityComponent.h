#pragma once
#include "CoreMinimal.h"
#include "GameplayTagContainer.h"
#include "GameplayTagContainer.h"
#include "IRRObjectReplicationComponent.h"
#include "OnAbilityEndedDelegate.h"
#include "OnAbilityStartedDelegate.h"
#include "OnGameplayEffectEndedDelegate.h"
#include "OnGameplayEffectStartedDelegate.h"
#include "SimpleAttributeBuff.h"
#include "SimpleAttributeModifier.h"
#include "Templates/SubclassOf.h"
#include "GameplayAbilityComponent.generated.h"

class UGameplayTagsComponent;
class USimpleGameplayAbility;
class USimpleGameplayAttribute;
class USimpleGameplayEffect;

UCLASS(Blueprintable, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class TEST_C_API UGameplayAbilityComponent : public UIRRObjectReplicationComponent {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float TryRestartTickRate;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<TSubclassOf<USimpleGameplayAbility>> DefaultGrantedAbilities;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, Replicated, meta=(AllowPrivateAccess=true))
    TArray<USimpleGameplayAttribute*> Attributes;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<USimpleGameplayAbility*> GrantedAbilities;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UGameplayTagsComponent* GameplayTagsComponent;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<USimpleGameplayAbility*> ActiveAbilities;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<USimpleGameplayAbility*> BufferedAbilities;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    TArray<USimpleGameplayEffect*> ActiveEffects;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnAbilityStarted OnAbilityStartedDelegate;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnAbilityEnded OnAbilityEndedDelegate;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnGameplayEffectStarted OnGameplayEffectStartedDelegate;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnGameplayEffectEnded OnGameplayEffectEndedDelegate;
    
    UGameplayAbilityComponent(const FObjectInitializer& ObjectInitializer);

    virtual void GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const override;

    UFUNCTION(BlueprintCallable)
    bool TryStopGameplayEffectByTag(FGameplayTag GameplayEffectTag);
    
    UFUNCTION(BlueprintCallable)
    bool TryStopGameplayEffectByRef(USimpleGameplayEffect* GameplayEffect);
    
    UFUNCTION(BlueprintCallable)
    bool TryStopGameplayEffectByClass(TSubclassOf<USimpleGameplayEffect> GameplayEffect);
    
    UFUNCTION(BlueprintCallable)
    bool TryStopAbilityByTag(FGameplayTag AbilityTag);
    
    UFUNCTION(BlueprintCallable)
    bool TryStartGameplayEffectByRef(USimpleGameplayEffect* GameplayEffect);
    
    UFUNCTION(BlueprintCallable)
    bool TryStartGameplayEffectByClass(TSubclassOf<USimpleGameplayEffect> GameplayEffect);
    
    UFUNCTION(BlueprintCallable)
    bool TryStartAbilityByRef(USimpleGameplayAbility* Ability);
    
    UFUNCTION(BlueprintCallable)
    bool TryStartAbilityByClass(TSubclassOf<USimpleGameplayAbility> AbilityClass);
    
    UFUNCTION(BlueprintCallable)
    bool TryStartAbility(USimpleGameplayAbility* GameplayAbility, bool bForcedGranted);
    
    UFUNCTION(BlueprintCallable)
    bool TryStartAbilitiesByTag(FGameplayTag AbilityTag);
    
    UFUNCTION(BlueprintCallable)
    void TryRestartAbilities();
    
    UFUNCTION(BlueprintCallable)
    void StopGameplayEffect(USimpleGameplayEffect* GameplayEffect);
    
    UFUNCTION(BlueprintCallable)
    void StopAbilityByClass(TSubclassOf<USimpleGameplayAbility> AbilityClass);
    
    UFUNCTION(BlueprintCallable)
    void StopAbilitiesByTag(FGameplayTag AbilityTag);
    
    UFUNCTION(BlueprintCallable)
    void StartGameplayEffect(USimpleGameplayEffect* GameplayEffect);
    
    UFUNCTION(BlueprintCallable)
    void RemoveBufferedAbilitiesByTag(FGameplayTagContainer AbilityTags);
    
    UFUNCTION(BlueprintCallable, Reliable, Server)
    void RemoveAttributeBuff_Server(FGameplayTag Tag, FSimpleAttributeBuff Buff);
    
    UFUNCTION(BlueprintCallable)
    void RemoveAttributeBuff(FGameplayTag Tag, FSimpleAttributeBuff Buff);
    
    UFUNCTION(BlueprintCallable)
    void OnGameplayEffectFinished(USimpleGameplayEffect* GameplayEffect);
    
    UFUNCTION(BlueprintCallable)
    void OnGameplayEffectCommited(USimpleGameplayEffect* GameplayEffect);
    
    UFUNCTION(BlueprintCallable)
    void OnGameplayAbilityFinished(USimpleGameplayAbility* GameplayAbility, bool bSuccess);
    
    UFUNCTION(BlueprintCallable)
    void OnGameplayAbilityCommitted(USimpleGameplayAbility* GameplayAbility);
    
    UFUNCTION(BlueprintCallable)
    void InterruptAbilitiesByTag(FGameplayTagContainer AbilityTags);
    
    UFUNCTION(BlueprintCallable)
    bool GiveAbility(USimpleGameplayAbility* GameplayAbility);
    
    UFUNCTION(BlueprintCallable)
    USimpleGameplayAttribute* GetAttributeSet(FGameplayTag Tag);
    
    UFUNCTION(BlueprintCallable)
    TArray<USimpleGameplayAttribute*> GetAttributes();
    
    UFUNCTION(BlueprintCallable)
    TArray<USimpleGameplayEffect*> GetActiveGameplayEffects();
    
    UFUNCTION(BlueprintCallable)
    TArray<USimpleGameplayAbility*> GetActiveAbilities();
    
    UFUNCTION(BlueprintCallable, Reliable, Server)
    void ExecuteAttributeModifier_Server(FGameplayTag Tag, FSimpleAttributeModifier Modifier);
    
    UFUNCTION(BlueprintCallable)
    void ExecuteAttributeModifier(FGameplayTag Tag, FSimpleAttributeModifier Modifier);
    
    UFUNCTION(BlueprintCallable)
    void ClearAllAbilities();
    
    UFUNCTION(BlueprintCallable)
    bool ClearAbility(USimpleGameplayAbility* GameplayAbility);
    
    UFUNCTION(BlueprintCallable)
    bool CanStartAbility(USimpleGameplayAbility* GameplayAbility, bool bForcedGranted);
    
    UFUNCTION(BlueprintCallable, Reliable, Server)
    void AddAttributeBuff_Server(FGameplayTag Tag, FSimpleAttributeBuff Buff);
    
    UFUNCTION(BlueprintCallable)
    void AddAttributeBuff(FGameplayTag Tag, FSimpleAttributeBuff Buff);
    
};

