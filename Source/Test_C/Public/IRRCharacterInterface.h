#pragma once
#include "CoreMinimal.h"
#include "UObject/Interface.h"
#include "IRRCharacterInterface.generated.h"

UINTERFACE(Blueprintable)
class UIRRCharacterInterface : public UInterface {
    GENERATED_BODY()
};

class IIRRCharacterInterface : public IInterface {
    GENERATED_BODY()
public:
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    FName GetCharacterName();
    
};

