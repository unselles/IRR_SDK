#pragma once
#include "CoreMinimal.h"
#include "Kismet/BlueprintAsyncActionBase.h"
#include "Animation/AnimNotifies/AnimNotify.h"
#include "CharacterMontageSet.h"
#include "OnCharacterMontagePlayDelegateDelegate.h"
#include "AsyncAction_PlayMontage.generated.h"

class AActor;
class UAnimMontage;
class UAsyncAction_PlayMontage;

UCLASS(Blueprintable)
class TEST_C_API UAsyncAction_PlayMontage : public UBlueprintAsyncActionBase {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnCharacterMontagePlayDelegate OnCompleted;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnCharacterMontagePlayDelegate OnBlendOut;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnCharacterMontagePlayDelegate OnInterrupted;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnCharacterMontagePlayDelegate OnNotifyBegin;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnCharacterMontagePlayDelegate OnNotifyEnd;
    
    UAsyncAction_PlayMontage();

protected:
    UFUNCTION(BlueprintInternalUseOnly)
    void OnNotifyEndReceived(FName NotifyName, const FBranchingPointNotifyPayload& BranchingPointNotifyPayload);
    
    UFUNCTION(BlueprintInternalUseOnly)
    void OnNotifyBeginReceived(FName NotifyName, const FBranchingPointNotifyPayload& BranchingPointNotifyPayload);
    
    UFUNCTION(BlueprintCallable)
    void OnMontageEnded(UAnimMontage* Montage, bool bInterrupted);
    
    UFUNCTION(BlueprintCallable)
    void OnMontageBlendingOut(UAnimMontage* Montage, bool bInterrupted);
    
public:
    UFUNCTION(BlueprintCallable)
    static UAsyncAction_PlayMontage* CreateProxyObjectForPlaySingleMontage(AActor* Actor, FName LinkedAnimGraph, FName MontageSection, UAnimMontage* Montage, float PlayRate, bool StopPreviousMontage);
    
    UFUNCTION(BlueprintCallable)
    static UAsyncAction_PlayMontage* CreateProxyObjectForPlayCharacterMontage(AActor* Actor, AActor* Weapon, FName LinkedAnimGraph, FName MontageSection, FCharacterMontageSet CharacterMontages, float PlayRate, bool StopPreviousMontage, bool SyncAnimLength);
    
};

