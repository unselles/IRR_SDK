#pragma once
#include "CoreMinimal.h"
#include "Components/ActorComponent.h"
#include "AdvancedSightTargetComponent.generated.h"

class USceneComponent;

UCLASS(Blueprintable, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class ADVANCEDSIGHT_API UAdvancedSightTargetComponent : public UActorComponent {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, Transient, meta=(AllowPrivateAccess=true))
    TArray<USceneComponent*> VisibilityPointComponents;
    
public:
    UAdvancedSightTargetComponent(const FObjectInitializer& ObjectInitializer);

    UFUNCTION(BlueprintCallable)
    void SetPerceivable(bool bIsPerceivable);
    
};

