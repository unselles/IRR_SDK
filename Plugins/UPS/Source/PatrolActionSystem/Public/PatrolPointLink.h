#pragma once
#include "CoreMinimal.h"
#include "GameplayTagContainer.h"
#include "PatrolPointLink.generated.h"

class AUPSPatrolPoint;

USTRUCT(BlueprintType)
struct PATROLACTIONSYSTEM_API FPatrolPointLink {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    AUPSPatrolPoint* PatrolPoint;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FGameplayTag LinkTag;
    
    FPatrolPointLink();
};

