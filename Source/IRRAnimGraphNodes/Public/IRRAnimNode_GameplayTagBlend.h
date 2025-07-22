#pragma once
#include "CoreMinimal.h"
#include "AnimNodes/AnimNode_BlendListBase.h"
#include "GameplayTagContainer.h"
#include "GameplayTagContainer.h"
#include "IRRAnimNode_GameplayTagBlend.generated.h"

USTRUCT(BlueprintType)
struct IRRANIMGRAPHNODES_API FIRRAnimNode_GameplayTagBlend : public FAnimNode_BlendListBase {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FGameplayTagContainer GameplayTagContainer;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FGameplayTag ActiveGameplayTag;
    
    FIRRAnimNode_GameplayTagBlend();
};

