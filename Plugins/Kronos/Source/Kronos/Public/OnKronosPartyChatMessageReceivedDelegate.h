#pragma once
#include "CoreMinimal.h"
#include "GameFramework/OnlineReplStructs.h"
#include "OnKronosPartyChatMessageReceivedDelegate.generated.h"

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FOnKronosPartyChatMessageReceived, const FUniqueNetIdRepl&, SenderId, const FString&, Msg);

