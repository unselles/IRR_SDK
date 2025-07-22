#pragma once
#include "CoreMinimal.h"
#include "IRRSettingDescriptor.h"
#include "IRRUserWidget.h"
#include "IRRBaseSettingBarWidget.generated.h"

class UIRRBaseSettingBarWidget;

UCLASS(Abstract, Blueprintable, EditInlineNew)
class IRRCOREUI_API UIRRBaseSettingBarWidget : public UIRRUserWidget {
    GENERATED_BODY()
public:
    DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FOnHovered, bool, bHovered, UIRRBaseSettingBarWidget*, SettingBarWidgetRef);
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FIRRSettingDescriptor SettingDescriptor;
    
    UPROPERTY(BlueprintAssignable, BlueprintCallable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnHovered OnHovered;
    
    UIRRBaseSettingBarWidget();

};

