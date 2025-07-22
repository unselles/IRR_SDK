#pragma once
#include "CoreMinimal.h"
#include "KronosLobbyPlayerControllerBase.h"
#include "KronosEnhancedLobbyPlayerController.generated.h"

UCLASS(Blueprintable)
class TEST_C_API AKronosEnhancedLobbyPlayerController : public AKronosLobbyPlayerControllerBase {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bOverrideViewTarget;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bFindCameraByTag;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName CameraActorTag;
    
public:
    AKronosEnhancedLobbyPlayerController(const FObjectInitializer& ObjectInitializer);

    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void K2_ClientTravel();
    
};

