#pragma once
#include "CoreMinimal.h"
#include "UObject/NoExportTypes.h"
#include "QuestContextSaveStateData.h"
#include "QuestContextSaveState.generated.h"

USTRUCT(BlueprintType)
struct QUESTFRAMEWORK_API FQuestContextSaveState {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FGuid QuestGuid;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FQuestContextSaveStateData> ContextStates;
    
    FQuestContextSaveState();
};

