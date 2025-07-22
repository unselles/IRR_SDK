#pragma once
#include "CoreMinimal.h"
#include "Blueprint/UserWidget.h"
#include "AIDebugWidget.generated.h"

class APawn;

UCLASS(Blueprintable, EditInlineNew)
class TEST_C_API UAIDebugWidget : public UUserWidget {
    GENERATED_BODY()
public:
    UAIDebugWidget();

    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void DebugWidgetInitialized(APawn* AIPawn);
    
};

