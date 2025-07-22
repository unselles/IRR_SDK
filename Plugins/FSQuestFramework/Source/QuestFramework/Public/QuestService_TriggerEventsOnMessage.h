#pragma once
#include "CoreMinimal.h"
#include "GameplayTagContainer.h"
#include "QuestMessageInterface.h"
#include "QuestService_EventTriggerBase.h"
#include "QuestService_TriggerEventsOnMessage.generated.h"

UCLASS(Blueprintable, EditInlineNew)
class QUESTFRAMEWORK_API UQuestService_TriggerEventsOnMessage : public UQuestService_EventTriggerBase, public IQuestMessageInterface {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FGameplayTagContainer MessagesToListen;
    
public:
    UQuestService_TriggerEventsOnMessage();


    // Fix for true pure virtual functions not being implemented
};

