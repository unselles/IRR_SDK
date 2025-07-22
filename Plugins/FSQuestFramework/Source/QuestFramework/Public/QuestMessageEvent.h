#pragma once
#include "CoreMinimal.h"
#include "GameplayTagContainer.h"
#include "QuestEvent.h"
#include "QuestEventPayload.h"
#include "QuestMessageEvent.generated.h"

UCLASS(Blueprintable, EditInlineNew)
class QUESTFRAMEWORK_API UQuestMessageEvent : public UQuestEvent {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FGameplayTag MessageTag;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FQuestEventPayload Payload;
    
public:
    UQuestMessageEvent();

};

