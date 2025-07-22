#pragma once
#include "CoreMinimal.h"
#include "Engine/DataTable.h"
#include "EIRRMissionSortCategories.h"
#include "IRRMissionSortParams.generated.h"

USTRUCT(BlueprintType)
struct FIRRMissionSortParams : public FTableRowBase {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    EIRRMissionSortCategories SortCategory;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bDescending;
    
    IRRMISSIONSYSTEM_API FIRRMissionSortParams();
};

