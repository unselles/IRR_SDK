#pragma once
#include "CoreMinimal.h"
#include "Engine/DataTable.h"
#include "Engine/DataTable.h"
#include "MissionSaveStructure.generated.h"

USTRUCT(BlueprintType)
struct FMissionSaveStructure : public FTableRowBase {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FDataTableRowHandle Mission;
    
    TEST_C_API FMissionSaveStructure();
};

