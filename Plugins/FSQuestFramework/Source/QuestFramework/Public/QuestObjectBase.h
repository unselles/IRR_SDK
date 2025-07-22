#pragma once
#include "CoreMinimal.h"
#include "UObject/Object.h"
#include "QuestObjectBase.generated.h"

UCLASS(Abstract, Blueprintable)
class QUESTFRAMEWORK_API UQuestObjectBase : public UObject {
    GENERATED_BODY()
public:
    UQuestObjectBase();

};

