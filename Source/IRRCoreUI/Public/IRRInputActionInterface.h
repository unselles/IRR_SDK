#pragma once
#include "CoreMinimal.h"
#include "UObject/Interface.h"
#include "InputCoreTypes.h"
#include "IRRInputActionDescriptor.h"
#include "IRRInputActionInterface.generated.h"

UINTERFACE(Blueprintable)
class UIRRInputActionInterface : public UInterface {
    GENERATED_BODY()
};

class IIRRInputActionInterface : public IInterface {
    GENERATED_BODY()
public:
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void SetInputActionInfo(const FIRRInputActionDescriptor& ActionDescriptor);
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    bool ReceiveInput(FKey Key);
    
};

