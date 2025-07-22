#pragma once
#include "CoreMinimal.h"
#include "Engine/DataTable.h"
#include "InteractionMarkerDisplaySetting.h"
#include "InteractionDisplaySetting.generated.h"

USTRUCT(BlueprintType)
struct FInteractionDisplaySetting : public FTableRowBase {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FInteractionMarkerDisplaySetting MarkerSetting;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FString InteractionText;
    
    TEST_C_API FInteractionDisplaySetting();
};

