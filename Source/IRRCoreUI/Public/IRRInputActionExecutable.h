#pragma once
#include "CoreMinimal.h"
#include "IRRBaseObject.h"
#include "IRRInputActionExecutable.generated.h"

class UObject;

UCLASS(Blueprintable)
class IRRCOREUI_API UIRRInputActionExecutable : public UIRRBaseObject {
    GENERATED_BODY()
public:
    UIRRInputActionExecutable();

    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void ExecuteAction(UObject* Context);
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    bool CanExecuteAction(UObject* Context);
    
};

