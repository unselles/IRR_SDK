#pragma once
#include "CoreMinimal.h"
#include "UObject/Interface.h"
#include "GameplayTagContainer.h"
#include "ItemAnimInterface.generated.h"

UINTERFACE(Blueprintable, MinimalAPI)
class UItemAnimInterface : public UInterface {
    GENERATED_BODY()
};

class IItemAnimInterface : public IInterface {
    GENERATED_BODY()
public:
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void UpdateItemState(FGameplayTagContainer NewItemState);
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void UpdateIsItemSnap(bool bNewIsItemSnap);
    
};

