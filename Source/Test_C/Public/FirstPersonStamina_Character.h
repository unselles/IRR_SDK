#pragma once
#include "CoreMinimal.h"
#include "FirstPersonStamina.h"
#include "FirstPersonStamina_Character.generated.h"

class UCurveFloat;
class UMaterialParameterCollection;

UCLASS(Blueprintable, EditInlineNew)
class TEST_C_API UFirstPersonStamina_Character : public UFirstPersonStamina {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UMaterialParameterCollection* MaterialParameterCollection;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName MaterialParameterName;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UCurveFloat* StaminaCurveMapping;
    
    UFirstPersonStamina_Character();

};

