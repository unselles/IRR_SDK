#pragma once
#include "CoreMinimal.h"
#include "UObject/Interface.h"
#include "UObject/NoExportTypes.h"
#include "SenseStimulusInterface.generated.h"

class USenseStimulusBase;

UINTERFACE(Blueprintable)
class SENSESYSTEM_API USenseStimulusInterface : public UInterface {
    GENERATED_BODY()
};

class SENSESYSTEM_API ISenseStimulusInterface : public IInterface {
    GENERATED_BODY()
public:
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    FVector IGetSingleSensePoint(FName SensorTag) const;
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    TArray<FVector> IGetSensePoints(FName SensorTag) const;
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    USenseStimulusBase* IGetActorStimulus() const;
    
};

