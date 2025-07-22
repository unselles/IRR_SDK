#pragma once
#include "CoreMinimal.h"
#include "InputActionValue.h"
#include "GameplayTagContainer.h"
#include "GameplayTagContainer.h"
#include "NinjaInputHandler.h"
#include "InputHandler_Lean.generated.h"

class UNinjaInputManagerComponent;

UCLASS(Blueprintable, EditInlineNew)
class TEST_C_API UInputHandler_Lean : public UNinjaInputHandler {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FGameplayTagContainer ActivationBlockedTags;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FGameplayTag GameplayEventTag;
    
public:
    UInputHandler_Lean();

protected:
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void Lean(UNinjaInputManagerComponent* Manager, const FInputActionValue& Value) const;
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    bool CanLean(UNinjaInputManagerComponent* Manager) const;
    
};

