#pragma once
#include "CoreMinimal.h"
#include "GameFramework/GameModeBase.h"
#include "QuestGameModeBase.generated.h"

UCLASS(Blueprintable, NonTransient)
class QUESTFRAMEWORKEXTENSION_API AQuestGameModeBase : public AGameModeBase {
    GENERATED_BODY()
public:
    AQuestGameModeBase(const FObjectInitializer& ObjectInitializer);

};

