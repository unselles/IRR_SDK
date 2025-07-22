#pragma once
#include "CoreMinimal.h"
#include "UObject/Interface.h"
#include "DefaultItem.h"
#include "IRRMissionItemInterface.generated.h"

UINTERFACE(Blueprintable)
class UIRRMissionItemInterface : public UInterface {
    GENERATED_BODY()
};

class IIRRMissionItemInterface : public IInterface {
    GENERATED_BODY()
public:
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    FDefaultItem GetItemData();
    
};

