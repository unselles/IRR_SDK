#pragma once
#include "CoreMinimal.h"
#include "GameFramework/Character.h"
#include "KronosLobbyCharacter.generated.h"

UCLASS(Blueprintable)
class TEST_C_API AKronosLobbyCharacter : public ACharacter {
    GENERATED_BODY()
public:
    AKronosLobbyCharacter(const FObjectInitializer& ObjectInitializer);

    UFUNCTION(BlueprintCallable)
    void OnLobbyPlayerDataChanged(const TArray<int32>& PlayerData);
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void K2_OnLobbyPlayerDataChanged(const TArray<int32>& PlayerData);
    
};

