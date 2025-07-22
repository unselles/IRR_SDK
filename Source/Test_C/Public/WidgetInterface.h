#pragma once
#include "CoreMinimal.h"
#include "UObject/Interface.h"
#include "WidgetInterface.generated.h"

UINTERFACE(Blueprintable, MinimalAPI)
class UWidgetInterface : public UInterface {
    GENERATED_BODY()
};

class IWidgetInterface : public IInterface {
    GENERATED_BODY()
public:
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void UpdateProgress(float Percent);
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void ToggleVisibility(bool Visible);
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void DestroyWidget();
    
};

