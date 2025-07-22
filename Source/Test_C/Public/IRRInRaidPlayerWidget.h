#pragma once
#include "CoreMinimal.h"
#include "Blueprint/UserWidget.h"
#include "IRRInRaidPlayerWidget.generated.h"

class APlayerState;

UCLASS(Blueprintable, EditInlineNew)
class TEST_C_API UIRRInRaidPlayerWidget : public UUserWidget {
    GENERATED_BODY()
public:
    UIRRInRaidPlayerWidget();

protected:
    UFUNCTION(BlueprintCallable)
    void OnPlayerNameChanged(const FString& PlayerName);
    
    UFUNCTION(BlueprintCallable, BlueprintCosmetic, BlueprintImplementableEvent)
    void K2_OnPlayerNameChanged(const FString& PlayerName);
    
public:
    UFUNCTION(BlueprintCallable)
    void InitPlayerWidget(APlayerState* InOwningPlayerState);
    
};

