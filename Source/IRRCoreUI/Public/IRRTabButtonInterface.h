#pragma once
#include "CoreMinimal.h"
#include "UObject/Interface.h"
#include "IRRTabDescriptor.h"
#include "IRRTabButtonInterface.generated.h"

UINTERFACE(Blueprintable)
class UIRRTabButtonInterface : public UInterface {
    GENERATED_BODY()
};

class IIRRTabButtonInterface : public IInterface {
    GENERATED_BODY()
public:
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void SetTabLabelInfo(const FIRRTabDescriptor& TabDescriptor);
    
};

