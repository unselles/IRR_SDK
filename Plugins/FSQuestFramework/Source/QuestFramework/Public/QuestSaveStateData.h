#pragma once
#include "CoreMinimal.h"
#include "UObject/NoExportTypes.h"
#include "QuestContextSaveState.h"
#include "QuestSaveStateData.generated.h"

USTRUCT(BlueprintType)
struct QUESTFRAMEWORK_API FQuestSaveStateData {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FDateTime Timestamp;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FQuestContextSaveState> Data;
    
    FQuestSaveStateData();
};

