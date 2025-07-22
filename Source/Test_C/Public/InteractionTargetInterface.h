#pragma once
#include "CoreMinimal.h"
#include "UObject/Interface.h"
#include "GameplayTagContainer.h"
#include "InteractionTargetInterface.generated.h"

class AActor;

UINTERFACE(Blueprintable, MinimalAPI)
class UInteractionTargetInterface : public UInterface {
    GENERATED_BODY()
};

class IInteractionTargetInterface : public IInterface {
    GENERATED_BODY()
public:
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    FGameplayTag TargetItemTag();
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void OnReceiveNotify(AActor* InteractingActor, const FName& NotifyName);
    
};

