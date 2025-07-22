#pragma once
#include "CoreMinimal.h"
#include "Engine/DataTable.h"
#include "DefaultItem.h"
#include "Preset.generated.h"

USTRUCT(BlueprintType)
struct FPreset : public FTableRowBase {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName PresetName;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FDefaultItem PresetItem;
    
    TEST_C_API FPreset();
};

