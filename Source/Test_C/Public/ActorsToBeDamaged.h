#pragma once
#include "CoreMinimal.h"
#include "UObject/Interface.h"
#include "ActorsToBeDamaged.generated.h"

UINTERFACE(Blueprintable, MinimalAPI)
class UActorsToBeDamaged : public UInterface {
    GENERATED_BODY()
};

class IActorsToBeDamaged : public IInterface {
    GENERATED_BODY()
public:
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void DestroyObject();
    
};

