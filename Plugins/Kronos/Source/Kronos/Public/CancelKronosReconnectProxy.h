#pragma once
#include "CoreMinimal.h"
#include "Net/OnlineBlueprintCallProxyBase.h"
#include "Net/OnlineBlueprintCallProxyBase.h"
#include "CancelKronosReconnectProxy.generated.h"

class UCancelKronosReconnectProxy;
class UObject;

UCLASS(Blueprintable)
class KRONOS_API UCancelKronosReconnectProxy : public UOnlineBlueprintCallProxyBase {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FEmptyOnlineDelegate OnComplete;
    
    UCancelKronosReconnectProxy();

    UFUNCTION(BlueprintCallable, meta=(WorldContext="WorldContextObject"))
    static UCancelKronosReconnectProxy* CancelReconnectKronosPartySession(UObject* WorldContextObject);
    
};

