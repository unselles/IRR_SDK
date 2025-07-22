#pragma once
#include "CoreMinimal.h"
#include "Engine/DataTable.h"
#include "GameplayTagContainer.h"
#include "IRRRaidData_Detail.h"
#include "IRRRaidData_FactionProgress.h"
#include "IRRRaidData.generated.h"

USTRUCT(BlueprintType)
struct FIRRRaidData : public FTableRowBase {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FGameplayTag RaidTag;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FIRRRaidData_Detail> Details;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FIRRRaidData_FactionProgress OldFactionProgress;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FIRRRaidData_FactionProgress NewFactionProgress;
    
    IRRMISSIONSYSTEM_API FIRRRaidData();
};

