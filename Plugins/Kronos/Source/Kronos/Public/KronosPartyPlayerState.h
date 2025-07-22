#pragma once
#include "CoreMinimal.h"
#include "GameFramework/OnlineReplStructs.h"
#include "LobbyBeaconPlayerState.h"
#include "KronosPartyPlayerState.generated.h"

class AKronosPartyClient;
class AKronosPartyPlayerActor;

UCLASS(Blueprintable, NonTransient)
class KRONOS_API AKronosPartyPlayerState : public ALobbyBeaconPlayerState {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, ReplicatedUsing=OnRep_PlayerElo, meta=(AllowPrivateAccess=true))
    int32 PlayerElo;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, ReplicatedUsing=OnRep_PlayerData, meta=(AllowPrivateAccess=true))
    TArray<int32> ServerPlayerData;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    AKronosPartyPlayerActor* PlayerActor;
    
    AKronosPartyPlayerState(const FObjectInitializer& ObjectInitializer);

    virtual void GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const override;

protected:
    UFUNCTION(BlueprintCallable)
    void OnRep_PlayerElo();
    
    UFUNCTION(BlueprintCallable)
    void OnRep_PlayerData();
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void K2_OnPlayerEloChanged(const int32 NewPlayerElo);
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void K2_OnPlayerDataChanged(const TArray<int32>& NewPlayerData);
    
public:
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsPartyLeader() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsLocalPlayer() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    FText GetPlayerName() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    FUniqueNetIdRepl GetPlayerId() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    int32 GetPlayerElo() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    TArray<int32> GetPlayerData() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    AKronosPartyPlayerActor* GetPlayerActor() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    FUniqueNetIdRepl GetPartyLeaderId() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    AKronosPartyClient* GetOwningPartyClient() const;
    
};

