#pragma once
#include "CoreMinimal.h"
#include "GameplayTagContainer.h"
#include "QuestEventPayload.h"
#include "QuestEventListenerDelegateDelegate.generated.h"

class UQuestContext;

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_ThreeParams(FQuestEventListenerDelegate, UQuestContext*, Context, const FGameplayTag&, MessageTag, const FQuestEventPayload&, Payload);

