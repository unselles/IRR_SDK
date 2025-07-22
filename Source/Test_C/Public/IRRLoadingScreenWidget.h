#pragma once
#include "CoreMinimal.h"
#include "Blueprint/UserWidget.h"
#include "IRRLoadingScreenWidget.generated.h"

UCLASS(Blueprintable, EditInlineNew)
class TEST_C_API UIRRLoadingScreenWidget : public UUserWidget {
    GENERATED_BODY()
public:
    UIRRLoadingScreenWidget();

    UFUNCTION(BlueprintCallable)
    void NativeOnInitialized();
    
    UFUNCTION(BlueprintCallable)
    void NativeDestruct();
    
    UFUNCTION(BlueprintCallable)
    void NativeConstruct();
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void K2_OnLoadingScreenStop();
    
    UFUNCTION(BlueprintCallable)
    float GetLoadingScreenFadeInOutDuration();
    
};

