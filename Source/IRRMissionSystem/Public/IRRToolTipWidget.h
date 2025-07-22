#pragma once
#include "CoreMinimal.h"
#include "IRRUserWidget.h"
#include "IRRToolTipWidget.generated.h"

class UIRRMarkerComponent;

UCLASS(Blueprintable, EditInlineNew)
class IRRMISSIONSYSTEM_API UIRRToolTipWidget : public UIRRUserWidget {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UIRRMarkerComponent* MarkerComponent;
    
    UIRRToolTipWidget();

};

