#pragma once
#include "CoreMinimal.h"
#include "GameFramework/Pawn.h"
#include "KronosLobbyPawn.generated.h"

class UArrowComponent;
class UCapsuleComponent;

UCLASS(Blueprintable)
class KRONOS_API AKronosLobbyPawn : public APawn {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UCapsuleComponent* CapsuleComponent;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UArrowComponent* ArrowComponent;
    
public:
    AKronosLobbyPawn(const FObjectInitializer& ObjectInitializer);

    UFUNCTION(BlueprintCallable)
    void OnLobbyPlayerDataChanged(const TArray<int32>& PlayerData);
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void K2_OnLobbyPlayerDataChanged(const TArray<int32>& PlayerData);
    
};

