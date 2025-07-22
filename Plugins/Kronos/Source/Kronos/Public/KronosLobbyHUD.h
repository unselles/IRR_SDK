#pragma once
#include "CoreMinimal.h"
#include "GameFramework/HUD.h"
#include "KronosLobbyHUD.generated.h"

class AKronosLobbyPlayerState;

UCLASS(Blueprintable, NonTransient)
class KRONOS_API AKronosLobbyHUD : public AHUD {
    GENERATED_BODY()
public:
    AKronosLobbyHUD(const FObjectInitializer& ObjectInitializer);

protected:
    UFUNCTION(BlueprintCallable)
    void OnPlayerLeftLobby(AKronosLobbyPlayerState* PlayerState);
    
    UFUNCTION(BlueprintCallable)
    void OnPlayerJoinedLobby(AKronosLobbyPlayerState* PlayerState);
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void K2_OnPlayerLeftLobby(AKronosLobbyPlayerState* PlayerState);
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void K2_OnPlayerJoinedLobby(AKronosLobbyPlayerState* PlayerState);
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void K2_OnInitialReplicationFinished();
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent, BlueprintPure)
    bool HasInitialReplicationFinished() const;
    
};

