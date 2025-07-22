#pragma once
#include "CoreMinimal.h"
//#include "EAkCallbackType.h"
#include "Components/ActorComponent.h"
#include "GameplayTagContainer.h"
#include "IRRRadioMessage.h"
#include "IRRRadioComponent.generated.h"

class UAkCallbackInfo;
class UIRRRadioDataAsset;
class UIRRRadioManager;

UCLASS(Blueprintable, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class IRRRADIOSYSTEM_API UIRRRadioComponent : public UActorComponent {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<UIRRRadioDataAsset*> RadioDataAssets;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float LocalRadioGateTime;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float TimeToWaitForResponse;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float RadioCullDistance;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bLocalRadioGateOpen;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FGameplayTag RadioMessageTag;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UIRRRadioDataAsset* RadioDataAsset;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UIRRRadioManager* RadioManager;
    
    UIRRRadioComponent(const FObjectInitializer& ObjectInitializer);

    UFUNCTION(BlueprintCallable)
    void TriggerRadioMessage(FGameplayTag NewRadioMessageTag, float ChanceToPlay, bool bForceToPlay, bool bIgnoreGate);
    
    UFUNCTION(BlueprintCallable)
    void PlayRadioMessage(FIRRRadioMessage RadioMessage, bool bOwner);
    
    UFUNCTION(BlueprintCallable)
    void OnReceiverEventCallback(EAkCallbackType CallbackType, UAkCallbackInfo* CallbackInfo);
    
    UFUNCTION(BlueprintCallable)
    void OnCooldownTimer();
    
    UFUNCTION(BlueprintCallable)
    void OnBroadcasterEventCallback(EAkCallbackType CallbackType, UAkCallbackInfo* CallbackInfo);
    
};

