#pragma once
#include "CoreMinimal.h"
#include "Components/Button.h"
#include "EIRRButtonCategories.h"
#include "IRRButton.generated.h"

UCLASS(Blueprintable)
class TEST_C_API UIRRButton : public UButton {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    EIRRButtonCategories ButtonCategory;
    
    UIRRButton();

};

