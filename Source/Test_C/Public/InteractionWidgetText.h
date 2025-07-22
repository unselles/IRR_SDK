#pragma once
#include "CoreMinimal.h"
#include "Blueprint/UserWidget.h"
#include "InteractionWidgetInterface.h"
#include "InteractionWidgetText.generated.h"

UCLASS(Blueprintable, EditInlineNew)
class TEST_C_API UInteractionWidgetText : public UUserWidget, public IInteractionWidgetInterface {
    GENERATED_BODY()
public:
    UInteractionWidgetText();


    // Fix for true pure virtual functions not being implemented
};

