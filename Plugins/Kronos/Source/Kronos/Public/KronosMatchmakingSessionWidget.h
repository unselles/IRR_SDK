#pragma once
#include "CoreMinimal.h"
#include "Blueprint/UserWidget.h"
#include "KronosSearchResult.h"
#include "KronosMatchmakingSessionWidget.generated.h"

UCLASS(Blueprintable, EditInlineNew)
class KRONOS_API UKronosMatchmakingSessionWidget : public UUserWidget {
    GENERATED_BODY()
public:
    UKronosMatchmakingSessionWidget();

protected:
    UFUNCTION(BlueprintCallable, BlueprintCosmetic, BlueprintImplementableEvent)
    void K2_OnSessionWidgetInitialized();
    
public:
    UFUNCTION(BlueprintCallable)
    void InitSessionWidget(const FKronosSearchResult& InOwningSession);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    FKronosSearchResult GetOwningSession();
    
};

