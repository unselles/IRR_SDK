#pragma once
#include "CoreMinimal.h"
#include "IRRUserWidget.h"
#include "IRRMarkerOnHoveredDelegate.h"
#include "IRRMarkerOnUnHoveredDelegate.h"
#include "IRRMarkerSettings.h"
#include "IRRMarkerWidget.generated.h"

class UIRRMarkerComponent;
class UIRRToolTipWidget;

UCLASS(Blueprintable, EditInlineNew)
class IRRMISSIONSYSTEM_API UIRRMarkerWidget : public UIRRUserWidget {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UIRRMarkerComponent* MarkerComponent;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FIRRMarkerSettings MarkerSettings;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UIRRToolTipWidget* MarkerToolTip;
    
    UPROPERTY(BlueprintAssignable, BlueprintCallable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FIRRMarkerOnHovered OnHovered;
    
    UPROPERTY(BlueprintAssignable, BlueprintCallable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FIRRMarkerOnUnHovered OnUnhovered;
    
    UIRRMarkerWidget();

    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsStatic();
    
};

