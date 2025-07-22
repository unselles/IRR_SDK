#pragma once
#include "CoreMinimal.h"
#include "GenericTeamAgentInterface.h"
#include "GenericTeamAgentInterface.h"
#include "KronosLobbyPlayerControllerBase.h"
#include "Templates/SubclassOf.h"
#include "IRRPlayerController.generated.h"

class AActor;
class APawn;

UCLASS(Blueprintable)
class TEST_C_API AIRRPlayerController : public AKronosLobbyPlayerControllerBase, public IGenericTeamAgentInterface {
    GENERATED_BODY()
public:
    DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FOnViewTargetChanged, const AActor*, NewViewTarget);
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSubclassOf<APawn> CinematicCameraPawnClass;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Replicated, meta=(AllowPrivateAccess=true))
    bool bCinematicCameraEnabled;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnViewTargetChanged OnViewTargetChanged;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FGenericTeamId TeamId;
    
    AIRRPlayerController(const FObjectInitializer& ObjectInitializer);

    virtual void GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const override;

    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void TogglePlayerInput(bool bEnable);
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void SetPlayerHidden(bool bHidePlayer);
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void SetCustomViewTarget(AActor* NewViewTarget, float BlendTime, float BlendOut);
    
    UFUNCTION(BlueprintCallable, Reliable, Server)
    void SetCinematicCamera();
    
    UFUNCTION(BlueprintCallable, Reliable, Server, WithValidation)
    void ServerNotifyLoadedWorldWorkaround(FName WorldPackageName);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsCinematicCameraEnabled() const;
    
    UFUNCTION(BlueprintCallable)
    void FinishCustomViewTarget(AActor* NewViewTarget, bool bHidePlayer);
    

    // Fix for true pure virtual functions not being implemented
};

