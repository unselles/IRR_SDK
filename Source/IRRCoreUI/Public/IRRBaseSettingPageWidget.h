#pragma once
#include "CoreMinimal.h"
#include "IRRUserWidget.h"
#include "IRRBaseSettingPageWidget.generated.h"

class UIRRBaseSettingBarWidget;

UCLASS(Blueprintable, EditInlineNew)
class IRRCOREUI_API UIRRBaseSettingPageWidget : public UIRRUserWidget {
    GENERATED_BODY()
public:
    UIRRBaseSettingPageWidget();

    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void OnSettingBarHovered(bool bHovered, UIRRBaseSettingBarWidget* BarWidget);
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    TArray<UIRRBaseSettingBarWidget*> GetSettingBarWidgets();
    
};

