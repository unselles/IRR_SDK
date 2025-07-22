#pragma once
#include "CoreMinimal.h"
#include "UObject/NoExportTypes.h"
#include "Components/ActorComponent.h"
#include "Animation/PoseSnapshot.h"
#include "IRRRagdollComponent.generated.h"

class UAnimMontage;

UCLASS(Blueprintable, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class TEST_C_API UIRRRagdollComponent : public UActorComponent {
    GENERATED_BODY()
public:
    DECLARE_DYNAMIC_MULTICAST_DELEGATE(FOnStopRagdollUpdate);
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Replicated, meta=(AllowPrivateAccess=true))
    FVector TargetRagdollLocation;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bShouldUpdateCapsule;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float ActiveRagdollTime;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bDisableMovementReplication;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bDebug;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnStopRagdollUpdate OnStopRagdollUpdateDelegate;
    
    UIRRRagdollComponent(const FObjectInitializer& ObjectInitializer);

    virtual void GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const override;

    UFUNCTION(BlueprintCallable)
    void StopRagdollUpdate();
    
    UFUNCTION(BlueprintCallable, Server, Unreliable)
    void Server_SetMeshLocationDuringRagdoll(const FVector& Vector);
    
    UFUNCTION(BlueprintCallable)
    void RagdollStart();
    
    UFUNCTION(BlueprintCallable)
    void RagdollEnd();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    FPoseSnapshot GetRagdollSnapshot();
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    UAnimMontage* GetGetUpAnimation(bool bUp);
    
};

