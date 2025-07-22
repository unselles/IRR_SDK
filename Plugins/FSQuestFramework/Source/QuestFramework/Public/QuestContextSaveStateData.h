#pragma once
#include "CoreMinimal.h"
#include "UObject/NoExportTypes.h"
#include "EQuestResult.h"
#include "QuestMemoryBlock.h"
#include "QuestContextSaveStateData.generated.h"

USTRUCT(BlueprintType)
struct QUESTFRAMEWORK_API FQuestContextSaveStateData {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FGuid Guid;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    EQuestResult ResultState;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FGuid NodeGuid;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FQuestMemoryBlock MemoryBlock;
    
    FQuestContextSaveStateData();
};

