#pragma once
#include "CoreMinimal.h"
#include "UObject/Interface.h"
#include "IRRNightVision_Interface.generated.h"

UINTERFACE(Blueprintable)
class UIRRNightVision_Interface : public UInterface {
    GENERATED_BODY()
};

class IIRRNightVision_Interface : public IInterface {
    GENERATED_BODY()
public:
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void OnInfraredEnabledForPlayer();
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void OnInfraredDisabledForPlayer();
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    bool IsInfraredModeOnForDevice();
    
};

