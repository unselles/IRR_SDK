#pragma once
#include "CoreMinimal.h"
#include "UObject/NoExportTypes.h"
#include "Components/ActorComponent.h"
#include "OnActorHiddenUpdatedDelegate.h"
#include "OnCanInteractUpdatedDelegate.h"
#include "OnDroppedDelegate.h"
#include "OnLeaderPoseUpdatedDelegate.h"
#include "OnMeshHiddenUpdatedDelegate.h"
#include "OnPickupDelegate2.h"
#include "PickUpComponent.generated.h"

class AActor;
class UMeshComponent;

UCLASS(Blueprintable, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class TEST_C_API UPickUpComponent : public UActorComponent {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bSimulatePhysics;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Replicated, meta=(AllowPrivateAccess=true))
    bool bIsHidden;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bMeshHidden;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bMeshHiddenShadows;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, ReplicatedUsing=OnRep_PickUpOwner, meta=(AllowPrivateAccess=true))
    AActor* PickUpOwner;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    AActor* LocPickupOwner;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    AActor* PrevPickupOwner;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, Replicated, meta=(AllowPrivateAccess=true))
    UMeshComponent* RootComponent;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnLeaderPoseUpdated OnLeaderPoseUpdated;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnCanInteractUpdated OnCanInteractUpdated;
    
    UPROPERTY(BlueprintAssignable, BlueprintCallable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnActorHiddenUpdated OnActorHiddenUpdated;
    
    UPROPERTY(BlueprintAssignable, BlueprintCallable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnMeshHiddenUpdated OnMeshHiddenUpdated;
    
    UPROPERTY(BlueprintAssignable, BlueprintCallable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnDropped OnDropped;
    
    UPROPERTY(BlueprintAssignable, BlueprintCallable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnPickup OnPickup;
    
    UPickUpComponent(const FObjectInitializer& ObjectInitializer);

    virtual void GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const override;

    UFUNCTION(BlueprintAuthorityOnly, BlueprintCallable, BlueprintNativeEvent)
    void UpdateActorOwner(AActor* NewOwner, bool bNewIsHidden);
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void SetMeshHidden(bool NewHidden, bool NewHiddenShadows);
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void SetActorHidden(bool NewHidden);
    
    UFUNCTION(BlueprintCallable)
    void RequestSimulatePhysics(bool bStart);
    
    UFUNCTION(BlueprintCallable, NetMulticast, Reliable)
    void PickUp_MC();
    
    UFUNCTION(BlueprintAuthorityOnly, BlueprintCallable)
    void PickUp();
    
    UFUNCTION(BlueprintCallable)
    void OnRep_PickUpOwner();
    
    UFUNCTION(BlueprintCallable, NetMulticast, Reliable)
    void Drop_MC(FTransform DropTransform, bool bOverrideTransform);
    
    UFUNCTION(BlueprintAuthorityOnly, BlueprintCallable)
    void Drop(FTransform DropTransform, bool bOverrideTransform);
    
};

