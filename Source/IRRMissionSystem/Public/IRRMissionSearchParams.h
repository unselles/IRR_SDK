#pragma once
#include "CoreMinimal.h"
#include "Engine/DataTable.h"
#include "GameplayTagContainer.h"
#include "IRRMissionSortParams.h"
#include "IRRMissionSearchParams.generated.h"

USTRUCT(BlueprintType)
struct FIRRMissionSearchParams : public FTableRowBase {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FGameplayTag MissionCategoryTag;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FIRRMissionSortParams SortParams;
    
    IRRMISSIONSYSTEM_API FIRRMissionSearchParams();
};

