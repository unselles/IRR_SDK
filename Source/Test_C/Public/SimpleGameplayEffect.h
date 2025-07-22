#pragma once
#include "CoreMinimal.h"
#include "Engine/TimerHandle.h"
#include "GameplayTagContainer.h"
#include "IRRBaseObject.h"
#include "ESimpleGameplayEffectDuration.h"
#include "ESimpleGameplayEffectStackingBehaviour.h"
#include "OnGameplayEffectCommitedDelegate.h"
#include "OnGameplayEffectFinishedDelegate.h"
#include "SimpleGameplayEffect.generated.h"

class AActor;
class UGameplayAbilityComponent;
class UTexture2D;

UCLASS(Blueprintable, DefaultToInstanced, EditInlineNew)
class TEST_C_API USimpleGameplayEffect : public UIRRBaseObject {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UTexture2D* Icon;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FText Name;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    ESimpleGameplayEffectDuration Duration;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float DurationMagnitude;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float TickInterval;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FGameplayTagContainer RequiredGameplayTags;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FGameplayTagContainer ConflictingGameplayTags;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FGameplayTagContainer GrantedGameplayTags;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    ESimpleGameplayEffectStackingBehaviour StackingBehaviour;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    AActor* Instigator;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UGameplayAbilityComponent* AbilityComponent;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FTimerHandle DurationTimerHandle;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FTimerHandle TickTimerHandle;
    
    UPROPERTY(BlueprintAssignable, BlueprintCallable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnGameplayEffectCommited OnGameplayEffectCommited;
    
    UPROPERTY(BlueprintAssignable, BlueprintCallable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnGameplayEffectFinished OnGameplayEffectFinished;
    
    USimpleGameplayEffect();

    UFUNCTION(BlueprintCallable)
    void Tick();
    
    UFUNCTION(BlueprintCallable)
    void ReInit();
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void K2_Tick();
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void K2_ReInit();
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void K2_Finish();
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void K2_Activate();
    
    UFUNCTION(BlueprintCallable)
    void Finish();
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    bool CanActivate();
    
    UFUNCTION(BlueprintCallable)
    void Activate();
    
};

