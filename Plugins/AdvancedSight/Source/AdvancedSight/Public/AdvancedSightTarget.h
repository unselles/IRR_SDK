#pragma once
#include "CoreMinimal.h"
#include "UObject/Interface.h"
#include "AdvancedSightTarget.generated.h"

class USceneComponent;

UINTERFACE(Blueprintable)
class UAdvancedSightTarget : public UInterface {
    GENERATED_BODY()
};

class IAdvancedSightTarget : public IInterface {
    GENERATED_BODY()
public:
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void GetVisibilityPointComponents(TArray<USceneComponent*>& OutVisibilityPointComponents) const;
    
};

