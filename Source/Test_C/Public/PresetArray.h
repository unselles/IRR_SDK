#pragma once
#include "CoreMinimal.h"
#include "Engine/DataTable.h"
#include "Preset.h"
#include "PresetArray.generated.h"

USTRUCT(BlueprintType)
struct FPresetArray : public FTableRowBase {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FPreset> PresetItems;
    
    TEST_C_API FPresetArray();
};

