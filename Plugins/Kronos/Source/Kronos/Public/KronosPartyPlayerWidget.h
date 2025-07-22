#pragma once
#include "CoreMinimal.h"
#include "GameFramework/OnlineReplStructs.h"
#include "Blueprint/UserWidget.h"
#include "KronosPartyPlayerWidget.generated.h"

class AKronosPartyPlayerState;

UCLASS(Blueprintable, EditInlineNew)
class KRONOS_API UKronosPartyPlayerWidget : public UUserWidget {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    AKronosPartyPlayerState* OwningPlayerState;
    
public:
    UKronosPartyPlayerWidget();

protected:
    UFUNCTION(BlueprintCallable, BlueprintCosmetic, BlueprintImplementableEvent)
    void K2_OnPlayerWidgetInitialized();
    
    UFUNCTION(BlueprintCallable, BlueprintCosmetic, BlueprintImplementableEvent)
    void K2_OnPlayerEloChanged(const int32& PlayerElo);
    
    UFUNCTION(BlueprintCallable, BlueprintCosmetic, BlueprintImplementableEvent)
    void K2_OnPlayerDataChanged(const TArray<int32>& PlayerData);
    
    UFUNCTION(BlueprintCallable, BlueprintCosmetic, BlueprintImplementableEvent)
    void K2_OnPartyLeaderChanged();
    
public:
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsPartyLeader() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    FUniqueNetIdRepl GetPlayerUniqueId() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    FText GetPlayerName() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    int32 GetPlayerElo() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    TArray<int32> GetPlayerData() const;
    
};

