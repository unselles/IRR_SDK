#pragma once
#include "CoreMinimal.h"
#include "AbilitiesInterface.h"
#include "AdvancedMovementCharacter.h"
#include "IRRCharacterInterface.h"
#include "InventoryInterface.h"
#include "PlayerInterface.h"
#include "PlayerBaseCharacter.generated.h"

UCLASS(Blueprintable)
class TEST_C_API APlayerBaseCharacter : public AAdvancedMovementCharacter, public IInventoryInterface, public IAbilitiesInterface, public IPlayerInterface, public IIRRCharacterInterface {
    GENERATED_BODY()
public:
    APlayerBaseCharacter(const FObjectInitializer& ObjectInitializer);

protected:
    UFUNCTION(BlueprintCallable)
    void OnInventoryUpdated();
    
public:
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    bool K2_OnWindowCloseRequest();
    

    // Fix for true pure virtual functions not being implemented
};

