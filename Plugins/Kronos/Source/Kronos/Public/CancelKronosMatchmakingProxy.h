#pragma once
#include "CoreMinimal.h"
#include "Net/OnlineBlueprintCallProxyBase.h"
#include "Net/OnlineBlueprintCallProxyBase.h"
#include "CancelKronosMatchmakingProxy.generated.h"

class UCancelKronosMatchmakingProxy;
class UObject;

UCLASS(Blueprintable)
class KRONOS_API UCancelKronosMatchmakingProxy : public UOnlineBlueprintCallProxyBase {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FEmptyOnlineDelegate OnComplete;
    
    UCancelKronosMatchmakingProxy();

    UFUNCTION(BlueprintCallable, meta=(WorldContext="WorldContextObject"))
    static UCancelKronosMatchmakingProxy* CancelKronosMatchmaking(UObject* WorldContextObject);
    
};

