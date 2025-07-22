#pragma once
#include "CoreMinimal.h"
#include "UObject/Interface.h"
#include "AISettings.h"
#include "AIInterface.generated.h"

class USensorSight;

UINTERFACE(Blueprintable, MinimalAPI)
class UAIInterface : public UInterface {
    GENERATED_BODY()
};

class IAIInterface : public IInterface {
    GENERATED_BODY()
public:
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void UpdateAISettings(FAISettings AISettings);
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    USensorSight* GetSightSensor();
    
};

