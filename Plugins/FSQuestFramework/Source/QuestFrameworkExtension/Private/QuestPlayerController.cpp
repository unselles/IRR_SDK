#include "QuestPlayerController.h"
#include "QuestComponent.h"
#include "QuestTrackerComponent.h"

AQuestPlayerController::AQuestPlayerController(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->ClickEventKeys.AddDefaulted(1);
    this->QuestFrameworkComponent = CreateDefaultSubobject<UQuestComponent>(TEXT("QuestComponent"));
    this->QuestTrackerComponent = CreateDefaultSubobject<UQuestTrackerComponent>(TEXT("QuestTracker"));
}


