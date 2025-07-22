#pragma once
#include "CoreMinimal.h"
#include "Blueprint/UserWidget.h"
#include "InspectCanvasWidget.generated.h"

UCLASS(Blueprintable, EditInlineNew)
class TEST_C_API UInspectCanvasWidget : public UUserWidget {
    GENERATED_BODY()
public:
    UInspectCanvasWidget();

};

