#pragma once
#include "CoreMinimal.h"
#include "GameFramework/OnlineReplStructs.h"
#include "Blueprint/UserWidget.h"
#include "KronosPartyWidget.generated.h"

class AKronosPartyPlayerState;
class UDynamicEntryBox;

UCLASS(Blueprintable, EditInlineNew)
class KRONOS_API UKronosPartyWidget : public UUserWidget {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bCreateEntryForLocalPlayer;
    
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UDynamicEntryBox* PartyPlayerEntryBox;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UDynamicEntryBox* PartySlotEntryBox;
    
public:
    UKronosPartyWidget();

protected:
    UFUNCTION(BlueprintCallable)
    void OnPlayerStateRemoved(AKronosPartyPlayerState* PlayerState);
    
    UFUNCTION(BlueprintCallable)
    void OnPlayerStateAdded(AKronosPartyPlayerState* PlayerState);
    
    UFUNCTION(BlueprintCallable)
    void OnPlayerLeftParty(const FUniqueNetIdRepl& PlayerId);
    
    UFUNCTION(BlueprintCallable)
    void OnPlayerJoinedParty(const FText& DisplayName, const FUniqueNetIdRepl& PlayerId);
    
    UFUNCTION(BlueprintCallable)
    void OnDisconnectedFromParty();
    
    UFUNCTION(BlueprintCallable)
    void OnConnectedToParty();
    
    UFUNCTION(BlueprintCallable)
    void OnChatMessageReceived(const FUniqueNetIdRepl& SenderId, const FString& Msg);
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void K2_OnPlayerLeftParty(const FUniqueNetIdRepl& PlayerId);
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void K2_OnPlayerJoinedParty(const FText& DisplayName, const FUniqueNetIdRepl& PlayerId);
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void K2_OnDisconnectedFromParty();
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void K2_OnConnectedToParty();
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void K2_OnChatMessageReceived(const FUniqueNetIdRepl& SenderId, const FString& Msg);
    
};

