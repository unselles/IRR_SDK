#pragma once
#include "CoreMinimal.h"
#include "UObject/Object.h"
#include "SensorTestBase.generated.h"

class USensorBase;

UCLASS(Abstract, Blueprintable, EditInlineNew, HideDropdown)
class SENSESYSTEM_API USensorTestBase : public UObject {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bEnableTest;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bSkipTest;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float MinScore;
    
    USensorTestBase();

    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    bool InitializeFromSensorBP(USensorBase* Sensor);
    
};

