#pragma once
#include "CoreMinimal.h"
#include "KronosLobbyPlayerControllerBase.h"
#include "KronosLobbyPlayerController.generated.h"

UCLASS(Blueprintable)
class KRONOS_API AKronosLobbyPlayerController : public AKronosLobbyPlayerControllerBase {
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
    AKronosLobbyPlayerController(const FObjectInitializer& ObjectInitializer);

};

