#pragma once
#include "CoreMinimal.h"
#include "AIInterface.h"
#include "AbilitiesInterface.h"
#include "AdvancedMovementCharacter.h"
#include "IRRCharacterInterface.h"
#include "InventoryInterface.h"
#include "AIBaseCharacter.generated.h"

class UAIOptimizationComponent;

UCLASS(Blueprintable)
class TEST_C_API AAIBaseCharacter : public AAdvancedMovementCharacter, public IInventoryInterface, public IAbilitiesInterface, public IAIInterface, public IIRRCharacterInterface {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UAIOptimizationComponent* AIOptimizationComponent;
    
    AAIBaseCharacter(const FObjectInitializer& ObjectInitializer);

    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void UpdateWeatherAndTimeVisibilityFactor(float NewFactor);
    

    // Fix for true pure virtual functions not being implemented
};

