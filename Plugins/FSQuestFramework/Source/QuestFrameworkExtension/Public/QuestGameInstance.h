#pragma once
#include "CoreMinimal.h"
#include "Engine/GameInstance.h"
#include "QuestManagerAccess.h"
#include "QuestGameInstance.generated.h"

UCLASS(Blueprintable, NonTransient)
class QUESTFRAMEWORKEXTENSION_API UQuestGameInstance : public UGameInstance, public IQuestManagerAccess {
    GENERATED_BODY()
public:
    UQuestGameInstance();


    // Fix for true pure virtual functions not being implemented
};

