#pragma once
#include "CoreMinimal.h"
#include "GameplayEffectTypes.h" 
#include "SimpleAttributeModifier.generated.h"

USTRUCT(BlueprintType)
struct FSimpleAttributeModifier {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TEnumAsByte<EGameplayModOp::Type> ModifierOp;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float ModifierMagnitude;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FString ModifierPayload;
    
    TEST_C_API FSimpleAttributeModifier();
};

