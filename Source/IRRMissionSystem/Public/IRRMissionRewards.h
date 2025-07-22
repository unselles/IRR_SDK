#pragma once
#include "CoreMinimal.h"
#include "Engine/DataTable.h"
#include "IRRMissionRewards.generated.h"

class UIRRItemsPreset;

USTRUCT(BlueprintType)
struct FIRRMissionRewards : public FTableRowBase {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float Chance;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UIRRItemsPreset* Preset;
    
    IRRMISSIONSYSTEM_API FIRRMissionRewards();
};

