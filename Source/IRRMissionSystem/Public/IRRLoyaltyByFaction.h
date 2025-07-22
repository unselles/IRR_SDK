#pragma once
#include "CoreMinimal.h"
#include "GameplayTagContainer.h"
#include "IRRLoyaltyByFaction.generated.h"

USTRUCT(BlueprintType)
struct FIRRLoyaltyByFaction {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FGameplayTag Faction;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float Loyalty;
    
    IRRMISSIONSYSTEM_API FIRRLoyaltyByFaction();
};

