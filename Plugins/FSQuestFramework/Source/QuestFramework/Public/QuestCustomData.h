#pragma once
#include "CoreMinimal.h"
#include "UObject/Object.h"
#include "QuestCustomData.generated.h"

class UQuest;

UCLASS(Abstract, Blueprintable, Const, EditInlineNew)
class QUESTFRAMEWORK_API UQuestCustomData : public UObject {
    GENERATED_BODY()
public:
    UQuestCustomData();

    UFUNCTION(BlueprintCallable, BlueprintPure)
    UQuest* GetQuestAsset() const;
    
};

