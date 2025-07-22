#pragma once
#include "CoreMinimal.h"
#include "UObject/Object.h"
#include "IRRBaseObject.generated.h"

class AActor;

UCLASS(Abstract, Blueprintable)
class IRRENHANCEDOBJECTS_API UIRRBaseObject : public UObject {
    GENERATED_BODY()
public:
    UIRRBaseObject();

protected:
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void OnDestroyed();
    
public:
    UFUNCTION(BlueprintCallable, BlueprintPure)
    AActor* GetOwningActor() const;
    
    UFUNCTION(BlueprintAuthorityOnly, BlueprintCallable)
    void DestroyObject();
    
};

